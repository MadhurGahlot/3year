from xmlrpc.server import SimpleXMLRPCServer
import xmlrpc.client
import threading
import time
# ------------------ SERVER PART ------------------
def add(a, b):
 return a + b
def subtract(a, b):
 return a - b
def start_server():
 server = SimpleXMLRPCServer(("localhost", 8000))
 print("Server started on port 8000...")
 server.register_function(add, "add")
 server.register_function(subtract, "subtract")
 server.serve_forever()

# Run server in separate thread
server_thread = threading.Thread(target=start_server)
server_thread.daemon = True
server_thread.start()

# Give server time to start
time.sleep(1)
# ------------------ CLIENT PART ------------------
client = xmlrpc.client.ServerProxy("http://localhost:8000/")
print("Addition:", client.add(10, 5))
print("Subtraction:", client.subtract(20, 8))
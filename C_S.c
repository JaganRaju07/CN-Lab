/*Server.py

import socket
s = socket.socket()
s.bind(('127.0.0.1', 8506))
s.listen()
while True:
    c, a = s.accept()
    d = c.recv(1024).decode()
    print("text received is: " + d)
    print("text received in Upper-case is: " + d.upper())
    c.send(d.upper().encode())
    c.close()
*/

/*Client

import socket
s = socket.socket()
s.connect(('127.0.0.1', 8506))
print("Sending data com, hello")
s.send("server client com, hello".encode())
print("Reply from server:", s.recv(1024).decode())
s.close()

*/
# import the numPy library
import numpy as np
import math

# matrices are lists of lists of 
# comma-separated row elements
A = np.array([[1, 2, 3, 4],[4,1,6,2],[7,8,1,3],[1,5,9,2]])
A.shape
A.size
# watch out for C-style zero-based indexing
rowsA = A.shape[0]
colsA = A.shape[1]
# all the usual operations are available
A.trace()
x = np.trace(A)
print(x)
np.linalg.det(A)
np.linalg.inv(A)

# we can build row and column vectors
v = np.array([[-2],[3],[-1],[8]])
print(v)
vT = np.array([[-2,3,-1,8]])
v = vT.transpose()
vT.reshape(4,1)
# inner and outer products
sqrt(np.dot(vT,v)[0,0])
np.linalg.norm(v)
# multiplication of dimensionally compatible objects
A @ v
vT @ A
vT @ A @ v
np.linalg.inv(A) @ A
A @ np.linalg.inv(A)
# there is an identity matrix object I that scales
# up autmotically to the correct size
A + 3*np.eye(4)
B = A - (1.0/rowsA)*np.trace(A)*np.eye(4)
np.trace(B)
np.exp(B)
# built-in routines for standard linear algebra analysis
vals, vecs = numpy.linalg.eig(A)
# uses 0-based
vecs
vecs[0,0]
vecs[0,1]
vecs[3,3]
# allows for slices with the from:(to+1) notation
vecs[0,0:4]
vecs[1:3,2]
# here we verify the eigen-equation for the first
# eigenvector/eigenvalue pair
vals[0]
vals[0].real
np.real(vals[0])
A @ vecs[0:4,0]
vals[0]*vecs[0:4,0]


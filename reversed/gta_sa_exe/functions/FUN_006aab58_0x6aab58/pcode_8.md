_Part 8 of 11_ | [Previous part](pcode_7.md) | [Next part](pcode_9.md)

---

| 6231 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6232 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6233 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6234 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6235 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6236 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6237 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6238 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6239 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6240 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6241 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6242 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6243 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6244 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6245 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6246 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6247 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6248 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6249 | `0x6ac32a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6250 | `0x6ac32c` | **CBRANCH** | `` | `(ram, 0x6ac3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6251 | `0x6ac32e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6252 | `0x6ac32e` | **INT_ADD** | `(unique, 0x100016b8, 4)` | `(unique, 0x17200, 4), (const, 0x192, 4)` | Integer addition |
| 6253 | `0x6ac32e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x100016b8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6254 | `0x6ac335` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6255 | `0x6ac337` | **CBRANCH** | `` | `(ram, 0x6ac3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6256 | `0x6ac33b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 6257 | `0x6ac346` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 6258 | `0x6ac346` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x6ac346` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6260 | `0x6ac346` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6261 | `0x6ac346` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6262 | `0x6ac346` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6263 | `0x6ac346` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6264 | `0x6ac346` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6265 | `0x6ac346` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6266 | `0x6ac346` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6267 | `0x6ac346` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6268 | `0x6ac346` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6269 | `0x6ac346` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6270 | `0x6ac346` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6271 | `0x6ac346` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6272 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6273 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6274 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6275 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6276 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6277 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6278 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6279 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6280 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6281 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6282 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6283 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6284 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6285 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6286 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6287 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6288 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6289 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6290 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6291 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6292 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6293 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6294 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6295 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6296 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6297 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6298 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6299 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6300 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6301 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6302 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6303 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6304 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6305 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6306 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6307 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6308 | `0x6ac346` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| 6309 | `0x6ac346` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1498, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6310 | `0x6ac360` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6311 | `0x6ac368` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6312 | `0x6ac36c` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6313 | `0x6ac370` | **INT_ADD** | `(unique, 0x10001d14, 4)` | `(unique, 0x10001d10, 4), (const, 0x10, 4)` | Integer addition |
| 6314 | `0x6ac370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6315 | `0x6ac370` | **CAST** | `(unique, 0x10001d10, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Type cast without changing bit representation |
| 6316 | `0x6ac370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6317 | `0x6ac373` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 6318 | `0x6ac373` | **INT_ADD** | `(unique, 0x10001d18, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 6319 | `0x6ac373` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 6320 | `0x6ac373` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001d18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6321 | `0x6ac377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6322 | `0x6ac377` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6323 | `0x6ac37d` | **FLOAT_SUB** | `(unique, 0x10000be2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point subtraction |
| | | | | | |
| 6324 | `0x6ac384` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 6325 | `0x6ac387` | **INT_ADD** | `(unique, 0x10001d1c, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 6326 | `0x6ac387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6327 | `0x6ac387` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6328 | `0x6ac391` | **INT_ADD** | `(unique, 0x10001d20, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 6329 | `0x6ac391` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6330 | `0x6ac391` | **FLOAT_SUB** | `(unique, 0x10000bf2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 6331 | `0x6ac391` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6332 | `0x6ac397` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 6333 | `0x6ac397` | **FLOAT_SUB** | `(unique, 0x10000bee, 4)` | `(unique, 0xa900, 4), (unique, 0x10000bf2, 4)` | Floating-point subtraction |
| | | | | | |
| 6334 | `0x6ac399` | **FLOAT_DIV** | `(unique, 0x10000bea, 4)` | `(unique, 0x10000bee, 4), (unique, 0x10000be2, 4)` | Floating-point division |
| | | | | | |
| 6335 | `0x6ac3a4` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 6336 | `0x6ac3a4` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6337 | `0x6ac3a4` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6338 | `0x6ac3a4` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6339 | `0x6ac3a4` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6340 | `0x6ac3a4` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6341 | `0x6ac3a4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6342 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6343 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6344 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6345 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6346 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6347 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6348 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6349 | `0x6ac3a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6350 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6351 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6352 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6353 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6354 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6355 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6356 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6357 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6358 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6359 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6360 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6361 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6362 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6363 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6364 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6365 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6366 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6367 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6368 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6369 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6370 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6371 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6372 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6373 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6374 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000bea, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6375 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6376 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6377 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6378 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6379 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6380 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6381 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6382 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6383 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6384 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6385 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6386 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| 6387 | `0x6ac3a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6388 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 6389 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 6390 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 6391 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 6392 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 6393 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 6394 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 6395 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 6396 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 6397 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6398 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6399 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6400 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 6401 | `0x6ac3a9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 6402 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 6403 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 6404 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 6405 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6406 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6407 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6408 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6409 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6410 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6411 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6412 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6413 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6414 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6415 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6416 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6417 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6418 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6419 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6420 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6421 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6422 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6423 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6424 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6425 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6426 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6427 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6428 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6429 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6430 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6431 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6432 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6433 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6434 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6435 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6436 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6437 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6438 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6439 | `0x6ac3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6440 | `0x6ac3a9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6441 | `0x6ac3ac` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6442 | `0x6ac3af` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 6443 | `0x6ac3b8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10001d24, 4), (const, 0x8d31fc, 4)` | Signed integer less-than (<) |
| 6444 | `0x6ac3b8` | **CBRANCH** | `` | `(ram, 0x6ac328, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6445 | `0x6ac3b8` | **CAST** | `(unique, 0x10001d24, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6446 | `0x6ac3c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6447 | `0x6ac3cb` | **CALL** | `` | `(ram, 0x4c7d20, 8), (const, 0x1, 4), (unique, 0x7600, 4),...` | Direct function call |
| 6448 | `0x6ac3cb` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6449 | `0x6ac3cb` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6450 | `0x6ac3cb` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6451 | `0x6ac3cb` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6452 | `0x6ac3cb` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6453 | `0x6ac3cb` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6454 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6455 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6456 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6457 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6458 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6459 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6460 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6461 | `0x6ac3cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6462 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6463 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6464 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6465 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6466 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6467 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6468 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6469 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6470 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6471 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6472 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6473 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6474 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6475 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6476 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6477 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6478 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6479 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6480 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6481 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6482 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6483 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6484 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6485 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6486 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6487 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6488 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6489 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6490 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6491 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6492 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6493 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6494 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6495 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6496 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6497 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6498 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| 6499 | `0x6ac3cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6500 | `0x6ac3e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6501 | `0x6ac3e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x211, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6502 | `0x6ac3f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6503 | `0x6ac3f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6504 | `0x6ac3f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6505 | `0x6ac3f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6506 | `0x6ac402` | **CALL** | `` | `(ram, 0x6dbbb0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 6507 | `0x6ac402` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6508 | `0x6ac402` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6509 | `0x6ac402` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6510 | `0x6ac402` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6511 | `0x6ac402` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6512 | `0x6ac402` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6513 | `0x6ac402` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6514 | `0x6ac402` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6515 | `0x6ac402` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6516 | `0x6ac402` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6517 | `0x6ac402` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6518 | `0x6ac402` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6519 | `0x6ac402` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6520 | `0x6ac402` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6521 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6522 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6523 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6524 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6525 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6526 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6527 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6528 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6529 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6530 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6531 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6532 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6533 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6534 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6535 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6536 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6537 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6538 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6539 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6540 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6541 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6542 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6543 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6544 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6545 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6546 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6547 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6548 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6549 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6550 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6551 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6552 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6553 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6554 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6555 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6556 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6557 | `0x6ac402` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| 6558 | `0x6ac402` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1567, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6559 | `0x6ac407` | **BRANCH** | `` | `(ram, 0x6acbc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 6560 | `0x6ac40c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6561 | `0x6ac410` | **CBRANCH** | `` | `(ram, 0x6ac43b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6562 | `0x6ac412` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001e7c, 4)` | Load value from memory address |
| 6563 | `0x6ac412` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6564 | `0x6ac412` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6565 | `0x6ac412` | **CAST** | `(unique, 0x10001e7c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6566 | `0x6ac41d` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6567 | `0x6ac420` | **INT2FLOAT** | `(unique, 0x10000c48, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 6568 | `0x6ac424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6569 | `0x6ac424` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6570 | `0x6ac42a` | **FLOAT_MULT** | `(unique, 0x10000c44, 4)` | `(unique, 0x10000c48, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| | | | | | |
| 6571 | `0x6ac433` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6572 | `0x6ac436` | **BRANCH** | `` | `(ram, 0x6acbc0, 1)` | Unconditional jump to target address |
| 6573 | `0x6ac436` | **COPY** | `(unique, 0x100018fe, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 6574 | `0x6ac436` | **COPY** | `(unique, 0x1000190a, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6575 | `0x6ac43b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6576 | `0x6ac43f` | **CBRANCH** | `` | `(ram, 0x6ac4d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6577 | `0x6ac445` | **INT_ADD** | `(unique, 0x10001e6c, 4)` | `(unique, 0x10001e68, 4), (const, 0x36, 4)` | Integer addition |
| 6578 | `0x6ac445` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6579 | `0x6ac445` | **CAST** | `(unique, 0x10001e68, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6580 | `0x6ac445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001e6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6581 | `0x6ac448` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 6582 | `0x6ac44b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6583 | `0x6ac44e` | **CBRANCH** | `` | `(ram, 0x6acbc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6584 | `0x6ac459` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6585 | `0x6ac459` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6586 | `0x6ac467` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 6587 | `0x6ac467` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6588 | `0x6ac467` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6589 | `0x6ac467` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6590 | `0x6ac467` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6591 | `0x6ac467` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6592 | `0x6ac467` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6593 | `0x6ac467` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6594 | `0x6ac467` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6595 | `0x6ac467` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6596 | `0x6ac467` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6597 | `0x6ac467` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6598 | `0x6ac467` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6599 | `0x6ac467` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6600 | `0x6ac467` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6601 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000b50, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6602 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6603 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6604 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6605 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6606 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6607 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6608 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6609 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6610 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6611 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6612 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6613 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6614 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6615 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6616 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6617 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6618 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6619 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6620 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6621 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6622 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6623 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6624 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6625 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6626 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6627 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6628 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6629 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6630 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6631 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6632 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6633 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6634 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6635 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6636 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6637 | `0x6ac467` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6638 | `0x6ac467` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6639 | `0x6ac46c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001e70, 4)` | Load value from memory address |
| 6640 | `0x6ac46c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6641 | `0x6ac46c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6642 | `0x6ac46c` | **CAST** | `(unique, 0x10001e70, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6643 | `0x6ac473` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0x8d314c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 6644 | `0x6ac47e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6645 | `0x6ac47e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6646 | `0x6ac486` | **INT2FLOAT** | `(unique, 0x10001214, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 6647 | `0x6ac48e` | **FLOAT_DIV** | `(unique, 0x1000120c, 4)` | `(unique, 0x10001214, 4), (unique, 0x10001210, 4)` | Floating-point division |
| 6648 | `0x6ac48e` | **INT2FLOAT** | `(unique, 0x10001210, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 6649 | `0x6ac492` | **FLOAT_ADD** | `(unique, 0x100011f0, 4)` | `(unique, 0x1000120c, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 6650 | `0x6ac498` | **FLOAT_MULT** | `(unique, 0x100011f4, 4)` | `(unique, 0x100011f0, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 6651 | `0x6ac49e` | **FLOAT_MULT** | `(unique, 0x100011f8, 4)` | `(unique, 0x100011f4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 6652 | `0x6ac4a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6653 | `0x6ac4a4` | **FLOAT_ADD** | `(unique, 0x100011fc, 4)` | `(unique, 0x100011f8, 4), (unique, 0x10001e74, 4)` | Floating-point addition |
| 6654 | `0x6ac4a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x256, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6655 | `0x6ac4a4` | **CAST** | `(unique, 0x10001e74, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6656 | `0x6ac4b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10001e...` | Store value to memory address |
| 6657 | `0x6ac4b2` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6658 | `0x6ac4b2` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6659 | `0x6ac4b2` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6660 | `0x6ac4b2` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6661 | `0x6ac4b2` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6662 | `0x6ac4b2` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6663 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6664 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6665 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6666 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6667 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6668 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6669 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6670 | `0x6ac4b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x161d, 4)` | Indirect effect: value implicitly modified thro... |
| 6671 | `0x6ac4b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x256, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6672 | `0x6ac4b2` | **CAST** | `(unique, 0x10001e78, 4)` | `(unique, 0x100011fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6673 | `0x6ac4be` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 6674 | `0x6ac4be` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6675 | `0x6ac4be` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6676 | `0x6ac4be` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6677 | `0x6ac4be` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6678 | `0x6ac4be` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6679 | `0x6ac4be` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6680 | `0x6ac4be` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6681 | `0x6ac4be` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6682 | `0x6ac4be` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6683 | `0x6ac4be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6684 | `0x6ac4be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6685 | `0x6ac4be` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6686 | `0x6ac4be` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6687 | `0x6ac4be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6688 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6689 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6690 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6691 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6692 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6693 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6694 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6695 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6696 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6697 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6698 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6699 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6700 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6701 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6702 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6703 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6704 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6705 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6706 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6707 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6708 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6709 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6710 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6711 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6712 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6713 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6714 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6715 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6716 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6717 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6718 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6719 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6720 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6721 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6722 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6723 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6724 | `0x6ac4be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| 6725 | `0x6ac4be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1631, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6726 | `0x6ac4c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6727 | `0x6ac4c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6728 | `0x6ac4ce` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6729 | `0x6ac4d0` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0xbe32b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6730 | `0x6ac4d1` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6731 | `0x6ac4d4` | **BRANCH** | `` | `(ram, 0x6acbc0, 1)` | Unconditional jump to target address |
| 6732 | `0x6ac4d4` | **COPY** | `(unique, 0x10001902, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 6733 | `0x6ac4d4` | **COPY** | `(unique, 0x1000190e, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6734 | `0x6ac4d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6735 | `0x6ac4dd` | **CBRANCH** | `` | `(ram, 0x6ac507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6736 | `0x6ac4df` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001e64, 4)` | Load value from memory address |
| 6737 | `0x6ac4df` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6738 | `0x6ac4df` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6739 | `0x6ac4df` | **CAST** | `(unique, 0x10001e64, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6740 | `0x6ac4e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6741 | `0x6ac4e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6742 | `0x6ac4f0` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6743 | `0x6ac4f3` | **INT2FLOAT** | `(unique, 0x10000ca1, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 6744 | `0x6ac4f7` | **FLOAT_MULT** | `(unique, 0x10000c9d, 4)` | `(unique, 0x10000ca1, 4), (const, 0xb8d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 6745 | `0x6ac500` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6746 | `0x6ac502` | **BRANCH** | `` | `(ram, 0x6acbbf, 1)` | Unconditional jump to target address |
| 6747 | `0x6ac502` | **COPY** | `(unique, 0x1000192a, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6748 | `0x6ac507` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6749 | `0x6ac50b` | **CBRANCH** | `` | `(ram, 0x6ac6d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6750 | `0x6ac511` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001e38, 4)` | Load value from memory address |
| 6751 | `0x6ac511` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6752 | `0x6ac511` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6753 | `0x6ac511` | **CAST** | `(unique, 0x10001e38, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6754 | `0x6ac518` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8d313c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6755 | `0x6ac523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6756 | `0x6ac523` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6757 | `0x6ac52b` | **INT2FLOAT** | `(unique, 0x10001228, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 6758 | `0x6ac533` | **FLOAT_MULT** | `(unique, 0x1000121c, 4)` | `(unique, 0x10001228, 4), (ram, 0x8d3144, 4)` | Floating-point multiplication |
| | | | | | |
| 6759 | `0x6ac539` | **FLOAT_DIV** | `(unique, 0x10001220, 4)` | `(unique, 0x1000121c, 4), (unique, 0x10001224, 4)` | Floating-point division |
| 6760 | `0x6ac539` | **INT2FLOAT** | `(unique, 0x10001224, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 6761 | `0x6ac54b` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 6762 | `0x6ac54b` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6763 | `0x6ac54b` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6764 | `0x6ac54b` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6765 | `0x6ac54b` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6766 | `0x6ac54b` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6767 | `0x6ac54b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6768 | `0x6ac54b` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6769 | `0x6ac54b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6770 | `0x6ac54b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6771 | `0x6ac54b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6772 | `0x6ac54b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6773 | `0x6ac54b` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6774 | `0x6ac54b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6775 | `0x6ac54b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6776 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000b50, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6777 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6778 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6779 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6780 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6781 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6782 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6783 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10001220, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6784 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6785 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6786 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6787 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6788 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6789 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6790 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6791 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6792 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6793 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6794 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6795 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6796 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6797 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6798 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6799 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6800 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6801 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6802 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6803 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6804 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6805 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6806 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6807 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6808 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6809 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6810 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6811 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6812 | `0x6ac54b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| 6813 | `0x6ac54b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6814 | `0x6ac554` | **LOAD** | `(unique, 0x10001e3c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6815 | `0x6ac554` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6816 | `0x6ac554` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001e3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6817 | `0x6ac55a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6818 | `0x6ac55c` | **CBRANCH** | `` | `(ram, 0x6ac662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6819 | `0x6ac562` | **FLOAT_MULT** | `(unique, 0x10000cc7, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 6820 | `0x6ac568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6821 | `0x6ac56d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6822 | `0x6ac576` | **INT_ADD** | `(unique, 0x10001e48, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Integer addition |
| 6823 | `0x6ac576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6824 | `0x6ac576` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 6825 | `0x6ac576` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6826 | `0x6ac576` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6827 | `0x6ac576` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6828 | `0x6ac576` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6829 | `0x6ac576` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6830 | `0x6ac576` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6831 | `0x6ac576` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6832 | `0x6ac576` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6833 | `0x6ac576` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6834 | `0x6ac576` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6835 | `0x6ac576` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6836 | `0x6ac576` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6837 | `0x6ac576` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6838 | `0x6ac576` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6839 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6840 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6841 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6842 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000cc7, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6843 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6844 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6845 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6846 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6847 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6848 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6849 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6850 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6851 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6852 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6853 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6854 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6855 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6856 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6857 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6858 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6859 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6860 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6861 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6862 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6863 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6864 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6865 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6866 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6867 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6868 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6869 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6870 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6871 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6872 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6873 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6874 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6875 | `0x6ac576` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6876 | `0x6ac576` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 6877 | `0x6ac576` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001e48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6878 | `0x6ac57c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6879 | `0x6ac57e` | **CBRANCH** | `` | `(ram, 0x6acbc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6880 | `0x6ac584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6881 | `0x6ac584` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6882 | `0x6ac58a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6883 | `0x6ac58f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6884 | `0x6ac596` | **INT_ADD** | `(unique, 0x10001e4c, 4)` | `(unique, 0x17200, 4), (const, 0xf0, 4)` | Integer addition |
| 6885 | `0x6ac596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6886 | `0x6ac596` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (const, 0x1, 4...` | Indirect (virtual/computed) function call |
| 6887 | `0x6ac596` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6888 | `0x6ac596` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6889 | `0x6ac596` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6890 | `0x6ac596` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6891 | `0x6ac596` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6892 | `0x6ac596` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6893 | `0x6ac596` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6894 | `0x6ac596` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6895 | `0x6ac596` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6896 | `0x6ac596` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6897 | `0x6ac596` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6898 | `0x6ac596` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6899 | `0x6ac596` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6900 | `0x6ac596` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6901 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6902 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6903 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6904 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6905 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6906 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6907 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6908 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6909 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6910 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6911 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6912 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6913 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6914 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6915 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6916 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6917 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6918 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6919 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6920 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6921 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6922 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6923 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6924 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6925 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6926 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6927 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6928 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6929 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6930 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6931 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6932 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6933 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6934 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6935 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6936 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6937 | `0x6ac596` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6938 | `0x6ac596` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6939 | `0x6ac596` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001e4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6940 | `0x6ac59c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6941 | `0x6ac59e` | **CBRANCH** | `` | `(ram, 0x6acbc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6942 | `0x6ac5ab` | **FLOAT_SUB** | `(unique, 0x10000cf3, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x10000b80, 4)` | Floating-point subtraction |
| | | | | | |
| 6943 | `0x6ac5b9` | **FLOAT_SUB** | `(unique, 0x10000d03, 4)` | `(stack, 0xfffffffffffffe98, 4), (unique, 0x10000b6c, 4)` | Floating-point subtraction |
| | | | | | |
| 6944 | `0x6ac5c5` | **FLOAT_SUB** | `(unique, 0x10000d0f, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe8...` | Floating-point subtraction |
| | | | | | |
| 6945 | `0x6ac5f4` | **CALL** | `(unique, 0x10001e50, 10)` | `(ram, 0x821e70, 8), (const, 0x1, 4)` | Direct function call |
| 6946 | `0x6ac5f4` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6947 | `0x6ac5f4` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6948 | `0x6ac5f4` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6949 | `0x6ac5f4` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6950 | `0x6ac5f4` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6951 | `0x6ac5f4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6952 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6953 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6954 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6955 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6956 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6957 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6958 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6959 | `0x6ac5f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6960 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6961 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6962 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6963 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6964 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000cf3, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6965 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000d03, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6966 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000d0f, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6967 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6968 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6969 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6970 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6971 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6972 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6973 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6974 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6975 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6976 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6977 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6978 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6979 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6980 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6981 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6982 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6983 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6984 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6985 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6986 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6987 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6988 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6989 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6990 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6991 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6992 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6993 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6994 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6995 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6996 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6997 | `0x6ac5f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6998 | `0x6ac5f4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001e50, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6999 | `0x6ac5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7000 | `0x6ac5f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7001 | `0x6ac5ff` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffea0, 4)` | P-code operation |
| 7002 | `0x6ac5ff` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 7003 | `0x6ac606` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 7004 | `0x6ac60c` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 7005 | `0x6ac60c` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7006 | `0x6ac60c` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7007 | `0x6ac60c` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7008 | `0x6ac60c` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7009 | `0x6ac60c` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7010 | `0x6ac60c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7011 | `0x6ac60c` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7012 | `0x6ac60c` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7013 | `0x6ac60c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7014 | `0x6ac60c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7015 | `0x6ac60c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7016 | `0x6ac60c` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7017 | `0x6ac60c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7018 | `0x6ac60c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7019 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7020 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7021 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7022 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7023 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7024 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7025 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7026 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7027 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7028 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7029 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7030 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7031 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7032 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7033 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7034 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7035 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7036 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7037 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7038 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7039 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7040 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7041 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7042 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7043 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7044 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7045 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7046 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7047 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7048 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7049 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7050 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7051 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7052 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7053 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7054 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7055 | `0x6ac60c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| 7056 | `0x6ac60c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1810, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7057 | `0x6ac644` | **CALL** | `(unique, 0x10001e5a, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 7058 | `0x6ac644` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7059 | `0x6ac644` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7060 | `0x6ac644` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7061 | `0x6ac644` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7062 | `0x6ac644` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7063 | `0x6ac644` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7064 | `0x6ac644` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7065 | `0x6ac644` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7066 | `0x6ac644` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7067 | `0x6ac644` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7068 | `0x6ac644` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7069 | `0x6ac644` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7070 | `0x6ac644` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7071 | `0x6ac644` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7072 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7073 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7074 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7075 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7076 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7077 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7078 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7079 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7080 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7081 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7082 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7083 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7084 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7085 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7086 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7087 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7088 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7089 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7090 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7091 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7092 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7093 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7094 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7095 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7096 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7097 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7098 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7099 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7100 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7101 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7102 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7103 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7104 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7105 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7106 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7107 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7108 | `0x6ac644` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7109 | `0x6ac644` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x188e, 4)` | Indirect effect: value implicitly modified thro... |
| 7110 | `0x6ac644` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001e5a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7111 | `0x6ac649` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7112 | `0x6ac649` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7113 | `0x6ac64f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 7114 | `0x6ac657` | **COPY** | `(stack, 0xfffffffffffffe4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7115 | `0x6ac65a` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7116 | `0x6ac65d` | **BRANCH** | `` | `(ram, 0x6acbc0, 1)` | Unconditional jump to target address |
| 7117 | `0x6ac65d` | **COPY** | `(unique, 0x10001906, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 7118 | `0x6ac65d` | **COPY** | `(unique, 0x10001912, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_9.md)
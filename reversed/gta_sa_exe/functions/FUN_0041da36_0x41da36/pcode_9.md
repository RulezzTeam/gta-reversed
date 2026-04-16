_Part 9 of 12_ | [Previous part](pcode_8.md) | [Next part](pcode_10.md)

---

| 6248 | `0x41f99b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6249 | `0x41f99b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6250 | `0x41f99b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6251 | `0x41f99b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6252 | `0x41f99b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6253 | `0x41f99b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x41f99b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6255 | `0x41f99b` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6256 | `0x41f99b` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6257 | `0x41f99b` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6258 | `0x41f99b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x41f99b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6260 | `0x41f9a0` | **INT_ADD** | `(unique, 0x10002d27, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 6261 | `0x41f9a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6262 | `0x41f9a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6263 | `0x41f9a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6264 | `0x41f9a3` | **FLOAT_SUB** | `(unique, 0x1000166c, 4)` | `(unique, 0xa900, 4), (unique, 0x10002d2b, 4)` | Floating-point subtraction |
| 6265 | `0x41f9a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6266 | `0x41f9a3` | **CAST** | `(unique, 0x10002d2b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6267 | `0x41f9a6` | **MULTIEQUAL** | `(unique, 0x10001664, 4)` | `(unique, 0x10001660, 4), (unique, 0x1000166c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6268 | `0x41f9a6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6269 | `0x41f9a6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6270 | `0x41f9a6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6271 | `0x41f9a6` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6272 | `0x41f9a6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6273 | `0x41f9a6` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6274 | `0x41f9a6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6275 | `0x41f9a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6276 | `0x41f9a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6277 | `0x41f9a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6278 | `0x41f9a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6279 | `0x41f9a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6280 | `0x41f9b1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001664, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6281 | `0x41f9b4` | **CBRANCH** | `` | `(ram, 0x41fa11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6282 | `0x41f9b6` | **INT_ADD** | `(unique, 0x10002d3b, 4)` | `(unique, 0x10002d37, 4), (const, 0x3ba, 4)` | Integer addition |
| 6283 | `0x41f9b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6284 | `0x41f9b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6285 | `0x41f9b6` | **CAST** | `(unique, 0x10002d37, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6286 | `0x41f9b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6287 | `0x41f9bd` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6288 | `0x41f9c3` | **INT_ADD** | `(unique, 0x10002d43, 4)` | `(unique, 0x10002d3f, 4), (const, 0x36, 4)` | Integer addition |
| 6289 | `0x41f9c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6290 | `0x41f9c3` | **CAST** | `(unique, 0x10002d3f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6291 | `0x41f9c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6292 | `0x41f9c8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 6293 | `0x41f9cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6294 | `0x41f9ce` | **CBRANCH** | `` | `(ram, 0x41f9d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6295 | `0x41f9d0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 6296 | `0x41f9d2` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 6297 | `0x41f9d4` | **INT_ADD** | `(unique, 0x10002d4b, 4)` | `(unique, 0x10002d47, 4), (const, 0x36, 4)` | Integer addition |
| 6298 | `0x41f9d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 6299 | `0x41f9d4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 6300 | `0x41f9d4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 6301 | `0x41f9d4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 6302 | `0x41f9d4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 6303 | `0x41f9d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 6304 | `0x41f9d4` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 6305 | `0x41f9d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 6306 | `0x41f9d4` | **CAST** | `(unique, 0x10002d47, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6307 | `0x41f9d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6308 | `0x41f9d7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6309 | `0x41f9d7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6310 | `0x41f9d7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6311 | `0x41f9d7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6312 | `0x41f9d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6313 | `0x41f9d7` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6314 | `0x41f9d7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6315 | `0x41f9d8` | **CALL** | `` | `(ram, 0x41c760, 8), (stack, 0x4, 4)` | Direct function call |
| 6316 | `0x41f9d8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6317 | `0x41f9d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6318 | `0x41f9d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6319 | `0x41f9d8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6320 | `0x41f9d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6321 | `0x41f9d8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6322 | `0x41f9d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6323 | `0x41f9d8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6324 | `0x41f9d8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6325 | `0x41f9d8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6326 | `0x41f9d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 6327 | `0x41f9d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6328 | `0x41f9df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002d4f, 4), (const, 0x0, 1)` | Store value to memory address |
| 6329 | `0x41f9df` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 6330 | `0x41f9df` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 6331 | `0x41f9df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 6332 | `0x41f9df` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 6333 | `0x41f9df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 6334 | `0x41f9df` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 6335 | `0x41f9df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified thro... |
| 6336 | `0x41f9df` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6337 | `0x41f9df` | **CAST** | `(unique, 0x10002d4f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6338 | `0x41f9e6` | **INT_ADD** | `(unique, 0x10002d57, 4)` | `(unique, 0x10002d53, 4), (const, 0x3ba, 4)` | Integer addition |
| 6339 | `0x41f9e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 6340 | `0x41f9e6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 6341 | `0x41f9e6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 6342 | `0x41f9e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 6343 | `0x41f9e6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 6344 | `0x41f9e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 6345 | `0x41f9e6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 6346 | `0x41f9e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 6347 | `0x41f9e6` | **CAST** | `(unique, 0x10002d53, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6348 | `0x41f9e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6349 | `0x41f9ed` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6350 | `0x41f9ed` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6351 | `0x41f9ed` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6352 | `0x41f9ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6353 | `0x41f9ed` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6354 | `0x41f9ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6355 | `0x41f9ed` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6356 | `0x41f9ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6357 | `0x41f9ed` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6358 | `0x41f9ed` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6359 | `0x41f9ed` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6360 | `0x41f9ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 6361 | `0x41f9ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6362 | `0x41f9f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 6363 | `0x41f9f7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6364 | `0x41f9f7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6365 | `0x41f9f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6366 | `0x41f9f7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6367 | `0x41f9f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6368 | `0x41f9f7` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6369 | `0x41f9f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6370 | `0x41f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6371 | `0x41f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6372 | `0x41f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6373 | `0x41f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 6374 | `0x41f9f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6375 | `0x41f9ff` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 6376 | `0x41f9ff` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6377 | `0x41fa05` | **INT_ADD** | `(unique, 0x10002d5f, 4)` | `(unique, 0x10002d5b, 4), (const, 0x42d, 4)` | Integer addition |
| 6378 | `0x41fa05` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6379 | `0x41fa05` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 6380 | `0x41fa05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 6381 | `0x41fa05` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 6382 | `0x41fa05` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 6383 | `0x41fa05` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 6384 | `0x41fa05` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 6385 | `0x41fa05` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 6386 | `0x41fa05` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 6387 | `0x41fa05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 6388 | `0x41fa05` | **CAST** | `(unique, 0x10002d5b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6389 | `0x41fa05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6390 | `0x41fa0c` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 6391 | `0x41fa11` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6392 | `0x41fa11` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6393 | `0x41fa11` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6394 | `0x41fa11` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6395 | `0x41fa11` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6396 | `0x41fa11` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6397 | `0x41fa11` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6398 | `0x41fa11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6399 | `0x41fa11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6400 | `0x41fa11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6401 | `0x41fa11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6402 | `0x41fa11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6403 | `0x41fa12` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41caa0, 8), (stack, 0x4, 4)` | Direct function call |
| 6404 | `0x41fa12` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6405 | `0x41fa12` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6406 | `0x41fa12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6407 | `0x41fa12` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6408 | `0x41fa12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6409 | `0x41fa12` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6410 | `0x41fa12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6411 | `0x41fa12` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6412 | `0x41fa12` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6413 | `0x41fa12` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6414 | `0x41fa12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6415 | `0x41fa12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6416 | `0x41fa17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002d63, 4), (register, 0x...` | Store value to memory address |
| 6417 | `0x41fa17` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6418 | `0x41fa17` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6419 | `0x41fa17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6420 | `0x41fa17` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6421 | `0x41fa17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6422 | `0x41fa17` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6423 | `0x41fa17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6424 | `0x41fa17` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6425 | `0x41fa17` | **CAST** | `(unique, 0x10002d63, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6426 | `0x41fa1d` | **INT_ADD** | `(unique, 0x10002d6b, 4)` | `(unique, 0x10002d67, 4), (const, 0x36, 4)` | Integer addition |
| 6427 | `0x41fa1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6428 | `0x41fa1d` | **CAST** | `(unique, 0x10002d67, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6429 | `0x41fa1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6430 | `0x41fa22` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 6431 | `0x41fa28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6432 | `0x41fa2b` | **CBRANCH** | `` | `(ram, 0x41fa34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6433 | `0x41fa2d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 6434 | `0x41fa2f` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 6435 | `0x41fa31` | **INT_ADD** | `(unique, 0x10002d73, 4)` | `(unique, 0x10002d6f, 4), (const, 0x36, 4)` | Integer addition |
| 6436 | `0x41fa31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 6437 | `0x41fa31` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 6438 | `0x41fa31` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 6439 | `0x41fa31` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 6440 | `0x41fa31` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 6441 | `0x41fa31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 6442 | `0x41fa31` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 6443 | `0x41fa31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 6444 | `0x41fa31` | **CAST** | `(unique, 0x10002d6f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6445 | `0x41fa31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6446 | `0x41fa34` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6447 | `0x41fa34` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6448 | `0x41fa34` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6449 | `0x41fa34` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6450 | `0x41fa34` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6451 | `0x41fa34` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6452 | `0x41fa34` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6453 | `0x41fa36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 6454 | `0x41fa36` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6455 | `0x41fa36` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6456 | `0x41fa36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6457 | `0x41fa36` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6458 | `0x41fa36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6459 | `0x41fa36` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6460 | `0x41fa36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6461 | `0x41fa36` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6462 | `0x41fa36` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6463 | `0x41fa36` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6464 | `0x41fa36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 6465 | `0x41fa36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6466 | `0x41fa3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6467 | `0x41fa3e` | **CBRANCH** | `` | `(ram, 0x41fa47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6468 | `0x41fa40` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41ca50, 8)` | Direct function call |
| 6469 | `0x41fa40` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6470 | `0x41fa40` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6471 | `0x41fa40` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6472 | `0x41fa40` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6473 | `0x41fa40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6474 | `0x41fa40` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6475 | `0x41fa40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6476 | `0x41fa40` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6477 | `0x41fa40` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6478 | `0x41fa40` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6479 | `0x41fa40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 6480 | `0x41fa40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6481 | `0x41fa45` | **BRANCH** | `` | `(ram, 0x41fa6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 6482 | `0x41fa49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 6483 | `0x41fa49` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6484 | `0x41fa49` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6485 | `0x41fa49` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6486 | `0x41fa49` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6487 | `0x41fa49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6488 | `0x41fa49` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6489 | `0x41fa49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6490 | `0x41fa49` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6491 | `0x41fa49` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6492 | `0x41fa49` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6493 | `0x41fa49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 6494 | `0x41fa49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6495 | `0x41fa4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6496 | `0x41fa51` | **CBRANCH** | `` | `(ram, 0x41fa69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6497 | `0x41fa53` | **INT_ADD** | `(unique, 0x10002d7b, 4)` | `(unique, 0x10002d77, 4), (const, 0x3ba, 4)` | Integer addition |
| 6498 | `0x41fa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2b, 1)` | Store value to memory address |
| 6499 | `0x41fa53` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 6500 | `0x41fa53` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 6501 | `0x41fa53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 6502 | `0x41fa53` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 6503 | `0x41fa53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 6504 | `0x41fa53` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 6505 | `0x41fa53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 6506 | `0x41fa53` | **CAST** | `(unique, 0x10002d77, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6507 | `0x41fa53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6508 | `0x41fa5a` | **INT_ADD** | `(unique, 0x10002d83, 4)` | `(unique, 0x10002d7f, 4), (const, 0x3bb, 4)` | Integer addition |
| 6509 | `0x41fa5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 6510 | `0x41fa5a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 6511 | `0x41fa5a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 6512 | `0x41fa5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 6513 | `0x41fa5a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 6514 | `0x41fa5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 6515 | `0x41fa5a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 6516 | `0x41fa5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified thro... |
| 6517 | `0x41fa5a` | **CAST** | `(unique, 0x10002d7f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6518 | `0x41fa5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6519 | `0x41fa61` | **INT_ADD** | `(unique, 0x10002d8b, 4)` | `(unique, 0x10002d87, 4), (const, 0x3b9, 4)` | Integer addition |
| 6520 | `0x41fa61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 6521 | `0x41fa61` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 6522 | `0x41fa61` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 6523 | `0x41fa61` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 6524 | `0x41fa61` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 6525 | `0x41fa61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 6526 | `0x41fa61` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 6527 | `0x41fa61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 6528 | `0x41fa61` | **CAST** | `(unique, 0x10002d87, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6529 | `0x41fa61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6530 | `0x41fa67` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 6531 | `0x41fa69` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41c9d0, 8)` | Direct function call |
| 6532 | `0x41fa69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6533 | `0x41fa69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6534 | `0x41fa69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6535 | `0x41fa69` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6536 | `0x41fa69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6537 | `0x41fa69` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6538 | `0x41fa69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6539 | `0x41fa69` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6540 | `0x41fa69` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6541 | `0x41fa69` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6542 | `0x41fa69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 6543 | `0x41fa69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6544 | `0x41fa6e` | **INT_ADD** | `(unique, 0x10002d93, 4)` | `(unique, 0x10002d8f, 4), (const, 0x3ba, 4)` | Integer addition |
| 6545 | `0x41fa6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 6546 | `0x41fa6e` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 6547 | `0x41fa6e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 6548 | `0x41fa6e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6549 | `0x41fa6e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 6550 | `0x41fa6e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6551 | `0x41fa6e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 6552 | `0x41fa6e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6553 | `0x41fa6e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 6554 | `0x41fa6e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6555 | `0x41fa6e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 6556 | `0x41fa6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6557 | `0x41fa6e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 6558 | `0x41fa6e` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6559 | `0x41fa6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 6560 | `0x41fa6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6561 | `0x41fa6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6562 | `0x41fa6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6563 | `0x41fa6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6564 | `0x41fa6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6565 | `0x41fa6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6566 | `0x41fa6e` | **CAST** | `(unique, 0x10002d8f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6567 | `0x41fa6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6568 | `0x41fa74` | **INT_ADD** | `(unique, 0x10002d9b, 4)` | `(unique, 0x10002d97, 4), (const, 0x3bb, 4)` | Integer addition |
| 6569 | `0x41fa74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 6570 | `0x41fa74` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 6571 | `0x41fa74` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 6572 | `0x41fa74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 6573 | `0x41fa74` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 6574 | `0x41fa74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 6575 | `0x41fa74` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 6576 | `0x41fa74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 6577 | `0x41fa74` | **CAST** | `(unique, 0x10002d97, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6578 | `0x41fa74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002d9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6579 | `0x41fa7b` | **INT_ADD** | `(unique, 0x10002da3, 4)` | `(unique, 0x10002d9f, 4), (const, 0x3b9, 4)` | Integer addition |
| 6580 | `0x41fa7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 6581 | `0x41fa7b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 6582 | `0x41fa7b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 6583 | `0x41fa7b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 6584 | `0x41fa7b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 6585 | `0x41fa7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 6586 | `0x41fa7b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 6587 | `0x41fa7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 6588 | `0x41fa7b` | **CAST** | `(unique, 0x10002d9f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6589 | `0x41fa7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002da3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6590 | `0x41fa82` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 6591 | `0x41fa84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100025b5, 4), (const, 0x0, 1)` | Store value to memory address |
| 6592 | `0x41fa84` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 6593 | `0x41fa84` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 6594 | `0x41fa84` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 6595 | `0x41fa84` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 6596 | `0x41fa84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 6597 | `0x41fa84` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 6598 | `0x41fa84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd27, 4)` | Indirect effect: value implicitly modified thro... |
| 6599 | `0x41fa84` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6600 | `0x41fa84` | **CAST** | `(unique, 0x100025b5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6601 | `0x41fa8b` | **INT_ADD** | `(unique, 0x10002caf, 4)` | `(unique, 0x10002cab, 4), (const, 0x3ba, 4)` | Integer addition |
| 6602 | `0x41fa8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 6603 | `0x41fa8b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6604 | `0x41fa8b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 6605 | `0x41fa8b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6606 | `0x41fa8b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6607 | `0x41fa8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6608 | `0x41fa8b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6609 | `0x41fa8b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6610 | `0x41fa8b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 6611 | `0x41fa8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6612 | `0x41fa8b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 6613 | `0x41fa8b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6614 | `0x41fa8b` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 6615 | `0x41fa8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6616 | `0x41fa8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 6617 | `0x41fa8b` | **CAST** | `(unique, 0x10002cab, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6618 | `0x41fa8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002caf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6619 | `0x41fa94` | **CALL** | `` | `(ram, 0x40a4ad, 8)` | Direct function call |
| 6620 | `0x41fa94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6621 | `0x41fa94` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6622 | `0x41fa94` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 6623 | `0x41fa94` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 6624 | `0x41fa94` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6625 | `0x41fa94` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 6626 | `0x41fa94` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6627 | `0x41fa94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6628 | `0x41fa94` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 6629 | `0x41fa94` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6630 | `0x41fa94` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6631 | `0x41fa94` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 6632 | `0x41fa94` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 6633 | `0x41fa94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6634 | `0x41fa94` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 6635 | `0x41fa94` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 6636 | `0x41fa94` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6637 | `0x41fa94` | **COPY** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1)` | Direct copy/assignment of a value |
| 6638 | `0x41fa94` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 6639 | `0x41fa94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6640 | `0x41fa94` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 6641 | `0x41fa94` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 6642 | `0x41fa94` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6643 | `0x41fa94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6644 | `0x41fa94` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6645 | `0x41fa94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6646 | `0x41fa94` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6647 | `0x41fa94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6648 | `0x41fa94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6649 | `0x41fa94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6650 | `0x41fa94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 6651 | `0x41fa94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6652 | `0x41fadb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6653 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 6654 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6655 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6656 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 6657 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 6658 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 6659 | `0x41fadb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 6660 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6661 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6662 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6663 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6664 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 6665 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 6666 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 6667 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 6668 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6669 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6670 | `0x41fadb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6671 | `0x41fadb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6672 | `0x41fade` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6673 | `0x41fade` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6674 | `0x41fae3` | **FLOAT_MULT** | `(unique, 0x100016eb, 4)` | `(unique, 0x10002f1d, 4), (unique, 0x10002f21, 4)` | Floating-point multiplication |
| 6675 | `0x41fae3` | **CAST** | `(unique, 0x10002f1d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 6676 | `0x41fae3` | **CAST** | `(unique, 0x10002f21, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6677 | `0x41fae7` | **FLOAT_MULT** | `(unique, 0x100016db, 4)` | `(unique, 0x10002f25, 4), (unique, 0x10002f29, 4)` | Floating-point multiplication |
| 6678 | `0x41fae7` | **CAST** | `(unique, 0x10002f25, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 6679 | `0x41fae7` | **CAST** | `(unique, 0x10002f29, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6680 | `0x41fae9` | **FLOAT_ADD** | `(unique, 0x100016df, 4)` | `(unique, 0x100016db, 4), (unique, 0x100016eb, 4)` | Floating-point addition |
| | | | | | |
| 6681 | `0x41faff` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3b23d70b, 4), (unique, 0x100016df, 4)` | Floating-point less-than |
| | | | | | |
| 6682 | `0x41fb02` | **CBRANCH** | `` | `(ram, 0x41fb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6683 | `0x41fb09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 6684 | `0x41fb09` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 6685 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 6686 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 6687 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 6688 | `0x41fb09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 6689 | `0x41fb09` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 6690 | `0x41fb09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 6691 | `0x41fb09` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6692 | `0x41fb15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 6693 | `0x41fb15` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 6694 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 6695 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 6696 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 6697 | `0x41fb15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 6698 | `0x41fb15` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 6699 | `0x41fb15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 6700 | `0x41fb15` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6701 | `0x41fb1b` | **INT_ADD** | `(unique, 0x10002f31, 4)` | `(unique, 0x10002f2d, 4), (const, 0x3bb, 4)` | Integer addition |
| 6702 | `0x41fb1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6703 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6704 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6705 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6706 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6707 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6708 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6709 | `0x41fb1b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6710 | `0x41fb1b` | **CAST** | `(unique, 0x10002f2d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6711 | `0x41fb1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6712 | `0x41fb21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6713 | `0x41fb23` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6714 | `0x41fb29` | **INT_ADD** | `(unique, 0x10002f39, 4)` | `(unique, 0x10002f35, 4), (const, 0x3ba, 4)` | Integer addition |
| 6715 | `0x41fb29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6716 | `0x41fb29` | **CAST** | `(unique, 0x10002f35, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6717 | `0x41fb29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6718 | `0x41fb2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6719 | `0x41fb31` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6720 | `0x41fb37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6721 | `0x41fb3a` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6722 | `0x41fb40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6723 | `0x41fb43` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6724 | `0x41fb49` | **LOAD** | `(unique, 0x10002541, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6725 | `0x41fb49` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6726 | `0x41fb49` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10002541, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6727 | `0x41fb4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6728 | `0x41fb51` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6729 | `0x41fb57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6730 | `0x41fb5a` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6731 | `0x41fb60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6732 | `0x41fb63` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6733 | `0x41fb69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6734 | `0x41fb6c` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6735 | `0x41fb72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6736 | `0x41fb75` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6737 | `0x41fb7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6738 | `0x41fb7e` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6739 | `0x41fb84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6740 | `0x41fb87` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6741 | `0x41fb8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x35, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6742 | `0x41fb90` | **CBRANCH** | `` | `(ram, 0x41fd36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6743 | `0x41fb9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6744 | `0x41fb9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6745 | `0x41fba1` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 6746 | `0x41fba8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1f4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 6747 | `0x41fba8` | **CBRANCH** | `` | `(ram, 0x41fbb6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6748 | `0x41fbaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 6749 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6750 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6751 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6752 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6753 | `0x41fbaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6754 | `0x41fbaa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6755 | `0x41fbaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6756 | `0x41fbaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6757 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6758 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6759 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6760 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6761 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6762 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6763 | `0x41fbb6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6764 | `0x41fbba` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3916feb5, 4), (unique, 0x100016df, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6765 | `0x41fbc5` | **CBRANCH** | `` | `(ram, 0x41fd3c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6766 | `0x41fbcb` | **INT_ADD** | `(unique, 0x10002f41, 4)` | `(unique, 0x10002f3d, 4), (const, 0x3b9, 4)` | Integer addition |
| 6767 | `0x41fbcb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6768 | `0x41fbcb` | **CAST** | `(unique, 0x10002f3d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6769 | `0x41fbcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6770 | `0x41fbd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6771 | `0x41fbd3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6772 | `0x41fbd8` | **CBRANCH** | `` | `(ram, 0x41fbdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6773 | `0x41fbda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6774 | `0x41fbdd` | **CBRANCH** | `` | `(ram, 0x41fbf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6775 | `0x41fbe1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002f45, 4)` | Load value from memory address |
| 6776 | `0x41fbe1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6777 | `0x41fbe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6778 | `0x41fbe1` | **CAST** | `(unique, 0x10002f45, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6779 | `0x41fbe4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 6780 | `0x41fbe7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 6781 | `0x41fbea` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer multiplication |
| | | | | | |
| 6782 | `0x41fbf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6783 | `0x41fbf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6784 | `0x41fbf0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6785 | `0x41fbf8` | **INT_SUB** | `(register, 0x1c, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 6786 | `0x41fbfc` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10002f49, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 6787 | `0x41fbfc` | **CBRANCH** | `` | `(ram, 0x41fd3c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 6788 | `0x41fbfc` | **CAST** | `(unique, 0x10002f49, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6789 | `0x41fc02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6790 | `0x41fc02` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6791 | `0x41fc08` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 6792 | `0x41fc0d` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6793 | `0x41fc0f` | **CBRANCH** | `` | `(ram, 0x41fc2e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6794 | `0x41fc11` | **LOAD** | `(unique, 0x10002545, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6795 | `0x41fc11` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6796 | `0x41fc11` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10002545, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6797 | `0x41fc18` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 6798 | `0x41fc19` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 6799 | `0x41fc26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002f51, 4), (register, 0x...` | Store value to memory address |
| 6800 | `0x41fc26` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 6801 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 6802 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 6803 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 6804 | `0x41fc26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 6805 | `0x41fc26` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 6806 | `0x41fc26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified thro... |
| 6807 | `0x41fc26` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6808 | `0x41fc26` | **CAST** | `(unique, 0x10002f51, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6809 | `0x41fc2c` | **BRANCH** | `` | `(ram, 0x41fc35, 1)` | Unconditional jump to target address |
| | | | | | |
| 6810 | `0x41fc2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002f4d, 4), (const, 0x0, 1)` | Store value to memory address |
| 6811 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 6812 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 6813 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 6814 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 6815 | `0x41fc2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 6816 | `0x41fc2e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 6817 | `0x41fc2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 6818 | `0x41fc2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6819 | `0x41fc2e` | **CAST** | `(unique, 0x10002f4d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6820 | `0x41fc35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6821 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6822 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6823 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6824 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6825 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6826 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6827 | `0x41fc35` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6828 | `0x41fc3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 6829 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 6830 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 6831 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 6832 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 6833 | `0x41fc3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 6834 | `0x41fc3d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 6835 | `0x41fc3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified thro... |
| 6836 | `0x41fc3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6837 | `0x41fc43` | **CBRANCH** | `` | `(ram, 0x41fc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6838 | `0x41fc45` | **LOAD** | `(unique, 0x10002549, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6839 | `0x41fc45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 6840 | `0x41fc45` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6841 | `0x41fc45` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10002549, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6842 | `0x41fc4c` | **CBRANCH** | `` | `(ram, 0x41fc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6843 | `0x41fc4e` | **INT_ADD** | `(unique, 0x10002f59, 4)` | `(unique, 0x10002f55, 4), (const, 0x42e, 4)` | Integer addition |
| 6844 | `0x41fc4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6845 | `0x41fc4e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 6846 | `0x41fc4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6847 | `0x41fc4e` | **CAST** | `(unique, 0x10002f55, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6848 | `0x41fc4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6849 | `0x41fc55` | **CBRANCH** | `` | `(ram, 0x41fc72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6850 | `0x41fc5d` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bc, 4)` | Integer addition |
| | | | | | |
| 6851 | `0x41fc63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 6852 | `0x41fc63` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 6853 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 6854 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 6855 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 6856 | `0x41fc63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 6857 | `0x41fc63` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 6858 | `0x41fc63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 6859 | `0x41fc63` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6860 | `0x41fc69` | **INT_ADD** | `(unique, 0x10002f61, 4)` | `(unique, 0x10002f5d, 4), (const, 0x3bb, 4)` | Integer addition |
| 6861 | `0x41fc69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 6862 | `0x41fc69` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 6863 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 6864 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 6865 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 6866 | `0x41fc69` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 6867 | `0x41fc69` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 6868 | `0x41fc69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x705, 4)` | Indirect effect: value implicitly modified thro... |
| 6869 | `0x41fc69` | **CAST** | `(unique, 0x10002f5d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6870 | `0x41fc69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6871 | `0x41fc70` | **BRANCH** | `` | `(ram, 0x41fce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 6872 | `0x41fc72` | **LOAD** | `(unique, 0x1000254d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6873 | `0x41fc72` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6874 | `0x41fc72` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000254d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6875 | `0x41fc7e` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 6876 | `0x41fc8b` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5dc, 4)` | Integer addition |
| | | | | | |
| 6877 | `0x41fc91` | **INT_ADD** | `(unique, 0x10002f81, 4)` | `(unique, 0x10002f7d, 4), (const, 0x3bb, 4)` | Integer addition |
| 6878 | `0x41fc91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 6879 | `0x41fc91` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x42a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6880 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x42a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6881 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6882 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x42a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6883 | `0x41fc91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6884 | `0x41fc91` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x42a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6885 | `0x41fc91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6886 | `0x41fc91` | **CAST** | `(unique, 0x10002f7d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6887 | `0x41fc91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6888 | `0x41fc98` | **BRANCH** | `` | `(ram, 0x41fce1, 1)` | Unconditional jump to target address |
| | | | | | |
| 6889 | `0x41fc9f` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 6890 | `0x41fca4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 6891 | `0x41fca4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4290, 4)` | Indirect effect: value implicitly modified thro... |
| 6892 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4290, 4)` | Indirect effect: value implicitly modified thro... |
| 6893 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4290, 4)` | Indirect effect: value implicitly modified thro... |
| 6894 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4290, 4)` | Indirect effect: value implicitly modified thro... |
| 6895 | `0x41fca4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4290, 4)` | Indirect effect: value implicitly modified thro... |
| 6896 | `0x41fca4` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4290, 4)` | Indirect effect: value implicitly modified thro... |
| 6897 | `0x41fca4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4290, 4)` | Indirect effect: value implicitly modified thro... |
| 6898 | `0x41fca4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6899 | `0x41fcaa` | **INT_ADD** | `(unique, 0x10002f79, 4)` | `(unique, 0x10002f75, 4), (const, 0x3bb, 4)` | Integer addition |
| 6900 | `0x41fcaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 6901 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4293, 4)` | Indirect effect: value implicitly modified thro... |
| 6902 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4293, 4)` | Indirect effect: value implicitly modified thro... |
| 6903 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4293, 4)` | Indirect effect: value implicitly modified thro... |
| 6904 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4293, 4)` | Indirect effect: value implicitly modified thro... |
| 6905 | `0x41fcaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4293, 4)` | Indirect effect: value implicitly modified thro... |
| 6906 | `0x41fcaa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4293, 4)` | Indirect effect: value implicitly modified thro... |
| 6907 | `0x41fcaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4293, 4)` | Indirect effect: value implicitly modified thro... |
| 6908 | `0x41fcaa` | **CAST** | `(unique, 0x10002f75, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6909 | `0x41fcaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6910 | `0x41fcb1` | **BRANCH** | `` | `(ram, 0x41fce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 6911 | `0x41fcb9` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 6912 | `0x41fcbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 6913 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x427f, 4)` | Indirect effect: value implicitly modified thro... |
| 6914 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x427f, 4)` | Indirect effect: value implicitly modified thro... |
| 6915 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x427f, 4)` | Indirect effect: value implicitly modified thro... |
| 6916 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x427f, 4)` | Indirect effect: value implicitly modified thro... |
| 6917 | `0x41fcbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x427f, 4)` | Indirect effect: value implicitly modified thro... |
| 6918 | `0x41fcbf` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x427f, 4)` | Indirect effect: value implicitly modified thro... |
| 6919 | `0x41fcbf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x427f, 4)` | Indirect effect: value implicitly modified thro... |
| 6920 | `0x41fcbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6921 | `0x41fcc5` | **INT_ADD** | `(unique, 0x10002f71, 4)` | `(unique, 0x10002f6d, 4), (const, 0x3bb, 4)` | Integer addition |
| 6922 | `0x41fcc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 6923 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4282, 4)` | Indirect effect: value implicitly modified thro... |
| 6924 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4282, 4)` | Indirect effect: value implicitly modified thro... |
| 6925 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4282, 4)` | Indirect effect: value implicitly modified thro... |
| 6926 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4282, 4)` | Indirect effect: value implicitly modified thro... |
| 6927 | `0x41fcc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4282, 4)` | Indirect effect: value implicitly modified thro... |
| 6928 | `0x41fcc5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4282, 4)` | Indirect effect: value implicitly modified thro... |
| 6929 | `0x41fcc5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4282, 4)` | Indirect effect: value implicitly modified thro... |
| 6930 | `0x41fcc5` | **CAST** | `(unique, 0x10002f6d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6931 | `0x41fcc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6932 | `0x41fccc` | **BRANCH** | `` | `(ram, 0x41fce7, 1)` | Unconditional jump to target address |
| | | | | | |
| 6933 | `0x41fcd4` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c4, 4)` | Integer addition |
| | | | | | |
| 6934 | `0x41fcda` | **INT_ADD** | `(unique, 0x10002f69, 4)` | `(unique, 0x10002f65, 4), (const, 0x3bb, 4)` | Integer addition |
| 6935 | `0x41fcda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xe, 1)` | Store value to memory address |
| 6936 | `0x41fcda` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x426f, 4)` | Indirect effect: value implicitly modified thro... |
| 6937 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x426f, 4)` | Indirect effect: value implicitly modified thro... |
| 6938 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x426f, 4)` | Indirect effect: value implicitly modified thro... |
| 6939 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x426f, 4)` | Indirect effect: value implicitly modified thro... |
| 6940 | `0x41fcda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x426f, 4)` | Indirect effect: value implicitly modified thro... |
| 6941 | `0x41fcda` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x426f, 4)` | Indirect effect: value implicitly modified thro... |
| 6942 | `0x41fcda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426f, 4)` | Indirect effect: value implicitly modified thro... |
| 6943 | `0x41fcda` | **CAST** | `(unique, 0x10002f65, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6944 | `0x41fcda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6945 | `0x41fce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 6946 | `0x41fce1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6947 | `0x41fce1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4272, 4)` | Indirect effect: value implicitly modified thro... |
| 6948 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6949 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4272, 4)` | Indirect effect: value implicitly modified thro... |
| 6950 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6951 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4272, 4)` | Indirect effect: value implicitly modified thro... |
| 6952 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6953 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4272, 4)` | Indirect effect: value implicitly modified thro... |
| 6954 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6955 | `0x41fce1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4272, 4)` | Indirect effect: value implicitly modified thro... |
| 6956 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6957 | `0x41fce1` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4272, 4)` | Indirect effect: value implicitly modified thro... |
| 6958 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6959 | `0x41fce1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4272, 4)` | Indirect effect: value implicitly modified thro... |
| 6960 | `0x41fce1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6961 | `0x41fce1` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6962 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 6963 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6964 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6965 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 6966 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 6967 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 6968 | `0x41fce7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6969 | `0x41fcec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 6970 | `0x41fcec` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 6971 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 6972 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 6973 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 6974 | `0x41fcec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 6975 | `0x41fcec` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 6976 | `0x41fcec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 6977 | `0x41fcec` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6978 | `0x41fcf2` | **LOAD** | `(unique, 0x10002551, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6979 | `0x41fcf2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6980 | `0x41fcf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6981 | `0x41fcf2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10002551, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6982 | `0x41fcf9` | **CBRANCH** | `` | `(ram, 0x41fd18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6983 | `0x41fd0a` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 6984 | `0x41fd11` | **INT_ADD** | `(unique, 0x10002f89, 4)` | `(unique, 0x10002f85, 4), (const, 0x3b9, 4)` | Integer addition |
| 6985 | `0x41fd11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 6986 | `0x41fd11` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x393d, 4)` | Indirect effect: value implicitly modified thro... |
| 6987 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x393d, 4)` | Indirect effect: value implicitly modified thro... |
| 6988 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x393d, 4)` | Indirect effect: value implicitly modified thro... |
| 6989 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x393d, 4)` | Indirect effect: value implicitly modified thro... |
| 6990 | `0x41fd11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x393d, 4)` | Indirect effect: value implicitly modified thro... |
| 6991 | `0x41fd11` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x393d, 4)` | Indirect effect: value implicitly modified thro... |
| 6992 | `0x41fd11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x393d, 4)` | Indirect effect: value implicitly modified thro... |
| 6993 | `0x41fd11` | **CAST** | `(unique, 0x10002f85, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6994 | `0x41fd11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6995 | `0x41fd18` | **INT_ADD** | `(unique, 0x10002f91, 4)` | `(unique, 0x10002f8d, 4), (const, 0x36, 4)` | Integer addition |
| 6996 | `0x41fd18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6997 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6998 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6999 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7000 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 7001 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7002 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7003 | `0x41fd18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 7004 | `0x41fd18` | **CAST** | `(unique, 0x10002f8d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7005 | `0x41fd18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7006 | `0x41fd1d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 7007 | `0x41fd20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7008 | `0x41fd23` | **CBRANCH** | `` | `(ram, 0x41fd2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7009 | `0x41fd25` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7010 | `0x41fd27` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 7011 | `0x41fd29` | **INT_ADD** | `(unique, 0x10002f99, 4)` | `(unique, 0x10002f95, 4), (const, 0x36, 4)` | Integer addition |
| 7012 | `0x41fd29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 7013 | `0x41fd29` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 7014 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 7015 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 7016 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 7017 | `0x41fd29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 7018 | `0x41fd29` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 7019 | `0x41fd29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 7020 | `0x41fd29` | **CAST** | `(unique, 0x10002f95, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7021 | `0x41fd29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7022 | `0x41fd2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 7023 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 7024 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7025 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7026 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 7027 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7028 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7029 | `0x41fd2c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7030 | `0x41fd30` | **INT_ADD** | `(unique, 0x10002f9d, 4)` | `(unique, 0x17200, 4), (const, 0xd8, 4)` | Integer addition |
| 7031 | `0x41fd30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7032 | `0x41fd30` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7033 | `0x41fd30` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7034 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7035 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7036 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7037 | `0x41fd30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7038 | `0x41fd30` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7039 | `0x41fd30` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7040 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7041 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7042 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7043 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7044 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7045 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7046 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7047 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7048 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7049 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7050 | `0x41fd30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified thro... |
| 7051 | `0x41fd30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7052 | `0x41fd3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002fa1, 4)` | Load value from memory address |
| 7053 | `0x41fd3c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 7054 | `0x41fd3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7055 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 7056 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7057 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7058 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 7059 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 7060 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 7061 | `0x41fd3c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 7062 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7063 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7064 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7065 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7066 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7067 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7068 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7069 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7070 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7071 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7072 | `0x41fd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7073 | `0x41fd3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7074 | `0x41fd3c` | **CAST** | `(unique, 0x10002fa1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7075 | `0x41fd40` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7076 | `0x41fd42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7077 | `0x41fd42` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7078 | `0x41fd48` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 7079 | `0x41fd50` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7530, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 7080 | `0x41fd50` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_10.md)
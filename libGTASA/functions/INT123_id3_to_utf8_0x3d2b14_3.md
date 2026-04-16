_Part 3 of 6_ | [Previous part](INT123_id3_to_utf8_0x3d2b14_2.md) | [Next part](INT123_id3_to_utf8_0x3d2b14_4.md)

---

| 6309 | `0x3e4b98` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 6310 | `0x3e4b9c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 6311 | `0x3e4b9c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 6312 | `0x3e4ba0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 6313 | `0x3e4ba0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 6314 | `0x3e4ba4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 6315 | `0x3e4ba4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 6316 | `0x3e4bac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 6317 | `0x3e4bac` | **CBRANCH** | `` | `(ram, 0x3e4bbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6318 | `0x3e4bb4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 6319 | `0x3e4bb8` | **BRANCH** | `` | `(ram, 0x3e4bd4, 1)` | Unconditional jump to target address |
| 6320 | `0x3e4bbc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 6321 | `0x3e4bc0` | **CBRANCH** | `` | `(ram, 0x3e4bd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6322 | `0x3e4bc8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 6323 | `0x3e4bcc` | **BRANCH** | `` | `(ram, 0x3e4bd4, 1)` | Unconditional jump to target address |
| 6324 | `0x3e4bd0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 6325 | `0x3e4bd4` | **INT_ADD** | `(unique, 0x1002201b, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 6326 | `0x3e4bd4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6327 | `0x3e4bd4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6328 | `0x3e4bd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002201b, 8)` | Type cast without changing bit representation |
| 6329 | `0x3e4bd8` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 6330 | `0x3e4bd8` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 6331 | `0x3e4bdc` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 6332 | `0x3e4be0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6333 | `0x3e4be4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 6334 | `0x3e4be4` | **INT_ADD** | `(unique, 0x10022023, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8)` | Integer addition |
| 6335 | `0x3e4be4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6336 | `0x3e4be4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10022023, 8)` | Type cast without changing bit representation |
| 6337 | `0x3e4be8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6338 | `0x3e4be8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 6339 | `0x3e4be8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6f61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6340 | `0x3e4bec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6341 | `0x3e4bec` | **CBRANCH** | `` | `(ram, 0x3e4b24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6342 | `0x3e4bec` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6343 | `0x3e4bec` | **COPY** | `(unique, 0x1001bfea, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 6344 | `0x3e4bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6345 | `0x3e4bf0` | **CBRANCH** | `` | `(ram, 0x3e4c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6346 | `0x3e4bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6347 | `0x3e4bf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 6348 | `0x3e4bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 6349 | `0x3e4bfc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6f70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6350 | `0x3e4c00` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6351 | `0x3e4c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6352 | `0x3e4c14` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 6353 | `0x3e4c30` | **CALLOTHER** | `(unique, 0x10000354, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6354 | `0x3e4c34` | **INT_ADD** | `(unique, 0x1001ccc3, 8)` | `(unique, 0x10000354, 8), (const, 0x28, 8)` | Integer addition |
| 6355 | `0x3e4c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6356 | `0x3e4c34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001ccc3, 8)` | Type cast without changing bit representation |
| 6357 | `0x3e4c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 6358 | `0x3e4c4c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10015631, 8)` | Load value from memory address |
| 6359 | `0x3e4c4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001cccb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6360 | `0x3e4c4c` | **PTRSUB** | `(unique, 0x10015631, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6361 | `0x3e4c4c` | **CAST** | `(unique, 0x1001cccb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6362 | `0x3e4c50` | **LOAD** | `(unique, 0x1001beb2, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6363 | `0x3e4c50` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 6364 | `0x3e4c50` | **PTRSUB** | `(unique, 0x10015639, 8)` | `(unique, 0x1001ccd3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6365 | `0x3e4c50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10015639, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6366 | `0x3e4c50` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001beb2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6367 | `0x3e4c50` | **CAST** | `(unique, 0x1001ccd3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6368 | `0x3e4c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015651, 8), (unique, 0x1001cce3, 8)` | Store value to memory address |
| 6369 | `0x3e4c54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6370 | `0x3e4c54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001ccdb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6371 | `0x3e4c54` | **PTRSUB** | `(unique, 0x10015651, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6372 | `0x3e4c54` | **CAST** | `(unique, 0x1001ccdb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6373 | `0x3e4c54` | **CAST** | `(unique, 0x1001cce3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6374 | `0x3e4c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 6375 | `0x3e4c58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6376 | `0x3e4c58` | **PTRSUB** | `(unique, 0x10015659, 8)` | `(unique, 0x1001cceb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6377 | `0x3e4c58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10015659, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6378 | `0x3e4c58` | **CAST** | `(unique, 0x1001cceb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6379 | `0x3e4c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6380 | `0x3e4c60` | **PTRSUB** | `(unique, 0x10015669, 8)` | `(unique, 0x1001ccf3, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 6381 | `0x3e4c60` | **PTRSUB** | `(unique, 0x1001adc2, 8)` | `(unique, 0x10015669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6382 | `0x3e4c60` | **PTRSUB** | `(unique, 0x1001bbfb, 8)` | `(unique, 0x1001adc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6383 | `0x3e4c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bbfb, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6384 | `0x3e4c60` | **CAST** | `(unique, 0x1001ccf3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6385 | `0x3e4c70` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001ccfb, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 6386 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6387 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6388 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6389 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6390 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6391 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6392 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6393 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6394 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6395 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6396 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6397 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6398 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6399 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6400 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6401 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6402 | `0x3e4c70` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6403 | `0x3e4c70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6404 | `0x3e4c70` | **CAST** | `(unique, 0x1001ccfb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6405 | `0x3e4c70` | **CAST** | `(unique, 0x1001cd03, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6406 | `0x3e4c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015681, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 6407 | `0x3e4c74` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6408 | `0x3e4c74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001cd0b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6409 | `0x3e4c74` | **PTRSUB** | `(unique, 0x10015681, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6410 | `0x3e4c74` | **CAST** | `(unique, 0x1001cd0b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6411 | `0x3e4c78` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6412 | `0x3e4c7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6413 | `0x3e4c80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 6414 | `0x3e4c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff78, 1)` | Store value to memory address |
| 6415 | `0x3e4c84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6416 | `0x3e4c88` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6417 | `0x3e4c8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6418 | `0x3e4c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7a, 1)` | Store value to memory address |
| 6419 | `0x3e4c8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6420 | `0x3e4c90` | **SUBPIECE** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6421 | `0x3e4c94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6422 | `0x3e4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7c, 1)` | Store value to memory address |
| 6423 | `0x3e4c94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6424 | `0x3e4c9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6425 | `0x3e4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7e, 1)` | Store value to memory address |
| 6426 | `0x3e4c9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6427 | `0x3e4ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6428 | `0x3e4ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff80, 1)` | Store value to memory address |
| 6429 | `0x3e4ca4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6430 | `0x3e4cac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6431 | `0x3e4cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff82, 1)` | Store value to memory address |
| 6432 | `0x3e4cac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xda4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6433 | `0x3e4cb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6434 | `0x3e4cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff84, 1)` | Store value to memory address |
| 6435 | `0x3e4cb4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6436 | `0x3e4cbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6437 | `0x3e4cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff86, 1)` | Store value to memory address |
| 6438 | `0x3e4cbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6439 | `0x3e4cc0` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6440 | `0x3e4cc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6441 | `0x3e4cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff88, 1)` | Store value to memory address |
| 6442 | `0x3e4cc4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6443 | `0x3e4cc8` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6444 | `0x3e4ccc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6445 | `0x3e4ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8a, 1)` | Store value to memory address |
| 6446 | `0x3e4ccc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6447 | `0x3e4cd0` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6448 | `0x3e4cd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6449 | `0x3e4cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8c, 1)` | Store value to memory address |
| 6450 | `0x3e4cd4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6451 | `0x3e4cdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6452 | `0x3e4cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff8e, 1)` | Store value to memory address |
| 6453 | `0x3e4cdc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6454 | `0x3e4ce4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6455 | `0x3e4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff90, 1)` | Store value to memory address |
| 6456 | `0x3e4ce4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6457 | `0x3e4cec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6458 | `0x3e4cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff92, 1)` | Store value to memory address |
| 6459 | `0x3e4cec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6460 | `0x3e4cf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6461 | `0x3e4cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff94, 1)` | Store value to memory address |
| 6462 | `0x3e4cf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6463 | `0x3e4cfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6464 | `0x3e4cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff96, 1)` | Store value to memory address |
| 6465 | `0x3e4cfc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6466 | `0x3e4d00` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6467 | `0x3e4d04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6468 | `0x3e4d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff98, 1)` | Store value to memory address |
| 6469 | `0x3e4d04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6470 | `0x3e4d08` | **SUBPIECE** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6471 | `0x3e4d0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6472 | `0x3e4d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1)` | Store value to memory address |
| 6473 | `0x3e4d0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6474 | `0x3e4d10` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 6475 | `0x3e4d14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6476 | `0x3e4d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1)` | Store value to memory address |
| 6477 | `0x3e4d14` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6478 | `0x3e4d1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6479 | `0x3e4d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1)` | Store value to memory address |
| 6480 | `0x3e4d1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6481 | `0x3e4d24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6482 | `0x3e4d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1)` | Store value to memory address |
| 6483 | `0x3e4d24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6484 | `0x3e4d2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6485 | `0x3e4d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1)` | Store value to memory address |
| 6486 | `0x3e4d2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6487 | `0x3e4d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6488 | `0x3e4d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1)` | Store value to memory address |
| 6489 | `0x3e4d34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6490 | `0x3e4d3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6491 | `0x3e4d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1)` | Store value to memory address |
| 6492 | `0x3e4d3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6493 | `0x3e4d44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6494 | `0x3e4d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1)` | Store value to memory address |
| 6495 | `0x3e4d44` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6496 | `0x3e4d4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6497 | `0x3e4d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1)` | Store value to memory address |
| 6498 | `0x3e4d4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6499 | `0x3e4d54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6500 | `0x3e4d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1)` | Store value to memory address |
| 6501 | `0x3e4d54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6502 | `0x3e4d5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6503 | `0x3e4d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1)` | Store value to memory address |
| 6504 | `0x3e4d5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6505 | `0x3e4d64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6506 | `0x3e4d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1)` | Store value to memory address |
| 6507 | `0x3e4d64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6508 | `0x3e4d6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6509 | `0x3e4d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1)` | Store value to memory address |
| 6510 | `0x3e4d6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6511 | `0x3e4d74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6512 | `0x3e4d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1)` | Store value to memory address |
| 6513 | `0x3e4d74` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6514 | `0x3e4d7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6515 | `0x3e4d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1)` | Store value to memory address |
| 6516 | `0x3e4d7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6517 | `0x3e4d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 6518 | `0x3e4d80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6519 | `0x3e4d80` | **PTRSUB** | `(unique, 0x10015689, 8)` | `(unique, 0x1001cd13, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6520 | `0x3e4d80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10015689, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6521 | `0x3e4d80` | **CAST** | `(unique, 0x1001cd13, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6522 | `0x3e4d84` | **INT_ADD** | `(unique, 0x1001cd1b, 8)` | `(unique, 0x10000354, 8), (const, 0x28, 8)` | Integer addition |
| 6523 | `0x3e4d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6524 | `0x3e4d84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001cd1b, 8)` | Type cast without changing bit representation |
| 6525 | `0x3e4d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 6526 | `0x3e4d90` | **CBRANCH** | `` | `(ram, 0x3e4dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6527 | `0x3e4da8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6528 | `0x3e4da8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 6529 | `0x3e4dac` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 6530 | `0x3e4dac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6531 | `0x3e4dac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6532 | `0x3e4dac` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 6533 | `0x3e4dc8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100156a1, 8)` | Load value from memory address |
| 6534 | `0x3e4dc8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001d933, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6535 | `0x3e4dc8` | **PTRSUB** | `(unique, 0x100156a1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6536 | `0x3e4dc8` | **CAST** | `(unique, 0x1001d933, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6537 | `0x3e4dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6538 | `0x3e4dcc` | **PTRSUB** | `(unique, 0x100156a9, 8)` | `(unique, 0x1001d93b, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 6539 | `0x3e4dcc` | **PTRSUB** | `(unique, 0x1001adda, 8)` | `(unique, 0x100156a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6540 | `0x3e4dcc` | **PTRSUB** | `(unique, 0x1001bc0b, 8)` | `(unique, 0x1001adda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6541 | `0x3e4dcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bc0b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6542 | `0x3e4dcc` | **CAST** | `(unique, 0x1001d93b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6543 | `0x3e4ddc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001d943, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 6544 | `0x3e4ddc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6545 | `0x3e4ddc` | **CAST** | `(unique, 0x1001d943, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6546 | `0x3e4ddc` | **CAST** | `(unique, 0x1001d94b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6547 | `0x3e4de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6548 | `0x3e4de4` | **PTRSUB** | `(unique, 0x100156b9, 8)` | `(unique, 0x1001d953, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 6549 | `0x3e4de4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100156b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6550 | `0x3e4de4` | **CAST** | `(unique, 0x1001d953, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 6551 | `0x3e4dec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001adf2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6552 | `0x3e4dec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6553 | `0x3e4dec` | **INT_SUB** | `(unique, 0x1001adf2, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 6554 | `0x3e4df0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001adfa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6555 | `0x3e4df0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6556 | `0x3e4df0` | **INT_SUB** | `(unique, 0x1001adfa, 8)` | `(register, 0x4040, 8), (const, 0x3e, 8)` | Integer subtraction |
| 6557 | `0x3e4df4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae02, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6558 | `0x3e4df4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6559 | `0x3e4df4` | **INT_SUB** | `(unique, 0x1001ae02, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 6560 | `0x3e4df8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae0a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6561 | `0x3e4df8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6562 | `0x3e4df8` | **INT_SUB** | `(unique, 0x1001ae0a, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8)` | Integer subtraction |
| 6563 | `0x3e4dfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6564 | `0x3e4dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6565 | `0x3e4dfc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x180f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6566 | `0x3e4dfc` | **INT_SUB** | `(unique, 0x1001ae12, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Integer subtraction |
| 6567 | `0x3e4e00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6568 | `0x3e4e00` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6569 | `0x3e4e00` | **INT_SUB** | `(unique, 0x1001ae1a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 6570 | `0x3e4e04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6571 | `0x3e4e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6572 | `0x3e4e04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6573 | `0x3e4e04` | **INT_SUB** | `(unique, 0x1001ae22, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8)` | Integer subtraction |
| 6574 | `0x3e4e08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6575 | `0x3e4e08` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6576 | `0x3e4e08` | **INT_SUB** | `(unique, 0x1001ae2a, 8)` | `(register, 0x4040, 8), (const, 0x36, 8)` | Integer subtraction |
| 6577 | `0x3e4e0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6578 | `0x3e4e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6579 | `0x3e4e0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x181b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6580 | `0x3e4e0c` | **INT_SUB** | `(unique, 0x1001ae32, 8)` | `(register, 0x4040, 8), (const, 0x3b, 8)` | Integer subtraction |
| 6581 | `0x3e4e10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6582 | `0x3e4e10` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6583 | `0x3e4e10` | **INT_SUB** | `(unique, 0x1001ae3a, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 6584 | `0x3e4e14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6585 | `0x3e4e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6586 | `0x3e4e14` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1821, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6587 | `0x3e4e14` | **INT_SUB** | `(unique, 0x1001ae42, 8)` | `(register, 0x4040, 8), (const, 0x39, 8)` | Integer subtraction |
| 6588 | `0x3e4e18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6589 | `0x3e4e18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6590 | `0x3e4e18` | **INT_SUB** | `(unique, 0x1001ae4a, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Integer subtraction |
| 6591 | `0x3e4e1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6592 | `0x3e4e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6593 | `0x3e4e1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6594 | `0x3e4e1c` | **INT_SUB** | `(unique, 0x1001ae52, 8)` | `(register, 0x4040, 8), (const, 0x37, 8)` | Integer subtraction |
| 6595 | `0x3e4e20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6596 | `0x3e4e20` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6597 | `0x3e4e20` | **INT_SUB** | `(unique, 0x1001ae5a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 6598 | `0x3e4e24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae62, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6599 | `0x3e4e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6600 | `0x3e4e24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x182d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6601 | `0x3e4e24` | **INT_SUB** | `(unique, 0x1001ae62, 8)` | `(register, 0x4040, 8), (const, 0x35, 8)` | Integer subtraction |
| 6602 | `0x3e4e28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae6a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6603 | `0x3e4e28` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6604 | `0x3e4e28` | **INT_SUB** | `(unique, 0x1001ae6a, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Integer subtraction |
| 6605 | `0x3e4e2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6606 | `0x3e4e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6607 | `0x3e4e2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6608 | `0x3e4e2c` | **INT_SUB** | `(unique, 0x1001ae72, 8)` | `(register, 0x4040, 8), (const, 0x33, 8)` | Integer subtraction |
| 6609 | `0x3e4e30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae7a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6610 | `0x3e4e30` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6611 | `0x3e4e30` | **INT_SUB** | `(unique, 0x1001ae7a, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 6612 | `0x3e4e34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae82, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6613 | `0x3e4e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6614 | `0x3e4e34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6615 | `0x3e4e34` | **INT_SUB** | `(unique, 0x1001ae82, 8)` | `(register, 0x4040, 8), (const, 0x31, 8)` | Integer subtraction |
| 6616 | `0x3e4e38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae8a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6617 | `0x3e4e38` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6618 | `0x3e4e38` | **INT_SUB** | `(unique, 0x1001ae8a, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Integer subtraction |
| 6619 | `0x3e4e3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae92, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6620 | `0x3e4e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6621 | `0x3e4e3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x183f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6622 | `0x3e4e3c` | **INT_SUB** | `(unique, 0x1001ae92, 8)` | `(register, 0x4040, 8), (const, 0x2f, 8)` | Integer subtraction |
| 6623 | `0x3e4e40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001ae9a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6624 | `0x3e4e40` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6625 | `0x3e4e40` | **INT_SUB** | `(unique, 0x1001ae9a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 6626 | `0x3e4e44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aea2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6627 | `0x3e4e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6628 | `0x3e4e44` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6629 | `0x3e4e44` | **INT_SUB** | `(unique, 0x1001aea2, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8)` | Integer subtraction |
| 6630 | `0x3e4e48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aeaa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6631 | `0x3e4e48` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6632 | `0x3e4e48` | **INT_SUB** | `(unique, 0x1001aeaa, 8)` | `(register, 0x4040, 8), (const, 0x26, 8)` | Integer subtraction |
| 6633 | `0x3e4e4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aeb2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6634 | `0x3e4e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6635 | `0x3e4e4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x184b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6636 | `0x3e4e4c` | **INT_SUB** | `(unique, 0x1001aeb2, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8)` | Integer subtraction |
| 6637 | `0x3e4e50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aeba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6638 | `0x3e4e50` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6639 | `0x3e4e50` | **INT_SUB** | `(unique, 0x1001aeba, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 6640 | `0x3e4e54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aec2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6641 | `0x3e4e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6642 | `0x3e4e54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6643 | `0x3e4e54` | **INT_SUB** | `(unique, 0x1001aec2, 8)` | `(register, 0x4040, 8), (const, 0x29, 8)` | Integer subtraction |
| 6644 | `0x3e4e58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aeca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6645 | `0x3e4e58` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6646 | `0x3e4e58` | **INT_SUB** | `(unique, 0x1001aeca, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Integer subtraction |
| 6647 | `0x3e4e5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aed2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6648 | `0x3e4e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6649 | `0x3e4e5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6650 | `0x3e4e5c` | **INT_SUB** | `(unique, 0x1001aed2, 8)` | `(register, 0x4040, 8), (const, 0x27, 8)` | Integer subtraction |
| 6651 | `0x3e4e60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aeda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6652 | `0x3e4e60` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6653 | `0x3e4e60` | **INT_SUB** | `(unique, 0x1001aeda, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 6654 | `0x3e4e64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aee2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6655 | `0x3e4e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6656 | `0x3e4e64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x185d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6657 | `0x3e4e64` | **INT_SUB** | `(unique, 0x1001aee2, 8)` | `(register, 0x4040, 8), (const, 0x25, 8)` | Integer subtraction |
| 6658 | `0x3e4e68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aeea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6659 | `0x3e4e68` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6660 | `0x3e4e68` | **INT_SUB** | `(unique, 0x1001aeea, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer subtraction |
| 6661 | `0x3e4e6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aef2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6662 | `0x3e4e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6663 | `0x3e4e6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6664 | `0x3e4e6c` | **INT_SUB** | `(unique, 0x1001aef2, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Integer subtraction |
| 6665 | `0x3e4e70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001aefa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6666 | `0x3e4e70` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6667 | `0x3e4e70` | **INT_SUB** | `(unique, 0x1001aefa, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 6668 | `0x3e4e74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af02, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6669 | `0x3e4e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6670 | `0x3e4e74` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6671 | `0x3e4e74` | **INT_SUB** | `(unique, 0x1001af02, 8)` | `(register, 0x4040, 8), (const, 0x21, 8)` | Integer subtraction |
| 6672 | `0x3e4e78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af0a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6673 | `0x3e4e78` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6674 | `0x3e4e78` | **INT_SUB** | `(unique, 0x1001af0a, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Integer subtraction |
| 6675 | `0x3e4e7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6676 | `0x3e4e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6677 | `0x3e4e7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x186f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6678 | `0x3e4e7c` | **INT_SUB** | `(unique, 0x1001af12, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer subtraction |
| 6679 | `0x3e4e80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6680 | `0x3e4e80` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6681 | `0x3e4e80` | **INT_SUB** | `(unique, 0x1001af1a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 6682 | `0x3e4e84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6683 | `0x3e4e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6684 | `0x3e4e84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6685 | `0x3e4e84` | **INT_SUB** | `(unique, 0x1001af22, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Integer subtraction |
| 6686 | `0x3e4e88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6687 | `0x3e4e88` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6688 | `0x3e4e88` | **INT_SUB** | `(unique, 0x1001af2a, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Integer subtraction |
| 6689 | `0x3e4e8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6690 | `0x3e4e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6691 | `0x3e4e8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x187b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6692 | `0x3e4e8c` | **INT_SUB** | `(unique, 0x1001af32, 8)` | `(register, 0x4040, 8), (const, 0x1b, 8)` | Integer subtraction |
| 6693 | `0x3e4e90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6694 | `0x3e4e90` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6695 | `0x3e4e90` | **INT_SUB** | `(unique, 0x1001af3a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 6696 | `0x3e4e94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6697 | `0x3e4e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6698 | `0x3e4e94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6699 | `0x3e4e94` | **INT_SUB** | `(unique, 0x1001af42, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Integer subtraction |
| 6700 | `0x3e4e98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6701 | `0x3e4e98` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6702 | `0x3e4e98` | **INT_SUB** | `(unique, 0x1001af4a, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer subtraction |
| 6703 | `0x3e4e9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6704 | `0x3e4e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6705 | `0x3e4e9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6706 | `0x3e4e9c` | **INT_SUB** | `(unique, 0x1001af52, 8)` | `(register, 0x4040, 8), (const, 0x17, 8)` | Integer subtraction |
| 6707 | `0x3e4ea0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6708 | `0x3e4ea0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6709 | `0x3e4ea0` | **INT_SUB** | `(unique, 0x1001af5a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 6710 | `0x3e4ea4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af62, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6711 | `0x3e4ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6712 | `0x3e4ea4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x188d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6713 | `0x3e4ea4` | **INT_SUB** | `(unique, 0x1001af62, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Integer subtraction |
| 6714 | `0x3e4ea8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af6a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6715 | `0x3e4ea8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6716 | `0x3e4ea8` | **INT_SUB** | `(unique, 0x1001af6a, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 6717 | `0x3e4eac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6718 | `0x3e4eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6719 | `0x3e4eac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6720 | `0x3e4eac` | **INT_SUB** | `(unique, 0x1001af72, 8)` | `(register, 0x4040, 8), (const, 0x13, 8)` | Integer subtraction |
| 6721 | `0x3e4eb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af7a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6722 | `0x3e4eb0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6723 | `0x3e4eb0` | **INT_SUB** | `(unique, 0x1001af7a, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 6724 | `0x3e4eb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af82, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6725 | `0x3e4eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6726 | `0x3e4eb4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6727 | `0x3e4eb4` | **INT_SUB** | `(unique, 0x1001af82, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Integer subtraction |
| 6728 | `0x3e4eb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af8a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6729 | `0x3e4eb8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6730 | `0x3e4eb8` | **INT_SUB** | `(unique, 0x1001af8a, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 6731 | `0x3e4ebc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af92, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6732 | `0x3e4ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6733 | `0x3e4ebc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x189f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6734 | `0x3e4ebc` | **INT_SUB** | `(unique, 0x1001af92, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer subtraction |
| 6735 | `0x3e4ec0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001af9a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6736 | `0x3e4ec0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6737 | `0x3e4ec0` | **INT_SUB** | `(unique, 0x1001af9a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 6738 | `0x3e4ec4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afa2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6739 | `0x3e4ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6740 | `0x3e4ec4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6741 | `0x3e4ec4` | **INT_SUB** | `(unique, 0x1001afa2, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Integer subtraction |
| 6742 | `0x3e4ec8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afaa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6743 | `0x3e4ec8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6744 | `0x3e4ec8` | **INT_SUB** | `(unique, 0x1001afaa, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 6745 | `0x3e4ecc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afb2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6746 | `0x3e4ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6747 | `0x3e4ecc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6748 | `0x3e4ecc` | **INT_SUB** | `(unique, 0x1001afb2, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer subtraction |
| 6749 | `0x3e4ed0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6750 | `0x3e4ed0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6751 | `0x3e4ed0` | **INT_SUB** | `(unique, 0x1001afba, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 6752 | `0x3e4ed4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6753 | `0x3e4ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6754 | `0x3e4ed4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6755 | `0x3e4ed4` | **INT_SUB** | `(unique, 0x1001afc2, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer subtraction |
| 6756 | `0x3e4ed8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6757 | `0x3e4ed8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6758 | `0x3e4ed8` | **INT_SUB** | `(unique, 0x1001afca, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 6759 | `0x3e4edc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6760 | `0x3e4edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6761 | `0x3e4edc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6762 | `0x3e4edc` | **INT_SUB** | `(unique, 0x1001afd2, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer subtraction |
| 6763 | `0x3e4ee0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6764 | `0x3e4ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6765 | `0x3e4ee0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6766 | `0x3e4ee0` | **INT_SUB** | `(unique, 0x1001afda, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer subtraction |
| 6767 | `0x3e4ee4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6768 | `0x3e4ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6769 | `0x3e4ee4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6770 | `0x3e4ee4` | **INT_SUB** | `(unique, 0x1001afe2, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer subtraction |
| 6771 | `0x3e4ee8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001afea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6772 | `0x3e4ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 6773 | `0x3e4ee8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6774 | `0x3e4ee8` | **INT_SUB** | `(unique, 0x1001afea, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 6775 | `0x3e4ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6776 | `0x3e4ef4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 6777 | `0x3e4f20` | **INT_ADD** | `(unique, 0x100209fb, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 6778 | `0x3e4f20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100209fb, 8)` | Type cast without changing bit representation |
| 6779 | `0x3e4f24` | **INT_ADD** | `(unique, 0x10020a03, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 6780 | `0x3e4f24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6781 | `0x3e4f24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020a03, 8)` | Type cast without changing bit representation |
| 6782 | `0x3e4f28` | **INT_ADD** | `(unique, 0x10020a0b, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 6783 | `0x3e4f28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6784 | `0x3e4f28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020a0b, 8)` | Type cast without changing bit representation |
| 6785 | `0x3e4f2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6786 | `0x3e4f38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6787 | `0x3e4f38` | **CBRANCH** | `` | `(ram, 0x3e4f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6788 | `0x3e4f3c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6789 | `0x3e4f40` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 6790 | `0x3e4f40` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 6791 | `0x3e4f48` | **INT_ADD** | `(unique, 0x10020a13, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 6792 | `0x3e4f48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020a13, 8)` | Type cast without changing bit representation |
| 6793 | `0x3e4f50` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 6794 | `0x3e4f50` | **CBRANCH** | `` | `(ram, 0x3e4fb0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 6795 | `0x3e4f58` | **PTRADD** | `(unique, 0x100156c9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6796 | `0x3e4f58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100156c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6797 | `0x3e4f5c` | **INT_ADD** | `(unique, 0x10020a1b, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 6798 | `0x3e4f5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020a1b, 8)` | Type cast without changing bit representation |
| 6799 | `0x3e4f60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 6800 | `0x3e4f64` | **CBRANCH** | `` | `(ram, 0x3e4fb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6801 | `0x3e4f68` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 6802 | `0x3e4f68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 6803 | `0x3e4f70` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6804 | `0x3e4f74` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 6805 | `0x3e4f78` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 6806 | `0x3e4f78` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6807 | `0x3e4f78` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6808 | `0x3e4f78` | **PTRSUB** | `(unique, 0x100156d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6809 | `0x3e4f78` | **INT_ADD** | `(unique, 0x10020d2b, 8)` | `(unique, 0x10020d23, 8), (register, 0x4058, 8)` | Integer addition |
| 6810 | `0x3e4f78` | **CAST** | `(unique, 0x10020d23, 8)` | `(unique, 0x100156d9, 8)` | Type cast without changing bit representation |
| 6811 | `0x3e4f78` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10020d2b, 8)` | Type cast without changing bit representation |
| 6812 | `0x3e4f7c` | **INT_ADD** | `(unique, 0x10020d33, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 6813 | `0x3e4f7c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 6814 | `0x3e4f7c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10020d33, 8)` | Type cast without changing bit representation |
| 6815 | `0x3e4f80` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 6816 | `0x3e4f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 6817 | `0x3e4f84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x56ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6818 | `0x3e4f84` | **PTRSUB** | `(unique, 0x100156e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6819 | `0x3e4f84` | **INT_ADD** | `(unique, 0x10020d43, 8)` | `(unique, 0x10020d3b, 8), (register, 0x4058, 8)` | Integer addition |
| 6820 | `0x3e4f84` | **CAST** | `(unique, 0x10020d3b, 8)` | `(unique, 0x100156e9, 8)` | Type cast without changing bit representation |
| 6821 | `0x3e4f84` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10020d43, 8)` | Type cast without changing bit representation |
| 6822 | `0x3e4f88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 6823 | `0x3e4f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 6824 | `0x3e4f90` | **CBRANCH** | `` | `(ram, 0x3e4f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6825 | `0x3e4f94` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 6826 | `0x3e4f98` | **INT_EQUAL** | `(unique, 0x10013096, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6827 | `0x3e4f98` | **CBRANCH** | `` | `(ram, 0x3e5098, 1), (unique, 0x10013096, 1)` | Conditional branch based on boolean condition |
| 6828 | `0x3e4f98` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6829 | `0x3e4f9c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 6830 | `0x3e4fa0` | **INT_ADD** | `(unique, 0x10020d5b, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 6831 | `0x3e4fa0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6832 | `0x3e4fa0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10006042, 4)` | Zero-extend integer to a larger bit-width |
| 6833 | `0x3e4fa0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020d5b, 8)` | Type cast without changing bit representation |
| 6834 | `0x3e4fa4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 6835 | `0x3e4fac` | **BRANCH** | `` | `(ram, 0x3e50b0, 1)` | Unconditional jump to target address |
| 6836 | `0x3e4fb0` | **INT_ADD** | `(unique, 0x10020a23, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 6837 | `0x3e4fb0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8)` | Load value from memory address |
| 6838 | `0x3e4fb0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 6839 | `0x3e4fb0` | **INT_ADD** | `(unique, 0x10020a2b, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 6840 | `0x3e4fb0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020a23, 8)` | Type cast without changing bit representation |
| 6841 | `0x3e4fb0` | **CAST** | `(unique, 0x100005dc, 8)` | `(unique, 0x10020a2b, 8)` | Type cast without changing bit representation |
| 6842 | `0x3e4fb4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10015701, 8)` | Load value from memory address |
| 6843 | `0x3e4fb4` | **LOAD** | `(unique, 0x10020a33, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 6844 | `0x3e4fb4` | **LOAD** | `(unique, 0x10010d82, 8)` | `(const, 0x1b1, 4), (unique, 0x10015711, 8)` | Load value from memory address |
| 6845 | `0x3e4fb4` | **LOAD** | `(unique, 0x10010d8a, 8)` | `(const, 0x1b1, 4), (unique, 0x10010d92, 8)` | Load value from memory address |
| 6846 | `0x3e4fb4` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6847 | `0x3e4fb4` | **PTRSUB** | `(unique, 0x10015701, 8)` | `(unique, 0x1000189c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6848 | `0x3e4fb4` | **PTRADD** | `(unique, 0x1000189c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6849 | `0x3e4fb4` | **PTRSUB** | `(unique, 0x10015711, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6850 | `0x3e4fb4` | **PTRSUB** | `(unique, 0x10010d92, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6851 | `0x3e4fb4` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10020a33, 8)` | Type cast without changing bit representation |
| 6852 | `0x3e4fb8` | **FLOAT_MULT** | `(unique, 0x10020a43, 8)` | `(unique, 0x10020a3b, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 6853 | `0x3e4fb8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020a4b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 6854 | `0x3e4fb8` | **CAST** | `(unique, 0x10020a3b, 8)` | `(unique, 0x10010d82, 8)` | Type cast without changing bit representation |
| 6855 | `0x3e4fb8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020a43, 8)` | Type cast without changing bit representation |
| 6856 | `0x3e4fb8` | **CAST** | `(unique, 0x10020a4b, 8)` | `(unique, 0x10010d8a, 8)` | Type cast without changing bit representation |
| 6857 | `0x3e4fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105c, 8), (unique, 0x10020a53, 8)` | Store value to memory address |
| 6858 | `0x3e4fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015721, 8), (register, 0x5000, 8)` | Store value to memory address |
| 6859 | `0x3e4fbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6860 | `0x3e4fbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x814a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6861 | `0x3e4fbc` | **PTRSUB** | `(unique, 0x10015721, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6862 | `0x3e4fbc` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6863 | `0x3e4fbc` | **CAST** | `(unique, 0x10020a53, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 6864 | `0x3e4fc0` | **INT_ADD** | `(unique, 0x10020a5b, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 6865 | `0x3e4fc0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8)` | Load value from memory address |
| 6866 | `0x3e4fc0` | **INT_ADD** | `(unique, 0x10020a63, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 6867 | `0x3e4fc0` | **LOAD** | `(unique, 0x10011cb2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 6868 | `0x3e4fc0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020a5b, 8)` | Type cast without changing bit representation |
| 6869 | `0x3e4fc0` | **CAST** | `(unique, 0x100005e4, 8)` | `(unique, 0x10020a63, 8)` | Type cast without changing bit representation |
| 6870 | `0x3e4fc4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011cb2, 8)` | Floating-point multiplication |
| 6871 | `0x3e4fc4` | **FLOAT_MULT** | `(unique, 0x10020a73, 8)` | `(unique, 0x10020a6b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 6872 | `0x3e4fc4` | **CAST** | `(unique, 0x10020a6b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 6873 | `0x3e4fc4` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10020a73, 8)` | Type cast without changing bit representation |
| 6874 | `0x3e4fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015739, 8), (register, 0x5008, 8)` | Store value to memory address |
| 6875 | `0x3e4fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020a7b, 8)` | Store value to memory address |
| 6876 | `0x3e4fc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x814c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6877 | `0x3e4fc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x814d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6878 | `0x3e4fc8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6879 | `0x3e4fc8` | **PTRSUB** | `(unique, 0x10015739, 8)` | `(unique, 0x10001064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6880 | `0x3e4fc8` | **PTRADD** | `(unique, 0x10001064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6881 | `0x3e4fc8` | **CAST** | `(unique, 0x10020a7b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 6882 | `0x3e4fcc` | **INT_ADD** | `(unique, 0x10020a83, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 6883 | `0x3e4fcc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 6884 | `0x3e4fcc` | **INT_ADD** | `(unique, 0x10020a8b, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 6885 | `0x3e4fcc` | **LOAD** | `(unique, 0x10011cca, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 6886 | `0x3e4fcc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020a83, 8)` | Type cast without changing bit representation |
| 6887 | `0x3e4fcc` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0x10020a8b, 8)` | Type cast without changing bit representation |
| 6888 | `0x3e4fd0` | **LOAD** | `(unique, 0x10020a93, 8)` | `(const, 0x1b1, 4), (unique, 0x100018a4, 8)` | Load value from memory address |
| 6889 | `0x3e4fd0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10015761, 8)` | Load value from memory address |
| 6890 | `0x3e4fd0` | **LOAD** | `(unique, 0x10010d9a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6891 | `0x3e4fd0` | **LOAD** | `(unique, 0x10010da2, 8)` | `(const, 0x1b1, 4), (unique, 0x10010daa, 8)` | Load value from memory address |
| 6892 | `0x3e4fd0` | **PTRADD** | `(unique, 0x10015749, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6893 | `0x3e4fd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10015749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6894 | `0x3e4fd0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6895 | `0x3e4fd0` | **PTRSUB** | `(unique, 0x10015761, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6896 | `0x3e4fd0` | **PTRADD** | `(unique, 0x10015769, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6897 | `0x3e4fd0` | **PTRSUB** | `(unique, 0x100018a4, 8)` | `(unique, 0x10015769, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6898 | `0x3e4fd0` | **PTRADD** | `(unique, 0x10015779, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6899 | `0x3e4fd0` | **PTRSUB** | `(unique, 0x10010daa, 8)` | `(unique, 0x10015779, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6900 | `0x3e4fd0` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10020a93, 8)` | Type cast without changing bit representation |
| 6901 | `0x3e4fd4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10020a9b, 8), (unique, 0x10011cca, 8)` | Floating-point multiplication |
| 6902 | `0x3e4fd4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020aa3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 6903 | `0x3e4fd4` | **CAST** | `(unique, 0x10020a9b, 8)` | `(unique, 0x10010d9a, 8)` | Type cast without changing bit representation |
| 6904 | `0x3e4fd4` | **CAST** | `(unique, 0x10020aa3, 8)` | `(unique, 0x10010da2, 8)` | Type cast without changing bit representation |
| 6905 | `0x3e4fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106c, 8), (unique, 0x10020aab, 8)` | Store value to memory address |
| 6906 | `0x3e4fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020ab3, 8)` | Store value to memory address |
| 6907 | `0x3e4fd8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x814f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6908 | `0x3e4fd8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6909 | `0x3e4fd8` | **PTRADD** | `(unique, 0x10015789, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6910 | `0x3e4fd8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015789, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6911 | `0x3e4fd8` | **PTRADD** | `(unique, 0x10015799, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6912 | `0x3e4fd8` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(unique, 0x10015799, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6913 | `0x3e4fd8` | **CAST** | `(unique, 0x10020aab, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 6914 | `0x3e4fd8` | **CAST** | `(unique, 0x10020ab3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 6915 | `0x3e4fdc` | **INT_ADD** | `(unique, 0x10020abb, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 6916 | `0x3e4fdc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 6917 | `0x3e4fdc` | **INT_ADD** | `(unique, 0x10020ac3, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 6918 | `0x3e4fdc` | **LOAD** | `(unique, 0x10011ce2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 6919 | `0x3e4fdc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020abb, 8)` | Type cast without changing bit representation |
| 6920 | `0x3e4fdc` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x10020ac3, 8)` | Type cast without changing bit representation |
| 6921 | `0x3e4fe0` | **FLOAT_MULT** | `(unique, 0x10020ad3, 8)` | `(unique, 0x10020acb, 8), (unique, 0x10011ce2, 8)` | Floating-point multiplication |
| 6922 | `0x3e4fe0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 6923 | `0x3e4fe0` | **CAST** | `(unique, 0x10020acb, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 6924 | `0x3e4fe0` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020ad3, 8)` | Type cast without changing bit representation |
| 6925 | `0x3e4fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001074, 8), (unique, 0x10020adb, 8)` | Store value to memory address |
| 6926 | `0x3e4fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100157b1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 6927 | `0x3e4fe4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6928 | `0x3e4fe4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6929 | `0x3e4fe4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6930 | `0x3e4fe4` | **PTRSUB** | `(unique, 0x100157b1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6931 | `0x3e4fe4` | **PTRADD** | `(unique, 0x100157b9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6932 | `0x3e4fe4` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(unique, 0x100157b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6933 | `0x3e4fe4` | **CAST** | `(unique, 0x10020adb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 6934 | `0x3e4fe8` | **INT_ADD** | `(unique, 0x10020ae3, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 6935 | `0x3e4fe8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 6936 | `0x3e4fe8` | **INT_ADD** | `(unique, 0x10020aeb, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 6937 | `0x3e4fe8` | **LOAD** | `(unique, 0x10011cfa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 6938 | `0x3e4fe8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020ae3, 8)` | Type cast without changing bit representation |
| 6939 | `0x3e4fe8` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x10020aeb, 8)` | Type cast without changing bit representation |
| 6940 | `0x3e4fec` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100018ac, 8)` | Load value from memory address |
| 6941 | `0x3e4fec` | **LOAD** | `(unique, 0x10020afb, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 6942 | `0x3e4fec` | **LOAD** | `(unique, 0x10020af3, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6943 | `0x3e4fec` | **LOAD** | `(unique, 0x10010dba, 8)` | `(const, 0x1b1, 4), (unique, 0x100157f9, 8)` | Load value from memory address |
| 6944 | `0x3e4fec` | **PTRADD** | `(unique, 0x100157c9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6945 | `0x3e4fec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100157c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6946 | `0x3e4fec` | **PTRADD** | `(unique, 0x100157d9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6947 | `0x3e4fec` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100157d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6948 | `0x3e4fec` | **PTRADD** | `(unique, 0x100157e9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6949 | `0x3e4fec` | **PTRSUB** | `(unique, 0x100018ac, 8)` | `(unique, 0x100157e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6950 | `0x3e4fec` | **PTRSUB** | `(unique, 0x100157f9, 8)` | `(unique, 0x10010dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6951 | `0x3e4fec` | **PTRADD** | `(unique, 0x10010dc2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6952 | `0x3e4fec` | **CAST** | `(unique, 0x10010db2, 8)` | `(unique, 0x10020af3, 8)` | Type cast without changing bit representation |
| 6953 | `0x3e4fec` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10020afb, 8)` | Type cast without changing bit representation |
| 6954 | `0x3e4ff0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10010db2, 8), (unique, 0x10011cfa, 8)` | Floating-point multiplication |
| 6955 | `0x3e4ff0` | **FLOAT_MULT** | `(unique, 0x10020b0b, 8)` | `(unique, 0x10020b03, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 6956 | `0x3e4ff0` | **CAST** | `(unique, 0x10020b03, 8)` | `(unique, 0x10010dba, 8)` | Type cast without changing bit representation |
| 6957 | `0x3e4ff0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10020b0b, 8)` | Type cast without changing bit representation |
| 6958 | `0x3e4ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015819, 8), (register, 0x5008, 8)` | Store value to memory address |
| 6959 | `0x3e4ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020b13, 8)` | Store value to memory address |
| 6960 | `0x3e4ff4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6961 | `0x3e4ff4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6962 | `0x3e4ff4` | **PTRADD** | `(unique, 0x10015809, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6963 | `0x3e4ff4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015809, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6964 | `0x3e4ff4` | **PTRSUB** | `(unique, 0x10015819, 8)` | `(unique, 0x1000107c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6965 | `0x3e4ff4` | **PTRADD** | `(unique, 0x1000107c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6966 | `0x3e4ff4` | **CAST** | `(unique, 0x10020b13, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 6967 | `0x3e4ff8` | **INT_ADD** | `(unique, 0x10020b1b, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 6968 | `0x3e4ff8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 6969 | `0x3e4ff8` | **INT_ADD** | `(unique, 0x10020b23, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 6970 | `0x3e4ff8` | **LOAD** | `(unique, 0x10011d12, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 6971 | `0x3e4ff8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020b1b, 8)` | Type cast without changing bit representation |
| 6972 | `0x3e4ff8` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x10020b23, 8)` | Type cast without changing bit representation |
| 6973 | `0x3e4ffc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011d12, 8)` | Floating-point multiplication |
| 6974 | `0x3e4ffc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020b2b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 6975 | `0x3e4ffc` | **CAST** | `(unique, 0x10020b2b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 6976 | `0x3e5000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001084, 8), (unique, 0x10020b33, 8)` | Store value to memory address |
| 6977 | `0x3e5000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020b3b, 8)` | Store value to memory address |
| 6978 | `0x3e5000` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6979 | `0x3e5000` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6980 | `0x3e5000` | **PTRADD** | `(unique, 0x10015829, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6981 | `0x3e5000` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015829, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6982 | `0x3e5000` | **PTRADD** | `(unique, 0x10015839, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6983 | `0x3e5000` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(unique, 0x10015839, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6984 | `0x3e5000` | **CAST** | `(unique, 0x10020b33, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 6985 | `0x3e5000` | **CAST** | `(unique, 0x10020b3b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 6986 | `0x3e5004` | **INT_ADD** | `(unique, 0x10020b43, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 6987 | `0x3e5004` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 6988 | `0x3e5004` | **INT_ADD** | `(unique, 0x10020b4b, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 6989 | `0x3e5004` | **LOAD** | `(unique, 0x10011d2a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 6990 | `0x3e5004` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020b43, 8)` | Type cast without changing bit representation |
| 6991 | `0x3e5004` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0x10020b4b, 8)` | Type cast without changing bit representation |
| 6992 | `0x3e5008` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10015861, 8)` | Load value from memory address |
| 6993 | `0x3e5008` | **LOAD** | `(unique, 0x10020b53, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 6994 | `0x3e5008` | **LOAD** | `(unique, 0x10010dca, 8)` | `(const, 0x1b1, 4), (unique, 0x10015871, 8)` | Load value from memory address |
| 6995 | `0x3e5008` | **LOAD** | `(unique, 0x10010dd2, 8)` | `(const, 0x1b1, 4), (unique, 0x10010dda, 8)` | Load value from memory address |
| 6996 | `0x3e5008` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6997 | `0x3e5008` | **PTRADD** | `(unique, 0x10015851, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6998 | `0x3e5008` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10015851, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6999 | `0x3e5008` | **PTRSUB** | `(unique, 0x10015861, 8)` | `(unique, 0x100018b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7000 | `0x3e5008` | **PTRADD** | `(unique, 0x100018b4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7001 | `0x3e5008` | **PTRSUB** | `(unique, 0x10015871, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7002 | `0x3e5008` | **PTRADD** | `(unique, 0x10015879, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7003 | `0x3e5008` | **PTRSUB** | `(unique, 0x10010dda, 8)` | `(unique, 0x10015879, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7004 | `0x3e5008` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10020b53, 8)` | Type cast without changing bit representation |
| 7005 | `0x3e500c` | **FLOAT_MULT** | `(unique, 0x10020b63, 8)` | `(unique, 0x10020b5b, 8), (unique, 0x10011d2a, 8)` | Floating-point multiplication |
| 7006 | `0x3e500c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020b6b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7007 | `0x3e500c` | **CAST** | `(unique, 0x10020b5b, 8)` | `(unique, 0x10010dca, 8)` | Type cast without changing bit representation |
| 7008 | `0x3e500c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020b63, 8)` | Type cast without changing bit representation |
| 7009 | `0x3e500c` | **CAST** | `(unique, 0x10020b6b, 8)` | `(unique, 0x10010dd2, 8)` | Type cast without changing bit representation |
| 7010 | `0x3e5010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000108c, 8), (unique, 0x10020b73, 8)` | Store value to memory address |
| 7011 | `0x3e5010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015891, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7012 | `0x3e5010` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x815b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7013 | `0x3e5010` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x815c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7014 | `0x3e5010` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7015 | `0x3e5010` | **PTRSUB** | `(unique, 0x10015891, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7016 | `0x3e5010` | **PTRADD** | `(unique, 0x10015899, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7017 | `0x3e5010` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(unique, 0x10015899, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7018 | `0x3e5010` | **CAST** | `(unique, 0x10020b73, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 7019 | `0x3e5014` | **INT_ADD** | `(unique, 0x10020b7b, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 7020 | `0x3e5014` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 7021 | `0x3e5014` | **INT_ADD** | `(unique, 0x10020b83, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 7022 | `0x3e5014` | **LOAD** | `(unique, 0x10011d42, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7023 | `0x3e5014` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020b7b, 8)` | Type cast without changing bit representation |
| 7024 | `0x3e5014` | **CAST** | `(unique, 0x10000614, 8)` | `(unique, 0x10020b83, 8)` | Type cast without changing bit representation |
| 7025 | `0x3e5018` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011d42, 8)` | Floating-point multiplication |
| 7026 | `0x3e5018` | **FLOAT_MULT** | `(unique, 0x10020b93, 8)` | `(unique, 0x10020b8b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7027 | `0x3e5018` | **CAST** | `(unique, 0x10020b8b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 7028 | `0x3e5018` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10020b93, 8)` | Type cast without changing bit representation |
| 7029 | `0x3e501c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100158b9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 7030 | `0x3e501c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020b9b, 8)` | Store value to memory address |
| 7031 | `0x3e501c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x815e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7032 | `0x3e501c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x815f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7033 | `0x3e501c` | **PTRADD** | `(unique, 0x100158a9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7034 | `0x3e501c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100158a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7035 | `0x3e501c` | **PTRSUB** | `(unique, 0x100158b9, 8)` | `(unique, 0x10001094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7036 | `0x3e501c` | **PTRADD** | `(unique, 0x10001094, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7037 | `0x3e501c` | **CAST** | `(unique, 0x10020b9b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 7038 | `0x3e5020` | **INT_ADD** | `(unique, 0x10020ba3, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 7039 | `0x3e5020` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 7040 | `0x3e5020` | **INT_ADD** | `(unique, 0x10020bab, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 7041 | `0x3e5020` | **LOAD** | `(unique, 0x10011d5a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7042 | `0x3e5020` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020ba3, 8)` | Type cast without changing bit representation |
| 7043 | `0x3e5020` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x10020bab, 8)` | Type cast without changing bit representation |
| 7044 | `0x3e5024` | **LOAD** | `(unique, 0x10020bb3, 8)` | `(const, 0x1b1, 4), (unique, 0x100018bc, 8)` | Load value from memory address |
| 7045 | `0x3e5024` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100158e1, 8)` | Load value from memory address |
| 7046 | `0x3e5024` | **LOAD** | `(unique, 0x10010de2, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7047 | `0x3e5024` | **LOAD** | `(unique, 0x10010dea, 8)` | `(const, 0x1b1, 4), (unique, 0x10010df2, 8)` | Load value from memory address |
| 7048 | `0x3e5024` | **PTRADD** | `(unique, 0x100158c9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7049 | `0x3e5024` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100158c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7050 | `0x3e5024` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7051 | `0x3e5024` | **PTRSUB** | `(unique, 0x100158e1, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7052 | `0x3e5024` | **PTRADD** | `(unique, 0x100158e9, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7053 | `0x3e5024` | **PTRSUB** | `(unique, 0x100018bc, 8)` | `(unique, 0x100158e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7054 | `0x3e5024` | **PTRADD** | `(unique, 0x100158f9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7055 | `0x3e5024` | **PTRSUB** | `(unique, 0x10010df2, 8)` | `(unique, 0x100158f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7056 | `0x3e5024` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10020bb3, 8)` | Type cast without changing bit representation |
| 7057 | `0x3e5028` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10020bbb, 8), (unique, 0x10011d5a, 8)` | Floating-point multiplication |
| 7058 | `0x3e5028` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020bc3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7059 | `0x3e5028` | **CAST** | `(unique, 0x10020bbb, 8)` | `(unique, 0x10010de2, 8)` | Type cast without changing bit representation |
| 7060 | `0x3e5028` | **CAST** | `(unique, 0x10020bc3, 8)` | `(unique, 0x10010dea, 8)` | Type cast without changing bit representation |
| 7061 | `0x3e502c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109c, 8), (unique, 0x10020bcb, 8)` | Store value to memory address |
| 7062 | `0x3e502c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020bd3, 8)` | Store value to memory address |
| 7063 | `0x3e502c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7064 | `0x3e502c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7065 | `0x3e502c` | **PTRADD** | `(unique, 0x10015909, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7066 | `0x3e502c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015909, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7067 | `0x3e502c` | **PTRADD** | `(unique, 0x10015919, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7068 | `0x3e502c` | **PTRSUB** | `(unique, 0x1000109c, 8)` | `(unique, 0x10015919, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7069 | `0x3e502c` | **CAST** | `(unique, 0x10020bcb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 7070 | `0x3e502c` | **CAST** | `(unique, 0x10020bd3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 7071 | `0x3e5030` | **INT_ADD** | `(unique, 0x10020bdb, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 7072 | `0x3e5030` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000624, 8)` | Load value from memory address |
| 7073 | `0x3e5030` | **INT_ADD** | `(unique, 0x10020be3, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 7074 | `0x3e5030` | **LOAD** | `(unique, 0x10011d72, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7075 | `0x3e5030` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020bdb, 8)` | Type cast without changing bit representation |
| 7076 | `0x3e5030` | **CAST** | `(unique, 0x10000624, 8)` | `(unique, 0x10020be3, 8)` | Type cast without changing bit representation |
| 7077 | `0x3e5034` | **FLOAT_MULT** | `(unique, 0x10020bf3, 8)` | `(unique, 0x10020beb, 8), (unique, 0x10011d72, 8)` | Floating-point multiplication |
| 7078 | `0x3e5034` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7079 | `0x3e5034` | **CAST** | `(unique, 0x10020beb, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 7080 | `0x3e5034` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020bf3, 8)` | Type cast without changing bit representation |
| 7081 | `0x3e5038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a4, 8), (unique, 0x10020bfb, 8)` | Store value to memory address |
| 7082 | `0x3e5038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015931, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7083 | `0x3e5038` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7084 | `0x3e5038` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7085 | `0x3e5038` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7086 | `0x3e5038` | **PTRSUB** | `(unique, 0x10015931, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7087 | `0x3e5038` | **PTRADD** | `(unique, 0x10015939, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7088 | `0x3e5038` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x10015939, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7089 | `0x3e5038` | **CAST** | `(unique, 0x10020bfb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 7090 | `0x3e503c` | **INT_ADD** | `(unique, 0x10020c03, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 7091 | `0x3e503c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 7092 | `0x3e503c` | **INT_ADD** | `(unique, 0x10020c0b, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 7093 | `0x3e503c` | **LOAD** | `(unique, 0x10011d8a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7094 | `0x3e503c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020c03, 8)` | Type cast without changing bit representation |
| 7095 | `0x3e503c` | **CAST** | `(unique, 0x1000062c, 8)` | `(unique, 0x10020c0b, 8)` | Type cast without changing bit representation |
| 7096 | `0x3e5040` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100018c4, 8)` | Load value from memory address |
| 7097 | `0x3e5040` | **LOAD** | `(unique, 0x10020c1b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 7098 | `0x3e5040` | **LOAD** | `(unique, 0x10020c13, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7099 | `0x3e5040` | **LOAD** | `(unique, 0x10010e02, 8)` | `(const, 0x1b1, 4), (unique, 0x10015979, 8)` | Load value from memory address |
| 7100 | `0x3e5040` | **PTRADD** | `(unique, 0x10015949, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7101 | `0x3e5040` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10015949, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7102 | `0x3e5040` | **PTRADD** | `(unique, 0x10015959, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7103 | `0x3e5040` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10015959, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7104 | `0x3e5040` | **PTRADD** | `(unique, 0x10015969, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7105 | `0x3e5040` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(unique, 0x10015969, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7106 | `0x3e5040` | **PTRSUB** | `(unique, 0x10015979, 8)` | `(unique, 0x10010e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7107 | `0x3e5040` | **PTRADD** | `(unique, 0x10010e0a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7108 | `0x3e5040` | **CAST** | `(unique, 0x10010dfa, 8)` | `(unique, 0x10020c13, 8)` | Type cast without changing bit representation |
| 7109 | `0x3e5040` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10020c1b, 8)` | Type cast without changing bit representation |
| 7110 | `0x3e5044` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10010dfa, 8), (unique, 0x10011d8a, 8)` | Floating-point multiplication |
| 7111 | `0x3e5044` | **FLOAT_MULT** | `(unique, 0x10020c2b, 8)` | `(unique, 0x10020c23, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7112 | `0x3e5044` | **CAST** | `(unique, 0x10020c23, 8)` | `(unique, 0x10010e02, 8)` | Type cast without changing bit representation |
| 7113 | `0x3e5044` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10020c2b, 8)` | Type cast without changing bit representation |
| 7114 | `0x3e5048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015999, 8), (register, 0x5008, 8)` | Store value to memory address |
| 7115 | `0x3e5048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020c33, 8)` | Store value to memory address |
| 7116 | `0x3e5048` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7117 | `0x3e5048` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7118 | `0x3e5048` | **PTRADD** | `(unique, 0x10015989, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7119 | `0x3e5048` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015989, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7120 | `0x3e5048` | **PTRSUB** | `(unique, 0x10015999, 8)` | `(unique, 0x100010ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7121 | `0x3e5048` | **PTRADD** | `(unique, 0x100010ac, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7122 | `0x3e5048` | **CAST** | `(unique, 0x10020c33, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 7123 | `0x3e504c` | **INT_ADD** | `(unique, 0x10020c3b, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 7124 | `0x3e504c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 7125 | `0x3e504c` | **INT_ADD** | `(unique, 0x10020c43, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 7126 | `0x3e504c` | **LOAD** | `(unique, 0x10011da2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7127 | `0x3e504c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020c3b, 8)` | Type cast without changing bit representation |
| 7128 | `0x3e504c` | **CAST** | `(unique, 0x10000634, 8)` | `(unique, 0x10020c43, 8)` | Type cast without changing bit representation |
| 7129 | `0x3e5050` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011da2, 8)` | Floating-point multiplication |
| 7130 | `0x3e5050` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020c4b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7131 | `0x3e5050` | **CAST** | `(unique, 0x10020c4b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 7132 | `0x3e5054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b4, 8), (unique, 0x10020c53, 8)` | Store value to memory address |
| 7133 | `0x3e5054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020c5b, 8)` | Store value to memory address |
| 7134 | `0x3e5054` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x816a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7135 | `0x3e5054` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x816b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7136 | `0x3e5054` | **PTRADD** | `(unique, 0x100159a9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7137 | `0x3e5054` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100159a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7138 | `0x3e5054` | **PTRADD** | `(unique, 0x100159b9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7139 | `0x3e5054` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(unique, 0x100159b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7140 | `0x3e5054` | **CAST** | `(unique, 0x10020c53, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 7141 | `0x3e5054` | **CAST** | `(unique, 0x10020c5b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 7142 | `0x3e5058` | **INT_ADD** | `(unique, 0x10020c63, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 7143 | `0x3e5058` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 7144 | `0x3e5058` | **INT_ADD** | `(unique, 0x10020c6b, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 7145 | `0x3e5058` | **LOAD** | `(unique, 0x10011dba, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7146 | `0x3e5058` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020c63, 8)` | Type cast without changing bit representation |
| 7147 | `0x3e5058` | **CAST** | `(unique, 0x1000063c, 8)` | `(unique, 0x10020c6b, 8)` | Type cast without changing bit representation |
| 7148 | `0x3e505c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100159e1, 8)` | Load value from memory address |
| 7149 | `0x3e505c` | **LOAD** | `(unique, 0x10020c73, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 7150 | `0x3e505c` | **LOAD** | `(unique, 0x10010e12, 8)` | `(const, 0x1b1, 4), (unique, 0x100159f1, 8)` | Load value from memory address |
| 7151 | `0x3e505c` | **LOAD** | `(unique, 0x10010e1a, 8)` | `(const, 0x1b1, 4), (unique, 0x10010e22, 8)` | Load value from memory address |
| 7152 | `0x3e505c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7153 | `0x3e505c` | **PTRADD** | `(unique, 0x100159d1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7154 | `0x3e505c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100159d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7155 | `0x3e505c` | **PTRSUB** | `(unique, 0x100159e1, 8)` | `(unique, 0x100018cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7156 | `0x3e505c` | **PTRADD** | `(unique, 0x100018cc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7157 | `0x3e505c` | **PTRSUB** | `(unique, 0x100159f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7158 | `0x3e505c` | **PTRADD** | `(unique, 0x100159f9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7159 | `0x3e505c` | **PTRSUB** | `(unique, 0x10010e22, 8)` | `(unique, 0x100159f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7160 | `0x3e505c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10020c73, 8)` | Type cast without changing bit representation |
| 7161 | `0x3e5060` | **FLOAT_MULT** | `(unique, 0x10020c83, 8)` | `(unique, 0x10020c7b, 8), (unique, 0x10011dba, 8)` | Floating-point multiplication |
| 7162 | `0x3e5060` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020c8b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7163 | `0x3e5060` | **CAST** | `(unique, 0x10020c7b, 8)` | `(unique, 0x10010e12, 8)` | Type cast without changing bit representation |
| 7164 | `0x3e5060` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020c83, 8)` | Type cast without changing bit representation |
| 7165 | `0x3e5060` | **CAST** | `(unique, 0x10020c8b, 8)` | `(unique, 0x10010e1a, 8)` | Type cast without changing bit representation |
| 7166 | `0x3e5064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010bc, 8), (unique, 0x10020c93, 8)` | Store value to memory address |
| 7167 | `0x3e5064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015a11, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7168 | `0x3e5064` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x816d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7169 | `0x3e5064` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x816e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7170 | `0x3e5064` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7171 | `0x3e5064` | **PTRSUB** | `(unique, 0x10015a11, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7172 | `0x3e5064` | **PTRADD** | `(unique, 0x10015a19, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7173 | `0x3e5064` | **PTRSUB** | `(unique, 0x100010bc, 8)` | `(unique, 0x10015a19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7174 | `0x3e5064` | **CAST** | `(unique, 0x10020c93, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 7175 | `0x3e5068` | **INT_ADD** | `(unique, 0x10020c9b, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 7176 | `0x3e5068` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000644, 8)` | Load value from memory address |
| 7177 | `0x3e5068` | **INT_ADD** | `(unique, 0x10020ca3, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 7178 | `0x3e5068` | **LOAD** | `(unique, 0x10011dd2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7179 | `0x3e5068` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020c9b, 8)` | Type cast without changing bit representation |
| 7180 | `0x3e5068` | **CAST** | `(unique, 0x10000644, 8)` | `(unique, 0x10020ca3, 8)` | Type cast without changing bit representation |
| 7181 | `0x3e506c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011dd2, 8)` | Floating-point multiplication |
| 7182 | `0x3e506c` | **FLOAT_MULT** | `(unique, 0x10020cb3, 8)` | `(unique, 0x10020cab, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7183 | `0x3e506c` | **CAST** | `(unique, 0x10020cab, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 7184 | `0x3e506c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10020cb3, 8)` | Type cast without changing bit representation |
| 7185 | `0x3e5070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015a39, 8), (register, 0x5008, 8)` | Store value to memory address |
| 7186 | `0x3e5070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020cbb, 8)` | Store value to memory address |
| 7187 | `0x3e5070` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7188 | `0x3e5070` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7189 | `0x3e5070` | **PTRADD** | `(unique, 0x10015a29, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7190 | `0x3e5070` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015a29, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7191 | `0x3e5070` | **PTRSUB** | `(unique, 0x10015a39, 8)` | `(unique, 0x100010c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7192 | `0x3e5070` | **PTRADD** | `(unique, 0x100010c4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7193 | `0x3e5070` | **CAST** | `(unique, 0x10020cbb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 7194 | `0x3e5074` | **INT_ADD** | `(unique, 0x10020cc3, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 7195 | `0x3e5074` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 7196 | `0x3e5074` | **INT_ADD** | `(unique, 0x10020ccb, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 7197 | `0x3e5074` | **LOAD** | `(unique, 0x10011dea, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7198 | `0x3e5074` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020cc3, 8)` | Type cast without changing bit representation |
| 7199 | `0x3e5074` | **CAST** | `(unique, 0x1000064c, 8)` | `(unique, 0x10020ccb, 8)` | Type cast without changing bit representation |
| 7200 | `0x3e5078` | **LOAD** | `(unique, 0x10020cd3, 8)` | `(const, 0x1b1, 4), (unique, 0x100018d4, 8)` | Load value from memory address |
| 7201 | `0x3e5078` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10015a61, 8)` | Load value from memory address |
| 7202 | `0x3e5078` | **LOAD** | `(unique, 0x10010e2a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7203 | `0x3e5078` | **LOAD** | `(unique, 0x10010e32, 8)` | `(const, 0x1b1, 4), (unique, 0x10010e3a, 8)` | Load value from memory address |
| 7204 | `0x3e5078` | **PTRADD** | `(unique, 0x10015a49, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7205 | `0x3e5078` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10015a49, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7206 | `0x3e5078` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7207 | `0x3e5078` | **PTRSUB** | `(unique, 0x10015a61, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7208 | `0x3e5078` | **PTRADD** | `(unique, 0x10015a69, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7209 | `0x3e5078` | **PTRSUB** | `(unique, 0x100018d4, 8)` | `(unique, 0x10015a69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7210 | `0x3e5078` | **PTRADD** | `(unique, 0x10015a79, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7211 | `0x3e5078` | **PTRSUB** | `(unique, 0x10010e3a, 8)` | `(unique, 0x10015a79, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7212 | `0x3e5078` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10020cd3, 8)` | Type cast without changing bit representation |
| 7213 | `0x3e507c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10020cdb, 8), (unique, 0x10011dea, 8)` | Floating-point multiplication |
| 7214 | `0x3e507c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020ce3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7215 | `0x3e507c` | **CAST** | `(unique, 0x10020cdb, 8)` | `(unique, 0x10010e2a, 8)` | Type cast without changing bit representation |
| 7216 | `0x3e507c` | **CAST** | `(unique, 0x10020ce3, 8)` | `(unique, 0x10010e32, 8)` | Type cast without changing bit representation |
| 7217 | `0x3e5080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010cc, 8), (unique, 0x10020ceb, 8)` | Store value to memory address |
| 7218 | `0x3e5080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020cf3, 8)` | Store value to memory address |
| 7219 | `0x3e5080` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7220 | `0x3e5080` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7221 | `0x3e5080` | **PTRADD** | `(unique, 0x10015a89, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7222 | `0x3e5080` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015a89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7223 | `0x3e5080` | **PTRADD** | `(unique, 0x10015a99, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7224 | `0x3e5080` | **PTRSUB** | `(unique, 0x100010cc, 8)` | `(unique, 0x10015a99, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7225 | `0x3e5080` | **CAST** | `(unique, 0x10020ceb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 7226 | `0x3e5080` | **CAST** | `(unique, 0x10020cf3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 7227 | `0x3e5084` | **INT_ADD** | `(unique, 0x10020cfb, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 7228 | `0x3e5084` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 7229 | `0x3e5084` | **INT_ADD** | `(unique, 0x10020d03, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 7230 | `0x3e5084` | **LOAD** | `(unique, 0x10011e02, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7231 | `0x3e5084` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020cfb, 8)` | Type cast without changing bit representation |
| 7232 | `0x3e5084` | **CAST** | `(unique, 0x10000654, 8)` | `(unique, 0x10020d03, 8)` | Type cast without changing bit representation |
| 7233 | `0x3e5088` | **FLOAT_MULT** | `(unique, 0x10020d13, 8)` | `(unique, 0x10020d0b, 8), (unique, 0x10011e02, 8)` | Floating-point multiplication |
| 7234 | `0x3e5088` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 7235 | `0x3e5088` | **CAST** | `(unique, 0x10020d0b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 7236 | `0x3e5088` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020d13, 8)` | Type cast without changing bit representation |
| 7237 | `0x3e508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d4, 8), (unique, 0x10020d1b, 8)` | Store value to memory address |
| 7238 | `0x3e508c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015ab1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7239 | `0x3e508c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7240 | `0x3e508c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7241 | `0x3e508c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7242 | `0x3e508c` | **PTRSUB** | `(unique, 0x10015ab1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7243 | `0x3e508c` | **PTRADD** | `(unique, 0x10015ab9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7244 | `0x3e508c` | **PTRSUB** | `(unique, 0x100010d4, 8)` | `(unique, 0x10015ab9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7245 | `0x3e508c` | **CAST** | `(unique, 0x10020d1b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 7246 | `0x3e509c` | **INT_ADD** | `(unique, 0x10020d4b, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 7247 | `0x3e509c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7248 | `0x3e509c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020d4b, 8)` | Type cast without changing bit representation |
| 7249 | `0x3e50a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 7250 | `0x3e50a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 7251 | `0x3e50ac` | **INT_ADD** | `(unique, 0x10020d53, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 7252 | `0x3e50ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 7253 | `0x3e50ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5abb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7254 | `0x3e50ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020d53, 8)` | Type cast without changing bit representation |
| 7255 | `0x3e50b0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 7256 | `0x3e50b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 7257 | `0x3e50b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100130be, 1)` | Zero-extend integer to a larger bit-width |
| 7258 | `0x3e50b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7259 | `0x3e50b0` | **MULTIEQUAL** | `(unique, 0x10006042, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7260 | `0x3e50b0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7261 | `0x3e50b0` | **BOOL_NEGATE** | `(unique, 0x100130be, 1)` | `(unique, 0x10013096, 1)` | Boolean NOT (logical negation) |
| 7262 | `0x3e50b8` | **INT_ADD** | `(unique, 0x10020d63, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 7263 | `0x3e50b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020d63, 8)` | Type cast without changing bit representation |
| 7264 | `0x3e50bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000efcb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7265 | `0x3e50bc` | **CBRANCH** | `` | `(ram, 0x3e50ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7266 | `0x3e50bc` | **INT_AND** | `(unique, 0x1000efcb, 4)` | `(unique, 0x10006042, 4), (const, 0x1, 4)` | Bitwise AND |
| 7267 | `0x3e50c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7268 | `0x3e50c4` | **INT_ADD** | `(unique, 0x10020d8f, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 7269 | `0x3e50c4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7270 | `0x3e50c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020d8f, 8)` | Type cast without changing bit representation |
| 7271 | `0x3e50c8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 7272 | `0x3e50c8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000605a, 4)` | Zero-extend integer to a larger bit-width |
| 7273 | `0x3e50c8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 7274 | `0x3e50c8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 7275 | `0x3e50c8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7276 | `0x3e50c8` | **INT_RIGHT** | `(unique, 0x1000605a, 4)` | `(unique, 0x10006042, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 7277 | `0x3e50d0` | **INT_ADD** | `(unique, 0x10020d97, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 7278 | `0x3e50d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020d97, 8)` | Type cast without changing bit representation |
| 7279 | `0x3e50d8` | **INT_ADD** | `(unique, 0x10020da7, 8)` | `(unique, 0x10020d9f, 8), (unique, 0x10015ac9, 8)` | Integer addition |
| 7280 | `0x3e50d8` | **INT_ADD** | `(unique, 0x10015ac9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 7281 | `0x3e50d8` | **CAST** | `(unique, 0x10020d9f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 7282 | `0x3e50d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10020da7, 8)` | Type cast without changing bit representation |
| 7283 | `0x3e50dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10006042, 4), (const, 0x1, 4)` | Integer addition |
| 7284 | `0x3e50e0` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 7285 | `0x3e50e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7286 | `0x3e50e0` | **CAST** | `(unique, 0x10020daf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7287 | `0x3e50e8` | **BRANCH** | `` | `(ram, 0x3e510c, 1)` | Unconditional jump to target address |
| 7288 | `0x3e50ec` | **INT_ADD** | `(unique, 0x10020d6b, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 7289 | `0x3e50ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7290 | `0x3e50ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020d6b, 8)` | Type cast without changing bit representation |
| 7291 | `0x3e50f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10020d73, 8)` | Load value from memory address |
| 7292 | `0x3e50f0` | **CAST** | `(unique, 0x10020d73, 8)` | `(unique, 0x10020d63, 8)` | Type cast without changing bit representation |
| 7293 | `0x3e50f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10006042, 4), (const, 0x1, 4)` | Integer addition |
| 7294 | `0x3e50f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 7295 | `0x3e50fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7296 | `0x3e50fc` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 7297 | `0x3e50fc` | **INT_ADD** | `(unique, 0x10020d7b, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 7298 | `0x3e50fc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10020d7b, 8)` | Type cast without changing bit representation |
| 7299 | `0x3e5100` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10020d83, 4)` | Sign-extend integer to a larger bit-width |
| 7300 | `0x3e5100` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7301 | `0x3e5100` | **CAST** | `(unique, 0x10020d83, 4)` | `(unique, 0x10006042, 4)` | Type cast without changing bit representation |
| 7302 | `0x3e5108` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 7303 | `0x3e5108` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5aa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7304 | `0x3e5108` | **CAST** | `(unique, 0x10020d87, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7305 | `0x3e510c` | **INT_ADD** | `(unique, 0x10020db7, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 7306 | `0x3e510c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7307 | `0x3e510c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7308 | `0x3e510c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x10006042, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7309 | `0x3e510c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7310 | `0x3e510c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020db7, 8)` | Type cast without changing bit representation |
| 7311 | `0x3e5120` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10020dbf, 4)` | Sign-extend integer to a larger bit-width |
| 7312 | `0x3e5120` | **CAST** | `(unique, 0x10020dbf, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 7313 | `0x3e512c` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x1d0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 7314 | `0x3e5130` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10020dc3, 4)` | Sign-extend integer to a larger bit-width |
| 7315 | `0x3e5130` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0x10006066, 8)` | Integer addition |
| 7316 | `0x3e5130` | **INT_MULT** | `(unique, 0x10006066, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 7317 | `0x3e5130` | **CAST** | `(unique, 0x10020dc3, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 7318 | `0x3e5134` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7319 | `0x3e513c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 7320 | `0x3e513c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 7321 | `0x3e5140` | **INT_ADD** | `(unique, 0x10020dc7, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer addition |
| 7322 | `0x3e5140` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10020dc7, 8)` | Type cast without changing bit representation |
| 7323 | `0x3e5144` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 7324 | `0x3e5148` | **COPY** | `(unique, 0x1001c152, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 7325 | `0x3e514c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 7326 | `0x3e514c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7327 | `0x3e514c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7328 | `0x3e514c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7329 | `0x3e514c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1001c152, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7330 | `0x3e514c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7331 | `0x3e514c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7332 | `0x3e5150` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 7333 | `0x3e5150` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7334 | `0x3e5150` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7335 | `0x3e5154` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7336 | `0x3e5154` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7337 | `0x3e5154` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7338 | `0x3e5154` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7339 | `0x3e5158` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7340 | `0x3e5158` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7341 | `0x3e5158` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7342 | `0x3e5158` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7343 | `0x3e515c` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 7344 | `0x3e5160` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7345 | `0x3e5160` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7346 | `0x3e5160` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7347 | `0x3e5160` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7348 | `0x3e5164` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 7349 | `0x3e5164` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199a00, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 7350 | `0x3e5168` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7351 | `0x3e5168` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7352 | `0x3e5168` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7353 | `0x3e5168` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7354 | `0x3e516c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7355 | `0x3e516c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7356 | `0x3e5170` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7357 | `0x3e5170` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7358 | `0x3e5170` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7359 | `0x3e5170` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7360 | `0x3e5174` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 7361 | `0x3e5174` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7362 | `0x3e5178` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7363 | `0x3e5178` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7364 | `0x3e5178` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7365 | `0x3e5178` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7366 | `0x3e517c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 7367 | `0x3e517c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7368 | `0x3e5180` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7369 | `0x3e5180` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7370 | `0x3e5180` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7371 | `0x3e5180` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7372 | `0x3e5184` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 7373 | `0x3e5184` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7374 | `0x3e5188` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7375 | `0x3e5188` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7376 | `0x3e5188` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7377 | `0x3e5188` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7378 | `0x3e518c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7379 | `0x3e518c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7380 | `0x3e5190` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7381 | `0x3e5190` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7382 | `0x3e5190` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7383 | `0x3e5190` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7384 | `0x3e5194` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 7385 | `0x3e5194` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7386 | `0x3e5198` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7387 | `0x3e5198` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7388 | `0x3e5198` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7389 | `0x3e5198` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7390 | `0x3e519c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 7391 | `0x3e519c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7392 | `0x3e51a0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7393 | `0x3e51a0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7394 | `0x3e51a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7395 | `0x3e51a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7396 | `0x3e51a4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 7397 | `0x3e51a4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7398 | `0x3e51a8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7399 | `0x3e51a8` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7400 | `0x3e51a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7401 | `0x3e51a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7402 | `0x3e51ac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7403 | `0x3e51ac` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7404 | `0x3e51b0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7405 | `0x3e51b0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7406 | `0x3e51b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7407 | `0x3e51b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7408 | `0x3e51b4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 7409 | `0x3e51b4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7410 | `0x3e51b8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7411 | `0x3e51b8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7412 | `0x3e51b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7413 | `0x3e51b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7414 | `0x3e51bc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 7415 | `0x3e51bc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7416 | `0x3e51c0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 7417 | `0x3e51c0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7418 | `0x3e51c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7419 | `0x3e51c4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7420 | `0x3e51c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 7421 | `0x3e51c8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7422 | `0x3e51d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 7423 | `0x3e51d0` | **CBRANCH** | `` | `(ram, 0x3e51e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7424 | `0x3e51d8` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 7425 | `0x3e51dc` | **BRANCH** | `` | `(ram, 0x3e51f8, 1)` | Unconditional jump to target address |
| 7426 | `0x3e51e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 7427 | `0x3e51e4` | **CBRANCH** | `` | `(ram, 0x3e51f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7428 | `0x3e51ec` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 7429 | `0x3e51f0` | **BRANCH** | `` | `(ram, 0x3e51f8, 1)` | Unconditional jump to target address |
| 7430 | `0x3e51f4` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 7431 | `0x3e51f8` | **INT_ADD** | `(unique, 0x10020dcf, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 7432 | `0x3e51f8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7433 | `0x3e51f8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7434 | `0x3e51f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020dcf, 8)` | Type cast without changing bit representation |
| 7435 | `0x3e51fc` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4078, 4), (const, 0x10, 4)` | Left bit shift |
| 7436 | `0x3e51fc` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 7437 | `0x3e5200` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7438 | `0x3e5204` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7439 | `0x3e5208` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 7440 | `0x3e5208` | **INT_ADD** | `(unique, 0x10020dd7, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8)` | Integer addition |
| 7441 | `0x3e5208` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7442 | `0x3e5208` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020dd7, 8)` | Type cast without changing bit representation |
| 7443 | `0x3e520c` | **INT_ADD** | `(unique, 0x10020ddf, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 7444 | `0x3e520c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 7445 | `0x3e520c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x584e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7446 | `0x3e520c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020ddf, 8)` | Type cast without changing bit representation |
| 7447 | `0x3e5210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 7448 | `0x3e5214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 7449 | `0x3e5214` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7450 | `0x3e5218` | **CBRANCH** | `` | `(ram, 0x3e514c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7451 | `0x3e521c` | **INT_ADD** | `(unique, 0x10020de7, 8)` | `(unique, 0x24100, 8), (const, 0x210, 8)` | Integer addition |
| 7452 | `0x3e521c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7453 | `0x3e521c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020de7, 8)` | Type cast without changing bit representation |
| 7454 | `0x3e5220` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7455 | `0x3e5220` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7456 | `0x3e5224` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer multiplication |
| 7457 | `0x3e5224` | **INT_ADD** | `(unique, 0x10020def, 8)` | `(register, 0x4040, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 7458 | `0x3e5224` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 7459 | `0x3e5224` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10020def, 8)` | Type cast without changing bit representation |
| 7460 | `0x3e5228` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7461 | `0x3e5228` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7462 | `0x3e522c` | **INT_ADD** | `(unique, 0x10020df7, 8)` | `(unique, 0x24100, 8), (const, 0x220, 8)` | Integer addition |
| 7463 | `0x3e522c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7464 | `0x3e522c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020df7, 8)` | Type cast without changing bit representation |
| 7465 | `0x3e5230` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7466 | `0x3e5230` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7467 | `0x3e5234` | **INT_ADD** | `(unique, 0x10020dff, 8)` | `(unique, 0x24100, 8), (const, 0x230, 8)` | Integer addition |
| 7468 | `0x3e5234` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7469 | `0x3e5234` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020dff, 8)` | Type cast without changing bit representation |
| 7470 | `0x3e5238` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7471 | `0x3e5238` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7472 | `0x3e523c` | **INT_ADD** | `(unique, 0x10020e07, 8)` | `(unique, 0x24100, 8), (const, 0x240, 8)` | Integer addition |
| 7473 | `0x3e523c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7474 | `0x3e523c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020e07, 8)` | Type cast without changing bit representation |
| 7475 | `0x3e5240` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 7476 | `0x3e5244` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7477 | `0x3e5244` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7478 | `0x3e5248` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 7479 | `0x3e5248` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7480 | `0x3e524c` | **INT_ADD** | `(unique, 0x10020e0f, 8)` | `(unique, 0x24100, 8), (const, 0x250, 8)` | Integer addition |
| 7481 | `0x3e524c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7482 | `0x3e524c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020e0f, 8)` | Type cast without changing bit representation |
| 7483 | `0x3e5250` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7484 | `0x3e5250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7485 | `0x3e5254` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7486 | `0x3e5254` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7487 | `0x3e5258` | **INT_ADD** | `(unique, 0x10020e17, 8)` | `(unique, 0x24100, 8), (const, 0x260, 8)` | Integer addition |
| 7488 | `0x3e5258` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7489 | `0x3e5258` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020e17, 8)` | Type cast without changing bit representation |
| 7490 | `0x3e525c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7491 | `0x3e525c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7492 | `0x3e5260` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 7493 | `0x3e5260` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7494 | `0x3e5264` | **INT_ADD** | `(unique, 0x10020e1f, 8)` | `(unique, 0x24100, 8), (const, 0x270, 8)` | Integer addition |
| 7495 | `0x3e5264` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7496 | `0x3e5264` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020e1f, 8)` | Type cast without changing bit representation |
| 7497 | `0x3e5268` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7498 | `0x3e5268` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7499 | `0x3e526c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 7500 | `0x3e526c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7501 | `0x3e5270` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 7502 | `0x3e5270` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7503 | `0x3e5274` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7504 | `0x3e5274` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7505 | `0x3e5278` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 7506 | `0x3e5278` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 7507 | `0x3e5280` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 7508 | `0x3e5280` | **CBRANCH** | `` | `(ram, 0x3e5290, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7509 | `0x3e5288` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 7510 | `0x3e528c` | **BRANCH** | `` | `(ram, 0x3e52a8, 1)` | Unconditional jump to target address |
| 7511 | `0x3e5290` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 7512 | `0x3e5294` | **CBRANCH** | `` | `(ram, 0x3e52a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7513 | `0x3e529c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 7514 | `0x3e52a0` | **BRANCH** | `` | `(ram, 0x3e52a8, 1)` | Unconditional jump to target address |
| 7515 | `0x3e52a4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 7516 | `0x3e52a8` | **INT_ADD** | `(unique, 0x10020e27, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 7517 | `0x3e52a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7518 | `0x3e52a8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7519 | `0x3e52a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020e27, 8)` | Type cast without changing bit representation |
| 7520 | `0x3e52ac` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 7521 | `0x3e52ac` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 7522 | `0x3e52b0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 7523 | `0x3e52b4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10020e2f, 4)` | Sign-extend integer to a larger bit-width |
| 7524 | `0x3e52b4` | **CAST** | `(unique, 0x10020e2f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 7525 | `0x3e52b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 7526 | `0x3e52b8` | **INT_ADD** | `(unique, 0x10020e33, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8)` | Integer addition |
| 7527 | `0x3e52b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7528 | `0x3e52b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020e33, 8)` | Type cast without changing bit representation |
| 7529 | `0x3e52bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1cf, 8)` | Integer addition |
| 7530 | `0x3e52c0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 7531 | `0x3e52c4` | **INT_ADD** | `(unique, 0x10020e3b, 8)` | `(register, 0x40b8, 8), (const, 0x12, 8)` | Integer addition |
| 7532 | `0x3e52c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10020e3b, 8)` | Type cast without changing bit representation |
| 7533 | `0x3e52c8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 7534 | `0x3e52c8` | **INT_ADD** | `(unique, 0x10020e43, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 7535 | `0x3e52c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020e43, 8)` | Type cast without changing bit representation |
| 7536 | `0x3e52cc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x700, 8)` | Direct copy/assignment of a value |
| 7537 | `0x3e52d0` | **INT_ADD** | `(unique, 0x10020e4b, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 7538 | `0x3e52d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 7539 | `0x3e52d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x590d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7540 | `0x3e52d0` | **COPY** | `(unique, 0x1001bfd2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7541 | `0x3e52d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10020e4b, 8)` | Type cast without changing bit representation |
| 7542 | `0x3e52d4` | **INT_ADD** | `(unique, 0x10020e5b, 8)` | `(unique, 0x10020e53, 8), (register, 0x4048, 8)` | Integer addition |
| 7543 | `0x3e52d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7544 | `0x3e52d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7545 | `0x3e52d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1001bfd2, 8), (unique, 0x1001bfda, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7546 | `0x3e52d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7547 | `0x3e52d4` | **CAST** | `(unique, 0x10020e53, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 7548 | `0x3e52d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020e5b, 8)` | Type cast without changing bit representation |
| 7549 | `0x3e52d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7550 | `0x3e52d8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7551 | `0x3e52d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7552 | `0x3e52dc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7553 | `0x3e52dc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7554 | `0x3e52dc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7555 | `0x3e52e0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7556 | `0x3e52e0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7557 | `0x3e52e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7558 | `0x3e52e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7559 | `0x3e52e4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7560 | `0x3e52e4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7561 | `0x3e52e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7562 | `0x3e52e4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7563 | `0x3e52e8` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7564 | `0x3e52ec` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 7565 | `0x3e52ec` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 7566 | `0x3e52ec` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199200, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 7567 | `0x3e52f0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7568 | `0x3e52f0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7569 | `0x3e52f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7570 | `0x3e52f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7571 | `0x3e52f4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7572 | `0x3e52f4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7573 | `0x3e52f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7574 | `0x3e52f4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7575 | `0x3e52f8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 7576 | `0x3e52f8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7577 | `0x3e52fc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7578 | `0x3e52fc` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7579 | `0x3e52fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7580 | `0x3e52fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7581 | `0x3e5300` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 7582 | `0x3e5300` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7583 | `0x3e5304` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7584 | `0x3e5304` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7585 | `0x3e5304` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7586 | `0x3e5304` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7587 | `0x3e5308` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 7588 | `0x3e5308` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7589 | `0x3e530c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 7590 | `0x3e530c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7591 | `0x3e5310` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7592 | `0x3e5310` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7593 | `0x3e5310` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7594 | `0x3e5310` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7595 | `0x3e5314` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7596 | `0x3e5314` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7597 | `0x3e5314` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7598 | `0x3e5314` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7599 | `0x3e5318` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7600 | `0x3e5318` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7601 | `0x3e531c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7602 | `0x3e531c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7603 | `0x3e531c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7604 | `0x3e531c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7605 | `0x3e5320` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 7606 | `0x3e5320` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7607 | `0x3e5324` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7608 | `0x3e5324` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7609 | `0x3e5324` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7610 | `0x3e5324` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7611 | `0x3e5328` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 7612 | `0x3e5328` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7613 | `0x3e532c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7614 | `0x3e532c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7615 | `0x3e532c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7616 | `0x3e532c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7617 | `0x3e5330` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 7618 | `0x3e5330` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7619 | `0x3e5334` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7620 | `0x3e5334` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7621 | `0x3e5334` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7622 | `0x3e5334` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7623 | `0x3e5338` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 7624 | `0x3e5338` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7625 | `0x3e533c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7626 | `0x3e533c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7627 | `0x3e533c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7628 | `0x3e533c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7629 | `0x3e5340` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 7630 | `0x3e5340` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7631 | `0x3e5344` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7632 | `0x3e5344` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 7633 | `0x3e5344` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7634 | `0x3e5344` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7635 | `0x3e5348` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 7636 | `0x3e5348` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7637 | `0x3e534c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 7638 | `0x3e534c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7639 | `0x3e5350` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 7640 | `0x3e5350` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7641 | `0x3e5354` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 7642 | `0x3e5354` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 7643 | `0x3e535c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 7644 | `0x3e535c` | **CBRANCH** | `` | `(ram, 0x3e536c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7645 | `0x3e5364` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 7646 | `0x3e5368` | **BRANCH** | `` | `(ram, 0x3e5384, 1)` | Unconditional jump to target address |
| 7647 | `0x3e536c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 7648 | `0x3e5370` | **CBRANCH** | `` | `(ram, 0x3e5380, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7649 | `0x3e5378` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 7650 | `0x3e537c` | **BRANCH** | `` | `(ram, 0x3e5384, 1)` | Unconditional jump to target address |
| 7651 | `0x3e5380` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 7652 | `0x3e5384` | **INT_ADD** | `(unique, 0x10020e63, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 7653 | `0x3e5384` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7654 | `0x3e5384` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7655 | `0x3e5384` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020e63, 8)` | Type cast without changing bit representation |
| 7656 | `0x3e5388` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 7657 | `0x3e5388` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 7658 | `0x3e538c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff00, 8)` | Integer addition |
| 7659 | `0x3e5390` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7660 | `0x3e5394` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 7661 | `0x3e5394` | **INT_ADD** | `(unique, 0x10020e6b, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8)` | Integer addition |
| 7662 | `0x3e5394` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7663 | `0x3e5394` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020e6b, 8)` | Type cast without changing bit representation |
| 7664 | `0x3e5398` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7665 | `0x3e5398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 7666 | `0x3e5398` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5a09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7667 | `0x3e539c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7668 | `0x3e539c` | **CBRANCH** | `` | `(ram, 0x3e52d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7669 | `0x3e539c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7670 | `0x3e539c` | **COPY** | `(unique, 0x1001bfda, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 7671 | `0x3e53a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7672 | `0x3e53a0` | **CBRANCH** | `` | `(ram, 0x3e53b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7673 | `0x3e53a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7674 | `0x3e53a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7675 | `0x3e53ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 7676 | `0x3e53ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5a18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7677 | `0x3e53b0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7678 | `0x3e53c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7679 | `0x3e53c4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 7680 | `0x3e53e0` | **CALLOTHER** | `(unique, 0x1000034c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7681 | `0x3e53e4` | **INT_ADD** | `(unique, 0x1001c8fb, 8)` | `(unique, 0x1000034c, 8), (const, 0x28, 8)` | Integer addition |
| 7682 | `0x3e53e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7683 | `0x3e53e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001c8fb, 8)` | Type cast without changing bit representation |
| 7684 | `0x3e53f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 7685 | `0x3e53fc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10015d21, 8)` | Load value from memory address |
| 7686 | `0x3e53fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c903, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7687 | `0x3e53fc` | **PTRSUB** | `(unique, 0x10015d21, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7688 | `0x3e53fc` | **CAST** | `(unique, 0x1001c903, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7689 | `0x3e5400` | **LOAD** | `(unique, 0x1001beba, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7690 | `0x3e5400` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 7691 | `0x3e5400` | **PTRSUB** | `(unique, 0x10015d29, 8)` | `(unique, 0x1001c90b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7692 | `0x3e5400` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10015d29, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7693 | `0x3e5400` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001beba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7694 | `0x3e5400` | **CAST** | `(unique, 0x1001c90b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7695 | `0x3e5404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015d41, 8), (unique, 0x1001c91b, 8)` | Store value to memory address |
| 7696 | `0x3e5404` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7697 | `0x3e5404` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c913, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7698 | `0x3e5404` | **PTRSUB** | `(unique, 0x10015d41, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7699 | `0x3e5404` | **CAST** | `(unique, 0x1001c913, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7700 | `0x3e5404` | **CAST** | `(unique, 0x1001c91b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7701 | `0x3e5408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 7702 | `0x3e5408` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7703 | `0x3e5408` | **PTRSUB** | `(unique, 0x10015d49, 8)` | `(unique, 0x1001c923, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7704 | `0x3e5408` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10015d49, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7705 | `0x3e5408` | **CAST** | `(unique, 0x1001c923, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7706 | `0x3e5410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7707 | `0x3e5410` | **PTRSUB** | `(unique, 0x10015d59, 8)` | `(unique, 0x1001c92b, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 7708 | `0x3e5410` | **PTRSUB** | `(unique, 0x1001b002, 8)` | `(unique, 0x10015d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7709 | `0x3e5410` | **PTRADD** | `(unique, 0x1001bc1b, 8)` | `(unique, 0x1001b002, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7710 | `0x3e5410` | **PTRSUB** | `(unique, 0x1001bc23, 8)` | `(unique, 0x1001bc1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7711 | `0x3e5410` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bc23, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7712 | `0x3e5410` | **CAST** | `(unique, 0x1001c92b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7713 | `0x3e5420` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001c933, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 7714 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7715 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7716 | `0x3e5420` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7717 | `0x3e5420` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x960, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7718 | `0x3e5420` | **CAST** | `(unique, 0x1001c933, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7719 | `0x3e5420` | **CAST** | `(unique, 0x1001c93b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7720 | `0x3e5424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015d71, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 7721 | `0x3e5424` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7722 | `0x3e5424` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c943, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7723 | `0x3e5424` | **PTRSUB** | `(unique, 0x10015d71, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7724 | `0x3e5424` | **CAST** | `(unique, 0x1001c943, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7725 | `0x3e5428` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7726 | `0x3e542c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7727 | `0x3e5430` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 7728 | `0x3e5434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff98, 1)` | Store value to memory address |
| 7729 | `0x3e5434` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7730 | `0x3e5438` | **SUBPIECE** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7731 | `0x3e543c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7732 | `0x3e543c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9a, 1)` | Store value to memory address |
| 7733 | `0x3e543c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7734 | `0x3e5440` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7735 | `0x3e5444` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7736 | `0x3e5444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9c, 1)` | Store value to memory address |
| 7737 | `0x3e5444` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x986, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7738 | `0x3e544c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7739 | `0x3e544c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1)` | Store value to memory address |
| 7740 | `0x3e544c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7741 | `0x3e5454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7742 | `0x3e5454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa0, 1)` | Store value to memory address |
| 7743 | `0x3e5454` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x992, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7744 | `0x3e545c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7745 | `0x3e545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1)` | Store value to memory address |
| 7746 | `0x3e545c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7747 | `0x3e5464` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7748 | `0x3e5464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa4, 1)` | Store value to memory address |
| 7749 | `0x3e5464` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7750 | `0x3e546c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7751 | `0x3e546c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa6, 1)` | Store value to memory address |
| 7752 | `0x3e546c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7753 | `0x3e5474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7754 | `0x3e5474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa8, 1)` | Store value to memory address |
| 7755 | `0x3e5474` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7756 | `0x3e547c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7757 | `0x3e547c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1)` | Store value to memory address |
| 7758 | `0x3e547c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7759 | `0x3e5484` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7760 | `0x3e5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1)` | Store value to memory address |
| 7761 | `0x3e5484` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7762 | `0x3e548c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7763 | `0x3e548c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1)` | Store value to memory address |
| 7764 | `0x3e548c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7765 | `0x3e5494` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7766 | `0x3e5494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1)` | Store value to memory address |
| 7767 | `0x3e5494` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7768 | `0x3e549c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7769 | `0x3e549c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1)` | Store value to memory address |
| 7770 | `0x3e549c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7771 | `0x3e54a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7772 | `0x3e54a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1)` | Store value to memory address |
| 7773 | `0x3e54a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7774 | `0x3e54ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7775 | `0x3e54ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1)` | Store value to memory address |
| 7776 | `0x3e54ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7777 | `0x3e54b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 7778 | `0x3e54b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7779 | `0x3e54b0` | **PTRSUB** | `(unique, 0x10015d79, 8)` | `(unique, 0x1001c94b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7780 | `0x3e54b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10015d79, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7781 | `0x3e54b0` | **CAST** | `(unique, 0x1001c94b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7782 | `0x3e54b4` | **INT_ADD** | `(unique, 0x1001c953, 8)` | `(unique, 0x1000034c, 8), (const, 0x28, 8)` | Integer addition |
| 7783 | `0x3e54b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7784 | `0x3e54b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001c953, 8)` | Type cast without changing bit representation |
| 7785 | `0x3e54bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 7786 | `0x3e54c0` | **CBRANCH** | `` | `(ram, 0x3e54dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7787 | `0x3e54d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7788 | `0x3e54d8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 7789 | `0x3e54dc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 7790 | `0x3e54dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 7791 | `0x3e54dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7792 | `0x3e54dc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 7793 | `0x3e54f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10015d91, 8)` | Load value from memory address |
| 7794 | `0x3e54f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001d393, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7795 | `0x3e54f8` | **PTRSUB** | `(unique, 0x10015d91, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7796 | `0x3e54f8` | **CAST** | `(unique, 0x1001d393, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7797 | `0x3e54fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7798 | `0x3e54fc` | **PTRSUB** | `(unique, 0x10015d99, 8)` | `(unique, 0x1001d39b, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 7799 | `0x3e54fc` | **PTRSUB** | `(unique, 0x1001b01a, 8)` | `(unique, 0x10015d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7800 | `0x3e54fc` | **PTRADD** | `(unique, 0x1001bc33, 8)` | `(unique, 0x1001b01a, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7801 | `0x3e54fc` | **PTRSUB** | `(unique, 0x1001bc3b, 8)` | `(unique, 0x1001bc33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7802 | `0x3e54fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bc3b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7803 | `0x3e54fc` | **CAST** | `(unique, 0x1001d39b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7804 | `0x3e550c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001d3a3, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 7805 | `0x3e550c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7806 | `0x3e550c` | **CAST** | `(unique, 0x1001d3a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7807 | `0x3e550c` | **CAST** | `(unique, 0x1001d3ab, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7808 | `0x3e5514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7809 | `0x3e5514` | **PTRSUB** | `(unique, 0x10015da9, 8)` | `(unique, 0x1001d3b3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 7810 | `0x3e5514` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10015da9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7811 | `0x3e5514` | **CAST** | `(unique, 0x1001d3b3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 7812 | `0x3e551c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b032, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7813 | `0x3e551c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7814 | `0x3e551c` | **INT_SUB** | `(unique, 0x1001b032, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 7815 | `0x3e5520` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b03a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7816 | `0x3e5520` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7817 | `0x3e5520` | **INT_SUB** | `(unique, 0x1001b03a, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Integer subtraction |
| 7818 | `0x3e5524` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b042, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7819 | `0x3e5524` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7820 | `0x3e5524` | **INT_SUB** | `(unique, 0x1001b042, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 7821 | `0x3e5528` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b04a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7822 | `0x3e5528` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7823 | `0x3e5528` | **INT_SUB** | `(unique, 0x1001b04a, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Integer subtraction |
| 7824 | `0x3e552c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b052, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7825 | `0x3e552c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7826 | `0x3e552c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7827 | `0x3e552c` | **INT_SUB** | `(unique, 0x1001b052, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer subtraction |
| 7828 | `0x3e5530` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b05a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7829 | `0x3e5530` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7830 | `0x3e5530` | **INT_SUB** | `(unique, 0x1001b05a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 7831 | `0x3e5534` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b062, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7832 | `0x3e5534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7833 | `0x3e5534` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7834 | `0x3e5534` | **INT_SUB** | `(unique, 0x1001b062, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Integer subtraction |
| 7835 | `0x3e5538` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b06a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7836 | `0x3e5538` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7837 | `0x3e5538` | **INT_SUB** | `(unique, 0x1001b06a, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Integer subtraction |
| 7838 | `0x3e553c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b072, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7839 | `0x3e553c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7840 | `0x3e553c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7841 | `0x3e553c` | **INT_SUB** | `(unique, 0x1001b072, 8)` | `(register, 0x4040, 8), (const, 0x1b, 8)` | Integer subtraction |
| 7842 | `0x3e5540` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b07a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7843 | `0x3e5540` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7844 | `0x3e5540` | **INT_SUB** | `(unique, 0x1001b07a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 7845 | `0x3e5544` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b082, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7846 | `0x3e5544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7847 | `0x3e5544` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7848 | `0x3e5544` | **INT_SUB** | `(unique, 0x1001b082, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Integer subtraction |
| 7849 | `0x3e5548` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b08a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7850 | `0x3e5548` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7851 | `0x3e5548` | **INT_SUB** | `(unique, 0x1001b08a, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Integer subtraction |
| 7852 | `0x3e554c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b092, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7853 | `0x3e554c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7854 | `0x3e554c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7855 | `0x3e554c` | **INT_SUB** | `(unique, 0x1001b092, 8)` | `(register, 0x4040, 8), (const, 0x17, 8)` | Integer subtraction |
| 7856 | `0x3e5550` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b09a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7857 | `0x3e5550` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7858 | `0x3e5550` | **INT_SUB** | `(unique, 0x1001b09a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 7859 | `0x3e5554` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7860 | `0x3e5554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7861 | `0x3e5554` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7862 | `0x3e5554` | **INT_SUB** | `(unique, 0x1001b0a2, 8)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Integer subtraction |
| 7863 | `0x3e5558` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7864 | `0x3e5558` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7865 | `0x3e5558` | **INT_SUB** | `(unique, 0x1001b0aa, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 7866 | `0x3e555c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7867 | `0x3e555c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7868 | `0x3e555c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7869 | `0x3e555c` | **INT_SUB** | `(unique, 0x1001b0b2, 8)` | `(register, 0x4040, 8), (const, 0x13, 8)` | Integer subtraction |
| 7870 | `0x3e5560` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7871 | `0x3e5560` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7872 | `0x3e5560` | **INT_SUB** | `(unique, 0x1001b0ba, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 7873 | `0x3e5564` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7874 | `0x3e5564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7875 | `0x3e5564` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7876 | `0x3e5564` | **INT_SUB** | `(unique, 0x1001b0c2, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Integer subtraction |
| 7877 | `0x3e5568` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7878 | `0x3e5568` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7879 | `0x3e5568` | **INT_SUB** | `(unique, 0x1001b0ca, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 7880 | `0x3e556c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7881 | `0x3e556c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7882 | `0x3e556c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7883 | `0x3e556c` | **INT_SUB** | `(unique, 0x1001b0d2, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer subtraction |
| 7884 | `0x3e5570` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7885 | `0x3e5570` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7886 | `0x3e5570` | **INT_SUB** | `(unique, 0x1001b0da, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 7887 | `0x3e5574` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7888 | `0x3e5574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7889 | `0x3e5574` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7890 | `0x3e5574` | **INT_SUB** | `(unique, 0x1001b0e2, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Integer subtraction |
| 7891 | `0x3e5578` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7892 | `0x3e5578` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7893 | `0x3e5578` | **INT_SUB** | `(unique, 0x1001b0ea, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 7894 | `0x3e557c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7895 | `0x3e557c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7896 | `0x3e557c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x150f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7897 | `0x3e557c` | **INT_SUB** | `(unique, 0x1001b0f2, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer subtraction |
| 7898 | `0x3e5580` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b0fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7899 | `0x3e5580` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7900 | `0x3e5580` | **INT_SUB** | `(unique, 0x1001b0fa, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 7901 | `0x3e5584` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b102, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7902 | `0x3e5584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7903 | `0x3e5584` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7904 | `0x3e5584` | **INT_SUB** | `(unique, 0x1001b102, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer subtraction |
| 7905 | `0x3e5588` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b10a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7906 | `0x3e5588` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7907 | `0x3e5588` | **INT_SUB** | `(unique, 0x1001b10a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 7908 | `0x3e558c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b112, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7909 | `0x3e558c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7910 | `0x3e558c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x151b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7911 | `0x3e558c` | **INT_SUB** | `(unique, 0x1001b112, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer subtraction |
| 7912 | `0x3e5590` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b11a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7913 | `0x3e5590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7914 | `0x3e5590` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x151e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7915 | `0x3e5590` | **INT_SUB** | `(unique, 0x1001b11a, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer subtraction |
| 7916 | `0x3e5594` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b122, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7917 | `0x3e5594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7918 | `0x3e5594` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7919 | `0x3e5594` | **INT_SUB** | `(unique, 0x1001b122, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer subtraction |
| 7920 | `0x3e5598` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b12a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7921 | `0x3e5598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 7922 | `0x3e5598` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7923 | `0x3e5598` | **INT_SUB** | `(unique, 0x1001b12a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 7924 | `0x3e55a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7925 | `0x3e55a4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 7926 | `0x3e55d0` | **INT_ADD** | `(unique, 0x1001f87b, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 7927 | `0x3e55d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f87b, 8)` | Type cast without changing bit representation |
| 7928 | `0x3e55d4` | **INT_ADD** | `(unique, 0x1001f883, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 7929 | `0x3e55d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7930 | `0x3e55d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f883, 8)` | Type cast without changing bit representation |
| 7931 | `0x3e55d8` | **INT_ADD** | `(unique, 0x1001f88b, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 7932 | `0x3e55d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7933 | `0x3e55d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f88b, 8)` | Type cast without changing bit representation |
| 7934 | `0x3e55dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7935 | `0x3e55e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7936 | `0x3e55e8` | **CBRANCH** | `` | `(ram, 0x3e5644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7937 | `0x3e55ec` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7938 | `0x3e55f0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 7939 | `0x3e55f0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 7940 | `0x3e55f8` | **INT_ADD** | `(unique, 0x1001f893, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 7941 | `0x3e55f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f893, 8)` | Type cast without changing bit representation |
| 7942 | `0x3e5600` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 7943 | `0x3e5600` | **CBRANCH** | `` | `(ram, 0x3e5660, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7944 | `0x3e5608` | **PTRADD** | `(unique, 0x10015db9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7945 | `0x3e5608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10015db9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7946 | `0x3e560c` | **INT_ADD** | `(unique, 0x1001f89b, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 7947 | `0x3e560c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f89b, 8)` | Type cast without changing bit representation |
| 7948 | `0x3e5610` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 7949 | `0x3e5614` | **CBRANCH** | `` | `(ram, 0x3e5660, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7950 | `0x3e5618` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 7951 | `0x3e5618` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 7952 | `0x3e5620` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7953 | `0x3e5624` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 7954 | `0x3e5628` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 7955 | `0x3e5628` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7956 | `0x3e5628` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7957 | `0x3e5628` | **PTRSUB** | `(unique, 0x10015dc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7958 | `0x3e5628` | **INT_ADD** | `(unique, 0x1001fbab, 8)` | `(unique, 0x1001fba3, 8), (register, 0x4058, 8)` | Integer addition |
| 7959 | `0x3e5628` | **CAST** | `(unique, 0x1001fba3, 8)` | `(unique, 0x10015dc9, 8)` | Type cast without changing bit representation |
| 7960 | `0x3e5628` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001fbab, 8)` | Type cast without changing bit representation |
| 7961 | `0x3e562c` | **INT_ADD** | `(unique, 0x1001fbb3, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 7962 | `0x3e562c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 7963 | `0x3e562c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001fbb3, 8)` | Type cast without changing bit representation |
| 7964 | `0x3e5630` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 7965 | `0x3e5634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7966 | `0x3e5634` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x415b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7967 | `0x3e5634` | **PTRSUB** | `(unique, 0x10015dd9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7968 | `0x3e5634` | **INT_ADD** | `(unique, 0x1001fbc3, 8)` | `(unique, 0x1001fbbb, 8), (register, 0x4058, 8)` | Integer addition |
| 7969 | `0x3e5634` | **CAST** | `(unique, 0x1001fbbb, 8)` | `(unique, 0x10015dd9, 8)` | Type cast without changing bit representation |
| 7970 | `0x3e5634` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1001fbc3, 8)` | Type cast without changing bit representation |
| 7971 | `0x3e5638` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 7972 | `0x3e563c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 7973 | `0x3e5640` | **CBRANCH** | `` | `(ram, 0x3e5628, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7974 | `0x3e5644` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 7975 | `0x3e5648` | **INT_EQUAL** | `(unique, 0x10013094, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7976 | `0x3e5648` | **CBRANCH** | `` | `(ram, 0x3e5748, 1), (unique, 0x10013094, 1)` | Conditional branch based on boolean condition |
| 7977 | `0x3e5648` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7978 | `0x3e564c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 7979 | `0x3e5650` | **INT_ADD** | `(unique, 0x1001fbdb, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 7980 | `0x3e5650` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7981 | `0x3e5650` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10006c41, 4)` | Zero-extend integer to a larger bit-width |
| 7982 | `0x3e5650` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001fbdb, 8)` | Type cast without changing bit representation |
| 7983 | `0x3e5654` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 7984 | `0x3e565c` | **BRANCH** | `` | `(ram, 0x3e5760, 1)` | Unconditional jump to target address |
| 7985 | `0x3e5660` | **INT_ADD** | `(unique, 0x1001f8a3, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 7986 | `0x3e5660` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 7987 | `0x3e5660` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 7988 | `0x3e5660` | **INT_ADD** | `(unique, 0x1001f8ab, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 7989 | `0x3e5660` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f8a3, 8)` | Type cast without changing bit representation |
| 7990 | `0x3e5660` | **CAST** | `(unique, 0x1000065c, 8)` | `(unique, 0x1001f8ab, 8)` | Type cast without changing bit representation |
| 7991 | `0x3e5664` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10015df1, 8)` | Load value from memory address |
| 7992 | `0x3e5664` | **LOAD** | `(unique, 0x1001f8b3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 7993 | `0x3e5664` | **LOAD** | `(unique, 0x10010e42, 8)` | `(const, 0x1b1, 4), (unique, 0x10015e01, 8)` | Load value from memory address |
| 7994 | `0x3e5664` | **LOAD** | `(unique, 0x10010e4a, 8)` | `(const, 0x1b1, 4), (unique, 0x10010e52, 8)` | Load value from memory address |
| 7995 | `0x3e5664` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7996 | `0x3e5664` | **PTRSUB** | `(unique, 0x10015df1, 8)` | `(unique, 0x100018dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7997 | `0x3e5664` | **PTRADD** | `(unique, 0x100018dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7998 | `0x3e5664` | **PTRSUB** | `(unique, 0x10015e01, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7999 | `0x3e5664` | **PTRSUB** | `(unique, 0x10010e52, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8000 | `0x3e5664` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f8b3, 8)` | Type cast without changing bit representation |
| 8001 | `0x3e5668` | **FLOAT_MULT** | `(unique, 0x1001f8c3, 8)` | `(unique, 0x1001f8bb, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 8002 | `0x3e5668` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f8cb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8003 | `0x3e5668` | **CAST** | `(unique, 0x1001f8bb, 8)` | `(unique, 0x10010e42, 8)` | Type cast without changing bit representation |
| 8004 | `0x3e5668` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f8c3, 8)` | Type cast without changing bit representation |
| 8005 | `0x3e5668` | **CAST** | `(unique, 0x1001f8cb, 8)` | `(unique, 0x10010e4a, 8)` | Type cast without changing bit representation |
| 8006 | `0x3e566c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5c, 8), (unique, 0x1001f8d3, 8)` | Store value to memory address |
| 8007 | `0x3e566c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015e11, 8), (register, 0x5000, 8)` | Store value to memory address |
| 8008 | `0x3e566c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8089, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8009 | `0x3e566c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x808a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8010 | `0x3e566c` | **PTRSUB** | `(unique, 0x10015e11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8011 | `0x3e566c` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8012 | `0x3e566c` | **CAST** | `(unique, 0x1001f8d3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8013 | `0x3e5670` | **INT_ADD** | `(unique, 0x1001f8db, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 8014 | `0x3e5670` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 8015 | `0x3e5670` | **INT_ADD** | `(unique, 0x1001f8e3, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 8016 | `0x3e5670` | **LOAD** | `(unique, 0x10011e1a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8017 | `0x3e5670` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f8db, 8)` | Type cast without changing bit representation |
| 8018 | `0x3e5670` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0x1001f8e3, 8)` | Type cast without changing bit representation |
| 8019 | `0x3e5674` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011e1a, 8)` | Floating-point multiplication |
| 8020 | `0x3e5674` | **FLOAT_MULT** | `(unique, 0x1001f8f3, 8)` | `(unique, 0x1001f8eb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8021 | `0x3e5674` | **CAST** | `(unique, 0x1001f8eb, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 8022 | `0x3e5674` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f8f3, 8)` | Type cast without changing bit representation |
| 8023 | `0x3e5678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015e29, 8), (register, 0x5008, 8)` | Store value to memory address |
| 8024 | `0x3e5678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f8fb, 8)` | Store value to memory address |
| 8025 | `0x3e5678` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x808c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8026 | `0x3e5678` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x808d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8027 | `0x3e5678` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8028 | `0x3e5678` | **PTRSUB** | `(unique, 0x10015e29, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8029 | `0x3e5678` | **PTRADD** | `(unique, 0x10000e64, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8030 | `0x3e5678` | **CAST** | `(unique, 0x1001f8fb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8031 | `0x3e567c` | **INT_ADD** | `(unique, 0x1001f903, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 8032 | `0x3e567c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8)` | Load value from memory address |
| 8033 | `0x3e567c` | **INT_ADD** | `(unique, 0x1001f90b, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 8034 | `0x3e567c` | **LOAD** | `(unique, 0x10011e32, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8035 | `0x3e567c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f903, 8)` | Type cast without changing bit representation |
| 8036 | `0x3e567c` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0x1001f90b, 8)` | Type cast without changing bit representation |
| 8037 | `0x3e5680` | **LOAD** | `(unique, 0x1001f913, 8)` | `(const, 0x1b1, 4), (unique, 0x100018e4, 8)` | Load value from memory address |
| 8038 | `0x3e5680` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10015e51, 8)` | Load value from memory address |
| 8039 | `0x3e5680` | **LOAD** | `(unique, 0x10010e5a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8040 | `0x3e5680` | **LOAD** | `(unique, 0x10010e62, 8)` | `(const, 0x1b1, 4), (unique, 0x10010e6a, 8)` | Load value from memory address |
| 8041 | `0x3e5680` | **PTRADD** | `(unique, 0x10015e39, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8042 | `0x3e5680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10015e39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8043 | `0x3e5680` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8044 | `0x3e5680` | **PTRSUB** | `(unique, 0x10015e51, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8045 | `0x3e5680` | **PTRADD** | `(unique, 0x10015e59, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8046 | `0x3e5680` | **PTRSUB** | `(unique, 0x100018e4, 8)` | `(unique, 0x10015e59, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8047 | `0x3e5680` | **PTRADD** | `(unique, 0x10015e69, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8048 | `0x3e5680` | **PTRSUB** | `(unique, 0x10010e6a, 8)` | `(unique, 0x10015e69, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8049 | `0x3e5680` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001f913, 8)` | Type cast without changing bit representation |
| 8050 | `0x3e5684` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001f91b, 8), (unique, 0x10011e32, 8)` | Floating-point multiplication |
| 8051 | `0x3e5684` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f923, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8052 | `0x3e5684` | **CAST** | `(unique, 0x1001f91b, 8)` | `(unique, 0x10010e5a, 8)` | Type cast without changing bit representation |
| 8053 | `0x3e5684` | **CAST** | `(unique, 0x1001f923, 8)` | `(unique, 0x10010e62, 8)` | Type cast without changing bit representation |
| 8054 | `0x3e5688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6c, 8), (unique, 0x1001f92b, 8)` | Store value to memory address |
| 8055 | `0x3e5688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f933, 8)` | Store value to memory address |
| 8056 | `0x3e5688` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x808f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8057 | `0x3e5688` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8058 | `0x3e5688` | **PTRADD** | `(unique, 0x10015e79, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8059 | `0x3e5688` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015e79, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8060 | `0x3e5688` | **PTRADD** | `(unique, 0x10015e89, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8061 | `0x3e5688` | **PTRSUB** | `(unique, 0x10000e6c, 8)` | `(unique, 0x10015e89, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8062 | `0x3e5688` | **CAST** | `(unique, 0x1001f92b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8063 | `0x3e5688` | **CAST** | `(unique, 0x1001f933, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8064 | `0x3e568c` | **INT_ADD** | `(unique, 0x1001f93b, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 8065 | `0x3e568c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000674, 8)` | Load value from memory address |
| 8066 | `0x3e568c` | **INT_ADD** | `(unique, 0x1001f943, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 8067 | `0x3e568c` | **LOAD** | `(unique, 0x10011e4a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8068 | `0x3e568c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f93b, 8)` | Type cast without changing bit representation |
| 8069 | `0x3e568c` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x1001f943, 8)` | Type cast without changing bit representation |
| 8070 | `0x3e5690` | **FLOAT_MULT** | `(unique, 0x1001f953, 8)` | `(unique, 0x1001f94b, 8), (unique, 0x10011e4a, 8)` | Floating-point multiplication |
| 8071 | `0x3e5690` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8072 | `0x3e5690` | **CAST** | `(unique, 0x1001f94b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8073 | `0x3e5690` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f953, 8)` | Type cast without changing bit representation |
| 8074 | `0x3e5694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8), (unique, 0x1001f95b, 8)` | Store value to memory address |
| 8075 | `0x3e5694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015ea1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 8076 | `0x3e5694` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8092, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8077 | `0x3e5694` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8078 | `0x3e5694` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8079 | `0x3e5694` | **PTRSUB** | `(unique, 0x10015ea1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8080 | `0x3e5694` | **PTRADD** | `(unique, 0x10015ea9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8081 | `0x3e5694` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x10015ea9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8082 | `0x3e5694` | **CAST** | `(unique, 0x1001f95b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8083 | `0x3e5698` | **INT_ADD** | `(unique, 0x1001f963, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 8084 | `0x3e5698` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8)` | Load value from memory address |
| 8085 | `0x3e5698` | **INT_ADD** | `(unique, 0x1001f96b, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 8086 | `0x3e5698` | **LOAD** | `(unique, 0x10011e62, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8087 | `0x3e5698` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f963, 8)` | Type cast without changing bit representation |
| 8088 | `0x3e5698` | **CAST** | `(unique, 0x1000067c, 8)` | `(unique, 0x1001f96b, 8)` | Type cast without changing bit representation |
| 8089 | `0x3e569c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100018ec, 8)` | Load value from memory address |
| 8090 | `0x3e569c` | **LOAD** | `(unique, 0x1001f97b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 8091 | `0x3e569c` | **LOAD** | `(unique, 0x1001f973, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8092 | `0x3e569c` | **LOAD** | `(unique, 0x10010e7a, 8)` | `(const, 0x1b1, 4), (unique, 0x10015ee9, 8)` | Load value from memory address |
| 8093 | `0x3e569c` | **PTRADD** | `(unique, 0x10015eb9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8094 | `0x3e569c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10015eb9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8095 | `0x3e569c` | **PTRADD** | `(unique, 0x10015ec9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8096 | `0x3e569c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10015ec9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8097 | `0x3e569c` | **PTRADD** | `(unique, 0x10015ed9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8098 | `0x3e569c` | **PTRSUB** | `(unique, 0x100018ec, 8)` | `(unique, 0x10015ed9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8099 | `0x3e569c` | **PTRSUB** | `(unique, 0x10015ee9, 8)` | `(unique, 0x10010e82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8100 | `0x3e569c` | **PTRADD** | `(unique, 0x10010e82, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8101 | `0x3e569c` | **CAST** | `(unique, 0x10010e72, 8)` | `(unique, 0x1001f973, 8)` | Type cast without changing bit representation |
| 8102 | `0x3e569c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f97b, 8)` | Type cast without changing bit representation |
| 8103 | `0x3e56a0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10010e72, 8), (unique, 0x10011e62, 8)` | Floating-point multiplication |
| 8104 | `0x3e56a0` | **FLOAT_MULT** | `(unique, 0x1001f98b, 8)` | `(unique, 0x1001f983, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8105 | `0x3e56a0` | **CAST** | `(unique, 0x1001f983, 8)` | `(unique, 0x10010e7a, 8)` | Type cast without changing bit representation |
| 8106 | `0x3e56a0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f98b, 8)` | Type cast without changing bit representation |
| 8107 | `0x3e56a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015f09, 8), (register, 0x5008, 8)` | Store value to memory address |
| 8108 | `0x3e56a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f993, 8)` | Store value to memory address |
| 8109 | `0x3e56a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8095, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8110 | `0x3e56a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8111 | `0x3e56a4` | **PTRADD** | `(unique, 0x10015ef9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8112 | `0x3e56a4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015ef9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8113 | `0x3e56a4` | **PTRSUB** | `(unique, 0x10015f09, 8)` | `(unique, 0x10000e7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8114 | `0x3e56a4` | **PTRADD** | `(unique, 0x10000e7c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8115 | `0x3e56a4` | **CAST** | `(unique, 0x1001f993, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8116 | `0x3e56a8` | **INT_ADD** | `(unique, 0x1001f99b, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 8117 | `0x3e56a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 8118 | `0x3e56a8` | **INT_ADD** | `(unique, 0x1001f9a3, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 8119 | `0x3e56a8` | **LOAD** | `(unique, 0x10011e7a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8120 | `0x3e56a8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f99b, 8)` | Type cast without changing bit representation |
| 8121 | `0x3e56a8` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0x1001f9a3, 8)` | Type cast without changing bit representation |
| 8122 | `0x3e56ac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011e7a, 8)` | Floating-point multiplication |
| 8123 | `0x3e56ac` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f9ab, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8124 | `0x3e56ac` | **CAST** | `(unique, 0x1001f9ab, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 8125 | `0x3e56b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e84, 8), (unique, 0x1001f9b3, 8)` | Store value to memory address |
| 8126 | `0x3e56b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f9bb, 8)` | Store value to memory address |
| 8127 | `0x3e56b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8128 | `0x3e56b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8099, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8129 | `0x3e56b0` | **PTRADD** | `(unique, 0x10015f19, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8130 | `0x3e56b0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015f19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8131 | `0x3e56b0` | **PTRADD** | `(unique, 0x10015f29, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8132 | `0x3e56b0` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x10015f29, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8133 | `0x3e56b0` | **CAST** | `(unique, 0x1001f9b3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8134 | `0x3e56b0` | **CAST** | `(unique, 0x1001f9bb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8135 | `0x3e56b4` | **INT_ADD** | `(unique, 0x1001f9c3, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 8136 | `0x3e56b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 8137 | `0x3e56b4` | **INT_ADD** | `(unique, 0x1001f9cb, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 8138 | `0x3e56b4` | **LOAD** | `(unique, 0x10011e92, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8139 | `0x3e56b4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f9c3, 8)` | Type cast without changing bit representation |
| 8140 | `0x3e56b4` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0x1001f9cb, 8)` | Type cast without changing bit representation |
| 8141 | `0x3e56b8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10015f51, 8)` | Load value from memory address |
| 8142 | `0x3e56b8` | **LOAD** | `(unique, 0x1001f9d3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 8143 | `0x3e56b8` | **LOAD** | `(unique, 0x10010e8a, 8)` | `(const, 0x1b1, 4), (unique, 0x10015f61, 8)` | Load value from memory address |
| 8144 | `0x3e56b8` | **LOAD** | `(unique, 0x10010e92, 8)` | `(const, 0x1b1, 4), (unique, 0x10010e9a, 8)` | Load value from memory address |
| 8145 | `0x3e56b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8146 | `0x3e56b8` | **PTRADD** | `(unique, 0x10015f41, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8147 | `0x3e56b8` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10015f41, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8148 | `0x3e56b8` | **PTRSUB** | `(unique, 0x10015f51, 8)` | `(unique, 0x100018f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8149 | `0x3e56b8` | **PTRADD** | `(unique, 0x100018f4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8150 | `0x3e56b8` | **PTRSUB** | `(unique, 0x10015f61, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8151 | `0x3e56b8` | **PTRADD** | `(unique, 0x10015f69, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8152 | `0x3e56b8` | **PTRSUB** | `(unique, 0x10010e9a, 8)` | `(unique, 0x10015f69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8153 | `0x3e56b8` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f9d3, 8)` | Type cast without changing bit representation |
| 8154 | `0x3e56bc` | **FLOAT_MULT** | `(unique, 0x1001f9e3, 8)` | `(unique, 0x1001f9db, 8), (unique, 0x10011e92, 8)` | Floating-point multiplication |
| 8155 | `0x3e56bc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f9eb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8156 | `0x3e56bc` | **CAST** | `(unique, 0x1001f9db, 8)` | `(unique, 0x10010e8a, 8)` | Type cast without changing bit representation |
| 8157 | `0x3e56bc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f9e3, 8)` | Type cast without changing bit representation |
| 8158 | `0x3e56bc` | **CAST** | `(unique, 0x1001f9eb, 8)` | `(unique, 0x10010e92, 8)` | Type cast without changing bit representation |
| 8159 | `0x3e56c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e8c, 8), (unique, 0x1001f9f3, 8)` | Store value to memory address |
| 8160 | `0x3e56c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015f81, 8), (register, 0x5000, 8)` | Store value to memory address |
| 8161 | `0x3e56c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x809b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8162 | `0x3e56c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x809c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8163 | `0x3e56c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8164 | `0x3e56c0` | **PTRSUB** | `(unique, 0x10015f81, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8165 | `0x3e56c0` | **PTRADD** | `(unique, 0x10015f89, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8166 | `0x3e56c0` | **PTRSUB** | `(unique, 0x10000e8c, 8)` | `(unique, 0x10015f89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8167 | `0x3e56c0` | **CAST** | `(unique, 0x1001f9f3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8168 | `0x3e56c4` | **INT_ADD** | `(unique, 0x1001f9fb, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 8169 | `0x3e56c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000694, 8)` | Load value from memory address |
| 8170 | `0x3e56c4` | **INT_ADD** | `(unique, 0x1001fa03, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 8171 | `0x3e56c4` | **LOAD** | `(unique, 0x10011eaa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8172 | `0x3e56c4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f9fb, 8)` | Type cast without changing bit representation |
| 8173 | `0x3e56c4` | **CAST** | `(unique, 0x10000694, 8)` | `(unique, 0x1001fa03, 8)` | Type cast without changing bit representation |
| 8174 | `0x3e56c8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011eaa, 8)` | Floating-point multiplication |
| 8175 | `0x3e56c8` | **FLOAT_MULT** | `(unique, 0x1001fa13, 8)` | `(unique, 0x1001fa0b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8176 | `0x3e56c8` | **CAST** | `(unique, 0x1001fa0b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 8177 | `0x3e56c8` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001fa13, 8)` | Type cast without changing bit representation |
| 8178 | `0x3e56cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10015fa9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 8179 | `0x3e56cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001fa1b, 8)` | Store value to memory address |
| 8180 | `0x3e56cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x809e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8181 | `0x3e56cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x809f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8182 | `0x3e56cc` | **PTRADD** | `(unique, 0x10015f99, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8183 | `0x3e56cc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015f99, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8184 | `0x3e56cc` | **PTRSUB** | `(unique, 0x10015fa9, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8185 | `0x3e56cc` | **PTRADD** | `(unique, 0x10000e94, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8186 | `0x3e56cc` | **CAST** | `(unique, 0x1001fa1b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8187 | `0x3e56d0` | **INT_ADD** | `(unique, 0x1001fa23, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 8188 | `0x3e56d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8)` | Load value from memory address |
| 8189 | `0x3e56d0` | **INT_ADD** | `(unique, 0x1001fa2b, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 8190 | `0x3e56d0` | **LOAD** | `(unique, 0x10011ec2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8191 | `0x3e56d0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fa23, 8)` | Type cast without changing bit representation |
| 8192 | `0x3e56d0` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x1001fa2b, 8)` | Type cast without changing bit representation |
| 8193 | `0x3e56d4` | **LOAD** | `(unique, 0x1001fa33, 8)` | `(const, 0x1b1, 4), (unique, 0x100018fc, 8)` | Load value from memory address |
| 8194 | `0x3e56d4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10015fd1, 8)` | Load value from memory address |
| 8195 | `0x3e56d4` | **LOAD** | `(unique, 0x10010ea2, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8196 | `0x3e56d4` | **LOAD** | `(unique, 0x10010eaa, 8)` | `(const, 0x1b1, 4), (unique, 0x10010eb2, 8)` | Load value from memory address |
| 8197 | `0x3e56d4` | **PTRADD** | `(unique, 0x10015fb9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8198 | `0x3e56d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10015fb9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8199 | `0x3e56d4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8200 | `0x3e56d4` | **PTRSUB** | `(unique, 0x10015fd1, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8201 | `0x3e56d4` | **PTRADD** | `(unique, 0x10015fd9, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8202 | `0x3e56d4` | **PTRSUB** | `(unique, 0x100018fc, 8)` | `(unique, 0x10015fd9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8203 | `0x3e56d4` | **PTRADD** | `(unique, 0x10015fe9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8204 | `0x3e56d4` | **PTRSUB** | `(unique, 0x10010eb2, 8)` | `(unique, 0x10015fe9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8205 | `0x3e56d4` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001fa33, 8)` | Type cast without changing bit representation |
| 8206 | `0x3e56d8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001fa3b, 8), (unique, 0x10011ec2, 8)` | Floating-point multiplication |
| 8207 | `0x3e56d8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001fa43, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8208 | `0x3e56d8` | **CAST** | `(unique, 0x1001fa3b, 8)` | `(unique, 0x10010ea2, 8)` | Type cast without changing bit representation |
| 8209 | `0x3e56d8` | **CAST** | `(unique, 0x1001fa43, 8)` | `(unique, 0x10010eaa, 8)` | Type cast without changing bit representation |
| 8210 | `0x3e56dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9c, 8), (unique, 0x1001fa4b, 8)` | Store value to memory address |
| 8211 | `0x3e56dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001fa53, 8)` | Store value to memory address |
| 8212 | `0x3e56dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8213 | `0x3e56dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8214 | `0x3e56dc` | **PTRADD** | `(unique, 0x10015ff9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8215 | `0x3e56dc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10015ff9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8216 | `0x3e56dc` | **PTRADD** | `(unique, 0x10016009, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8217 | `0x3e56dc` | **PTRSUB** | `(unique, 0x10000e9c, 8)` | `(unique, 0x10016009, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8218 | `0x3e56dc` | **CAST** | `(unique, 0x1001fa4b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8219 | `0x3e56dc` | **CAST** | `(unique, 0x1001fa53, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8220 | `0x3e56e0` | **INT_ADD** | `(unique, 0x1001fa5b, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 8221 | `0x3e56e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8)` | Load value from memory address |
| 8222 | `0x3e56e0` | **INT_ADD** | `(unique, 0x1001fa63, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 8223 | `0x3e56e0` | **LOAD** | `(unique, 0x10011eda, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8224 | `0x3e56e0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fa5b, 8)` | Type cast without changing bit representation |
| 8225 | `0x3e56e0` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0x1001fa63, 8)` | Type cast without changing bit representation |
| 8226 | `0x3e56e4` | **FLOAT_MULT** | `(unique, 0x1001fa73, 8)` | `(unique, 0x1001fa6b, 8), (unique, 0x10011eda, 8)` | Floating-point multiplication |
| 8227 | `0x3e56e4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8228 | `0x3e56e4` | **CAST** | `(unique, 0x1001fa6b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8229 | `0x3e56e4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001fa73, 8)` | Type cast without changing bit representation |
| 8230 | `0x3e56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea4, 8), (unique, 0x1001fa7b, 8)` | Store value to memory address |
| 8231 | `0x3e56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016021, 8), (register, 0x5000, 8)` | Store value to memory address |
| 8232 | `0x3e56e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8233 | `0x3e56e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8234 | `0x3e56e8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8235 | `0x3e56e8` | **PTRSUB** | `(unique, 0x10016021, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8236 | `0x3e56e8` | **PTRADD** | `(unique, 0x10016029, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8237 | `0x3e56e8` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10016029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8238 | `0x3e56e8` | **CAST** | `(unique, 0x1001fa7b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8239 | `0x3e56ec` | **INT_ADD** | `(unique, 0x1001fa83, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 8240 | `0x3e56ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 8241 | `0x3e56ec` | **INT_ADD** | `(unique, 0x1001fa8b, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 8242 | `0x3e56ec` | **LOAD** | `(unique, 0x10011ef2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8243 | `0x3e56ec` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fa83, 8)` | Type cast without changing bit representation |
| 8244 | `0x3e56ec` | **CAST** | `(unique, 0x100006ac, 8)` | `(unique, 0x1001fa8b, 8)` | Type cast without changing bit representation |
| 8245 | `0x3e56f0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001904, 8)` | Load value from memory address |
| 8246 | `0x3e56f0` | **LOAD** | `(unique, 0x1001fa9b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 8247 | `0x3e56f0` | **LOAD** | `(unique, 0x1001fa93, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8248 | `0x3e56f0` | **LOAD** | `(unique, 0x10010ec2, 8)` | `(const, 0x1b1, 4), (unique, 0x10016069, 8)` | Load value from memory address |
| 8249 | `0x3e56f0` | **PTRADD** | `(unique, 0x10016039, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8250 | `0x3e56f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8251 | `0x3e56f0` | **PTRADD** | `(unique, 0x10016049, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8252 | `0x3e56f0` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8253 | `0x3e56f0` | **PTRADD** | `(unique, 0x10016059, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8254 | `0x3e56f0` | **PTRSUB** | `(unique, 0x10001904, 8)` | `(unique, 0x10016059, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8255 | `0x3e56f0` | **PTRSUB** | `(unique, 0x10016069, 8)` | `(unique, 0x10010eca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8256 | `0x3e56f0` | **PTRADD** | `(unique, 0x10010eca, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8257 | `0x3e56f0` | **CAST** | `(unique, 0x10010eba, 8)` | `(unique, 0x1001fa93, 8)` | Type cast without changing bit representation |
| 8258 | `0x3e56f0` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001fa9b, 8)` | Type cast without changing bit representation |
| 8259 | `0x3e56f4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10010eba, 8), (unique, 0x10011ef2, 8)` | Floating-point multiplication |
| 8260 | `0x3e56f4` | **FLOAT_MULT** | `(unique, 0x1001faab, 8)` | `(unique, 0x1001faa3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8261 | `0x3e56f4` | **CAST** | `(unique, 0x1001faa3, 8)` | `(unique, 0x10010ec2, 8)` | Type cast without changing bit representation |
| 8262 | `0x3e56f4` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001faab, 8)` | Type cast without changing bit representation |
| 8263 | `0x3e56f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016089, 8), (register, 0x5008, 8)` | Store value to memory address |
| 8264 | `0x3e56f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001fab3, 8)` | Store value to memory address |
| 8265 | `0x3e56f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8266 | `0x3e56f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8267 | `0x3e56f8` | **PTRADD** | `(unique, 0x10016079, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8268 | `0x3e56f8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016079, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8269 | `0x3e56f8` | **PTRSUB** | `(unique, 0x10016089, 8)` | `(unique, 0x10000eac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8270 | `0x3e56f8` | **PTRADD** | `(unique, 0x10000eac, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8271 | `0x3e56f8` | **CAST** | `(unique, 0x1001fab3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8272 | `0x3e56fc` | **INT_ADD** | `(unique, 0x1001fabb, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 8273 | `0x3e56fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8)` | Load value from memory address |
| 8274 | `0x3e56fc` | **INT_ADD** | `(unique, 0x1001fac3, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 8275 | `0x3e56fc` | **LOAD** | `(unique, 0x10011f0a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8276 | `0x3e56fc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fabb, 8)` | Type cast without changing bit representation |
| 8277 | `0x3e56fc` | **CAST** | `(unique, 0x100006b4, 8)` | `(unique, 0x1001fac3, 8)` | Type cast without changing bit representation |
| 8278 | `0x3e5700` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011f0a, 8)` | Floating-point multiplication |
| 8279 | `0x3e5700` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001facb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8280 | `0x3e5700` | **CAST** | `(unique, 0x1001facb, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 8281 | `0x3e5704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb4, 8), (unique, 0x1001fad3, 8)` | Store value to memory address |
| 8282 | `0x3e5704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001fadb, 8)` | Store value to memory address |
| 8283 | `0x3e5704` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8284 | `0x3e5704` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8285 | `0x3e5704` | **PTRADD** | `(unique, 0x10016099, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8286 | `0x3e5704` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8287 | `0x3e5704` | **PTRADD** | `(unique, 0x100160a9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8288 | `0x3e5704` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x100160a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8289 | `0x3e5704` | **CAST** | `(unique, 0x1001fad3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8290 | `0x3e5704` | **CAST** | `(unique, 0x1001fadb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8291 | `0x3e5708` | **INT_ADD** | `(unique, 0x1001fae3, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 8292 | `0x3e5708` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 8293 | `0x3e5708` | **INT_ADD** | `(unique, 0x1001faeb, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 8294 | `0x3e5708` | **LOAD** | `(unique, 0x10011f22, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8295 | `0x3e5708` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fae3, 8)` | Type cast without changing bit representation |
| 8296 | `0x3e5708` | **CAST** | `(unique, 0x100006bc, 8)` | `(unique, 0x1001faeb, 8)` | Type cast without changing bit representation |
| 8297 | `0x3e570c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100160d1, 8)` | Load value from memory address |
| 8298 | `0x3e570c` | **LOAD** | `(unique, 0x1001faf3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 8299 | `0x3e570c` | **LOAD** | `(unique, 0x10010ed2, 8)` | `(const, 0x1b1, 4), (unique, 0x100160e1, 8)` | Load value from memory address |
| 8300 | `0x3e570c` | **LOAD** | `(unique, 0x10010eda, 8)` | `(const, 0x1b1, 4), (unique, 0x10010ee2, 8)` | Load value from memory address |
| 8301 | `0x3e570c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8302 | `0x3e570c` | **PTRADD** | `(unique, 0x100160c1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8303 | `0x3e570c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100160c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8304 | `0x3e570c` | **PTRSUB** | `(unique, 0x100160d1, 8)` | `(unique, 0x1000190c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8305 | `0x3e570c` | **PTRADD** | `(unique, 0x1000190c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8306 | `0x3e570c` | **PTRSUB** | `(unique, 0x100160e1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8307 | `0x3e570c` | **PTRADD** | `(unique, 0x100160e9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8308 | `0x3e570c` | **PTRSUB** | `(unique, 0x10010ee2, 8)` | `(unique, 0x100160e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8309 | `0x3e570c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001faf3, 8)` | Type cast without changing bit representation |
| 8310 | `0x3e5710` | **FLOAT_MULT** | `(unique, 0x1001fb03, 8)` | `(unique, 0x1001fafb, 8), (unique, 0x10011f22, 8)` | Floating-point multiplication |
| 8311 | `0x3e5710` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001fb0b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8312 | `0x3e5710` | **CAST** | `(unique, 0x1001fafb, 8)` | `(unique, 0x10010ed2, 8)` | Type cast without changing bit representation |
| 8313 | `0x3e5710` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001fb03, 8)` | Type cast without changing bit representation |
| 8314 | `0x3e5710` | **CAST** | `(unique, 0x1001fb0b, 8)` | `(unique, 0x10010eda, 8)` | Type cast without changing bit representation |
| 8315 | `0x3e5714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebc, 8), (unique, 0x1001fb13, 8)` | Store value to memory address |
| 8316 | `0x3e5714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016101, 8), (register, 0x5000, 8)` | Store value to memory address |
| 8317 | `0x3e5714` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8318 | `0x3e5714` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8319 | `0x3e5714` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8320 | `0x3e5714` | **PTRSUB** | `(unique, 0x10016101, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8321 | `0x3e5714` | **PTRADD** | `(unique, 0x10016109, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8322 | `0x3e5714` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10016109, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8323 | `0x3e5714` | **CAST** | `(unique, 0x1001fb13, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8324 | `0x3e5718` | **INT_ADD** | `(unique, 0x1001fb1b, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 8325 | `0x3e5718` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8)` | Load value from memory address |
| 8326 | `0x3e5718` | **INT_ADD** | `(unique, 0x1001fb23, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 8327 | `0x3e5718` | **LOAD** | `(unique, 0x10011f3a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8328 | `0x3e5718` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fb1b, 8)` | Type cast without changing bit representation |
| 8329 | `0x3e5718` | **CAST** | `(unique, 0x100006c4, 8)` | `(unique, 0x1001fb23, 8)` | Type cast without changing bit representation |
| 8330 | `0x3e571c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011f3a, 8)` | Floating-point multiplication |
| 8331 | `0x3e571c` | **FLOAT_MULT** | `(unique, 0x1001fb33, 8)` | `(unique, 0x1001fb2b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8332 | `0x3e571c` | **CAST** | `(unique, 0x1001fb2b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 8333 | `0x3e571c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001fb33, 8)` | Type cast without changing bit representation |
| 8334 | `0x3e5720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016129, 8), (register, 0x5008, 8)` | Store value to memory address |
| 8335 | `0x3e5720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001fb3b, 8)` | Store value to memory address |
| 8336 | `0x3e5720` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8337 | `0x3e5720` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8338 | `0x3e5720` | **PTRADD** | `(unique, 0x10016119, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8339 | `0x3e5720` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016119, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8340 | `0x3e5720` | **PTRSUB** | `(unique, 0x10016129, 8)` | `(unique, 0x10000ec4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8341 | `0x3e5720` | **PTRADD** | `(unique, 0x10000ec4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8342 | `0x3e5720` | **CAST** | `(unique, 0x1001fb3b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8343 | `0x3e5724` | **INT_ADD** | `(unique, 0x1001fb43, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 8344 | `0x3e5724` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 8345 | `0x3e5724` | **INT_ADD** | `(unique, 0x1001fb4b, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 8346 | `0x3e5724` | **LOAD** | `(unique, 0x10011f52, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8347 | `0x3e5724` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fb43, 8)` | Type cast without changing bit representation |
| 8348 | `0x3e5724` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x1001fb4b, 8)` | Type cast without changing bit representation |
| 8349 | `0x3e5728` | **LOAD** | `(unique, 0x1001fb53, 8)` | `(const, 0x1b1, 4), (unique, 0x10001914, 8)` | Load value from memory address |
| 8350 | `0x3e5728` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10016151, 8)` | Load value from memory address |
| 8351 | `0x3e5728` | **LOAD** | `(unique, 0x10010eea, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8352 | `0x3e5728` | **LOAD** | `(unique, 0x10010ef2, 8)` | `(const, 0x1b1, 4), (unique, 0x10010efa, 8)` | Load value from memory address |
| 8353 | `0x3e5728` | **PTRADD** | `(unique, 0x10016139, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8354 | `0x3e5728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8355 | `0x3e5728` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8356 | `0x3e5728` | **PTRSUB** | `(unique, 0x10016151, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8357 | `0x3e5728` | **PTRADD** | `(unique, 0x10016159, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8358 | `0x3e5728` | **PTRSUB** | `(unique, 0x10001914, 8)` | `(unique, 0x10016159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8359 | `0x3e5728` | **PTRADD** | `(unique, 0x10016169, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8360 | `0x3e5728` | **PTRSUB** | `(unique, 0x10010efa, 8)` | `(unique, 0x10016169, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8361 | `0x3e5728` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001fb53, 8)` | Type cast without changing bit representation |
| 8362 | `0x3e572c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001fb5b, 8), (unique, 0x10011f52, 8)` | Floating-point multiplication |
| 8363 | `0x3e572c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001fb63, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8364 | `0x3e572c` | **CAST** | `(unique, 0x1001fb5b, 8)` | `(unique, 0x10010eea, 8)` | Type cast without changing bit representation |
| 8365 | `0x3e572c` | **CAST** | `(unique, 0x1001fb63, 8)` | `(unique, 0x10010ef2, 8)` | Type cast without changing bit representation |
| 8366 | `0x3e5730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecc, 8), (unique, 0x1001fb6b, 8)` | Store value to memory address |
| 8367 | `0x3e5730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001fb73, 8)` | Store value to memory address |
| 8368 | `0x3e5730` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8369 | `0x3e5730` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8370 | `0x3e5730` | **PTRADD** | `(unique, 0x10016179, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8371 | `0x3e5730` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8372 | `0x3e5730` | **PTRADD** | `(unique, 0x10016189, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8373 | `0x3e5730` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10016189, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8374 | `0x3e5730` | **CAST** | `(unique, 0x1001fb6b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8375 | `0x3e5730` | **CAST** | `(unique, 0x1001fb73, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 8376 | `0x3e5734` | **INT_ADD** | `(unique, 0x1001fb7b, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 8377 | `0x3e5734` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8)` | Load value from memory address |
| 8378 | `0x3e5734` | **INT_ADD** | `(unique, 0x1001fb83, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 8379 | `0x3e5734` | **LOAD** | `(unique, 0x10011f6a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 8380 | `0x3e5734` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001fb7b, 8)` | Type cast without changing bit representation |
| 8381 | `0x3e5734` | **CAST** | `(unique, 0x100006d4, 8)` | `(unique, 0x1001fb83, 8)` | Type cast without changing bit representation |
| 8382 | `0x3e5738` | **FLOAT_MULT** | `(unique, 0x1001fb93, 8)` | `(unique, 0x1001fb8b, 8), (unique, 0x10011f6a, 8)` | Floating-point multiplication |
| 8383 | `0x3e5738` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 8384 | `0x3e5738` | **CAST** | `(unique, 0x1001fb8b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 8385 | `0x3e5738` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001fb93, 8)` | Type cast without changing bit representation |
| 8386 | `0x3e573c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed4, 8), (unique, 0x1001fb9b, 8)` | Store value to memory address |
| 8387 | `0x3e573c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100161a1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 8388 | `0x3e573c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8389 | `0x3e573c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8390 | `0x3e573c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8391 | `0x3e573c` | **PTRSUB** | `(unique, 0x100161a1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8392 | `0x3e573c` | **PTRADD** | `(unique, 0x100161a9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8393 | `0x3e573c` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x100161a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8394 | `0x3e573c` | **CAST** | `(unique, 0x1001fb9b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 8395 | `0x3e574c` | **INT_ADD** | `(unique, 0x1001fbcb, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 8396 | `0x3e574c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8397 | `0x3e574c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001fbcb, 8)` | Type cast without changing bit representation |
| 8398 | `0x3e5754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 8399 | `0x3e5758` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 8400 | `0x3e575c` | **INT_ADD** | `(unique, 0x1001fbd3, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 8401 | `0x3e575c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 8402 | `0x3e575c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8403 | `0x3e575c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001fbd3, 8)` | Type cast without changing bit representation |
| 8404 | `0x3e5760` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 8405 | `0x3e5760` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 8406 | `0x3e5760` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100130c0, 1)` | Zero-extend integer to a larger bit-width |
| 8407 | `0x3e5760` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8408 | `0x3e5760` | **MULTIEQUAL** | `(unique, 0x10006c41, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8409 | `0x3e5760` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8410 | `0x3e5760` | **BOOL_NEGATE** | `(unique, 0x100130c0, 1)` | `(unique, 0x10013094, 1)` | Boolean NOT (logical negation) |
| 8411 | `0x3e5768` | **INT_ADD** | `(unique, 0x1001fbe3, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 8412 | `0x3e5768` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001fbe3, 8)` | Type cast without changing bit representation |
| 8413 | `0x3e576c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000f227, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8414 | `0x3e576c` | **CBRANCH** | `` | `(ram, 0x3e579c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8415 | `0x3e576c` | **INT_AND** | `(unique, 0x1000f227, 4)` | `(unique, 0x10006c41, 4), (const, 0x1, 4)` | Bitwise AND |
| 8416 | `0x3e5770` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8417 | `0x3e5774` | **INT_ADD** | `(unique, 0x1001fc0f, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 8418 | `0x3e5774` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8419 | `0x3e5774` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc0f, 8)` | Type cast without changing bit representation |
| 8420 | `0x3e5778` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 8421 | `0x3e5778` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10006c59, 4)` | Zero-extend integer to a larger bit-width |
| 8422 | `0x3e5778` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 8423 | `0x3e5778` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 8424 | `0x3e5778` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 8425 | `0x3e5778` | **INT_RIGHT** | `(unique, 0x10006c59, 4)` | `(unique, 0x10006c41, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8426 | `0x3e5780` | **INT_ADD** | `(unique, 0x1001fc17, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 8427 | `0x3e5780` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001fc17, 8)` | Type cast without changing bit representation |
| 8428 | `0x3e5788` | **INT_ADD** | `(unique, 0x1001fc27, 8)` | `(unique, 0x1001fc1f, 8), (unique, 0x100161b9, 8)` | Integer addition |
| 8429 | `0x3e5788` | **INT_ADD** | `(unique, 0x100161b9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 8430 | `0x3e5788` | **CAST** | `(unique, 0x1001fc1f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8431 | `0x3e5788` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001fc27, 8)` | Type cast without changing bit representation |
| 8432 | `0x3e578c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10006c41, 4), (const, 0x1, 4)` | Integer addition |
| 8433 | `0x3e5790` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 8434 | `0x3e5790` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x41ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8435 | `0x3e5790` | **CAST** | `(unique, 0x1001fc2f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8436 | `0x3e5798` | **BRANCH** | `` | `(ram, 0x3e57bc, 1)` | Unconditional jump to target address |
| 8437 | `0x3e579c` | **INT_ADD** | `(unique, 0x1001fbeb, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 8438 | `0x3e579c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8439 | `0x3e579c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fbeb, 8)` | Type cast without changing bit representation |
| 8440 | `0x3e57a0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1001fbf3, 8)` | Load value from memory address |
| 8441 | `0x3e57a0` | **CAST** | `(unique, 0x1001fbf3, 8)` | `(unique, 0x1001fbe3, 8)` | Type cast without changing bit representation |
| 8442 | `0x3e57a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10006c41, 4), (const, 0x1, 4)` | Integer addition |
| 8443 | `0x3e57a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 8444 | `0x3e57ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8445 | `0x3e57ac` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 8446 | `0x3e57ac` | **INT_ADD** | `(unique, 0x1001fbfb, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 8447 | `0x3e57ac` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1001fbfb, 8)` | Type cast without changing bit representation |
| 8448 | `0x3e57b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001fc03, 4)` | Sign-extend integer to a larger bit-width |
| 8449 | `0x3e57b0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8450 | `0x3e57b0` | **CAST** | `(unique, 0x1001fc03, 4)` | `(unique, 0x10006c41, 4)` | Type cast without changing bit representation |
| 8451 | `0x3e57b8` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 8452 | `0x3e57b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8453 | `0x3e57b8` | **CAST** | `(unique, 0x1001fc07, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8454 | `0x3e57bc` | **INT_ADD** | `(unique, 0x1001fc37, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 8455 | `0x3e57bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8456 | `0x3e57bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8457 | `0x3e57bc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x10006c41, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8458 | `0x3e57bc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8459 | `0x3e57bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc37, 8)` | Type cast without changing bit representation |
| 8460 | `0x3e57d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1001fc3f, 4)` | Sign-extend integer to a larger bit-width |
| 8461 | `0x3e57d0` | **CAST** | `(unique, 0x1001fc3f, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 8462 | `0x3e57dc` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x190, 8), (register, 0x4048, 8)` | Integer subtraction |
| 8463 | `0x3e57e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001fc43, 4)` | Sign-extend integer to a larger bit-width |
| 8464 | `0x3e57e0` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0x10006c65, 8)` | Integer addition |
| 8465 | `0x3e57e0` | **INT_MULT** | `(unique, 0x10006c65, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 8466 | `0x3e57e0` | **CAST** | `(unique, 0x1001fc43, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 8467 | `0x3e57e4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8468 | `0x3e57ec` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 8469 | `0x3e57ec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 8470 | `0x3e57f0` | **INT_ADD** | `(unique, 0x1001fc47, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer addition |
| 8471 | `0x3e57f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001fc47, 8)` | Type cast without changing bit representation |
| 8472 | `0x3e57f4` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 8473 | `0x3e57f8` | **COPY** | `(unique, 0x1001c14a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 8474 | `0x3e57fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 8475 | `0x3e57fc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8476 | `0x3e57fc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8477 | `0x3e57fc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8478 | `0x3e57fc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1001c14a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8479 | `0x3e57fc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8480 | `0x3e57fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8481 | `0x3e5800` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 8482 | `0x3e5800` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8483 | `0x3e5800` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8484 | `0x3e5804` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8485 | `0x3e5804` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8486 | `0x3e5804` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8487 | `0x3e5804` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8488 | `0x3e5808` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8489 | `0x3e5808` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8490 | `0x3e5808` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8491 | `0x3e5808` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8492 | `0x3e580c` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 8493 | `0x3e5810` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8494 | `0x3e5810` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8495 | `0x3e5810` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8496 | `0x3e5810` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8497 | `0x3e5814` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 8498 | `0x3e5814` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199a00, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 8499 | `0x3e5818` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8500 | `0x3e5818` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8501 | `0x3e5818` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8502 | `0x3e5818` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8503 | `0x3e581c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8504 | `0x3e581c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8505 | `0x3e5820` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8506 | `0x3e5820` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8507 | `0x3e5820` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8508 | `0x3e5820` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8509 | `0x3e5824` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 8510 | `0x3e5824` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8511 | `0x3e5828` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8512 | `0x3e5828` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8513 | `0x3e5828` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8514 | `0x3e5828` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8515 | `0x3e582c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 8516 | `0x3e582c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8517 | `0x3e5830` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8518 | `0x3e5830` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8519 | `0x3e5830` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8520 | `0x3e5830` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8521 | `0x3e5834` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 8522 | `0x3e5834` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8523 | `0x3e5838` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8524 | `0x3e5838` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8525 | `0x3e5838` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8526 | `0x3e5838` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8527 | `0x3e583c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8528 | `0x3e583c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8529 | `0x3e5840` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8530 | `0x3e5840` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8531 | `0x3e5840` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8532 | `0x3e5840` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8533 | `0x3e5844` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 8534 | `0x3e5844` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8535 | `0x3e5848` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8536 | `0x3e5848` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8537 | `0x3e5848` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8538 | `0x3e5848` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8539 | `0x3e584c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 8540 | `0x3e584c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8541 | `0x3e5850` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8542 | `0x3e5850` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8543 | `0x3e5850` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8544 | `0x3e5850` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8545 | `0x3e5854` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 8546 | `0x3e5854` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8547 | `0x3e5858` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8548 | `0x3e5858` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8549 | `0x3e5858` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8550 | `0x3e5858` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8551 | `0x3e585c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8552 | `0x3e585c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8553 | `0x3e5860` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8554 | `0x3e5860` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8555 | `0x3e5860` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8556 | `0x3e5860` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8557 | `0x3e5864` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 8558 | `0x3e5864` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8559 | `0x3e5868` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8560 | `0x3e5868` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8561 | `0x3e5868` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8562 | `0x3e5868` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8563 | `0x3e586c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 8564 | `0x3e586c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8565 | `0x3e5870` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 8566 | `0x3e5870` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8567 | `0x3e5874` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8568 | `0x3e5874` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8569 | `0x3e5878` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 8570 | `0x3e5878` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8571 | `0x3e5880` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 8572 | `0x3e5880` | **CBRANCH** | `` | `(ram, 0x3e5890, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8573 | `0x3e5888` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 8574 | `0x3e588c` | **BRANCH** | `` | `(ram, 0x3e58a8, 1)` | Unconditional jump to target address |
| 8575 | `0x3e5890` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 8576 | `0x3e5894` | **CBRANCH** | `` | `(ram, 0x3e58a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8577 | `0x3e589c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 8578 | `0x3e58a0` | **BRANCH** | `` | `(ram, 0x3e58a8, 1)` | Unconditional jump to target address |
| 8579 | `0x3e58a4` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 8580 | `0x3e58a8` | **INT_ADD** | `(unique, 0x1001fc4f, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 8581 | `0x3e58a8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8582 | `0x3e58a8` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8583 | `0x3e58a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc4f, 8)` | Type cast without changing bit representation |
| 8584 | `0x3e58ac` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4078, 4), (const, 0x10, 4)` | Left bit shift |
| 8585 | `0x3e58ac` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 8586 | `0x3e58b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8587 | `0x3e58b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8588 | `0x3e58b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 8589 | `0x3e58b8` | **INT_ADD** | `(unique, 0x1001fc57, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8)` | Integer addition |
| 8590 | `0x3e58b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8591 | `0x3e58b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001fc57, 8)` | Type cast without changing bit representation |
| 8592 | `0x3e58bc` | **INT_ADD** | `(unique, 0x1001fc5f, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 8593 | `0x3e58bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 8594 | `0x3e58bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x42fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8595 | `0x3e58bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001fc5f, 8)` | Type cast without changing bit representation |
| 8596 | `0x3e58c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 8597 | `0x3e58c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 8598 | `0x3e58c4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8599 | `0x3e58c8` | **CBRANCH** | `` | `(ram, 0x3e57fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8600 | `0x3e58cc` | **INT_ADD** | `(unique, 0x1001fc67, 8)` | `(unique, 0x24100, 8), (const, 0x410, 8)` | Integer addition |
| 8601 | `0x3e58cc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8602 | `0x3e58cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc67, 8)` | Type cast without changing bit representation |
| 8603 | `0x3e58d0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8604 | `0x3e58d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8605 | `0x3e58d4` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer multiplication |
| 8606 | `0x3e58d4` | **INT_ADD** | `(unique, 0x1001fc6f, 8)` | `(register, 0x4040, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 8607 | `0x3e58d4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 8608 | `0x3e58d4` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001fc6f, 8)` | Type cast without changing bit representation |
| 8609 | `0x3e58d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8610 | `0x3e58d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8611 | `0x3e58dc` | **INT_ADD** | `(unique, 0x1001fc77, 8)` | `(unique, 0x24100, 8), (const, 0x420, 8)` | Integer addition |
| 8612 | `0x3e58dc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8613 | `0x3e58dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc77, 8)` | Type cast without changing bit representation |
| 8614 | `0x3e58e0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8615 | `0x3e58e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8616 | `0x3e58e4` | **INT_ADD** | `(unique, 0x1001fc7f, 8)` | `(unique, 0x24100, 8), (const, 0x430, 8)` | Integer addition |
| 8617 | `0x3e58e4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8618 | `0x3e58e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc7f, 8)` | Type cast without changing bit representation |
| 8619 | `0x3e58e8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8620 | `0x3e58e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8621 | `0x3e58ec` | **INT_ADD** | `(unique, 0x1001fc87, 8)` | `(unique, 0x24100, 8), (const, 0x440, 8)` | Integer addition |
| 8622 | `0x3e58ec` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8623 | `0x3e58ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc87, 8)` | Type cast without changing bit representation |
| 8624 | `0x3e58f0` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 8625 | `0x3e58f4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8626 | `0x3e58f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8627 | `0x3e58f8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 8628 | `0x3e58f8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8629 | `0x3e58fc` | **INT_ADD** | `(unique, 0x1001fc8f, 8)` | `(unique, 0x24100, 8), (const, 0x450, 8)` | Integer addition |
| 8630 | `0x3e58fc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8631 | `0x3e58fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc8f, 8)` | Type cast without changing bit representation |
| 8632 | `0x3e5900` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8633 | `0x3e5900` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8634 | `0x3e5904` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8635 | `0x3e5904` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8636 | `0x3e5908` | **INT_ADD** | `(unique, 0x1001fc97, 8)` | `(unique, 0x24100, 8), (const, 0x460, 8)` | Integer addition |
| 8637 | `0x3e5908` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8638 | `0x3e5908` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc97, 8)` | Type cast without changing bit representation |
| 8639 | `0x3e590c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8640 | `0x3e590c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8641 | `0x3e5910` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 8642 | `0x3e5910` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8643 | `0x3e5914` | **INT_ADD** | `(unique, 0x1001fc9f, 8)` | `(unique, 0x24100, 8), (const, 0x470, 8)` | Integer addition |
| 8644 | `0x3e5914` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8645 | `0x3e5914` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fc9f, 8)` | Type cast without changing bit representation |
| 8646 | `0x3e5918` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8647 | `0x3e5918` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8648 | `0x3e591c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 8649 | `0x3e591c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8650 | `0x3e5920` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 8651 | `0x3e5920` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8652 | `0x3e5924` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8653 | `0x3e5924` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8654 | `0x3e5928` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 8655 | `0x3e5928` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 8656 | `0x3e5930` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 8657 | `0x3e5930` | **CBRANCH** | `` | `(ram, 0x3e5940, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8658 | `0x3e5938` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 8659 | `0x3e593c` | **BRANCH** | `` | `(ram, 0x3e5958, 1)` | Unconditional jump to target address |
| 8660 | `0x3e5940` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 8661 | `0x3e5944` | **CBRANCH** | `` | `(ram, 0x3e5954, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8662 | `0x3e594c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 8663 | `0x3e5950` | **BRANCH** | `` | `(ram, 0x3e5958, 1)` | Unconditional jump to target address |
| 8664 | `0x3e5954` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 8665 | `0x3e5958` | **INT_ADD** | `(unique, 0x1001fca7, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 8666 | `0x3e5958` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8667 | `0x3e5958` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8668 | `0x3e5958` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fca7, 8)` | Type cast without changing bit representation |
| 8669 | `0x3e595c` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 8670 | `0x3e595c` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 8671 | `0x3e5960` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 8672 | `0x3e5964` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x1001fcaf, 4)` | Sign-extend integer to a larger bit-width |
| 8673 | `0x3e5964` | **CAST** | `(unique, 0x1001fcaf, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 8674 | `0x3e5968` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 8675 | `0x3e5968` | **INT_ADD** | `(unique, 0x1001fcb3, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8)` | Integer addition |
| 8676 | `0x3e5968` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8677 | `0x3e5968` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001fcb3, 8)` | Type cast without changing bit representation |
| 8678 | `0x3e596c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x18f, 8)` | Integer addition |
| 8679 | `0x3e5970` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 8680 | `0x3e5974` | **INT_ADD** | `(unique, 0x1001fcbb, 8)` | `(register, 0x40b8, 8), (const, 0xa, 8)` | Integer addition |
| 8681 | `0x3e5974` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001fcbb, 8)` | Type cast without changing bit representation |
| 8682 | `0x3e5978` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 8683 | `0x3e5978` | **INT_ADD** | `(unique, 0x1001fcc3, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 8684 | `0x3e5978` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001fcc3, 8)` | Type cast without changing bit representation |
| 8685 | `0x3e597c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x600, 8)` | Direct copy/assignment of a value |
| 8686 | `0x3e5980` | **INT_ADD** | `(unique, 0x1001fccb, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 8687 | `0x3e5980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 8688 | `0x3e5980` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8689 | `0x3e5980` | **COPY** | `(unique, 0x1001bfc2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8690 | `0x3e5980` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1001fccb, 8)` | Type cast without changing bit representation |
| 8691 | `0x3e5984` | **INT_ADD** | `(unique, 0x1001fcdb, 8)` | `(unique, 0x1001fcd3, 8), (register, 0x4048, 8)` | Integer addition |
| 8692 | `0x3e5984` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8693 | `0x3e5984` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8694 | `0x3e5984` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1001bfc2, 8), (unique, 0x1001bfca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8695 | `0x3e5984` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8696 | `0x3e5984` | **CAST** | `(unique, 0x1001fcd3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 8697 | `0x3e5984` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001fcdb, 8)` | Type cast without changing bit representation |
| 8698 | `0x3e5988` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8699 | `0x3e5988` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8700 | `0x3e5988` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8701 | `0x3e598c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8702 | `0x3e598c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8703 | `0x3e598c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8704 | `0x3e5990` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8705 | `0x3e5990` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8706 | `0x3e5990` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8707 | `0x3e5990` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8708 | `0x3e5994` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8709 | `0x3e5994` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8710 | `0x3e5994` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8711 | `0x3e5994` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8712 | `0x3e5998` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8713 | `0x3e599c` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 8714 | `0x3e599c` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 8715 | `0x3e599c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199200, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 8716 | `0x3e59a0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8717 | `0x3e59a0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8718 | `0x3e59a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8719 | `0x3e59a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8720 | `0x3e59a4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8721 | `0x3e59a4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8722 | `0x3e59a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8723 | `0x3e59a4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8724 | `0x3e59a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 8725 | `0x3e59a8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8726 | `0x3e59ac` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8727 | `0x3e59ac` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8728 | `0x3e59ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8729 | `0x3e59ac` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8730 | `0x3e59b0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 8731 | `0x3e59b0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8732 | `0x3e59b4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8733 | `0x3e59b4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8734 | `0x3e59b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8735 | `0x3e59b4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8736 | `0x3e59b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 8737 | `0x3e59b8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8738 | `0x3e59bc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 8739 | `0x3e59bc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8740 | `0x3e59c0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8741 | `0x3e59c0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8742 | `0x3e59c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8743 | `0x3e59c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8744 | `0x3e59c4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8745 | `0x3e59c4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8746 | `0x3e59c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8747 | `0x3e59c4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8748 | `0x3e59c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8749 | `0x3e59c8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8750 | `0x3e59cc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8751 | `0x3e59cc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8752 | `0x3e59cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8753 | `0x3e59cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8754 | `0x3e59d0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 8755 | `0x3e59d0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8756 | `0x3e59d4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8757 | `0x3e59d4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8758 | `0x3e59d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8759 | `0x3e59d4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8760 | `0x3e59d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 8761 | `0x3e59d8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8762 | `0x3e59dc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8763 | `0x3e59dc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8764 | `0x3e59dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8765 | `0x3e59dc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8766 | `0x3e59e0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 8767 | `0x3e59e0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8768 | `0x3e59e4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8769 | `0x3e59e4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8770 | `0x3e59e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8771 | `0x3e59e4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8772 | `0x3e59e8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 8773 | `0x3e59e8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8774 | `0x3e59ec` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8775 | `0x3e59ec` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8776 | `0x3e59ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8777 | `0x3e59ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8778 | `0x3e59f0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 8779 | `0x3e59f0` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8780 | `0x3e59f4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8781 | `0x3e59f4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 8782 | `0x3e59f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8783 | `0x3e59f4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8784 | `0x3e59f8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 8785 | `0x3e59f8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8786 | `0x3e59fc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 8787 | `0x3e59fc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8788 | `0x3e5a00` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 8789 | `0x3e5a00` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8790 | `0x3e5a04` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 8791 | `0x3e5a04` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 8792 | `0x3e5a0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 8793 | `0x3e5a0c` | **CBRANCH** | `` | `(ram, 0x3e5a1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8794 | `0x3e5a14` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 8795 | `0x3e5a18` | **BRANCH** | `` | `(ram, 0x3e5a34, 1)` | Unconditional jump to target address |
| 8796 | `0x3e5a1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0e0000000000000, 8), (register, 0x5040, 8)` | Floating-point less-than-or-equal |
| 8797 | `0x3e5a20` | **CBRANCH** | `` | `(ram, 0x3e5a30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8798 | `0x3e5a28` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 8799 | `0x3e5a2c` | **BRANCH** | `` | `(ram, 0x3e5a34, 1)` | Unconditional jump to target address |
| 8800 | `0x3e5a30` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 8801 | `0x3e5a34` | **INT_ADD** | `(unique, 0x1001fce3, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 8802 | `0x3e5a34` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8803 | `0x3e5a34` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8804 | `0x3e5a34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001fce3, 8)` | Type cast without changing bit representation |
| 8805 | `0x3e5a38` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 8806 | `0x3e5a38` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 8807 | `0x3e5a3c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 8808 | `0x3e5a40` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8809 | `0x3e5a44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 8810 | `0x3e5a44` | **INT_ADD** | `(unique, 0x1001fceb, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8)` | Integer addition |
| 8811 | `0x3e5a44` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8812 | `0x3e5a44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001fceb, 8)` | Type cast without changing bit representation |
| 8813 | `0x3e5a48` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8814 | `0x3e5a48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 8815 | `0x3e5a48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x44b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8816 | `0x3e5a4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8817 | `0x3e5a4c` | **CBRANCH** | `` | `(ram, 0x3e5984, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8818 | `0x3e5a4c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8819 | `0x3e5a4c` | **COPY** | `(unique, 0x1001bfca, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 8820 | `0x3e5a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8821 | `0x3e5a50` | **CBRANCH** | `` | `(ram, 0x3e5a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8822 | `0x3e5a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8823 | `0x3e5a58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 8824 | `0x3e5a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 8825 | `0x3e5a5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x44c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8826 | `0x3e5a60` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8827 | `0x3e5a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8828 | `0x3e5a74` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 8829 | `0x3e5a90` | **CALLOTHER** | `(unique, 0x10000344, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8830 | `0x3e5a94` | **INT_ADD** | `(unique, 0x1001c67b, 8)` | `(unique, 0x10000344, 8), (const, 0x28, 8)` | Integer addition |
| 8831 | `0x3e5a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8832 | `0x3e5a94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001c67b, 8)` | Type cast without changing bit representation |
| 8833 | `0x3e5aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 8834 | `0x3e5aac` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10016411, 8)` | Load value from memory address |
| 8835 | `0x3e5aac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c683, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8836 | `0x3e5aac` | **PTRSUB** | `(unique, 0x10016411, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8837 | `0x3e5aac` | **CAST** | `(unique, 0x1001c683, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8838 | `0x3e5ab0` | **LOAD** | `(unique, 0x1001bec2, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8839 | `0x3e5ab0` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 8840 | `0x3e5ab0` | **PTRSUB** | `(unique, 0x10016419, 8)` | `(unique, 0x1001c68b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8841 | `0x3e5ab0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10016419, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8842 | `0x3e5ab0` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001bec2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8843 | `0x3e5ab0` | **CAST** | `(unique, 0x1001c68b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8844 | `0x3e5ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016431, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 8845 | `0x3e5ab4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8846 | `0x3e5ab4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c693, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8847 | `0x3e5ab4` | **PTRSUB** | `(unique, 0x10016431, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8848 | `0x3e5ab4` | **CAST** | `(unique, 0x1001c693, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8849 | `0x3e5ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 8850 | `0x3e5ab8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8851 | `0x3e5ab8` | **PTRSUB** | `(unique, 0x10016439, 8)` | `(unique, 0x1001c69b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8852 | `0x3e5ab8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10016439, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8853 | `0x3e5ab8` | **CAST** | `(unique, 0x1001c69b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8854 | `0x3e5ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8855 | `0x3e5ac0` | **PTRSUB** | `(unique, 0x10016449, 8)` | `(unique, 0x1001c6a3, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 8856 | `0x3e5ac0` | **PTRSUB** | `(unique, 0x1001b142, 8)` | `(unique, 0x10016449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8857 | `0x3e5ac0` | **PTRADD** | `(unique, 0x1001bc4b, 8)` | `(unique, 0x1001b142, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8858 | `0x3e5ac0` | **PTRSUB** | `(unique, 0x1001bc53, 8)` | `(unique, 0x1001bc4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8859 | `0x3e5ac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bc53, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8860 | `0x3e5ac0` | **CAST** | `(unique, 0x1001c6a3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8861 | `0x3e5ad0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001c6ab, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 8862 | `0x3e5ad0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8863 | `0x3e5ad0` | **CAST** | `(unique, 0x1001c6ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8864 | `0x3e5ad0` | **CAST** | `(unique, 0x1001c6b3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8865 | `0x3e5ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016461, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 8866 | `0x3e5ad4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8867 | `0x3e5ad4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c6bb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8868 | `0x3e5ad4` | **PTRSUB** | `(unique, 0x10016461, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8869 | `0x3e5ad4` | **CAST** | `(unique, 0x1001c6bb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8870 | `0x3e5adc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8871 | `0x3e5ae0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 8872 | `0x3e5ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffa8, 1)` | Store value to memory address |
| 8873 | `0x3e5ae4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8874 | `0x3e5aec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8875 | `0x3e5aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1)` | Store value to memory address |
| 8876 | `0x3e5aec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8877 | `0x3e5af4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8878 | `0x3e5af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1)` | Store value to memory address |
| 8879 | `0x3e5af4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8880 | `0x3e5afc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8881 | `0x3e5afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1)` | Store value to memory address |
| 8882 | `0x3e5afc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8883 | `0x3e5b04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8884 | `0x3e5b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb0, 1)` | Store value to memory address |
| 8885 | `0x3e5b04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8886 | `0x3e5b0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8887 | `0x3e5b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb2, 1)` | Store value to memory address |
| 8888 | `0x3e5b0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8889 | `0x3e5b14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8890 | `0x3e5b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb4, 1)` | Store value to memory address |
| 8891 | `0x3e5b14` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8892 | `0x3e5b1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8893 | `0x3e5b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb6, 1)` | Store value to memory address |
| 8894 | `0x3e5b1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8895 | `0x3e5b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 8896 | `0x3e5b20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8897 | `0x3e5b20` | **PTRSUB** | `(unique, 0x10016469, 8)` | `(unique, 0x1001c6c3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8898 | `0x3e5b20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10016469, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8899 | `0x3e5b20` | **CAST** | `(unique, 0x1001c6c3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8900 | `0x3e5b24` | **INT_ADD** | `(unique, 0x1001c6cb, 8)` | `(unique, 0x10000344, 8), (const, 0x28, 8)` | Integer addition |
| 8901 | `0x3e5b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8902 | `0x3e5b24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001c6cb, 8)` | Type cast without changing bit representation |
| 8903 | `0x3e5b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 8904 | `0x3e5b30` | **CBRANCH** | `` | `(ram, 0x3e5b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8905 | `0x3e5b48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8906 | `0x3e5b48` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 8907 | `0x3e5b4c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 8908 | `0x3e5b4c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 8909 | `0x3e5b4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8910 | `0x3e5b4c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 8911 | `0x3e5b68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10016481, 8)` | Load value from memory address |
| 8912 | `0x3e5b68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001d073, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8913 | `0x3e5b68` | **PTRSUB** | `(unique, 0x10016481, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8914 | `0x3e5b68` | **CAST** | `(unique, 0x1001d073, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8915 | `0x3e5b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8916 | `0x3e5b6c` | **PTRSUB** | `(unique, 0x10016489, 8)` | `(unique, 0x1001d07b, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 8917 | `0x3e5b6c` | **PTRSUB** | `(unique, 0x1001b15a, 8)` | `(unique, 0x10016489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8918 | `0x3e5b6c` | **PTRADD** | `(unique, 0x1001bc63, 8)` | `(unique, 0x1001b15a, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8919 | `0x3e5b6c` | **PTRSUB** | `(unique, 0x1001bc6b, 8)` | `(unique, 0x1001bc63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8920 | `0x3e5b6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bc6b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8921 | `0x3e5b6c` | **CAST** | `(unique, 0x1001d07b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8922 | `0x3e5b7c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001d083, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 8923 | `0x3e5b7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x129b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8924 | `0x3e5b7c` | **CAST** | `(unique, 0x1001d083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8925 | `0x3e5b7c` | **CAST** | `(unique, 0x1001d08b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8926 | `0x3e5b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8927 | `0x3e5b84` | **PTRSUB** | `(unique, 0x10016499, 8)` | `(unique, 0x1001d093, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8928 | `0x3e5b84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10016499, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8929 | `0x3e5b84` | **CAST** | `(unique, 0x1001d093, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8930 | `0x3e5b8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b172, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8931 | `0x3e5b8c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8932 | `0x3e5b8c` | **INT_SUB** | `(unique, 0x1001b172, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 8933 | `0x3e5b90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b17a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8934 | `0x3e5b90` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8935 | `0x3e5b90` | **INT_SUB** | `(unique, 0x1001b17a, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer subtraction |
| 8936 | `0x3e5b94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b182, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8937 | `0x3e5b94` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8938 | `0x3e5b94` | **INT_SUB** | `(unique, 0x1001b182, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 8939 | `0x3e5b98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b18a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8940 | `0x3e5b98` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8941 | `0x3e5b98` | **INT_SUB** | `(unique, 0x1001b18a, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 8942 | `0x3e5b9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b192, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8943 | `0x3e5b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8944 | `0x3e5b9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8945 | `0x3e5b9c` | **INT_SUB** | `(unique, 0x1001b192, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Integer subtraction |
| 8946 | `0x3e5ba0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b19a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8947 | `0x3e5ba0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8948 | `0x3e5ba0` | **INT_SUB** | `(unique, 0x1001b19a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 8949 | `0x3e5ba4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8950 | `0x3e5ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8951 | `0x3e5ba4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8952 | `0x3e5ba4` | **INT_SUB** | `(unique, 0x1001b1a2, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Integer subtraction |
| 8953 | `0x3e5ba8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8954 | `0x3e5ba8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8955 | `0x3e5ba8` | **INT_SUB** | `(unique, 0x1001b1aa, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer subtraction |
| 8956 | `0x3e5bac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8957 | `0x3e5bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8958 | `0x3e5bac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8959 | `0x3e5bac` | **INT_SUB** | `(unique, 0x1001b1b2, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Integer subtraction |
| 8960 | `0x3e5bb0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8961 | `0x3e5bb0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8962 | `0x3e5bb0` | **INT_SUB** | `(unique, 0x1001b1ba, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 8963 | `0x3e5bb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8964 | `0x3e5bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8965 | `0x3e5bb4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8966 | `0x3e5bb4` | **INT_SUB** | `(unique, 0x1001b1c2, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer subtraction |
| 8967 | `0x3e5bb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8968 | `0x3e5bb8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8969 | `0x3e5bb8` | **INT_SUB** | `(unique, 0x1001b1ca, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer subtraction |
| 8970 | `0x3e5bbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8971 | `0x3e5bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8972 | `0x3e5bbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8973 | `0x3e5bbc` | **INT_SUB** | `(unique, 0x1001b1d2, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer subtraction |
| 8974 | `0x3e5bc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8975 | `0x3e5bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8976 | `0x3e5bc0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8977 | `0x3e5bc0` | **INT_SUB** | `(unique, 0x1001b1da, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Integer subtraction |
| 8978 | `0x3e5bc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8979 | `0x3e5bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8980 | `0x3e5bc4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8981 | `0x3e5bc4` | **INT_SUB** | `(unique, 0x1001b1e2, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer subtraction |
| 8982 | `0x3e5bc8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b1ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8983 | `0x3e5bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 8984 | `0x3e5bc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8985 | `0x3e5bc8` | **INT_SUB** | `(unique, 0x1001b1ea, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 8986 | `0x3e5bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8987 | `0x3e5bd4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 8988 | `0x3e5bf4` | **CALLOTHER** | `(unique, 0x1000033c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8989 | `0x3e5bf8` | **INT_ADD** | `(unique, 0x1001c4d3, 8)` | `(unique, 0x1000033c, 8), (const, 0x28, 8)` | Integer addition |
| 8990 | `0x3e5bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8991 | `0x3e5bf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001c4d3, 8)` | Type cast without changing bit representation |
| 8992 | `0x3e5c08` | **PTRSUB** | `(unique, 0x100164a9, 8)` | `(unique, 0x1001c4db, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8993 | `0x3e5c08` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100164a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8994 | `0x3e5c08` | **CAST** | `(unique, 0x1001c4db, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 8995 | `0x3e5c10` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8996 | `0x3e5c14` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100164c1, 8)` | Load value from memory address |
| 8997 | `0x3e5c14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c4e3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 8998 | `0x3e5c14` | **PTRSUB** | `(unique, 0x100164c1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8999 | `0x3e5c14` | **CAST** | `(unique, 0x1001c4e3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 9000 | `0x3e5c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 9001 | `0x3e5c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100164d9, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 9002 | `0x3e5c28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9003 | `0x3e5c28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c4eb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 9004 | `0x3e5c28` | **PTRSUB** | `(unique, 0x100164d9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9005 | `0x3e5c28` | **CAST** | `(unique, 0x1001c4eb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 9006 | `0x3e5c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 9007 | `0x3e5c2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9008 | `0x3e5c30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e5ca8, 8), (unique, 0x1001c4f3, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 9009 | `0x3e5c30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9010 | `0x3e5c30` | **CAST** | `(unique, 0x1001c4f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9011 | `0x3e5c30` | **CAST** | `(unique, 0x1001c4fb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 9012 | `0x3e5c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100164e9, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 9013 | `0x3e5c34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9014 | `0x3e5c34` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c503, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 9015 | `0x3e5c34` | **PTRSUB** | `(unique, 0x100164e9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9016 | `0x3e5c34` | **CAST** | `(unique, 0x1001c503, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 9017 | `0x3e5c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9018 | `0x3e5c3c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9019 | `0x3e5c40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 9020 | `0x3e5c44` | **CBRANCH** | `` | `(ram, 0x3e5c70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9021 | `0x3e5c48` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9022 | `0x3e5c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 9023 | `0x3e5c50` | **COPY** | `(unique, 0x1001bfaa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9024 | `0x3e5c54` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9025 | `0x3e5c54` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9026 | `0x3e5c54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9027 | `0x3e5c54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1001bfaa, 8), (unique, 0x1001bfb2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9028 | `0x3e5c54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9029 | `0x3e5c58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (unique, 0x1001b1fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9030 | `0x3e5c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 9031 | `0x3e5c58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9032 | `0x3e5c58` | **INT_ADD** | `(unique, 0x1001b1fa, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 9033 | `0x3e5c5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9034 | `0x3e5c60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9035 | `0x3e5c64` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 9036 | `0x3e5c68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 9037 | `0x3e5c6c` | **CBRANCH** | `` | `(ram, 0x3e5c54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9038 | `0x3e5c6c` | **COPY** | `(unique, 0x1001bfb2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 9039 | `0x3e5c70` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x40b0, 8)` | Integer addition |
| 9040 | `0x3e5c70` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9041 | `0x3e5c70` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9042 | `0x3e5c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 9043 | `0x3e5c74` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9044 | `0x3e5c78` | **INT_ADD** | `(unique, 0x1001c50b, 8)` | `(unique, 0x1000033c, 8), (const, 0x28, 8)` | Integer addition |
| 9045 | `0x3e5c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9046 | `0x3e5c78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001c50b, 8)` | Type cast without changing bit representation |
| 9047 | `0x3e5c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 9048 | `0x3e5c84` | **CBRANCH** | `` | `(ram, 0x3e5ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9049 | `0x3e5ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9050 | `0x3e5ca0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 9051 | `0x3e5ca4` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 9052 | `0x3e5ca4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 9053 | `0x3e5ca4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9054 | `0x3e5ca4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 9055 | `0x3e5cd4` | **INT_ADD** | `(unique, 0x1001e59b, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 9056 | `0x3e5cd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e59b, 8)` | Type cast without changing bit representation |
| 9057 | `0x3e5cd8` | **INT_ADD** | `(unique, 0x1001e5a3, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 9058 | `0x3e5cd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e5a3, 8)` | Type cast without changing bit representation |
| 9059 | `0x3e5cdc` | **INT_ADD** | `(unique, 0x1001e5ab, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 9060 | `0x3e5cdc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9061 | `0x3e5cdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e5ab, 8)` | Type cast without changing bit representation |
| 9062 | `0x3e5ce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9063 | `0x3e5ce4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9064 | `0x3e5cf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9065 | `0x3e5cf4` | **CBRANCH** | `` | `(ram, 0x3e5d50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9066 | `0x3e5cf8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9067 | `0x3e5cfc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 9068 | `0x3e5cfc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 9069 | `0x3e5d04` | **INT_ADD** | `(unique, 0x1001e5b3, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 9070 | `0x3e5d04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e5b3, 8)` | Type cast without changing bit representation |
| 9071 | `0x3e5d0c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 9072 | `0x3e5d0c` | **CBRANCH** | `` | `(ram, 0x3e5da0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9073 | `0x3e5d14` | **PTRADD** | `(unique, 0x100164f9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9074 | `0x3e5d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100164f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9075 | `0x3e5d18` | **INT_ADD** | `(unique, 0x1001e5bb, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 9076 | `0x3e5d18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e5bb, 8)` | Type cast without changing bit representation |
| 9077 | `0x3e5d1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 9078 | `0x3e5d20` | **CBRANCH** | `` | `(ram, 0x3e5da0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9079 | `0x3e5d24` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 9080 | `0x3e5d24` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 9081 | `0x3e5d2c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9082 | `0x3e5d30` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 9083 | `0x3e5d34` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 9084 | `0x3e5d34` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9085 | `0x3e5d34` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9086 | `0x3e5d34` | **PTRSUB** | `(unique, 0x10016509, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9087 | `0x3e5d34` | **INT_ADD** | `(unique, 0x1001e8cb, 8)` | `(unique, 0x1001e8c3, 8), (register, 0x4058, 8)` | Integer addition |
| 9088 | `0x3e5d34` | **CAST** | `(unique, 0x1001e8c3, 8)` | `(unique, 0x10016509, 8)` | Type cast without changing bit representation |
| 9089 | `0x3e5d34` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001e8cb, 8)` | Type cast without changing bit representation |
| 9090 | `0x3e5d38` | **INT_ADD** | `(unique, 0x1001e8d3, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 9091 | `0x3e5d38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 9092 | `0x3e5d38` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001e8d3, 8)` | Type cast without changing bit representation |
| 9093 | `0x3e5d3c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 9094 | `0x3e5d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 9095 | `0x3e5d40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x28e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9096 | `0x3e5d40` | **PTRSUB** | `(unique, 0x10016519, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9097 | `0x3e5d40` | **INT_ADD** | `(unique, 0x1001e8e3, 8)` | `(unique, 0x1001e8db, 8), (register, 0x4058, 8)` | Integer addition |
| 9098 | `0x3e5d40` | **CAST** | `(unique, 0x1001e8db, 8)` | `(unique, 0x10016519, 8)` | Type cast without changing bit representation |
| 9099 | `0x3e5d40` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1001e8e3, 8)` | Type cast without changing bit representation |
| 9100 | `0x3e5d44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 9101 | `0x3e5d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 9102 | `0x3e5d4c` | **CBRANCH** | `` | `(ram, 0x3e5d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9103 | `0x3e5d50` | **INT_ADD** | `(unique, 0x1001e8eb, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 9104 | `0x3e5d50` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x1001e8eb, 8)` | Type cast without changing bit representation |
| 9105 | `0x3e5d54` | **INT_EQUAL** | `(unique, 0x1001311e, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9106 | `0x3e5d54` | **CBRANCH** | `` | `(ram, 0x3e5e88, 1), (unique, 0x1001311e, 1)` | Conditional branch based on boolean condition |
| 9107 | `0x3e5d54` | **MULTIEQUAL** | `(unique, 0x1001311f, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9108 | `0x3e5d58` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 9109 | `0x3e5d60` | **INT_ADD** | `(unique, 0x1001e91b, 8)` | `(register, 0x40b0, 8), (const, 0x91c8, 8)` | Integer addition |
| 9110 | `0x3e5d60` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9111 | `0x3e5d60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e91b, 8)` | Type cast without changing bit representation |
| 9112 | `0x3e5d64` | **INT_ADD** | `(unique, 0x1001e923, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 9113 | `0x3e5d64` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9114 | `0x3e5d64` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10013059, 4)` | Zero-extend integer to a larger bit-width |
| 9115 | `0x3e5d64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e923, 8)` | Type cast without changing bit representation |
| 9116 | `0x3e5d6c` | **INT_ADD** | `(unique, 0x1001e92b, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 9117 | `0x3e5d6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001e92b, 8)` | Type cast without changing bit representation |
| 9118 | `0x3e5d70` | **INT_ADD** | `(unique, 0x1001e933, 8)` | `(register, 0x40b0, 8), (const, 0x4840, 8)` | Integer addition |
| 9119 | `0x3e5d70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e933, 8)` | Type cast without changing bit representation |
| 9120 | `0x3e5d74` | **COPY** | `(unique, 0x1001c340, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 9121 | `0x3e5d78` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10013065, 8)` | Load value from memory address |
| 9122 | `0x3e5d78` | **LOAD** | `(unique, 0x1001e957, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9123 | `0x3e5d78` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10013065, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9124 | `0x3e5d78` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1001e957, 8)` | Type cast without changing bit representation |
| 9125 | `0x3e5d7c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 9126 | `0x3e5d7c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100109a0, 4)` | Zero-extend integer to a larger bit-width |
| 9127 | `0x3e5d7c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 9128 | `0x3e5d7c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 9129 | `0x3e5d7c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 9130 | `0x3e5d7c` | **INT_RIGHT** | `(unique, 0x100109a0, 4)` | `(unique, 0x10013059, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 9131 | `0x3e5d84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10013059, 4), (const, 0x1, 4)` | Integer addition |
| 9132 | `0x3e5d88` | **INT_ADD** | `(unique, 0x1001e95f, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8)` | Integer addition |
| 9133 | `0x3e5d88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e95f, 8)` | Type cast without changing bit representation |
| 9134 | `0x3e5d90` | **INT_ADD** | `(unique, 0x1001e96f, 8)` | `(unique, 0x1001e967, 8), (unique, 0x10016531, 8)` | Integer addition |
| 9135 | `0x3e5d90` | **INT_ADD** | `(unique, 0x10016531, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 9136 | `0x3e5d90` | **CAST** | `(unique, 0x1001e967, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 9137 | `0x3e5d90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001e96f, 8)` | Type cast without changing bit representation |
| 9138 | `0x3e5d94` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 9139 | `0x3e5d94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9140 | `0x3e5d94` | **CAST** | `(unique, 0x1001e977, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9141 | `0x3e5d9c` | **BRANCH** | `` | `(ram, 0x3e5ed4, 1)` | Unconditional jump to target address |
| 9142 | `0x3e5da0` | **INT_ADD** | `(unique, 0x1001e5c3, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 9143 | `0x3e5da0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8)` | Load value from memory address |
| 9144 | `0x3e5da0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9145 | `0x3e5da0` | **INT_ADD** | `(unique, 0x1001e5cb, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 9146 | `0x3e5da0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e5c3, 8)` | Type cast without changing bit representation |
| 9147 | `0x3e5da0` | **CAST** | `(unique, 0x100006dc, 8)` | `(unique, 0x1001e5cb, 8)` | Type cast without changing bit representation |
| 9148 | `0x3e5da4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10016541, 8)` | Load value from memory address |
| 9149 | `0x3e5da4` | **LOAD** | `(unique, 0x1001e5d3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 9150 | `0x3e5da4` | **LOAD** | `(unique, 0x10010f02, 8)` | `(const, 0x1b1, 4), (unique, 0x10016551, 8)` | Load value from memory address |
| 9151 | `0x3e5da4` | **LOAD** | `(unique, 0x10010f0a, 8)` | `(const, 0x1b1, 4), (unique, 0x10010f12, 8)` | Load value from memory address |
| 9152 | `0x3e5da4` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9153 | `0x3e5da4` | **PTRSUB** | `(unique, 0x10016541, 8)` | `(unique, 0x1000191c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9154 | `0x3e5da4` | **PTRADD** | `(unique, 0x1000191c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9155 | `0x3e5da4` | **PTRSUB** | `(unique, 0x10016551, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9156 | `0x3e5da4` | **PTRSUB** | `(unique, 0x10010f12, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9157 | `0x3e5da4` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e5d3, 8)` | Type cast without changing bit representation |
| 9158 | `0x3e5da8` | **FLOAT_MULT** | `(unique, 0x1001e5e3, 8)` | `(unique, 0x1001e5db, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 9159 | `0x3e5da8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e5eb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9160 | `0x3e5da8` | **CAST** | `(unique, 0x1001e5db, 8)` | `(unique, 0x10010f02, 8)` | Type cast without changing bit representation |
| 9161 | `0x3e5da8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e5e3, 8)` | Type cast without changing bit representation |
| 9162 | `0x3e5da8` | **CAST** | `(unique, 0x1001e5eb, 8)` | `(unique, 0x10010f0a, 8)` | Type cast without changing bit representation |
| 9163 | `0x3e5dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5c, 8), (unique, 0x1001e5f3, 8)` | Store value to memory address |
| 9164 | `0x3e5dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016561, 8), (register, 0x5000, 8)` | Store value to memory address |
| 9165 | `0x3e5dac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9166 | `0x3e5dac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9167 | `0x3e5dac` | **PTRSUB** | `(unique, 0x10016561, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9168 | `0x3e5dac` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9169 | `0x3e5dac` | **CAST** | `(unique, 0x1001e5f3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9170 | `0x3e5db0` | **INT_ADD** | `(unique, 0x1001e5fb, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 9171 | `0x3e5db0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8)` | Load value from memory address |
| 9172 | `0x3e5db0` | **INT_ADD** | `(unique, 0x1001e603, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 9173 | `0x3e5db0` | **LOAD** | `(unique, 0x10011f82, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9174 | `0x3e5db0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e5fb, 8)` | Type cast without changing bit representation |
| 9175 | `0x3e5db0` | **CAST** | `(unique, 0x100006e4, 8)` | `(unique, 0x1001e603, 8)` | Type cast without changing bit representation |
| 9176 | `0x3e5db4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011f82, 8)` | Floating-point multiplication |
| 9177 | `0x3e5db4` | **FLOAT_MULT** | `(unique, 0x1001e613, 8)` | `(unique, 0x1001e60b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9178 | `0x3e5db4` | **CAST** | `(unique, 0x1001e60b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 9179 | `0x3e5db4` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e613, 8)` | Type cast without changing bit representation |
| 9180 | `0x3e5db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016579, 8), (register, 0x5008, 8)` | Store value to memory address |
| 9181 | `0x3e5db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e61b, 8)` | Store value to memory address |
| 9182 | `0x3e5db8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9183 | `0x3e5db8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9184 | `0x3e5db8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9185 | `0x3e5db8` | **PTRSUB** | `(unique, 0x10016579, 8)` | `(unique, 0x10000c64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9186 | `0x3e5db8` | **PTRADD** | `(unique, 0x10000c64, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9187 | `0x3e5db8` | **CAST** | `(unique, 0x1001e61b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9188 | `0x3e5dbc` | **INT_ADD** | `(unique, 0x1001e623, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 9189 | `0x3e5dbc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 9190 | `0x3e5dbc` | **INT_ADD** | `(unique, 0x1001e62b, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 9191 | `0x3e5dbc` | **LOAD** | `(unique, 0x10011f9a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9192 | `0x3e5dbc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e623, 8)` | Type cast without changing bit representation |
| 9193 | `0x3e5dbc` | **CAST** | `(unique, 0x100006ec, 8)` | `(unique, 0x1001e62b, 8)` | Type cast without changing bit representation |
| 9194 | `0x3e5dc0` | **LOAD** | `(unique, 0x1001e633, 8)` | `(const, 0x1b1, 4), (unique, 0x10001924, 8)` | Load value from memory address |
| 9195 | `0x3e5dc0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100165a1, 8)` | Load value from memory address |
| 9196 | `0x3e5dc0` | **LOAD** | `(unique, 0x10010f1a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9197 | `0x3e5dc0` | **LOAD** | `(unique, 0x10010f22, 8)` | `(const, 0x1b1, 4), (unique, 0x10010f2a, 8)` | Load value from memory address |
| 9198 | `0x3e5dc0` | **PTRADD** | `(unique, 0x10016589, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9199 | `0x3e5dc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016589, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9200 | `0x3e5dc0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9201 | `0x3e5dc0` | **PTRSUB** | `(unique, 0x100165a1, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9202 | `0x3e5dc0` | **PTRADD** | `(unique, 0x100165a9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9203 | `0x3e5dc0` | **PTRSUB** | `(unique, 0x10001924, 8)` | `(unique, 0x100165a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9204 | `0x3e5dc0` | **PTRADD** | `(unique, 0x100165b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9205 | `0x3e5dc0` | **PTRSUB** | `(unique, 0x10010f2a, 8)` | `(unique, 0x100165b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9206 | `0x3e5dc0` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001e633, 8)` | Type cast without changing bit representation |
| 9207 | `0x3e5dc4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001e63b, 8), (unique, 0x10011f9a, 8)` | Floating-point multiplication |
| 9208 | `0x3e5dc4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e643, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9209 | `0x3e5dc4` | **CAST** | `(unique, 0x1001e63b, 8)` | `(unique, 0x10010f1a, 8)` | Type cast without changing bit representation |
| 9210 | `0x3e5dc4` | **CAST** | `(unique, 0x1001e643, 8)` | `(unique, 0x10010f22, 8)` | Type cast without changing bit representation |
| 9211 | `0x3e5dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6c, 8), (unique, 0x1001e64b, 8)` | Store value to memory address |
| 9212 | `0x3e5dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e653, 8)` | Store value to memory address |
| 9213 | `0x3e5dc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9214 | `0x3e5dc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9215 | `0x3e5dc8` | **PTRADD** | `(unique, 0x100165c9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9216 | `0x3e5dc8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100165c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9217 | `0x3e5dc8` | **PTRADD** | `(unique, 0x100165d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9218 | `0x3e5dc8` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(unique, 0x100165d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9219 | `0x3e5dc8` | **CAST** | `(unique, 0x1001e64b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9220 | `0x3e5dc8` | **CAST** | `(unique, 0x1001e653, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9221 | `0x3e5dcc` | **INT_ADD** | `(unique, 0x1001e65b, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 9222 | `0x3e5dcc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 9223 | `0x3e5dcc` | **INT_ADD** | `(unique, 0x1001e663, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 9224 | `0x3e5dcc` | **LOAD** | `(unique, 0x10011fb2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9225 | `0x3e5dcc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e65b, 8)` | Type cast without changing bit representation |
| 9226 | `0x3e5dcc` | **CAST** | `(unique, 0x100006f4, 8)` | `(unique, 0x1001e663, 8)` | Type cast without changing bit representation |
| 9227 | `0x3e5dd0` | **FLOAT_MULT** | `(unique, 0x1001e673, 8)` | `(unique, 0x1001e66b, 8), (unique, 0x10011fb2, 8)` | Floating-point multiplication |
| 9228 | `0x3e5dd0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9229 | `0x3e5dd0` | **CAST** | `(unique, 0x1001e66b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 9230 | `0x3e5dd0` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e673, 8)` | Type cast without changing bit representation |
| 9231 | `0x3e5dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c74, 8), (unique, 0x1001e67b, 8)` | Store value to memory address |
| 9232 | `0x3e5dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100165f1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 9233 | `0x3e5dd4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9234 | `0x3e5dd4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9235 | `0x3e5dd4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9236 | `0x3e5dd4` | **PTRSUB** | `(unique, 0x100165f1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9237 | `0x3e5dd4` | **PTRADD** | `(unique, 0x100165f9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9238 | `0x3e5dd4` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(unique, 0x100165f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9239 | `0x3e5dd4` | **CAST** | `(unique, 0x1001e67b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9240 | `0x3e5dd8` | **INT_ADD** | `(unique, 0x1001e683, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 9241 | `0x3e5dd8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 9242 | `0x3e5dd8` | **INT_ADD** | `(unique, 0x1001e68b, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 9243 | `0x3e5dd8` | **LOAD** | `(unique, 0x10011fca, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9244 | `0x3e5dd8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e683, 8)` | Type cast without changing bit representation |
| 9245 | `0x3e5dd8` | **CAST** | `(unique, 0x100006fc, 8)` | `(unique, 0x1001e68b, 8)` | Type cast without changing bit representation |
| 9246 | `0x3e5ddc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000192c, 8)` | Load value from memory address |
| 9247 | `0x3e5ddc` | **LOAD** | `(unique, 0x1001e69b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 9248 | `0x3e5ddc` | **LOAD** | `(unique, 0x1001e693, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9249 | `0x3e5ddc` | **LOAD** | `(unique, 0x10010f3a, 8)` | `(const, 0x1b1, 4), (unique, 0x10016639, 8)` | Load value from memory address |
| 9250 | `0x3e5ddc` | **PTRADD** | `(unique, 0x10016609, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9251 | `0x3e5ddc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016609, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9252 | `0x3e5ddc` | **PTRADD** | `(unique, 0x10016619, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9253 | `0x3e5ddc` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016619, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9254 | `0x3e5ddc` | **PTRADD** | `(unique, 0x10016629, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9255 | `0x3e5ddc` | **PTRSUB** | `(unique, 0x1000192c, 8)` | `(unique, 0x10016629, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9256 | `0x3e5ddc` | **PTRSUB** | `(unique, 0x10016639, 8)` | `(unique, 0x10010f42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9257 | `0x3e5ddc` | **PTRADD** | `(unique, 0x10010f42, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9258 | `0x3e5ddc` | **CAST** | `(unique, 0x10010f32, 8)` | `(unique, 0x1001e693, 8)` | Type cast without changing bit representation |
| 9259 | `0x3e5ddc` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e69b, 8)` | Type cast without changing bit representation |
| 9260 | `0x3e5de0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10010f32, 8), (unique, 0x10011fca, 8)` | Floating-point multiplication |
| 9261 | `0x3e5de0` | **FLOAT_MULT** | `(unique, 0x1001e6ab, 8)` | `(unique, 0x1001e6a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9262 | `0x3e5de0` | **CAST** | `(unique, 0x1001e6a3, 8)` | `(unique, 0x10010f3a, 8)` | Type cast without changing bit representation |
| 9263 | `0x3e5de0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e6ab, 8)` | Type cast without changing bit representation |
| 9264 | `0x3e5de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016659, 8), (register, 0x5008, 8)` | Store value to memory address |
| 9265 | `0x3e5de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e6b3, 8)` | Store value to memory address |
| 9266 | `0x3e5de4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9267 | `0x3e5de4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9268 | `0x3e5de4` | **PTRADD** | `(unique, 0x10016649, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9269 | `0x3e5de4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016649, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9270 | `0x3e5de4` | **PTRSUB** | `(unique, 0x10016659, 8)` | `(unique, 0x10000c7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9271 | `0x3e5de4` | **PTRADD** | `(unique, 0x10000c7c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9272 | `0x3e5de4` | **CAST** | `(unique, 0x1001e6b3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9273 | `0x3e5de8` | **INT_ADD** | `(unique, 0x1001e6bb, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 9274 | `0x3e5de8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000704, 8)` | Load value from memory address |
| 9275 | `0x3e5de8` | **INT_ADD** | `(unique, 0x1001e6c3, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 9276 | `0x3e5de8` | **LOAD** | `(unique, 0x10011fe2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9277 | `0x3e5de8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e6bb, 8)` | Type cast without changing bit representation |
| 9278 | `0x3e5de8` | **CAST** | `(unique, 0x10000704, 8)` | `(unique, 0x1001e6c3, 8)` | Type cast without changing bit representation |
| 9279 | `0x3e5dec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10011fe2, 8)` | Floating-point multiplication |
| 9280 | `0x3e5dec` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e6cb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9281 | `0x3e5dec` | **CAST** | `(unique, 0x1001e6cb, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 9282 | `0x3e5df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c84, 8), (unique, 0x1001e6d3, 8)` | Store value to memory address |
| 9283 | `0x3e5df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e6db, 8)` | Store value to memory address |
| 9284 | `0x3e5df0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9285 | `0x3e5df0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9286 | `0x3e5df0` | **PTRADD** | `(unique, 0x10016669, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9287 | `0x3e5df0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016669, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9288 | `0x3e5df0` | **PTRADD** | `(unique, 0x10016679, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9289 | `0x3e5df0` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0x10016679, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9290 | `0x3e5df0` | **CAST** | `(unique, 0x1001e6d3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9291 | `0x3e5df0` | **CAST** | `(unique, 0x1001e6db, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9292 | `0x3e5df4` | **INT_ADD** | `(unique, 0x1001e6e3, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 9293 | `0x3e5df4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 9294 | `0x3e5df4` | **INT_ADD** | `(unique, 0x1001e6eb, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 9295 | `0x3e5df4` | **LOAD** | `(unique, 0x10011ffa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9296 | `0x3e5df4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e6e3, 8)` | Type cast without changing bit representation |
| 9297 | `0x3e5df4` | **CAST** | `(unique, 0x1000070c, 8)` | `(unique, 0x1001e6eb, 8)` | Type cast without changing bit representation |
| 9298 | `0x3e5df8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100166a1, 8)` | Load value from memory address |
| 9299 | `0x3e5df8` | **LOAD** | `(unique, 0x1001e6f3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 9300 | `0x3e5df8` | **LOAD** | `(unique, 0x10010f4a, 8)` | `(const, 0x1b1, 4), (unique, 0x100166b1, 8)` | Load value from memory address |
| 9301 | `0x3e5df8` | **LOAD** | `(unique, 0x10010f52, 8)` | `(const, 0x1b1, 4), (unique, 0x10010f5a, 8)` | Load value from memory address |
| 9302 | `0x3e5df8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9303 | `0x3e5df8` | **PTRADD** | `(unique, 0x10016691, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9304 | `0x3e5df8` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016691, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9305 | `0x3e5df8` | **PTRSUB** | `(unique, 0x100166a1, 8)` | `(unique, 0x10001934, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9306 | `0x3e5df8` | **PTRADD** | `(unique, 0x10001934, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9307 | `0x3e5df8` | **PTRSUB** | `(unique, 0x100166b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9308 | `0x3e5df8` | **PTRADD** | `(unique, 0x100166b9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9309 | `0x3e5df8` | **PTRSUB** | `(unique, 0x10010f5a, 8)` | `(unique, 0x100166b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9310 | `0x3e5df8` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e6f3, 8)` | Type cast without changing bit representation |
| 9311 | `0x3e5dfc` | **FLOAT_MULT** | `(unique, 0x1001e703, 8)` | `(unique, 0x1001e6fb, 8), (unique, 0x10011ffa, 8)` | Floating-point multiplication |
| 9312 | `0x3e5dfc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e70b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9313 | `0x3e5dfc` | **CAST** | `(unique, 0x1001e6fb, 8)` | `(unique, 0x10010f4a, 8)` | Type cast without changing bit representation |
| 9314 | `0x3e5dfc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e703, 8)` | Type cast without changing bit representation |
| 9315 | `0x3e5dfc` | **CAST** | `(unique, 0x1001e70b, 8)` | `(unique, 0x10010f52, 8)` | Type cast without changing bit representation |
| 9316 | `0x3e5e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8c, 8), (unique, 0x1001e713, 8)` | Store value to memory address |
| 9317 | `0x3e5e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100166d1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 9318 | `0x3e5e00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9319 | `0x3e5e00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9320 | `0x3e5e00` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9321 | `0x3e5e00` | **PTRSUB** | `(unique, 0x100166d1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9322 | `0x3e5e00` | **PTRADD** | `(unique, 0x100166d9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9323 | `0x3e5e00` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x100166d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9324 | `0x3e5e00` | **CAST** | `(unique, 0x1001e713, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9325 | `0x3e5e04` | **INT_ADD** | `(unique, 0x1001e71b, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 9326 | `0x3e5e04` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000714, 8)` | Load value from memory address |
| 9327 | `0x3e5e04` | **INT_ADD** | `(unique, 0x1001e723, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 9328 | `0x3e5e04` | **LOAD** | `(unique, 0x10012012, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9329 | `0x3e5e04` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e71b, 8)` | Type cast without changing bit representation |
| 9330 | `0x3e5e04` | **CAST** | `(unique, 0x10000714, 8)` | `(unique, 0x1001e723, 8)` | Type cast without changing bit representation |
| 9331 | `0x3e5e08` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012012, 8)` | Floating-point multiplication |
| 9332 | `0x3e5e08` | **FLOAT_MULT** | `(unique, 0x1001e733, 8)` | `(unique, 0x1001e72b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9333 | `0x3e5e08` | **CAST** | `(unique, 0x1001e72b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 9334 | `0x3e5e08` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e733, 8)` | Type cast without changing bit representation |
| 9335 | `0x3e5e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100166f9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 9336 | `0x3e5e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e73b, 8)` | Store value to memory address |
| 9337 | `0x3e5e0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9338 | `0x3e5e0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9339 | `0x3e5e0c` | **PTRADD** | `(unique, 0x100166e9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9340 | `0x3e5e0c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100166e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9341 | `0x3e5e0c` | **PTRSUB** | `(unique, 0x100166f9, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9342 | `0x3e5e0c` | **PTRADD** | `(unique, 0x10000c94, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9343 | `0x3e5e0c` | **CAST** | `(unique, 0x1001e73b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9344 | `0x3e5e10` | **INT_ADD** | `(unique, 0x1001e743, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 9345 | `0x3e5e10` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 9346 | `0x3e5e10` | **INT_ADD** | `(unique, 0x1001e74b, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 9347 | `0x3e5e10` | **LOAD** | `(unique, 0x1001202a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9348 | `0x3e5e10` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e743, 8)` | Type cast without changing bit representation |
| 9349 | `0x3e5e10` | **CAST** | `(unique, 0x1000071c, 8)` | `(unique, 0x1001e74b, 8)` | Type cast without changing bit representation |
| 9350 | `0x3e5e14` | **LOAD** | `(unique, 0x1001e753, 8)` | `(const, 0x1b1, 4), (unique, 0x1000193c, 8)` | Load value from memory address |
| 9351 | `0x3e5e14` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10016721, 8)` | Load value from memory address |
| 9352 | `0x3e5e14` | **LOAD** | `(unique, 0x10010f62, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9353 | `0x3e5e14` | **LOAD** | `(unique, 0x10010f6a, 8)` | `(const, 0x1b1, 4), (unique, 0x10010f72, 8)` | Load value from memory address |
| 9354 | `0x3e5e14` | **PTRADD** | `(unique, 0x10016709, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9355 | `0x3e5e14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016709, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9356 | `0x3e5e14` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9357 | `0x3e5e14` | **PTRSUB** | `(unique, 0x10016721, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9358 | `0x3e5e14` | **PTRADD** | `(unique, 0x10016729, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9359 | `0x3e5e14` | **PTRSUB** | `(unique, 0x1000193c, 8)` | `(unique, 0x10016729, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9360 | `0x3e5e14` | **PTRADD** | `(unique, 0x10016739, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9361 | `0x3e5e14` | **PTRSUB** | `(unique, 0x10010f72, 8)` | `(unique, 0x10016739, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9362 | `0x3e5e14` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001e753, 8)` | Type cast without changing bit representation |
| 9363 | `0x3e5e18` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001e75b, 8), (unique, 0x1001202a, 8)` | Floating-point multiplication |
| 9364 | `0x3e5e18` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e763, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9365 | `0x3e5e18` | **CAST** | `(unique, 0x1001e75b, 8)` | `(unique, 0x10010f62, 8)` | Type cast without changing bit representation |
| 9366 | `0x3e5e18` | **CAST** | `(unique, 0x1001e763, 8)` | `(unique, 0x10010f6a, 8)` | Type cast without changing bit representation |
| 9367 | `0x3e5e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8), (unique, 0x1001e76b, 8)` | Store value to memory address |
| 9368 | `0x3e5e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e773, 8)` | Store value to memory address |
| 9369 | `0x3e5e1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9370 | `0x3e5e1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9371 | `0x3e5e1c` | **PTRADD** | `(unique, 0x10016749, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9372 | `0x3e5e1c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9373 | `0x3e5e1c` | **PTRADD** | `(unique, 0x10016759, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9374 | `0x3e5e1c` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10016759, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9375 | `0x3e5e1c` | **CAST** | `(unique, 0x1001e76b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9376 | `0x3e5e1c` | **CAST** | `(unique, 0x1001e773, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9377 | `0x3e5e20` | **INT_ADD** | `(unique, 0x1001e77b, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 9378 | `0x3e5e20` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000724, 8)` | Load value from memory address |
| 9379 | `0x3e5e20` | **INT_ADD** | `(unique, 0x1001e783, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 9380 | `0x3e5e20` | **LOAD** | `(unique, 0x10012042, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9381 | `0x3e5e20` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e77b, 8)` | Type cast without changing bit representation |
| 9382 | `0x3e5e20` | **CAST** | `(unique, 0x10000724, 8)` | `(unique, 0x1001e783, 8)` | Type cast without changing bit representation |
| 9383 | `0x3e5e24` | **FLOAT_MULT** | `(unique, 0x1001e793, 8)` | `(unique, 0x1001e78b, 8), (unique, 0x10012042, 8)` | Floating-point multiplication |
| 9384 | `0x3e5e24` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9385 | `0x3e5e24` | **CAST** | `(unique, 0x1001e78b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 9386 | `0x3e5e24` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e793, 8)` | Type cast without changing bit representation |
| 9387 | `0x3e5e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca4, 8), (unique, 0x1001e79b, 8)` | Store value to memory address |
| 9388 | `0x3e5e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016771, 8), (register, 0x5000, 8)` | Store value to memory address |
| 9389 | `0x3e5e28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9390 | `0x3e5e28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9391 | `0x3e5e28` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9392 | `0x3e5e28` | **PTRSUB** | `(unique, 0x10016771, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9393 | `0x3e5e28` | **PTRADD** | `(unique, 0x10016779, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9394 | `0x3e5e28` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10016779, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9395 | `0x3e5e28` | **CAST** | `(unique, 0x1001e79b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9396 | `0x3e5e2c` | **INT_ADD** | `(unique, 0x1001e7a3, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 9397 | `0x3e5e2c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8)` | Load value from memory address |
| 9398 | `0x3e5e2c` | **INT_ADD** | `(unique, 0x1001e7ab, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 9399 | `0x3e5e2c` | **LOAD** | `(unique, 0x1001205a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9400 | `0x3e5e2c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e7a3, 8)` | Type cast without changing bit representation |
| 9401 | `0x3e5e2c` | **CAST** | `(unique, 0x1000072c, 8)` | `(unique, 0x1001e7ab, 8)` | Type cast without changing bit representation |
| 9402 | `0x3e5e30` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001944, 8)` | Load value from memory address |
| 9403 | `0x3e5e30` | **LOAD** | `(unique, 0x1001e7bb, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 9404 | `0x3e5e30` | **LOAD** | `(unique, 0x1001e7b3, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9405 | `0x3e5e30` | **LOAD** | `(unique, 0x10010f82, 8)` | `(const, 0x1b1, 4), (unique, 0x100167b9, 8)` | Load value from memory address |
| 9406 | `0x3e5e30` | **PTRADD** | `(unique, 0x10016789, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9407 | `0x3e5e30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016789, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9408 | `0x3e5e30` | **PTRADD** | `(unique, 0x10016799, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9409 | `0x3e5e30` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016799, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9410 | `0x3e5e30` | **PTRADD** | `(unique, 0x100167a9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9411 | `0x3e5e30` | **PTRSUB** | `(unique, 0x10001944, 8)` | `(unique, 0x100167a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9412 | `0x3e5e30` | **PTRSUB** | `(unique, 0x100167b9, 8)` | `(unique, 0x10010f8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9413 | `0x3e5e30` | **PTRADD** | `(unique, 0x10010f8a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9414 | `0x3e5e30` | **CAST** | `(unique, 0x10010f7a, 8)` | `(unique, 0x1001e7b3, 8)` | Type cast without changing bit representation |
| 9415 | `0x3e5e30` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e7bb, 8)` | Type cast without changing bit representation |
| 9416 | `0x3e5e34` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10010f7a, 8), (unique, 0x1001205a, 8)` | Floating-point multiplication |
| 9417 | `0x3e5e34` | **FLOAT_MULT** | `(unique, 0x1001e7cb, 8)` | `(unique, 0x1001e7c3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9418 | `0x3e5e34` | **CAST** | `(unique, 0x1001e7c3, 8)` | `(unique, 0x10010f82, 8)` | Type cast without changing bit representation |
| 9419 | `0x3e5e34` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e7cb, 8)` | Type cast without changing bit representation |
| 9420 | `0x3e5e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100167d9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 9421 | `0x3e5e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e7d3, 8)` | Store value to memory address |
| 9422 | `0x3e5e38` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9423 | `0x3e5e38` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9424 | `0x3e5e38` | **PTRADD** | `(unique, 0x100167c9, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9425 | `0x3e5e38` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100167c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9426 | `0x3e5e38` | **PTRSUB** | `(unique, 0x100167d9, 8)` | `(unique, 0x10000cac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9427 | `0x3e5e38` | **PTRADD** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9428 | `0x3e5e38` | **CAST** | `(unique, 0x1001e7d3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9429 | `0x3e5e3c` | **INT_ADD** | `(unique, 0x1001e7db, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 9430 | `0x3e5e3c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000734, 8)` | Load value from memory address |
| 9431 | `0x3e5e3c` | **INT_ADD** | `(unique, 0x1001e7e3, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 9432 | `0x3e5e3c` | **LOAD** | `(unique, 0x10012072, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9433 | `0x3e5e3c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e7db, 8)` | Type cast without changing bit representation |
| 9434 | `0x3e5e3c` | **CAST** | `(unique, 0x10000734, 8)` | `(unique, 0x1001e7e3, 8)` | Type cast without changing bit representation |
| 9435 | `0x3e5e40` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012072, 8)` | Floating-point multiplication |
| 9436 | `0x3e5e40` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e7eb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9437 | `0x3e5e40` | **CAST** | `(unique, 0x1001e7eb, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 9438 | `0x3e5e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb4, 8), (unique, 0x1001e7f3, 8)` | Store value to memory address |
| 9439 | `0x3e5e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e7fb, 8)` | Store value to memory address |
| 9440 | `0x3e5e44` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9441 | `0x3e5e44` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7feb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9442 | `0x3e5e44` | **PTRADD** | `(unique, 0x100167e9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9443 | `0x3e5e44` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100167e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9444 | `0x3e5e44` | **PTRADD** | `(unique, 0x100167f9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9445 | `0x3e5e44` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x100167f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9446 | `0x3e5e44` | **CAST** | `(unique, 0x1001e7f3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9447 | `0x3e5e44` | **CAST** | `(unique, 0x1001e7fb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9448 | `0x3e5e48` | **INT_ADD** | `(unique, 0x1001e803, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 9449 | `0x3e5e48` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073c, 8)` | Load value from memory address |
| 9450 | `0x3e5e48` | **INT_ADD** | `(unique, 0x1001e80b, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 9451 | `0x3e5e48` | **LOAD** | `(unique, 0x1001208a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9452 | `0x3e5e48` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e803, 8)` | Type cast without changing bit representation |
| 9453 | `0x3e5e48` | **CAST** | `(unique, 0x1000073c, 8)` | `(unique, 0x1001e80b, 8)` | Type cast without changing bit representation |
| 9454 | `0x3e5e4c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10016821, 8)` | Load value from memory address |
| 9455 | `0x3e5e4c` | **LOAD** | `(unique, 0x1001e813, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 9456 | `0x3e5e4c` | **LOAD** | `(unique, 0x10010f92, 8)` | `(const, 0x1b1, 4), (unique, 0x10016831, 8)` | Load value from memory address |
| 9457 | `0x3e5e4c` | **LOAD** | `(unique, 0x10010f9a, 8)` | `(const, 0x1b1, 4), (unique, 0x10010fa2, 8)` | Load value from memory address |
| 9458 | `0x3e5e4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9459 | `0x3e5e4c` | **PTRADD** | `(unique, 0x10016811, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9460 | `0x3e5e4c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016811, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9461 | `0x3e5e4c` | **PTRSUB** | `(unique, 0x10016821, 8)` | `(unique, 0x1000194c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9462 | `0x3e5e4c` | **PTRADD** | `(unique, 0x1000194c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9463 | `0x3e5e4c` | **PTRSUB** | `(unique, 0x10016831, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9464 | `0x3e5e4c` | **PTRADD** | `(unique, 0x10016839, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9465 | `0x3e5e4c` | **PTRSUB** | `(unique, 0x10010fa2, 8)` | `(unique, 0x10016839, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9466 | `0x3e5e4c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e813, 8)` | Type cast without changing bit representation |
| 9467 | `0x3e5e50` | **FLOAT_MULT** | `(unique, 0x1001e823, 8)` | `(unique, 0x1001e81b, 8), (unique, 0x1001208a, 8)` | Floating-point multiplication |
| 9468 | `0x3e5e50` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e82b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9469 | `0x3e5e50` | **CAST** | `(unique, 0x1001e81b, 8)` | `(unique, 0x10010f92, 8)` | Type cast without changing bit representation |
| 9470 | `0x3e5e50` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e823, 8)` | Type cast without changing bit representation |
| 9471 | `0x3e5e50` | **CAST** | `(unique, 0x1001e82b, 8)` | `(unique, 0x10010f9a, 8)` | Type cast without changing bit representation |
| 9472 | `0x3e5e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cbc, 8), (unique, 0x1001e833, 8)` | Store value to memory address |
| 9473 | `0x3e5e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016851, 8), (register, 0x5000, 8)` | Store value to memory address |
| 9474 | `0x3e5e54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9475 | `0x3e5e54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9476 | `0x3e5e54` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9477 | `0x3e5e54` | **PTRSUB** | `(unique, 0x10016851, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9478 | `0x3e5e54` | **PTRADD** | `(unique, 0x10016859, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9479 | `0x3e5e54` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(unique, 0x10016859, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9480 | `0x3e5e54` | **CAST** | `(unique, 0x1001e833, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9481 | `0x3e5e58` | **INT_ADD** | `(unique, 0x1001e83b, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 9482 | `0x3e5e58` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000744, 8)` | Load value from memory address |
| 9483 | `0x3e5e58` | **INT_ADD** | `(unique, 0x1001e843, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 9484 | `0x3e5e58` | **LOAD** | `(unique, 0x100120a2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9485 | `0x3e5e58` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e83b, 8)` | Type cast without changing bit representation |
| 9486 | `0x3e5e58` | **CAST** | `(unique, 0x10000744, 8)` | `(unique, 0x1001e843, 8)` | Type cast without changing bit representation |
| 9487 | `0x3e5e5c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100120a2, 8)` | Floating-point multiplication |
| 9488 | `0x3e5e5c` | **FLOAT_MULT** | `(unique, 0x1001e853, 8)` | `(unique, 0x1001e84b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9489 | `0x3e5e5c` | **CAST** | `(unique, 0x1001e84b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 9490 | `0x3e5e5c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e853, 8)` | Type cast without changing bit representation |
| 9491 | `0x3e5e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016879, 8), (register, 0x5008, 8)` | Store value to memory address |
| 9492 | `0x3e5e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e85b, 8)` | Store value to memory address |
| 9493 | `0x3e5e60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9494 | `0x3e5e60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ff1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9495 | `0x3e5e60` | **PTRADD** | `(unique, 0x10016869, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9496 | `0x3e5e60` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016869, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9497 | `0x3e5e60` | **PTRSUB** | `(unique, 0x10016879, 8)` | `(unique, 0x10000cc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9498 | `0x3e5e60` | **PTRADD** | `(unique, 0x10000cc4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9499 | `0x3e5e60` | **CAST** | `(unique, 0x1001e85b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9500 | `0x3e5e64` | **INT_ADD** | `(unique, 0x1001e863, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 9501 | `0x3e5e64` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074c, 8)` | Load value from memory address |
| 9502 | `0x3e5e64` | **INT_ADD** | `(unique, 0x1001e86b, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 9503 | `0x3e5e64` | **LOAD** | `(unique, 0x100120ba, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9504 | `0x3e5e64` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e863, 8)` | Type cast without changing bit representation |
| 9505 | `0x3e5e64` | **CAST** | `(unique, 0x1000074c, 8)` | `(unique, 0x1001e86b, 8)` | Type cast without changing bit representation |
| 9506 | `0x3e5e68` | **LOAD** | `(unique, 0x1001e873, 8)` | `(const, 0x1b1, 4), (unique, 0x10001954, 8)` | Load value from memory address |
| 9507 | `0x3e5e68` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100168a1, 8)` | Load value from memory address |
| 9508 | `0x3e5e68` | **LOAD** | `(unique, 0x10010faa, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9509 | `0x3e5e68` | **LOAD** | `(unique, 0x10010fb2, 8)` | `(const, 0x1b1, 4), (unique, 0x10010fba, 8)` | Load value from memory address |
| 9510 | `0x3e5e68` | **PTRADD** | `(unique, 0x10016889, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9511 | `0x3e5e68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9512 | `0x3e5e68` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9513 | `0x3e5e68` | **PTRSUB** | `(unique, 0x100168a1, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9514 | `0x3e5e68` | **PTRADD** | `(unique, 0x100168a9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9515 | `0x3e5e68` | **PTRSUB** | `(unique, 0x10001954, 8)` | `(unique, 0x100168a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9516 | `0x3e5e68` | **PTRADD** | `(unique, 0x100168b9, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9517 | `0x3e5e68` | **PTRSUB** | `(unique, 0x10010fba, 8)` | `(unique, 0x100168b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9518 | `0x3e5e68` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001e873, 8)` | Type cast without changing bit representation |
| 9519 | `0x3e5e6c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001e87b, 8), (unique, 0x100120ba, 8)` | Floating-point multiplication |
| 9520 | `0x3e5e6c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e883, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9521 | `0x3e5e6c` | **CAST** | `(unique, 0x1001e87b, 8)` | `(unique, 0x10010faa, 8)` | Type cast without changing bit representation |
| 9522 | `0x3e5e6c` | **CAST** | `(unique, 0x1001e883, 8)` | `(unique, 0x10010fb2, 8)` | Type cast without changing bit representation |
| 9523 | `0x3e5e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ccc, 8), (unique, 0x1001e88b, 8)` | Store value to memory address |
| 9524 | `0x3e5e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e893, 8)` | Store value to memory address |
| 9525 | `0x3e5e70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ff3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9526 | `0x3e5e70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ff4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9527 | `0x3e5e70` | **PTRADD** | `(unique, 0x100168c9, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9528 | `0x3e5e70` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100168c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9529 | `0x3e5e70` | **PTRADD** | `(unique, 0x100168d9, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9530 | `0x3e5e70` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x100168d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9531 | `0x3e5e70` | **CAST** | `(unique, 0x1001e88b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9532 | `0x3e5e70` | **CAST** | `(unique, 0x1001e893, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 9533 | `0x3e5e74` | **INT_ADD** | `(unique, 0x1001e89b, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 9534 | `0x3e5e74` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000754, 8)` | Load value from memory address |
| 9535 | `0x3e5e74` | **INT_ADD** | `(unique, 0x1001e8a3, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 9536 | `0x3e5e74` | **LOAD** | `(unique, 0x100120d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 9537 | `0x3e5e74` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e89b, 8)` | Type cast without changing bit representation |
| 9538 | `0x3e5e74` | **CAST** | `(unique, 0x10000754, 8)` | `(unique, 0x1001e8a3, 8)` | Type cast without changing bit representation |
| 9539 | `0x3e5e78` | **FLOAT_MULT** | `(unique, 0x1001e8b3, 8)` | `(unique, 0x1001e8ab, 8), (unique, 0x100120d2, 8)` | Floating-point multiplication |
| 9540 | `0x3e5e78` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 9541 | `0x3e5e78` | **CAST** | `(unique, 0x1001e8ab, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 9542 | `0x3e5e78` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e8b3, 8)` | Type cast without changing bit representation |
| 9543 | `0x3e5e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd4, 8), (unique, 0x1001e8bb, 8)` | Store value to memory address |
| 9544 | `0x3e5e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100168f1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 9545 | `0x3e5e7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ff6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9546 | `0x3e5e7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ff7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9547 | `0x3e5e7c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9548 | `0x3e5e7c` | **PTRSUB** | `(unique, 0x100168f1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9549 | `0x3e5e7c` | **PTRADD** | `(unique, 0x100168f9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9550 | `0x3e5e7c` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x100168f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9551 | `0x3e5e7c` | **CAST** | `(unique, 0x1001e8bb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 9552 | `0x3e5e8c` | **INT_ADD** | `(unique, 0x1001e8f3, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 9553 | `0x3e5e8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9554 | `0x3e5e8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e8f3, 8)` | Type cast without changing bit representation |
| 9555 | `0x3e5e90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 9556 | `0x3e5e94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 9557 | `0x3e5e98` | **INT_ADD** | `(unique, 0x1001e8fb, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 9558 | `0x3e5e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 9559 | `0x3e5e98` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1001311f, 8), (const, 0x2e54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9560 | `0x3e5e98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e8fb, 8)` | Type cast without changing bit representation |
| 9561 | `0x3e5ea0` | **INT_ADD** | `(unique, 0x1001e903, 8)` | `(register, 0x40b0, 8), (const, 0x91c0, 8)` | Integer addition |
| 9562 | `0x3e5ea0` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9563 | `0x3e5ea0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e903, 8)` | Type cast without changing bit representation |
| 9564 | `0x3e5eac` | **INT_ADD** | `(unique, 0x1001e90b, 8)` | `(register, 0x40b0, 8), (const, 0x4830, 8)` | Integer addition |
| 9565 | `0x3e5eac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e90b, 8)` | Type cast without changing bit representation |
| 9566 | `0x3e5eb0` | **INT_ADD** | `(unique, 0x1001e913, 8)` | `(register, 0x40b0, 8), (const, 0x91c8, 8)` | Integer addition |
| 9567 | `0x3e5eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 9568 | `0x3e5eb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2e69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9569 | `0x3e5eb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e913, 8)` | Type cast without changing bit representation |
| 9570 | `0x3e5eb4` | **INT_AND** | `(unique, 0x100130c3, 4)` | `(unique, 0x100130c7, 4), (const, 0x1, 4)` | Bitwise AND |
| 9571 | `0x3e5eb4` | **INT_EQUAL** | `(unique, 0x1001306d, 1)` | `(unique, 0x100130c3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9572 | `0x3e5eb4` | **CBRANCH** | `` | `(ram, 0x3e5d78, 1), (unique, 0x1001306d, 1)` | Conditional branch based on boolean condition |
| 9573 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x10013059, 4)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9574 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x1001305d, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9575 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x10013065, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9576 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x1001306e, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9577 | `0x3e5eb4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1001311f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9578 | `0x3e5eb4` | **MULTIEQUAL** | `(unique, 0x100130c7, 4)` | `(unique, 0x1001c33c, 4), (unique, 0x1001c340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9579 | `0x3e5eb4` | **COPY** | `(unique, 0x1001c33c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 9580 | `0x3e5eb8` | **LOAD** | `(unique, 0x1001e93b, 8)` | `(const, 0x1b1, 4), (unique, 0x10013065, 8)` | Load value from memory address |
| 9581 | `0x3e5eb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9582 | `0x3e5eb8` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10013065, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9583 | `0x3e5eb8` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1001e93b, 8)` | Type cast without changing bit representation |
| 9584 | `0x3e5ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10013059, 4), (const, 0x1, 4)` | Integer addition |
| 9585 | `0x3e5ec0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 9586 | `0x3e5ec8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9587 | `0x3e5ec8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 9588 | `0x3e5ec8` | **INT_ADD** | `(unique, 0x1001e943, 8)` | `(unique, 0x48700, 8), (unique, 0xb900, 8)` | Integer addition |
| 9589 | `0x3e5ec8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1001e943, 8)` | Type cast without changing bit representation |
| 9590 | `0x3e5ecc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001e94b, 4)` | Sign-extend integer to a larger bit-width |
| 9591 | `0x3e5ecc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9592 | `0x3e5ecc` | **CAST** | `(unique, 0x1001e94b, 4)` | `(unique, 0x10013059, 4)` | Type cast without changing bit representation |
| 9593 | `0x3e5ed0` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 9594 | `0x3e5ed0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2e3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9595 | `0x3e5ed0` | **CAST** | `(unique, 0x1001e94f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9596 | `0x3e5ed4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9597 | `0x3e5ed4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x10013059, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9598 | `0x3e5ed4` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x1001305d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9599 | `0x3e5ed4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9600 | `0x3e5ed8` | **INT_ADD** | `(unique, 0x1001e97f, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 9601 | `0x3e5ed8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9602 | `0x3e5ed8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e97f, 8)` | Type cast without changing bit representation |
| 9603 | `0x3e5edc` | **INT_ADD** | `(unique, 0x1001e987, 8)` | `(register, 0x40b0, 8), (const, 0x91d0, 8)` | Integer addition |
| 9604 | `0x3e5edc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e987, 8)` | Type cast without changing bit representation |
| 9605 | `0x3e5ee8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1001e98f, 8)` | Load value from memory address |
| 9606 | `0x3e5ee8` | **CAST** | `(unique, 0x1001e98f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 9607 | `0x3e5ef4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1001e997, 4)` | Sign-extend integer to a larger bit-width |
| 9608 | `0x3e5ef4` | **CAST** | `(unique, 0x1001e997, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 9609 | `0x3e5f00` | **INT_SUB** | `(register, 0x4070, 8)` | `(const, 0x1f0, 8), (register, 0x4050, 8)` | Integer subtraction |
| 9610 | `0x3e5f04` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4050, 8)` | Integer subtraction |
| 9611 | `0x3e5f08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001e99b, 4)` | Sign-extend integer to a larger bit-width |
| 9612 | `0x3e5f08` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x10007830, 8)` | Integer addition |
| 9613 | `0x3e5f08` | **INT_MULT** | `(unique, 0x10007830, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 9614 | `0x3e5f08` | **CAST** | `(unique, 0x1001e99b, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 9615 | `0x3e5f10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9616 | `0x3e5f14` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 9617 | `0x3e5f18` | **INT_ADD** | `(unique, 0x1001e99f, 8)` | `(register, 0x4050, 8), (const, 0x80, 8)` | Integer addition |
| 9618 | `0x3e5f18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001e99f, 8)` | Type cast without changing bit representation |
| 9619 | `0x3e5f1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x40d8, 4)` | Integer addition |
| 9620 | `0x3e5f1c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9621 | `0x3e5f20` | **COPY** | `(register, 0x4080, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 9622 | `0x3e5f24` | **COPY** | `(unique, 0x1001c1fa, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 9623 | `0x3e5f28` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(register, 0x4050, 4), (const, 0x8000, 4)` | Integer subtraction |
| 9624 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9625 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9626 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1001c1fa, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9627 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001306e, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9628 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9629 | `0x3e5f28` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9630 | `0x3e5f28` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9631 | `0x3e5f2c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7fff, 4), (unique, 0x1001e9a7, 4)` | Signed integer less-than (<) |
| 9632 | `0x3e5f2c` | **CBRANCH** | `` | `(ram, 0x3e5f38, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9633 | `0x3e5f2c` | **COPY** | `(unique, 0x1001c30a, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 9634 | `0x3e5f2c` | **CAST** | `(unique, 0x1001e9a7, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 9635 | `0x3e5f38` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 9636 | `0x3e5f38` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9637 | `0x3e5f38` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9638 | `0x3e5f3c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 9639 | `0x3e5f3c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9640 | `0x3e5f3c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9641 | `0x3e5f40` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 9642 | `0x3e5f48` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4050, 4), (const, 0x8000, 4)` | Integer addition |
| 9643 | `0x3e5f4c` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 9644 | `0x3e5f50` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 9645 | `0x3e5f50` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 9646 | `0x3e5f54` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9647 | `0x3e5f54` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9648 | `0x3e5f54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9649 | `0x3e5f54` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9650 | `0x3e5f58` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9651 | `0x3e5f58` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9652 | `0x3e5f58` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9653 | `0x3e5f58` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9654 | `0x3e5f5c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1001e9ab, 4)` | Signed integer less-than (<) |
| 9655 | `0x3e5f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 9656 | `0x3e5f5c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 9657 | `0x3e5f5c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x1001bf3a, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9658 | `0x3e5f5c` | **COPY** | `(unique, 0x1001bf3a, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 9659 | `0x3e5f5c` | **CAST** | `(unique, 0x1001e9ab, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 9660 | `0x3e5f60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23300, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 9661 | `0x3e5f64` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 9662 | `0x3e5f68` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 9663 | `0x3e5f68` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9664 | `0x3e5f6c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9665 | `0x3e5f6c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9666 | `0x3e5f70` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9667 | `0x3e5f70` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9668 | `0x3e5f70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9669 | `0x3e5f70` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9670 | `0x3e5f74` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9671 | `0x3e5f74` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9672 | `0x3e5f74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9673 | `0x3e5f74` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9674 | `0x3e5f78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 9675 | `0x3e5f78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9676 | `0x3e5f80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (unique, 0x10016971, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9677 | `0x3e5f80` | **INT_ADD** | `(unique, 0x10016971, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 9678 | `0x3e5f84` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9679 | `0x3e5f84` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9680 | `0x3e5f88` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9681 | `0x3e5f88` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9682 | `0x3e5f8c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9683 | `0x3e5f8c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9684 | `0x3e5f8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9685 | `0x3e5f8c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9686 | `0x3e5f90` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9687 | `0x3e5f90` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9688 | `0x3e5f90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9689 | `0x3e5f90` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9690 | `0x3e5f94` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 9691 | `0x3e5f98` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9692 | `0x3e5f98` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9693 | `0x3e5f9c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9694 | `0x3e5f9c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9695 | `0x3e5fa0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9696 | `0x3e5fa0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9697 | `0x3e5fa0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9698 | `0x3e5fa0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9699 | `0x3e5fa4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9700 | `0x3e5fa4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9701 | `0x3e5fa4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9702 | `0x3e5fa4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9703 | `0x3e5fa8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9704 | `0x3e5fa8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9705 | `0x3e5fac` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9706 | `0x3e5fac` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9707 | `0x3e5fb0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9708 | `0x3e5fb0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9709 | `0x3e5fb0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9710 | `0x3e5fb0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9711 | `0x3e5fb4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9712 | `0x3e5fb4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9713 | `0x3e5fb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9714 | `0x3e5fb4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9715 | `0x3e5fb8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9716 | `0x3e5fb8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9717 | `0x3e5fbc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9718 | `0x3e5fbc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9719 | `0x3e5fc0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9720 | `0x3e5fc0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9721 | `0x3e5fc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9722 | `0x3e5fc0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9723 | `0x3e5fc4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9724 | `0x3e5fc4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9725 | `0x3e5fc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9726 | `0x3e5fc4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9727 | `0x3e5fc8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9728 | `0x3e5fc8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9729 | `0x3e5fcc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9730 | `0x3e5fcc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9731 | `0x3e5fd0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9732 | `0x3e5fd0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9733 | `0x3e5fd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9734 | `0x3e5fd0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9735 | `0x3e5fd4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9736 | `0x3e5fd4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9737 | `0x3e5fd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9738 | `0x3e5fd4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9739 | `0x3e5fd8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9740 | `0x3e5fd8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9741 | `0x3e5fdc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9742 | `0x3e5fdc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9743 | `0x3e5fe0` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 9744 | `0x3e5fe0` | **COPY** | `(unique, 0x1001c29a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 9745 | `0x3e5fe4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c29a, 8), (unique, 0x1001c2a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9746 | `0x3e5fe4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9747 | `0x3e5fe4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9748 | `0x3e5fe8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 9749 | `0x3e5fe8` | **CBRANCH** | `` | `(ram, 0x3e5ff8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9750 | `0x3e5ff0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 9751 | `0x3e5ff4` | **BRANCH** | `` | `(ram, 0x3e6010, 1)` | Unconditional jump to target address |
| 9752 | `0x3e5ff4` | **COPY** | `(unique, 0x1001c2fa, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 9753 | `0x3e5ff8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (const, 0xc0e0000000000000, 8)` | Floating-point less-than |
| 9754 | `0x3e5ffc` | **CBRANCH** | `` | `(ram, 0x3e600c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9755 | `0x3e5ffc` | **COPY** | `(unique, 0x1001c302, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 9756 | `0x3e6004` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 9757 | `0x3e6008` | **BRANCH** | `` | `(ram, 0x3e6010, 1)` | Unconditional jump to target address |
| 9758 | `0x3e6008` | **COPY** | `(unique, 0x1001c2fe, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 9759 | `0x3e6010` | **INT_ADD** | `(unique, 0x1001e9af, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 9760 | `0x3e6010` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9761 | `0x3e6010` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x1001c2fa, 4), (unique, 0x1001c2fe, 4), (unique, 0x1001c302...` | SSA phi-node: merge values from multiple control-flow paths |
| 9762 | `0x3e6010` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e9af, 8)` | Type cast without changing bit representation |
| 9763 | `0x3e6014` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4020, 4), (const, 0x10, 4)` | Left bit shift |
| 9764 | `0x3e6014` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 9765 | `0x3e6018` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4008, 4), (const, 0xffff8000, 4)` | Integer addition |
| 9766 | `0x3e6020` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 9767 | `0x3e6020` | **INT_ADD** | `(unique, 0x1001e9b7, 8)` | `(register, 0x4028, 8), (unique, 0xb700, 8)` | Integer addition |
| 9768 | `0x3e6020` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9769 | `0x3e6020` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e9b7, 8)` | Type cast without changing bit representation |
| 9770 | `0x3e6024` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9771 | `0x3e6024` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 9772 | `0x3e6024` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2df9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9773 | `0x3e6028` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 9774 | `0x3e6028` | **CBRANCH** | `` | `(ram, 0x3e5fe4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9775 | `0x3e6028` | **COPY** | `(unique, 0x1001c2a2, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 9776 | `0x3e602c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1001e9bf, 8)` | Load value from memory address |
| 9777 | `0x3e602c` | **CAST** | `(unique, 0x1001e9bf, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 9778 | `0x3e6030` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 9779 | `0x3e6034` | **COPY** | `(unique, 0x1001c272, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9780 | `0x3e6034` | **COPY** | `(unique, 0x1001c306, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 9781 | `0x3e6038` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9782 | `0x3e6038` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c272, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9783 | `0x3e6038` | **MULTIEQUAL** | `(unique, 0x1000794d, 4)` | `(unique, 0x1001c306, 4), (unique, 0x1001c30a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9784 | `0x3e6038` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9785 | `0x3e6038` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9786 | `0x3e603c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9787 | `0x3e6040` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9788 | `0x3e6044` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x1000794d, 4)` | Integer addition |
| 9789 | `0x3e6044` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9790 | `0x3e6048` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9791 | `0x3e6048` | **CBRANCH** | `` | `(ram, 0x3e5f28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9792 | `0x3e604c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer multiplication |
| 9793 | `0x3e604c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x8800, 8)` | Integer addition |
| 9794 | `0x3e6050` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 9795 | `0x3e6054` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9796 | `0x3e6058` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x1001e9c7, 4)` | Signed integer less-than (<) |
| 9797 | `0x3e6058` | **CBRANCH** | `` | `(ram, 0x3e6144, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9798 | `0x3e6058` | **CAST** | `(unique, 0x1001e9c7, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 9799 | `0x3e605c` | **INT_ADD** | `(unique, 0x1001e9cb, 8)` | `(unique, 0x24100, 8), (const, 0x110, 8)` | Integer addition |
| 9800 | `0x3e605c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9801 | `0x3e605c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e9cb, 8)` | Type cast without changing bit representation |
| 9802 | `0x3e6060` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9803 | `0x3e6060` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9804 | `0x3e6064` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 9805 | `0x3e6064` | **INT_ADD** | `(unique, 0x1001e9d3, 8)` | `(register, 0x4058, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 9806 | `0x3e6064` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 9807 | `0x3e6064` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001e9d3, 8)` | Type cast without changing bit representation |
| 9808 | `0x3e6068` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9809 | `0x3e6068` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9810 | `0x3e606c` | **INT_ADD** | `(unique, 0x1001e9db, 8)` | `(unique, 0x24100, 8), (const, 0x120, 8)` | Integer addition |
| 9811 | `0x3e606c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9812 | `0x3e606c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e9db, 8)` | Type cast without changing bit representation |
| 9813 | `0x3e6070` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9814 | `0x3e6070` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9815 | `0x3e6074` | **INT_ADD** | `(unique, 0x1001e9e3, 8)` | `(unique, 0x24100, 8), (const, 0x130, 8)` | Integer addition |
| 9816 | `0x3e6074` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9817 | `0x3e6074` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e9e3, 8)` | Type cast without changing bit representation |
| 9818 | `0x3e6078` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 9819 | `0x3e607c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9820 | `0x3e607c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9821 | `0x3e6080` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 9822 | `0x3e6080` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9823 | `0x3e6084` | **INT_ADD** | `(unique, 0x1001e9eb, 8)` | `(unique, 0x24100, 8), (const, 0x140, 8)` | Integer addition |
| 9824 | `0x3e6084` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9825 | `0x3e6084` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e9eb, 8)` | Type cast without changing bit representation |
| 9826 | `0x3e6088` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9827 | `0x3e6088` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9828 | `0x3e608c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 9829 | `0x3e6090` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9830 | `0x3e6090` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9831 | `0x3e6094` | **INT_ADD** | `(unique, 0x1001e9f3, 8)` | `(unique, 0x24100, 8), (const, 0x150, 8)` | Integer addition |
| 9832 | `0x3e6094` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9833 | `0x3e6094` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e9f3, 8)` | Type cast without changing bit representation |
| 9834 | `0x3e6098` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9835 | `0x3e6098` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9836 | `0x3e609c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 9837 | `0x3e60a4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 9838 | `0x3e60a4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9839 | `0x3e60a8` | **INT_ADD** | `(unique, 0x1001e9fb, 8)` | `(unique, 0x24100, 8), (const, 0x160, 8)` | Integer addition |
| 9840 | `0x3e60a8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9841 | `0x3e60a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e9fb, 8)` | Type cast without changing bit representation |
| 9842 | `0x3e60ac` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9843 | `0x3e60ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9844 | `0x3e60b0` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1001ea03, 4)` | Signed integer less-than (<) |
| 9845 | `0x3e60b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 9846 | `0x3e60b0` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 9847 | `0x3e60b0` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9848 | `0x3e60b0` | **CAST** | `(unique, 0x1001ea03, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 9849 | `0x3e60b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 9850 | `0x3e60b4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9851 | `0x3e60b8` | **INT_ADD** | `(unique, 0x1001ea07, 8)` | `(unique, 0x24100, 8), (const, 0x170, 8)` | Integer addition |
| 9852 | `0x3e60b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9853 | `0x3e60b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001ea07, 8)` | Type cast without changing bit representation |
| 9854 | `0x3e60bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9855 | `0x3e60bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9856 | `0x3e60c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 9857 | `0x3e60c4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 9858 | `0x3e60c8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9859 | `0x3e60c8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9860 | `0x3e60cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 9861 | `0x3e60d0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 9862 | `0x3e60d0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9863 | `0x3e60d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 9864 | `0x3e60d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x1000794d, 4)` | Integer addition |
| 9865 | `0x3e60dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer addition |
| 9866 | `0x3e60dc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 9867 | `0x3e60e0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 9868 | `0x3e60e0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 9869 | `0x3e60e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 9870 | `0x3e60e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9871 | `0x3e60ec` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 9872 | `0x3e60f0` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 9873 | `0x3e60f0` | **COPY** | `(unique, 0x1001c25a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 9874 | `0x3e60f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c25a, 8), (unique, 0x1001c262, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9875 | `0x3e60f4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9876 | `0x3e60f4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9877 | `0x3e60f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 9878 | `0x3e60f8` | **CBRANCH** | `` | `(ram, 0x3e6108, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9879 | `0x3e6100` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 9880 | `0x3e6104` | **BRANCH** | `` | `(ram, 0x3e6120, 1)` | Unconditional jump to target address |
| 9881 | `0x3e6104` | **COPY** | `(unique, 0x1001c30e, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 9882 | `0x3e6108` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (const, 0xc0e0000000000000, 8)` | Floating-point less-than |
| 9883 | `0x3e610c` | **CBRANCH** | `` | `(ram, 0x3e611c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9884 | `0x3e610c` | **COPY** | `(unique, 0x1001c316, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 9885 | `0x3e6114` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 9886 | `0x3e6118` | **BRANCH** | `` | `(ram, 0x3e6120, 1)` | Unconditional jump to target address |
| 9887 | `0x3e6118` | **COPY** | `(unique, 0x1001c312, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 9888 | `0x3e6120` | **INT_ADD** | `(unique, 0x1001ea0f, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 9889 | `0x3e6120` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9890 | `0x3e6120` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x1001c30e, 4), (unique, 0x1001c312, 4), (unique, 0x1001c316...` | SSA phi-node: merge values from multiple control-flow paths |
| 9891 | `0x3e6120` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001ea0f, 8)` | Type cast without changing bit representation |
| 9892 | `0x3e6124` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4088, 4), (const, 0x10, 4)` | Left bit shift |
| 9893 | `0x3e6124` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 9894 | `0x3e6128` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4080, 4), (const, 0xffff8000, 4)` | Integer addition |
| 9895 | `0x3e6130` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 9896 | `0x3e6130` | **INT_ADD** | `(unique, 0x1001ea17, 8)` | `(register, 0x4090, 8), (unique, 0xb700, 8)` | Integer addition |
| 9897 | `0x3e6130` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9898 | `0x3e6130` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001ea17, 8)` | Type cast without changing bit representation |
| 9899 | `0x3e6134` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9900 | `0x3e6134` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 9901 | `0x3e6134` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2ac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9902 | `0x3e6138` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 9903 | `0x3e6138` | **CBRANCH** | `` | `(ram, 0x3e60f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9904 | `0x3e6138` | **COPY** | `(unique, 0x1001c262, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 9905 | `0x3e613c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 9906 | `0x3e6140` | **BRANCH** | `` | `(ram, 0x3e6148, 1)` | Unconditional jump to target address |
| 9907 | `0x3e6140` | **COPY** | `(unique, 0x1001c0da, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 9908 | `0x3e6148` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Left bit shift |
| 9909 | `0x3e6148` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001c0da, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9910 | `0x3e6148` | **MULTIEQUAL** | `(unique, 0x10007ab2, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9911 | `0x3e6148` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9912 | `0x3e614c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 9913 | `0x3e6150` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001ea1f, 4)` | Sign-extend integer to a larger bit-width |
| 9914 | `0x3e6150` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 9915 | `0x3e6150` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x24100, 8), (unique, 0xb900, 8)` | Integer addition |
| 9916 | `0x3e6150` | **CAST** | `(unique, 0x1001ea1f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 9917 | `0x3e6154` | **COPY** | `(register, 0x4078, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 9918 | `0x3e6154` | **COPY** | `(unique, 0x1001bf6a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9919 | `0x3e6154` | **COPY** | `(unique, 0x1001c0b2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9920 | `0x3e6154` | **COPY** | `(unique, 0x1001c122, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9921 | `0x3e6158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9922 | `0x3e6158` | **MULTIEQUAL** | `(unique, 0x1001bf7a, 8)` | `(unique, 0x1001bf6a, 8), (unique, 0x1001bf72, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9923 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001c0b2, 8), (unique, 0x1001c0ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9924 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1001c122, 8), (unique, 0x1001c12a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9925 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9926 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10007ab2, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9927 | `0x3e6158` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9928 | `0x3e6158` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9929 | `0x3e6158` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x1001bf7a, 8)` | Direct copy/assignment of a value |
| 9930 | `0x3e615c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer addition |
| 9931 | `0x3e6160` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 9932 | `0x3e6168` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x1001ea23, 4)` | Signed integer less-than (<) |
| 9933 | `0x3e6168` | **CBRANCH** | `` | `(ram, 0x3e6270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9934 | `0x3e6168` | **COPY** | `(unique, 0x1001c082, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9935 | `0x3e6168` | **CAST** | `(unique, 0x1001ea23, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 9936 | `0x3e616c` | **INT_ADD** | `(unique, 0x1001ea27, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 9937 | `0x3e616c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9938 | `0x3e616c` | **INT_ADD** | `(unique, 0x1001ea2f, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 9939 | `0x3e616c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9940 | `0x3e616c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea27, 8)` | Type cast without changing bit representation |
| 9941 | `0x3e616c` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea2f, 8)` | Type cast without changing bit representation |
| 9942 | `0x3e6170` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9943 | `0x3e6174` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9944 | `0x3e6174` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9945 | `0x3e6174` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9946 | `0x3e6174` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9947 | `0x3e6178` | **INT_ADD** | `(unique, 0x1001ea37, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 9948 | `0x3e6178` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9949 | `0x3e6178` | **INT_ADD** | `(unique, 0x1001ea3f, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 9950 | `0x3e6178` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9951 | `0x3e6178` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea37, 8)` | Type cast without changing bit representation |
| 9952 | `0x3e6178` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea3f, 8)` | Type cast without changing bit representation |
| 9953 | `0x3e617c` | **INT_ADD** | `(unique, 0x1001ea47, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 9954 | `0x3e617c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9955 | `0x3e617c` | **INT_ADD** | `(unique, 0x1001ea4f, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 9956 | `0x3e617c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9957 | `0x3e617c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea47, 8)` | Type cast without changing bit representation |
| 9958 | `0x3e617c` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea4f, 8)` | Type cast without changing bit representation |
| 9959 | `0x3e6180` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 9960 | `0x3e6184` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9961 | `0x3e6184` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9962 | `0x3e6184` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9963 | `0x3e6184` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9964 | `0x3e6188` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 9965 | `0x3e6188` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 9966 | `0x3e6188` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(unique, 0x199200, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 9967 | `0x3e618c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 9968 | `0x3e618c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9969 | `0x3e6190` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9970 | `0x3e6190` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9971 | `0x3e6190` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9972 | `0x3e6190` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9973 | `0x3e6194` | **INT_ADD** | `(unique, 0x1001ea57, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 9974 | `0x3e6194` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9975 | `0x3e6194` | **INT_ADD** | `(unique, 0x1001ea5f, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 9976 | `0x3e6194` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9977 | `0x3e6194` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea57, 8)` | Type cast without changing bit representation |
| 9978 | `0x3e6194` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea5f, 8)` | Type cast without changing bit representation |
| 9979 | `0x3e6198` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 9980 | `0x3e6198` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9981 | `0x3e619c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 9982 | `0x3e619c` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9983 | `0x3e61a0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9984 | `0x3e61a0` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9985 | `0x3e61a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9986 | `0x3e61a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9987 | `0x3e61a4` | **INT_ADD** | `(unique, 0x1001ea67, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 9988 | `0x3e61a4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9989 | `0x3e61a4` | **INT_ADD** | `(unique, 0x1001ea6f, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 9990 | `0x3e61a4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9991 | `0x3e61a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea67, 8)` | Type cast without changing bit representation |
| 9992 | `0x3e61a4` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea6f, 8)` | Type cast without changing bit representation |
| 9993 | `0x3e61a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 9994 | `0x3e61a8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9995 | `0x3e61ac` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 9996 | `0x3e61ac` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 9997 | `0x3e61b0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9998 | `0x3e61b0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 9999 | `0x3e61b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10000 | `0x3e61b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10001 | `0x3e61b4` | **INT_ADD** | `(unique, 0x1001ea77, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 10002 | `0x3e61b4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10003 | `0x3e61b4` | **INT_ADD** | `(unique, 0x1001ea7f, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffa8, 8)` | Integer addition |
| 10004 | `0x3e61b4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10005 | `0x3e61b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea77, 8)` | Type cast without changing bit representation |
| 10006 | `0x3e61b4` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea7f, 8)` | Type cast without changing bit representation |
| 10007 | `0x3e61b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 10008 | `0x3e61b8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10009 | `0x3e61bc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10010 | `0x3e61bc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10011 | `0x3e61c0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10012 | `0x3e61c0` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10013 | `0x3e61c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10014 | `0x3e61c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10015 | `0x3e61c4` | **INT_ADD** | `(unique, 0x1001ea87, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffff90, 8)` | Integer addition |
| 10016 | `0x3e61c4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10017 | `0x3e61c4` | **INT_ADD** | `(unique, 0x1001ea8f, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 10018 | `0x3e61c4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10019 | `0x3e61c4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea87, 8)` | Type cast without changing bit representation |
| 10020 | `0x3e61c4` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea8f, 8)` | Type cast without changing bit representation |
| 10021 | `0x3e61c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10022 | `0x3e61c8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10023 | `0x3e61cc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 10024 | `0x3e61cc` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10025 | `0x3e61d0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10026 | `0x3e61d0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10027 | `0x3e61d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10028 | `0x3e61d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10029 | `0x3e61d4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 10030 | `0x3e61d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 10031 | `0x3e61d8` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10032 | `0x3e61e0` | **INT_ADD** | `(unique, 0x1001ea97, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 10033 | `0x3e61e0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10034 | `0x3e61e0` | **INT_ADD** | `(unique, 0x1001ea9f, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffff88, 8)` | Integer addition |
| 10035 | `0x3e61e0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10036 | `0x3e61e0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001ea97, 8)` | Type cast without changing bit representation |
| 10037 | `0x3e61e0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001ea9f, 8)` | Type cast without changing bit representation |
| 10038 | `0x3e61e4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 10039 | `0x3e61e4` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10040 | `0x3e61e8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1001eaa7, 4)` | Signed integer less-than (<) |
| 10041 | `0x3e61e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 10042 | `0x3e61e8` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 10043 | `0x3e61e8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x1001bf2a, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10044 | `0x3e61e8` | **COPY** | `(unique, 0x1001bf2a, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 10045 | `0x3e61e8` | **CAST** | `(unique, 0x1001eaa7, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 10046 | `0x3e61ec` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 10047 | `0x3e61ec` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10048 | `0x3e61f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 10049 | `0x3e61f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10050 | `0x3e61f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 10051 | `0x3e61f8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 10052 | `0x3e61fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 10053 | `0x3e6200` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 10054 | `0x3e6200` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10055 | `0x3e6204` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 10056 | `0x3e6208` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x3fffe, 4)` | Bitwise AND |
| 10057 | `0x3e6208` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 10058 | `0x3e6210` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10059 | `0x3e6210` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10060 | `0x3e6214` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x10016ae9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10061 | `0x3e6214` | **INT_ADD** | `(unique, 0x10016ae9, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 10062 | `0x3e6218` | **TRUNC** | `(register, 0x4090, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 10063 | `0x3e621c` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 10064 | `0x3e621c` | **COPY** | `(unique, 0x1001c092, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10065 | `0x3e6220` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001c092, 8), (unique, 0x1001c09a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10066 | `0x3e6220` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10067 | `0x3e6220` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10068 | `0x3e6224` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 8), (const, 0x40dfffc000000000, 8)` | Floating-point less-than-or-equal |
| 10069 | `0x3e6224` | **CBRANCH** | `` | `(ram, 0x3e6234, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10070 | `0x3e622c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7fff, 4)` | Direct copy/assignment of a value |
| 10071 | `0x3e6230` | **BRANCH** | `` | `(ram, 0x3e624c, 1)` | Unconditional jump to target address |
| 10072 | `0x3e6230` | **COPY** | `(unique, 0x1001c31a, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10073 | `0x3e6234` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 8), (const, 0xc0e0000000000000, 8)` | Floating-point less-than |
| 10074 | `0x3e6238` | **CBRANCH** | `` | `(ram, 0x3e6248, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10075 | `0x3e6238` | **COPY** | `(unique, 0x1001c322, 4)` | `(register, 0x4090, 4)` | Direct copy/assignment of a value |
| 10076 | `0x3e6240` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 10077 | `0x3e6244` | **BRANCH** | `` | `(ram, 0x3e624c, 1)` | Unconditional jump to target address |
| 10078 | `0x3e6244` | **COPY** | `(unique, 0x1001c31e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10079 | `0x3e624c` | **INT_ADD** | `(unique, 0x1001eaab, 8)` | `(register, 0x40b0, 8), (const, 0x4ab0, 8)` | Integer addition |
| 10080 | `0x3e624c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10081 | `0x3e624c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1001c31a, 4), (unique, 0x1001c31e, 4), (unique, 0x1001c322...` | SSA phi-node: merge values from multiple control-flow paths |
| 10082 | `0x3e624c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001eaab, 8)` | Type cast without changing bit representation |
| 10083 | `0x3e6250` | **INT_LEFT** | `(unique, 0x6b300, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Left bit shift |
| 10084 | `0x3e6250` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x13, 4)` | Signed (arithmetic) right bit shift |
| 10085 | `0x3e6254` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4050, 4), (const, 0xffff8000, 4)` | Integer addition |
| 10086 | `0x3e625c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x6b300, 4)` | Sign-extend integer to a larger bit-width |
| 10087 | `0x3e625c` | **INT_ADD** | `(unique, 0x1001eab3, 8)` | `(register, 0x4010, 8), (unique, 0xb700, 8)` | Integer addition |
| 10088 | `0x3e625c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10089 | `0x3e625c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001eab3, 8)` | Type cast without changing bit representation |
| 10090 | `0x3e6260` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10091 | `0x3e6260` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 10092 | `0x3e6260` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10093 | `0x3e6264` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 10094 | `0x3e6264` | **CBRANCH** | `` | `(ram, 0x3e6220, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 10095 | `0x3e6264` | **COPY** | `(unique, 0x1001c09a, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10096 | `0x3e6268` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 10097 | `0x3e6270` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10098 | `0x3e6270` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1001c082, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10099 | `0x3e6270` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10100 | `0x3e6270` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10101 | `0x3e6274` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffff00, 8)` | Integer addition |
| 10102 | `0x3e6278` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10103 | `0x3e6280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10104 | `0x3e6280` | **CBRANCH** | `` | `(ram, 0x3e6158, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10105 | `0x3e6280` | **COPY** | `(unique, 0x1001bf72, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 10106 | `0x3e6280` | **COPY** | `(unique, 0x1001c0ba, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10107 | `0x3e6280` | **COPY** | `(unique, 0x1001c12a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 10108 | `0x3e6284` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1001eabb, 4)` | Sign-extend integer to a larger bit-width |
| 10109 | `0x3e6284` | **CAST** | `(unique, 0x1001eabb, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 10110 | `0x3e6288` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 10111 | `0x3e6288` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 10112 | `0x3e6288` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb900, 8)` | Integer addition |
| 10113 | `0x3e6290` | **INT_ADD** | `(unique, 0x1001eabf, 8)` | `(unique, 0x22800, 8), (const, 0x91c0, 8)` | Integer addition |
| 10114 | `0x3e6290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 10115 | `0x3e6290` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10116 | `0x3e6290` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001eabf, 8)` | Type cast without changing bit representation |
| 10117 | `0x3e6294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10118 | `0x3e6294` | **CBRANCH** | `` | `(ram, 0x3e62b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10119 | `0x3e6298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10120 | `0x3e629c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10121 | `0x3e62a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 10122 | `0x3e62a8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (unique, 0x10016af9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10123 | `0x3e62a8` | **INT_2COMP** | `(unique, 0x10007cdb, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 10124 | `0x3e62a8` | **INT_SUB** | `(unique, 0x10016af9, 8)` | `(unique, 0x10007cdb, 8), (register, 0x4048, 8)` | Integer subtraction |
| 10125 | `0x3e62ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1001eac7, 8)` | Store value to memory address |
| 10126 | `0x3e62ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10127 | `0x3e62ac` | **CAST** | `(unique, 0x1001eac7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10128 | `0x3e62b0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10129 | `0x3e62c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10130 | `0x3e62c8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 10131 | `0x3e62e8` | **PTRSUB** | `(unique, 0x10016b01, 8)` | `(unique, 0x1001ced3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10132 | `0x3e62e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10016b01, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10133 | `0x3e62e8` | **CAST** | `(unique, 0x1001ced3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 10134 | `0x3e62ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10135 | `0x3e62f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10016b19, 8)` | Load value from memory address |
| 10136 | `0x3e62f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001cedb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10137 | `0x3e62f0` | **PTRSUB** | `(unique, 0x10016b19, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10138 | `0x3e62f0` | **CAST** | `(unique, 0x1001cedb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 10139 | `0x3e6300` | **CALL** | `` | `(ram, 0x3e5ca8, 8), (unique, 0x1001cee3, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 10140 | `0x3e6300` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10141 | `0x3e6300` | **CAST** | `(unique, 0x1001cee3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10142 | `0x3e6300` | **CAST** | `(unique, 0x1001ceeb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 10143 | `0x3e6304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10144 | `0x3e6308` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 10145 | `0x3e630c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 10146 | `0x3e6310` | **CBRANCH** | `` | `(ram, 0x3e633c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10147 | `0x3e6314` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10148 | `0x3e6318` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10149 | `0x3e631c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 10150 | `0x3e631c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10151 | `0x3e631c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10152 | `0x3e631c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10153 | `0x3e6320` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 10154 | `0x3e6324` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10155 | `0x3e6324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10156 | `0x3e6324` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10157 | `0x3e6328` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10158 | `0x3e632c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10159 | `0x3e6330` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 10160 | `0x3e6334` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4050, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10161 | `0x3e6334` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 10162 | `0x3e6338` | **CBRANCH** | `` | `(ram, 0x3e631c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10163 | `0x3e633c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10164 | `0x3e6348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10165 | `0x3e6348` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 10166 | `0x3e6374` | **INT_ADD** | `(unique, 0x10021733, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 10167 | `0x3e6374` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10021733, 8)` | Type cast without changing bit representation |
| 10168 | `0x3e6378` | **INT_ADD** | `(unique, 0x1002173b, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 10169 | `0x3e6378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10170 | `0x3e6378` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1002173b, 8)` | Type cast without changing bit representation |
| 10171 | `0x3e637c` | **INT_ADD** | `(unique, 0x10021743, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 10172 | `0x3e637c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10173 | `0x3e637c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10021743, 8)` | Type cast without changing bit representation |
| 10174 | `0x3e6380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10175 | `0x3e638c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10176 | `0x3e638c` | **CBRANCH** | `` | `(ram, 0x3e63e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10177 | `0x3e6390` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 10178 | `0x3e6394` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 10179 | `0x3e6394` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 10180 | `0x3e639c` | **INT_ADD** | `(unique, 0x1002174b, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 10181 | `0x3e639c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002174b, 8)` | Type cast without changing bit representation |
| 10182 | `0x3e63a4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 10183 | `0x3e63a4` | **CBRANCH** | `` | `(ram, 0x3e6404, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10184 | `0x3e63ac` | **PTRADD** | `(unique, 0x10016b21, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10185 | `0x3e63ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10016b21, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10186 | `0x3e63b0` | **INT_ADD** | `(unique, 0x10021753, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 10187 | `0x3e63b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10021753, 8)` | Type cast without changing bit representation |
| 10188 | `0x3e63b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 10189 | `0x3e63b8` | **CBRANCH** | `` | `(ram, 0x3e6404, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10190 | `0x3e63bc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 10191 | `0x3e63bc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 10192 | `0x3e63c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10193 | `0x3e63c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 10194 | `0x3e63cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 10195 | `0x3e63cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10196 | `0x3e63cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10197 | `0x3e63cc` | **PTRSUB** | `(unique, 0x10016b31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10198 | `0x3e63cc` | **INT_ADD** | `(unique, 0x10021a63, 8)` | `(unique, 0x10021a5b, 8), (register, 0x4058, 8)` | Integer addition |
| 10199 | `0x3e63cc` | **CAST** | `(unique, 0x10021a5b, 8)` | `(unique, 0x10016b31, 8)` | Type cast without changing bit representation |
| 10200 | `0x3e63cc` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10021a63, 8)` | Type cast without changing bit representation |
| 10201 | `0x3e63d0` | **INT_ADD** | `(unique, 0x10021a6b, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 10202 | `0x3e63d0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 10203 | `0x3e63d0` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10021a6b, 8)` | Type cast without changing bit representation |
| 10204 | `0x3e63d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 10205 | `0x3e63d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10206 | `0x3e63d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10207 | `0x3e63d8` | **PTRSUB** | `(unique, 0x10016b41, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10208 | `0x3e63d8` | **INT_ADD** | `(unique, 0x10021a7b, 8)` | `(unique, 0x10021a73, 8), (register, 0x4058, 8)` | Integer addition |
| 10209 | `0x3e63d8` | **CAST** | `(unique, 0x10021a73, 8)` | `(unique, 0x10016b41, 8)` | Type cast without changing bit representation |
| 10210 | `0x3e63d8` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10021a7b, 8)` | Type cast without changing bit representation |
| 10211 | `0x3e63dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 10212 | `0x3e63e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 10213 | `0x3e63e4` | **CBRANCH** | `` | `(ram, 0x3e63cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10214 | `0x3e63e8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 10215 | `0x3e63ec` | **INT_EQUAL** | `(unique, 0x10013097, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10216 | `0x3e63ec` | **CBRANCH** | `` | `(ram, 0x3e64ec, 1), (unique, 0x10013097, 1)` | Conditional branch based on boolean condition |
| 10217 | `0x3e63ec` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10218 | `0x3e63f0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 10219 | `0x3e63f4` | **INT_ADD** | `(unique, 0x10021a93, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 10220 | `0x3e63f4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10221 | `0x3e63f4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x100083e3, 4)` | Zero-extend integer to a larger bit-width |
| 10222 | `0x3e63f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10021a93, 8)` | Type cast without changing bit representation |
| 10223 | `0x3e63f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 10224 | `0x3e6400` | **BRANCH** | `` | `(ram, 0x3e6504, 1)` | Unconditional jump to target address |
| 10225 | `0x3e6404` | **INT_ADD** | `(unique, 0x1002175b, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 10226 | `0x3e6404` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8)` | Load value from memory address |
| 10227 | `0x3e6404` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10228 | `0x3e6404` | **INT_ADD** | `(unique, 0x10021763, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 10229 | `0x3e6404` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002175b, 8)` | Type cast without changing bit representation |
| 10230 | `0x3e6404` | **CAST** | `(unique, 0x1000075c, 8)` | `(unique, 0x10021763, 8)` | Type cast without changing bit representation |
| 10231 | `0x3e6408` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10016b59, 8)` | Load value from memory address |
| 10232 | `0x3e6408` | **LOAD** | `(unique, 0x1002176b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 10233 | `0x3e6408` | **LOAD** | `(unique, 0x10010fc2, 8)` | `(const, 0x1b1, 4), (unique, 0x10016b69, 8)` | Load value from memory address |
| 10234 | `0x3e6408` | **LOAD** | `(unique, 0x10010fca, 8)` | `(const, 0x1b1, 4), (unique, 0x10010fd2, 8)` | Load value from memory address |
| 10235 | `0x3e6408` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10236 | `0x3e6408` | **PTRSUB** | `(unique, 0x10016b59, 8)` | `(unique, 0x1000195c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10237 | `0x3e6408` | **PTRADD** | `(unique, 0x1000195c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10238 | `0x3e6408` | **PTRSUB** | `(unique, 0x10016b69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10239 | `0x3e6408` | **PTRSUB** | `(unique, 0x10010fd2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10240 | `0x3e6408` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1002176b, 8)` | Type cast without changing bit representation |
| 10241 | `0x3e640c` | **FLOAT_MULT** | `(unique, 0x1002177b, 8)` | `(unique, 0x10021773, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 10242 | `0x3e640c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10021783, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10243 | `0x3e640c` | **CAST** | `(unique, 0x10021773, 8)` | `(unique, 0x10010fc2, 8)` | Type cast without changing bit representation |
| 10244 | `0x3e640c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1002177b, 8)` | Type cast without changing bit representation |
| 10245 | `0x3e640c` | **CAST** | `(unique, 0x10021783, 8)` | `(unique, 0x10010fca, 8)` | Type cast without changing bit representation |
| 10246 | `0x3e6410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011dc, 8), (unique, 0x1002178b, 8)` | Store value to memory address |
| 10247 | `0x3e6410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016b79, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10248 | `0x3e6410` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10249 | `0x3e6410` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10250 | `0x3e6410` | **PTRSUB** | `(unique, 0x10016b79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10251 | `0x3e6410` | **PTRSUB** | `(unique, 0x100011dc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10252 | `0x3e6410` | **CAST** | `(unique, 0x1002178b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10253 | `0x3e6414` | **INT_ADD** | `(unique, 0x10021793, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 10254 | `0x3e6414` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000764, 8)` | Load value from memory address |
| 10255 | `0x3e6414` | **INT_ADD** | `(unique, 0x1002179b, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 10256 | `0x3e6414` | **LOAD** | `(unique, 0x100120ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10257 | `0x3e6414` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021793, 8)` | Type cast without changing bit representation |
| 10258 | `0x3e6414` | **CAST** | `(unique, 0x10000764, 8)` | `(unique, 0x1002179b, 8)` | Type cast without changing bit representation |
| 10259 | `0x3e6418` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100120ea, 8)` | Floating-point multiplication |
| 10260 | `0x3e6418` | **FLOAT_MULT** | `(unique, 0x100217ab, 8)` | `(unique, 0x100217a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10261 | `0x3e6418` | **CAST** | `(unique, 0x100217a3, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 10262 | `0x3e6418` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100217ab, 8)` | Type cast without changing bit representation |
| 10263 | `0x3e641c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016b91, 8), (register, 0x5008, 8)` | Store value to memory address |
| 10264 | `0x3e641c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100217b3, 8)` | Store value to memory address |
| 10265 | `0x3e641c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10266 | `0x3e641c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10267 | `0x3e641c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10268 | `0x3e641c` | **PTRSUB** | `(unique, 0x10016b91, 8)` | `(unique, 0x100011e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10269 | `0x3e641c` | **PTRADD** | `(unique, 0x100011e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10270 | `0x3e641c` | **CAST** | `(unique, 0x100217b3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10271 | `0x3e6420` | **INT_ADD** | `(unique, 0x100217bb, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 10272 | `0x3e6420` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8)` | Load value from memory address |
| 10273 | `0x3e6420` | **INT_ADD** | `(unique, 0x100217c3, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 10274 | `0x3e6420` | **LOAD** | `(unique, 0x10012102, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10275 | `0x3e6420` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100217bb, 8)` | Type cast without changing bit representation |
| 10276 | `0x3e6420` | **CAST** | `(unique, 0x1000076c, 8)` | `(unique, 0x100217c3, 8)` | Type cast without changing bit representation |
| 10277 | `0x3e6424` | **LOAD** | `(unique, 0x100217cb, 8)` | `(const, 0x1b1, 4), (unique, 0x10001964, 8)` | Load value from memory address |
| 10278 | `0x3e6424` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10016bb9, 8)` | Load value from memory address |
| 10279 | `0x3e6424` | **LOAD** | `(unique, 0x10010fda, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10280 | `0x3e6424` | **LOAD** | `(unique, 0x10010fe2, 8)` | `(const, 0x1b1, 4), (unique, 0x10010fea, 8)` | Load value from memory address |
| 10281 | `0x3e6424` | **PTRADD** | `(unique, 0x10016ba1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10282 | `0x3e6424` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016ba1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10283 | `0x3e6424` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10284 | `0x3e6424` | **PTRSUB** | `(unique, 0x10016bb9, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10285 | `0x3e6424` | **PTRADD** | `(unique, 0x10016bc1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10286 | `0x3e6424` | **PTRSUB** | `(unique, 0x10001964, 8)` | `(unique, 0x10016bc1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10287 | `0x3e6424` | **PTRADD** | `(unique, 0x10016bd1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10288 | `0x3e6424` | **PTRSUB** | `(unique, 0x10010fea, 8)` | `(unique, 0x10016bd1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10289 | `0x3e6424` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x100217cb, 8)` | Type cast without changing bit representation |
| 10290 | `0x3e6428` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100217d3, 8), (unique, 0x10012102, 8)` | Floating-point multiplication |
| 10291 | `0x3e6428` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100217db, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10292 | `0x3e6428` | **CAST** | `(unique, 0x100217d3, 8)` | `(unique, 0x10010fda, 8)` | Type cast without changing bit representation |
| 10293 | `0x3e6428` | **CAST** | `(unique, 0x100217db, 8)` | `(unique, 0x10010fe2, 8)` | Type cast without changing bit representation |
| 10294 | `0x3e642c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011ec, 8), (unique, 0x100217e3, 8)` | Store value to memory address |
| 10295 | `0x3e642c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100217eb, 8)` | Store value to memory address |
| 10296 | `0x3e642c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10297 | `0x3e642c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10298 | `0x3e642c` | **PTRADD** | `(unique, 0x10016be1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10299 | `0x3e642c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016be1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10300 | `0x3e642c` | **PTRADD** | `(unique, 0x10016bf1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10301 | `0x3e642c` | **PTRSUB** | `(unique, 0x100011ec, 8)` | `(unique, 0x10016bf1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10302 | `0x3e642c` | **CAST** | `(unique, 0x100217e3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10303 | `0x3e642c` | **CAST** | `(unique, 0x100217eb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10304 | `0x3e6430` | **INT_ADD** | `(unique, 0x100217f3, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 10305 | `0x3e6430` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000774, 8)` | Load value from memory address |
| 10306 | `0x3e6430` | **INT_ADD** | `(unique, 0x100217fb, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 10307 | `0x3e6430` | **LOAD** | `(unique, 0x1001211a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10308 | `0x3e6430` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100217f3, 8)` | Type cast without changing bit representation |
| 10309 | `0x3e6430` | **CAST** | `(unique, 0x10000774, 8)` | `(unique, 0x100217fb, 8)` | Type cast without changing bit representation |
| 10310 | `0x3e6434` | **FLOAT_MULT** | `(unique, 0x1002180b, 8)` | `(unique, 0x10021803, 8), (unique, 0x1001211a, 8)` | Floating-point multiplication |
| 10311 | `0x3e6434` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10312 | `0x3e6434` | **CAST** | `(unique, 0x10021803, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 10313 | `0x3e6434` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1002180b, 8)` | Type cast without changing bit representation |
| 10314 | `0x3e6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011f4, 8), (unique, 0x10021813, 8)` | Store value to memory address |
| 10315 | `0x3e6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016c09, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10316 | `0x3e6438` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10317 | `0x3e6438` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10318 | `0x3e6438` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10319 | `0x3e6438` | **PTRSUB** | `(unique, 0x10016c09, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10320 | `0x3e6438` | **PTRADD** | `(unique, 0x10016c11, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10321 | `0x3e6438` | **PTRSUB** | `(unique, 0x100011f4, 8)` | `(unique, 0x10016c11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10322 | `0x3e6438` | **CAST** | `(unique, 0x10021813, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10323 | `0x3e643c` | **INT_ADD** | `(unique, 0x1002181b, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 10324 | `0x3e643c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8)` | Load value from memory address |
| 10325 | `0x3e643c` | **INT_ADD** | `(unique, 0x10021823, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 10326 | `0x3e643c` | **LOAD** | `(unique, 0x10012132, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10327 | `0x3e643c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002181b, 8)` | Type cast without changing bit representation |
| 10328 | `0x3e643c` | **CAST** | `(unique, 0x1000077c, 8)` | `(unique, 0x10021823, 8)` | Type cast without changing bit representation |
| 10329 | `0x3e6440` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000196c, 8)` | Load value from memory address |
| 10330 | `0x3e6440` | **LOAD** | `(unique, 0x10021833, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 10331 | `0x3e6440` | **LOAD** | `(unique, 0x1002182b, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10332 | `0x3e6440` | **LOAD** | `(unique, 0x10010ffa, 8)` | `(const, 0x1b1, 4), (unique, 0x10016c51, 8)` | Load value from memory address |
| 10333 | `0x3e6440` | **PTRADD** | `(unique, 0x10016c21, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10334 | `0x3e6440` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016c21, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10335 | `0x3e6440` | **PTRADD** | `(unique, 0x10016c31, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10336 | `0x3e6440` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016c31, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10337 | `0x3e6440` | **PTRADD** | `(unique, 0x10016c41, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10338 | `0x3e6440` | **PTRSUB** | `(unique, 0x1000196c, 8)` | `(unique, 0x10016c41, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10339 | `0x3e6440` | **PTRSUB** | `(unique, 0x10016c51, 8)` | `(unique, 0x10011002, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10340 | `0x3e6440` | **PTRADD** | `(unique, 0x10011002, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10341 | `0x3e6440` | **CAST** | `(unique, 0x10010ff2, 8)` | `(unique, 0x1002182b, 8)` | Type cast without changing bit representation |
| 10342 | `0x3e6440` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10021833, 8)` | Type cast without changing bit representation |
| 10343 | `0x3e6444` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10010ff2, 8), (unique, 0x10012132, 8)` | Floating-point multiplication |
| 10344 | `0x3e6444` | **FLOAT_MULT** | `(unique, 0x10021843, 8)` | `(unique, 0x1002183b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10345 | `0x3e6444` | **CAST** | `(unique, 0x1002183b, 8)` | `(unique, 0x10010ffa, 8)` | Type cast without changing bit representation |
| 10346 | `0x3e6444` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10021843, 8)` | Type cast without changing bit representation |
| 10347 | `0x3e6448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016c71, 8), (register, 0x5008, 8)` | Store value to memory address |
| 10348 | `0x3e6448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002184b, 8)` | Store value to memory address |
| 10349 | `0x3e6448` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10350 | `0x3e6448` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10351 | `0x3e6448` | **PTRADD** | `(unique, 0x10016c61, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10352 | `0x3e6448` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016c61, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10353 | `0x3e6448` | **PTRSUB** | `(unique, 0x10016c71, 8)` | `(unique, 0x100011fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10354 | `0x3e6448` | **PTRADD** | `(unique, 0x100011fc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10355 | `0x3e6448` | **CAST** | `(unique, 0x1002184b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10356 | `0x3e644c` | **INT_ADD** | `(unique, 0x10021853, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 10357 | `0x3e644c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000784, 8)` | Load value from memory address |
| 10358 | `0x3e644c` | **INT_ADD** | `(unique, 0x1002185b, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 10359 | `0x3e644c` | **LOAD** | `(unique, 0x1001214a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10360 | `0x3e644c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021853, 8)` | Type cast without changing bit representation |
| 10361 | `0x3e644c` | **CAST** | `(unique, 0x10000784, 8)` | `(unique, 0x1002185b, 8)` | Type cast without changing bit representation |
| 10362 | `0x3e6450` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001214a, 8)` | Floating-point multiplication |
| 10363 | `0x3e6450` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10021863, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10364 | `0x3e6450` | **CAST** | `(unique, 0x10021863, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 10365 | `0x3e6454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001204, 8), (unique, 0x1002186b, 8)` | Store value to memory address |
| 10366 | `0x3e6454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10021873, 8)` | Store value to memory address |
| 10367 | `0x3e6454` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10368 | `0x3e6454` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10369 | `0x3e6454` | **PTRADD** | `(unique, 0x10016c81, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10370 | `0x3e6454` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016c81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10371 | `0x3e6454` | **PTRADD** | `(unique, 0x10016c91, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10372 | `0x3e6454` | **PTRSUB** | `(unique, 0x10001204, 8)` | `(unique, 0x10016c91, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10373 | `0x3e6454` | **CAST** | `(unique, 0x1002186b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10374 | `0x3e6454` | **CAST** | `(unique, 0x10021873, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10375 | `0x3e6458` | **INT_ADD** | `(unique, 0x1002187b, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 10376 | `0x3e6458` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8)` | Load value from memory address |
| 10377 | `0x3e6458` | **INT_ADD** | `(unique, 0x10021883, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 10378 | `0x3e6458` | **LOAD** | `(unique, 0x10012162, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10379 | `0x3e6458` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002187b, 8)` | Type cast without changing bit representation |
| 10380 | `0x3e6458` | **CAST** | `(unique, 0x1000078c, 8)` | `(unique, 0x10021883, 8)` | Type cast without changing bit representation |
| 10381 | `0x3e645c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10016cb9, 8)` | Load value from memory address |
| 10382 | `0x3e645c` | **LOAD** | `(unique, 0x1002188b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 10383 | `0x3e645c` | **LOAD** | `(unique, 0x1001100a, 8)` | `(const, 0x1b1, 4), (unique, 0x10016cc9, 8)` | Load value from memory address |
| 10384 | `0x3e645c` | **LOAD** | `(unique, 0x10011012, 8)` | `(const, 0x1b1, 4), (unique, 0x1001101a, 8)` | Load value from memory address |
| 10385 | `0x3e645c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10386 | `0x3e645c` | **PTRADD** | `(unique, 0x10016ca9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10387 | `0x3e645c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016ca9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10388 | `0x3e645c` | **PTRSUB** | `(unique, 0x10016cb9, 8)` | `(unique, 0x10001974, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10389 | `0x3e645c` | **PTRADD** | `(unique, 0x10001974, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10390 | `0x3e645c` | **PTRSUB** | `(unique, 0x10016cc9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10391 | `0x3e645c` | **PTRADD** | `(unique, 0x10016cd1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10392 | `0x3e645c` | **PTRSUB** | `(unique, 0x1001101a, 8)` | `(unique, 0x10016cd1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10393 | `0x3e645c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1002188b, 8)` | Type cast without changing bit representation |
| 10394 | `0x3e6460` | **FLOAT_MULT** | `(unique, 0x1002189b, 8)` | `(unique, 0x10021893, 8), (unique, 0x10012162, 8)` | Floating-point multiplication |
| 10395 | `0x3e6460` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100218a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10396 | `0x3e6460` | **CAST** | `(unique, 0x10021893, 8)` | `(unique, 0x1001100a, 8)` | Type cast without changing bit representation |
| 10397 | `0x3e6460` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1002189b, 8)` | Type cast without changing bit representation |
| 10398 | `0x3e6460` | **CAST** | `(unique, 0x100218a3, 8)` | `(unique, 0x10011012, 8)` | Type cast without changing bit representation |
| 10399 | `0x3e6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120c, 8), (unique, 0x100218ab, 8)` | Store value to memory address |
| 10400 | `0x3e6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016ce9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10401 | `0x3e6464` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10402 | `0x3e6464` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10403 | `0x3e6464` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10404 | `0x3e6464` | **PTRSUB** | `(unique, 0x10016ce9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10405 | `0x3e6464` | **PTRADD** | `(unique, 0x10016cf1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10406 | `0x3e6464` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x10016cf1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10407 | `0x3e6464` | **CAST** | `(unique, 0x100218ab, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10408 | `0x3e6468` | **INT_ADD** | `(unique, 0x100218b3, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 10409 | `0x3e6468` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000794, 8)` | Load value from memory address |
| 10410 | `0x3e6468` | **INT_ADD** | `(unique, 0x100218bb, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 10411 | `0x3e6468` | **LOAD** | `(unique, 0x1001217a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10412 | `0x3e6468` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100218b3, 8)` | Type cast without changing bit representation |
| 10413 | `0x3e6468` | **CAST** | `(unique, 0x10000794, 8)` | `(unique, 0x100218bb, 8)` | Type cast without changing bit representation |
| 10414 | `0x3e646c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001217a, 8)` | Floating-point multiplication |
| 10415 | `0x3e646c` | **FLOAT_MULT** | `(unique, 0x100218cb, 8)` | `(unique, 0x100218c3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10416 | `0x3e646c` | **CAST** | `(unique, 0x100218c3, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 10417 | `0x3e646c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100218cb, 8)` | Type cast without changing bit representation |
| 10418 | `0x3e6470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016d11, 8), (register, 0x5008, 8)` | Store value to memory address |
| 10419 | `0x3e6470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100218d3, 8)` | Store value to memory address |
| 10420 | `0x3e6470` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10421 | `0x3e6470` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10422 | `0x3e6470` | **PTRADD** | `(unique, 0x10016d01, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10423 | `0x3e6470` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016d01, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10424 | `0x3e6470` | **PTRSUB** | `(unique, 0x10016d11, 8)` | `(unique, 0x10001214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10425 | `0x3e6470` | **PTRADD** | `(unique, 0x10001214, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10426 | `0x3e6470` | **CAST** | `(unique, 0x100218d3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10427 | `0x3e6474` | **INT_ADD** | `(unique, 0x100218db, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 10428 | `0x3e6474` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8)` | Load value from memory address |
| 10429 | `0x3e6474` | **INT_ADD** | `(unique, 0x100218e3, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 10430 | `0x3e6474` | **LOAD** | `(unique, 0x10012192, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10431 | `0x3e6474` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100218db, 8)` | Type cast without changing bit representation |
| 10432 | `0x3e6474` | **CAST** | `(unique, 0x1000079c, 8)` | `(unique, 0x100218e3, 8)` | Type cast without changing bit representation |
| 10433 | `0x3e6478` | **LOAD** | `(unique, 0x100218eb, 8)` | `(const, 0x1b1, 4), (unique, 0x1000197c, 8)` | Load value from memory address |
| 10434 | `0x3e6478` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10016d39, 8)` | Load value from memory address |
| 10435 | `0x3e6478` | **LOAD** | `(unique, 0x10011022, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10436 | `0x3e6478` | **LOAD** | `(unique, 0x1001102a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011032, 8)` | Load value from memory address |
| 10437 | `0x3e6478` | **PTRADD** | `(unique, 0x10016d21, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10438 | `0x3e6478` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016d21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10439 | `0x3e6478` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10440 | `0x3e6478` | **PTRSUB** | `(unique, 0x10016d39, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10441 | `0x3e6478` | **PTRADD** | `(unique, 0x10016d41, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10442 | `0x3e6478` | **PTRSUB** | `(unique, 0x1000197c, 8)` | `(unique, 0x10016d41, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10443 | `0x3e6478` | **PTRADD** | `(unique, 0x10016d51, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10444 | `0x3e6478` | **PTRSUB** | `(unique, 0x10011032, 8)` | `(unique, 0x10016d51, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10445 | `0x3e6478` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x100218eb, 8)` | Type cast without changing bit representation |
| 10446 | `0x3e647c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100218f3, 8), (unique, 0x10012192, 8)` | Floating-point multiplication |
| 10447 | `0x3e647c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100218fb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10448 | `0x3e647c` | **CAST** | `(unique, 0x100218f3, 8)` | `(unique, 0x10011022, 8)` | Type cast without changing bit representation |
| 10449 | `0x3e647c` | **CAST** | `(unique, 0x100218fb, 8)` | `(unique, 0x1001102a, 8)` | Type cast without changing bit representation |
| 10450 | `0x3e6480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000121c, 8), (unique, 0x10021903, 8)` | Store value to memory address |
| 10451 | `0x3e6480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002190b, 8)` | Store value to memory address |
| 10452 | `0x3e6480` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10453 | `0x3e6480` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10454 | `0x3e6480` | **PTRADD** | `(unique, 0x10016d61, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10455 | `0x3e6480` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016d61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10456 | `0x3e6480` | **PTRADD** | `(unique, 0x10016d71, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10457 | `0x3e6480` | **PTRSUB** | `(unique, 0x1000121c, 8)` | `(unique, 0x10016d71, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10458 | `0x3e6480` | **CAST** | `(unique, 0x10021903, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10459 | `0x3e6480` | **CAST** | `(unique, 0x1002190b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10460 | `0x3e6484` | **INT_ADD** | `(unique, 0x10021913, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 10461 | `0x3e6484` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a4, 8)` | Load value from memory address |
| 10462 | `0x3e6484` | **INT_ADD** | `(unique, 0x1002191b, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 10463 | `0x3e6484` | **LOAD** | `(unique, 0x100121aa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10464 | `0x3e6484` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021913, 8)` | Type cast without changing bit representation |
| 10465 | `0x3e6484` | **CAST** | `(unique, 0x100007a4, 8)` | `(unique, 0x1002191b, 8)` | Type cast without changing bit representation |
| 10466 | `0x3e6488` | **FLOAT_MULT** | `(unique, 0x1002192b, 8)` | `(unique, 0x10021923, 8), (unique, 0x100121aa, 8)` | Floating-point multiplication |
| 10467 | `0x3e6488` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10468 | `0x3e6488` | **CAST** | `(unique, 0x10021923, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 10469 | `0x3e6488` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1002192b, 8)` | Type cast without changing bit representation |
| 10470 | `0x3e648c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001224, 8), (unique, 0x10021933, 8)` | Store value to memory address |
| 10471 | `0x3e648c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016d89, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10472 | `0x3e648c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10473 | `0x3e648c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10474 | `0x3e648c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10475 | `0x3e648c` | **PTRSUB** | `(unique, 0x10016d89, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10476 | `0x3e648c` | **PTRADD** | `(unique, 0x10016d91, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10477 | `0x3e648c` | **PTRSUB** | `(unique, 0x10001224, 8)` | `(unique, 0x10016d91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10478 | `0x3e648c` | **CAST** | `(unique, 0x10021933, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10479 | `0x3e6490` | **INT_ADD** | `(unique, 0x1002193b, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 10480 | `0x3e6490` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8)` | Load value from memory address |
| 10481 | `0x3e6490` | **INT_ADD** | `(unique, 0x10021943, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 10482 | `0x3e6490` | **LOAD** | `(unique, 0x100121c2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10483 | `0x3e6490` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002193b, 8)` | Type cast without changing bit representation |
| 10484 | `0x3e6490` | **CAST** | `(unique, 0x100007ac, 8)` | `(unique, 0x10021943, 8)` | Type cast without changing bit representation |
| 10485 | `0x3e6494` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001984, 8)` | Load value from memory address |
| 10486 | `0x3e6494` | **LOAD** | `(unique, 0x10021953, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 10487 | `0x3e6494` | **LOAD** | `(unique, 0x1002194b, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10488 | `0x3e6494` | **LOAD** | `(unique, 0x10011042, 8)` | `(const, 0x1b1, 4), (unique, 0x10016dd1, 8)` | Load value from memory address |
| 10489 | `0x3e6494` | **PTRADD** | `(unique, 0x10016da1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10490 | `0x3e6494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016da1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10491 | `0x3e6494` | **PTRADD** | `(unique, 0x10016db1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10492 | `0x3e6494` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016db1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10493 | `0x3e6494` | **PTRADD** | `(unique, 0x10016dc1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10494 | `0x3e6494` | **PTRSUB** | `(unique, 0x10001984, 8)` | `(unique, 0x10016dc1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10495 | `0x3e6494` | **PTRSUB** | `(unique, 0x10016dd1, 8)` | `(unique, 0x1001104a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10496 | `0x3e6494` | **PTRADD** | `(unique, 0x1001104a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10497 | `0x3e6494` | **CAST** | `(unique, 0x1001103a, 8)` | `(unique, 0x1002194b, 8)` | Type cast without changing bit representation |
| 10498 | `0x3e6494` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10021953, 8)` | Type cast without changing bit representation |
| 10499 | `0x3e6498` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001103a, 8), (unique, 0x100121c2, 8)` | Floating-point multiplication |
| 10500 | `0x3e6498` | **FLOAT_MULT** | `(unique, 0x10021963, 8)` | `(unique, 0x1002195b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10501 | `0x3e6498` | **CAST** | `(unique, 0x1002195b, 8)` | `(unique, 0x10011042, 8)` | Type cast without changing bit representation |
| 10502 | `0x3e6498` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10021963, 8)` | Type cast without changing bit representation |
| 10503 | `0x3e649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016df1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 10504 | `0x3e649c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002196b, 8)` | Store value to memory address |
| 10505 | `0x3e649c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10506 | `0x3e649c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10507 | `0x3e649c` | **PTRADD** | `(unique, 0x10016de1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10508 | `0x3e649c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016de1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10509 | `0x3e649c` | **PTRSUB** | `(unique, 0x10016df1, 8)` | `(unique, 0x1000122c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10510 | `0x3e649c` | **PTRADD** | `(unique, 0x1000122c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10511 | `0x3e649c` | **CAST** | `(unique, 0x1002196b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10512 | `0x3e64a0` | **INT_ADD** | `(unique, 0x10021973, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 10513 | `0x3e64a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8)` | Load value from memory address |
| 10514 | `0x3e64a0` | **INT_ADD** | `(unique, 0x1002197b, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 10515 | `0x3e64a0` | **LOAD** | `(unique, 0x100121da, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10516 | `0x3e64a0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021973, 8)` | Type cast without changing bit representation |
| 10517 | `0x3e64a0` | **CAST** | `(unique, 0x100007b4, 8)` | `(unique, 0x1002197b, 8)` | Type cast without changing bit representation |
| 10518 | `0x3e64a4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100121da, 8)` | Floating-point multiplication |
| 10519 | `0x3e64a4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10021983, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10520 | `0x3e64a4` | **CAST** | `(unique, 0x10021983, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 10521 | `0x3e64a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001234, 8), (unique, 0x1002198b, 8)` | Store value to memory address |
| 10522 | `0x3e64a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10021993, 8)` | Store value to memory address |
| 10523 | `0x3e64a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10524 | `0x3e64a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10525 | `0x3e64a8` | **PTRADD** | `(unique, 0x10016e01, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10526 | `0x3e64a8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016e01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10527 | `0x3e64a8` | **PTRADD** | `(unique, 0x10016e11, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10528 | `0x3e64a8` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(unique, 0x10016e11, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10529 | `0x3e64a8` | **CAST** | `(unique, 0x1002198b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10530 | `0x3e64a8` | **CAST** | `(unique, 0x10021993, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10531 | `0x3e64ac` | **INT_ADD** | `(unique, 0x1002199b, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 10532 | `0x3e64ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8)` | Load value from memory address |
| 10533 | `0x3e64ac` | **INT_ADD** | `(unique, 0x100219a3, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 10534 | `0x3e64ac` | **LOAD** | `(unique, 0x100121f2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10535 | `0x3e64ac` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002199b, 8)` | Type cast without changing bit representation |
| 10536 | `0x3e64ac` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x100219a3, 8)` | Type cast without changing bit representation |
| 10537 | `0x3e64b0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10016e39, 8)` | Load value from memory address |
| 10538 | `0x3e64b0` | **LOAD** | `(unique, 0x100219ab, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 10539 | `0x3e64b0` | **LOAD** | `(unique, 0x10011052, 8)` | `(const, 0x1b1, 4), (unique, 0x10016e49, 8)` | Load value from memory address |
| 10540 | `0x3e64b0` | **LOAD** | `(unique, 0x1001105a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011062, 8)` | Load value from memory address |
| 10541 | `0x3e64b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10542 | `0x3e64b0` | **PTRADD** | `(unique, 0x10016e29, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10543 | `0x3e64b0` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10016e29, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10544 | `0x3e64b0` | **PTRSUB** | `(unique, 0x10016e39, 8)` | `(unique, 0x1000198c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10545 | `0x3e64b0` | **PTRADD** | `(unique, 0x1000198c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10546 | `0x3e64b0` | **PTRSUB** | `(unique, 0x10016e49, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10547 | `0x3e64b0` | **PTRADD** | `(unique, 0x10016e51, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10548 | `0x3e64b0` | **PTRSUB** | `(unique, 0x10011062, 8)` | `(unique, 0x10016e51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10549 | `0x3e64b0` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100219ab, 8)` | Type cast without changing bit representation |
| 10550 | `0x3e64b4` | **FLOAT_MULT** | `(unique, 0x100219bb, 8)` | `(unique, 0x100219b3, 8), (unique, 0x100121f2, 8)` | Floating-point multiplication |
| 10551 | `0x3e64b4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100219c3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10552 | `0x3e64b4` | **CAST** | `(unique, 0x100219b3, 8)` | `(unique, 0x10011052, 8)` | Type cast without changing bit representation |
| 10553 | `0x3e64b4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100219bb, 8)` | Type cast without changing bit representation |
| 10554 | `0x3e64b4` | **CAST** | `(unique, 0x100219c3, 8)` | `(unique, 0x1001105a, 8)` | Type cast without changing bit representation |
| 10555 | `0x3e64b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000123c, 8), (unique, 0x100219cb, 8)` | Store value to memory address |
| 10556 | `0x3e64b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016e69, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10557 | `0x3e64b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10558 | `0x3e64b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10559 | `0x3e64b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10560 | `0x3e64b8` | **PTRSUB** | `(unique, 0x10016e69, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10561 | `0x3e64b8` | **PTRADD** | `(unique, 0x10016e71, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10562 | `0x3e64b8` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0x10016e71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10563 | `0x3e64b8` | **CAST** | `(unique, 0x100219cb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10564 | `0x3e64bc` | **INT_ADD** | `(unique, 0x100219d3, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 10565 | `0x3e64bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c4, 8)` | Load value from memory address |
| 10566 | `0x3e64bc` | **INT_ADD** | `(unique, 0x100219db, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 10567 | `0x3e64bc` | **LOAD** | `(unique, 0x1001220a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10568 | `0x3e64bc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100219d3, 8)` | Type cast without changing bit representation |
| 10569 | `0x3e64bc` | **CAST** | `(unique, 0x100007c4, 8)` | `(unique, 0x100219db, 8)` | Type cast without changing bit representation |
| 10570 | `0x3e64c0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001220a, 8)` | Floating-point multiplication |
| 10571 | `0x3e64c0` | **FLOAT_MULT** | `(unique, 0x100219eb, 8)` | `(unique, 0x100219e3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10572 | `0x3e64c0` | **CAST** | `(unique, 0x100219e3, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 10573 | `0x3e64c0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100219eb, 8)` | Type cast without changing bit representation |
| 10574 | `0x3e64c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016e91, 8), (register, 0x5008, 8)` | Store value to memory address |
| 10575 | `0x3e64c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100219f3, 8)` | Store value to memory address |
| 10576 | `0x3e64c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10577 | `0x3e64c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10578 | `0x3e64c4` | **PTRADD** | `(unique, 0x10016e81, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10579 | `0x3e64c4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016e81, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10580 | `0x3e64c4` | **PTRSUB** | `(unique, 0x10016e91, 8)` | `(unique, 0x10001244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10581 | `0x3e64c4` | **PTRADD** | `(unique, 0x10001244, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10582 | `0x3e64c4` | **CAST** | `(unique, 0x100219f3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10583 | `0x3e64c8` | **INT_ADD** | `(unique, 0x100219fb, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 10584 | `0x3e64c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8)` | Load value from memory address |
| 10585 | `0x3e64c8` | **INT_ADD** | `(unique, 0x10021a03, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 10586 | `0x3e64c8` | **LOAD** | `(unique, 0x10012222, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10587 | `0x3e64c8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100219fb, 8)` | Type cast without changing bit representation |
| 10588 | `0x3e64c8` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x10021a03, 8)` | Type cast without changing bit representation |
| 10589 | `0x3e64cc` | **LOAD** | `(unique, 0x10021a0b, 8)` | `(const, 0x1b1, 4), (unique, 0x10001994, 8)` | Load value from memory address |
| 10590 | `0x3e64cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10016eb9, 8)` | Load value from memory address |
| 10591 | `0x3e64cc` | **LOAD** | `(unique, 0x1001106a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10592 | `0x3e64cc` | **LOAD** | `(unique, 0x10011072, 8)` | `(const, 0x1b1, 4), (unique, 0x1001107a, 8)` | Load value from memory address |
| 10593 | `0x3e64cc` | **PTRADD** | `(unique, 0x10016ea1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10594 | `0x3e64cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10016ea1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10595 | `0x3e64cc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10596 | `0x3e64cc` | **PTRSUB** | `(unique, 0x10016eb9, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10597 | `0x3e64cc` | **PTRADD** | `(unique, 0x10016ec1, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10598 | `0x3e64cc` | **PTRSUB** | `(unique, 0x10001994, 8)` | `(unique, 0x10016ec1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10599 | `0x3e64cc` | **PTRADD** | `(unique, 0x10016ed1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10600 | `0x3e64cc` | **PTRSUB** | `(unique, 0x1001107a, 8)` | `(unique, 0x10016ed1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10601 | `0x3e64cc` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10021a0b, 8)` | Type cast without changing bit representation |
| 10602 | `0x3e64d0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10021a13, 8), (unique, 0x10012222, 8)` | Floating-point multiplication |
| 10603 | `0x3e64d0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10021a1b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10604 | `0x3e64d0` | **CAST** | `(unique, 0x10021a13, 8)` | `(unique, 0x1001106a, 8)` | Type cast without changing bit representation |
| 10605 | `0x3e64d0` | **CAST** | `(unique, 0x10021a1b, 8)` | `(unique, 0x10011072, 8)` | Type cast without changing bit representation |
| 10606 | `0x3e64d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000124c, 8), (unique, 0x10021a23, 8)` | Store value to memory address |
| 10607 | `0x3e64d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10021a2b, 8)` | Store value to memory address |
| 10608 | `0x3e64d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10609 | `0x3e64d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10610 | `0x3e64d4` | **PTRADD** | `(unique, 0x10016ee1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10611 | `0x3e64d4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10016ee1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10612 | `0x3e64d4` | **PTRADD** | `(unique, 0x10016ef1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10613 | `0x3e64d4` | **PTRSUB** | `(unique, 0x1000124c, 8)` | `(unique, 0x10016ef1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10614 | `0x3e64d4` | **CAST** | `(unique, 0x10021a23, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10615 | `0x3e64d4` | **CAST** | `(unique, 0x10021a2b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 10616 | `0x3e64d8` | **INT_ADD** | `(unique, 0x10021a33, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 10617 | `0x3e64d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8)` | Load value from memory address |
| 10618 | `0x3e64d8` | **INT_ADD** | `(unique, 0x10021a3b, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 10619 | `0x3e64d8` | **LOAD** | `(unique, 0x1001223a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 10620 | `0x3e64d8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021a33, 8)` | Type cast without changing bit representation |
| 10621 | `0x3e64d8` | **CAST** | `(unique, 0x100007d4, 8)` | `(unique, 0x10021a3b, 8)` | Type cast without changing bit representation |
| 10622 | `0x3e64dc` | **FLOAT_MULT** | `(unique, 0x10021a4b, 8)` | `(unique, 0x10021a43, 8), (unique, 0x1001223a, 8)` | Floating-point multiplication |
| 10623 | `0x3e64dc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 10624 | `0x3e64dc` | **CAST** | `(unique, 0x10021a43, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 10625 | `0x3e64dc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10021a4b, 8)` | Type cast without changing bit representation |
| 10626 | `0x3e64e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001254, 8), (unique, 0x10021a53, 8)` | Store value to memory address |
| 10627 | `0x3e64e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10016f09, 8), (register, 0x5000, 8)` | Store value to memory address |
| 10628 | `0x3e64e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10629 | `0x3e64e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10630 | `0x3e64e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10631 | `0x3e64e0` | **PTRSUB** | `(unique, 0x10016f09, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10632 | `0x3e64e0` | **PTRADD** | `(unique, 0x10016f11, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10633 | `0x3e64e0` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(unique, 0x10016f11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10634 | `0x3e64e0` | **CAST** | `(unique, 0x10021a53, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 10635 | `0x3e64f0` | **INT_ADD** | `(unique, 0x10021a83, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 10636 | `0x3e64f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10637 | `0x3e64f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10021a83, 8)` | Type cast without changing bit representation |
| 10638 | `0x3e64f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 10639 | `0x3e64fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 10640 | `0x3e6500` | **INT_ADD** | `(unique, 0x10021a8b, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 10641 | `0x3e6500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 10642 | `0x3e6500` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6a82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10643 | `0x3e6500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10021a8b, 8)` | Type cast without changing bit representation |
| 10644 | `0x3e6504` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 10645 | `0x3e6504` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 10646 | `0x3e6504` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100130cb, 1)` | Zero-extend integer to a larger bit-width |
| 10647 | `0x3e6504` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10648 | `0x3e6504` | **MULTIEQUAL** | `(unique, 0x100083e3, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10649 | `0x3e6504` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10650 | `0x3e6504` | **BOOL_NEGATE** | `(unique, 0x100130cb, 1)` | `(unique, 0x10013097, 1)` | Boolean NOT (logical negation) |
| 10651 | `0x3e650c` | **INT_ADD** | `(unique, 0x10021a9b, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 10652 | `0x3e650c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10021a9b, 8)` | Type cast without changing bit representation |
| 10653 | `0x3e6510` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000f6e7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10654 | `0x3e6510` | **CBRANCH** | `` | `(ram, 0x3e6540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10655 | `0x3e6510` | **INT_AND** | `(unique, 0x1000f6e7, 4)` | `(unique, 0x100083e3, 4), (const, 0x1, 4)` | Bitwise AND |
| 10656 | `0x3e6514` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10657 | `0x3e6518` | **INT_ADD** | `(unique, 0x10021ac7, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 10658 | `0x3e6518` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10659 | `0x3e6518` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021ac7, 8)` | Type cast without changing bit representation |
| 10660 | `0x3e651c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 10661 | `0x3e651c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100083fb, 4)` | Zero-extend integer to a larger bit-width |
| 10662 | `0x3e651c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 10663 | `0x3e651c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 10664 | `0x3e651c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 10665 | `0x3e651c` | **INT_RIGHT** | `(unique, 0x100083fb, 4)` | `(unique, 0x100083e3, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 10666 | `0x3e6524` | **INT_ADD** | `(unique, 0x10021acf, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 10667 | `0x3e6524` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10021acf, 8)` | Type cast without changing bit representation |
| 10668 | `0x3e6528` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer addition |
| 10669 | `0x3e652c` | **INT_ADD** | `(unique, 0x10021ad7, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 10670 | `0x3e652c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10021ad7, 8)` | Type cast without changing bit representation |
| 10671 | `0x3e6530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100083e3, 4), (const, 0x1, 4)` | Integer addition |
| 10672 | `0x3e6534` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 10673 | `0x3e6534` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x67aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10674 | `0x3e6534` | **CAST** | `(unique, 0x10021adf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10675 | `0x3e653c` | **BRANCH** | `` | `(ram, 0x3e6560, 1)` | Unconditional jump to target address |
| 10676 | `0x3e6540` | **INT_ADD** | `(unique, 0x10021aa3, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 10677 | `0x3e6540` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10678 | `0x3e6540` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021aa3, 8)` | Type cast without changing bit representation |
| 10679 | `0x3e6544` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10680 | `0x3e6548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100083e3, 4), (const, 0x1, 4)` | Integer addition |
| 10681 | `0x3e654c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 10682 | `0x3e6550` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 10683 | `0x3e6550` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 10684 | `0x3e6550` | **INT_ADD** | `(unique, 0x10021aab, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 10685 | `0x3e6550` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10021aab, 8)` | Type cast without changing bit representation |
| 10686 | `0x3e6554` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10021ab3, 4)` | Sign-extend integer to a larger bit-width |
| 10687 | `0x3e6554` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 10688 | `0x3e6554` | **INT_ADD** | `(unique, 0x10021ab7, 8)` | `(register, 0x40b0, 8), (unique, 0xb900, 8)` | Integer addition |
| 10689 | `0x3e6554` | **CAST** | `(unique, 0x10021ab3, 4)` | `(unique, 0x100083e3, 4)` | Type cast without changing bit representation |
| 10690 | `0x3e6554` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10021ab7, 8)` | Type cast without changing bit representation |
| 10691 | `0x3e655c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 10692 | `0x3e655c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6a6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10693 | `0x3e655c` | **CAST** | `(unique, 0x10021abf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10694 | `0x3e6560` | **INT_ADD** | `(unique, 0x10021ae7, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 10695 | `0x3e6560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10696 | `0x3e6560` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10697 | `0x3e6560` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x100083e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10698 | `0x3e6560` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10699 | `0x3e6560` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021ae7, 8)` | Type cast without changing bit representation |
| 10700 | `0x3e656c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10021aef, 4)` | Sign-extend integer to a larger bit-width |
| 10701 | `0x3e656c` | **CAST** | `(unique, 0x10021aef, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 10702 | `0x3e6578` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x1f0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 10703 | `0x3e657c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10021af3, 4)` | Sign-extend integer to a larger bit-width |
| 10704 | `0x3e657c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0x10008407, 8)` | Integer addition |
| 10705 | `0x3e657c` | **INT_MULT** | `(unique, 0x10008407, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 10706 | `0x3e657c` | **CAST** | `(unique, 0x10021af3, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 10707 | `0x3e6580` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10708 | `0x3e6584` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 10709 | `0x3e6584` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 10710 | `0x3e6588` | **INT_ADD** | `(unique, 0x10021af7, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer addition |
| 10711 | `0x3e6588` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10021af7, 8)` | Type cast without changing bit representation |
| 10712 | `0x3e658c` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 10713 | `0x3e6590` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer multiplication |
| 10714 | `0x3e6590` | **INT_ADD** | `(unique, 0x10021aff, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 10715 | `0x3e6590` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10716 | `0x3e6590` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10717 | `0x3e6590` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10718 | `0x3e6590` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10021aff, 8)` | Type cast without changing bit representation |
| 10719 | `0x3e6594` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 10720 | `0x3e6594` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10721 | `0x3e6594` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10722 | `0x3e6598` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10723 | `0x3e6598` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10724 | `0x3e6598` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10725 | `0x3e659c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10726 | `0x3e659c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10727 | `0x3e659c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10728 | `0x3e659c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10729 | `0x3e65a0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10730 | `0x3e65a0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10731 | `0x3e65a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10732 | `0x3e65a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10733 | `0x3e65a4` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 10734 | `0x3e65a8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10735 | `0x3e65a8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10736 | `0x3e65a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10737 | `0x3e65a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10738 | `0x3e65ac` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5020, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10739 | `0x3e65ac` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 10740 | `0x3e65b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10741 | `0x3e65b0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10742 | `0x3e65b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10743 | `0x3e65b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10744 | `0x3e65b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 10745 | `0x3e65b4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10746 | `0x3e65b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10747 | `0x3e65b8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10748 | `0x3e65b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10749 | `0x3e65b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10750 | `0x3e65bc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10751 | `0x3e65bc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10752 | `0x3e65c0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10753 | `0x3e65c0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10754 | `0x3e65c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10755 | `0x3e65c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10756 | `0x3e65c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 10757 | `0x3e65c4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10758 | `0x3e65c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 10759 | `0x3e65c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10760 | `0x3e65cc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10761 | `0x3e65cc` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10762 | `0x3e65cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10763 | `0x3e65cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10764 | `0x3e65d0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10765 | `0x3e65d0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10766 | `0x3e65d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10767 | `0x3e65d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10768 | `0x3e65d4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 10769 | `0x3e65d4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10770 | `0x3e65d8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10771 | `0x3e65d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10772 | `0x3e65d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10773 | `0x3e65d8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10774 | `0x3e65dc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10775 | `0x3e65dc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10776 | `0x3e65e0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10777 | `0x3e65e0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10778 | `0x3e65e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10779 | `0x3e65e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10780 | `0x3e65e4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10781 | `0x3e65e4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10782 | `0x3e65e8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 10783 | `0x3e65e8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10784 | `0x3e65ec` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10785 | `0x3e65ec` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10786 | `0x3e65ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10787 | `0x3e65ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10788 | `0x3e65f0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10789 | `0x3e65f0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10790 | `0x3e65f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10791 | `0x3e65f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10792 | `0x3e65f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10793 | `0x3e65f8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 10794 | `0x3e65f8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10795 | `0x3e65fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10796 | `0x3e65fc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10797 | `0x3e65fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10798 | `0x3e65fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10799 | `0x3e6600` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 10800 | `0x3e6600` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10801 | `0x3e6604` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10802 | `0x3e6604` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10803 | `0x3e6604` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10804 | `0x3e6604` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10805 | `0x3e6608` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10806 | `0x3e6608` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10807 | `0x3e660c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 10808 | `0x3e660c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10809 | `0x3e6610` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 10810 | `0x3e6610` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10811 | `0x3e6614` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10812 | `0x3e6614` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10813 | `0x3e6618` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 10814 | `0x3e661c` | **INT_ADD** | `(unique, 0x10021b07, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 10815 | `0x3e661c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 10816 | `0x3e661c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x68aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10817 | `0x3e661c` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10021b07, 8)` | Type cast without changing bit representation |
| 10818 | `0x3e6620` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 10819 | `0x3e6624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 10820 | `0x3e6624` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10821 | `0x3e6628` | **CBRANCH** | `` | `(ram, 0x3e6590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10822 | `0x3e662c` | **INT_ADD** | `(unique, 0x10021b0f, 8)` | `(unique, 0x24100, 8), (const, 0x110, 8)` | Integer addition |
| 10823 | `0x3e662c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10824 | `0x3e662c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b0f, 8)` | Type cast without changing bit representation |
| 10825 | `0x3e6630` | **INT_ADD** | `(unique, 0x10021b17, 8)` | `(register, 0x40b0, 8), (const, 0x810, 8)` | Integer addition |
| 10826 | `0x3e6630` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10827 | `0x3e6630` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b17, 8)` | Type cast without changing bit representation |
| 10828 | `0x3e6634` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer multiplication |
| 10829 | `0x3e6634` | **INT_ADD** | `(unique, 0x10021b1f, 8)` | `(register, 0x4040, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 10830 | `0x3e6634` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 10831 | `0x3e6634` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10021b1f, 8)` | Type cast without changing bit representation |
| 10832 | `0x3e6638` | **INT_ADD** | `(unique, 0x10021b27, 8)` | `(register, 0x40b0, 8), (const, 0x800, 8)` | Integer addition |
| 10833 | `0x3e6638` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10834 | `0x3e6638` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b27, 8)` | Type cast without changing bit representation |
| 10835 | `0x3e663c` | **INT_ADD** | `(unique, 0x10021b2f, 8)` | `(unique, 0x24100, 8), (const, 0x120, 8)` | Integer addition |
| 10836 | `0x3e663c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10837 | `0x3e663c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b2f, 8)` | Type cast without changing bit representation |
| 10838 | `0x3e6640` | **INT_ADD** | `(unique, 0x10021b37, 8)` | `(register, 0x40b0, 8), (const, 0x820, 8)` | Integer addition |
| 10839 | `0x3e6640` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10840 | `0x3e6640` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b37, 8)` | Type cast without changing bit representation |
| 10841 | `0x3e6644` | **INT_ADD** | `(unique, 0x10021b3f, 8)` | `(unique, 0x24100, 8), (const, 0x130, 8)` | Integer addition |
| 10842 | `0x3e6644` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10843 | `0x3e6644` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b3f, 8)` | Type cast without changing bit representation |
| 10844 | `0x3e6648` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10845 | `0x3e664c` | **INT_ADD** | `(unique, 0x10021b47, 8)` | `(register, 0x40b0, 8), (const, 0x830, 8)` | Integer addition |
| 10846 | `0x3e664c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10847 | `0x3e664c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b47, 8)` | Type cast without changing bit representation |
| 10848 | `0x3e6650` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 10849 | `0x3e6650` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10850 | `0x3e6654` | **INT_ADD** | `(unique, 0x10021b4f, 8)` | `(unique, 0x24100, 8), (const, 0x140, 8)` | Integer addition |
| 10851 | `0x3e6654` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10852 | `0x3e6654` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b4f, 8)` | Type cast without changing bit representation |
| 10853 | `0x3e6658` | **INT_ADD** | `(unique, 0x10021b57, 8)` | `(register, 0x40b0, 8), (const, 0x840, 8)` | Integer addition |
| 10854 | `0x3e6658` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10855 | `0x3e6658` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b57, 8)` | Type cast without changing bit representation |
| 10856 | `0x3e665c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10857 | `0x3e665c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10858 | `0x3e6660` | **INT_ADD** | `(unique, 0x10021b5f, 8)` | `(unique, 0x24100, 8), (const, 0x150, 8)` | Integer addition |
| 10859 | `0x3e6660` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10860 | `0x3e6660` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b5f, 8)` | Type cast without changing bit representation |
| 10861 | `0x3e6664` | **INT_ADD** | `(unique, 0x10021b67, 8)` | `(register, 0x40b0, 8), (const, 0x850, 8)` | Integer addition |
| 10862 | `0x3e6664` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10863 | `0x3e6664` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b67, 8)` | Type cast without changing bit representation |
| 10864 | `0x3e6668` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 10865 | `0x3e6668` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10866 | `0x3e666c` | **INT_ADD** | `(unique, 0x10021b6f, 8)` | `(unique, 0x24100, 8), (const, 0x160, 8)` | Integer addition |
| 10867 | `0x3e666c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10868 | `0x3e666c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b6f, 8)` | Type cast without changing bit representation |
| 10869 | `0x3e6670` | **INT_ADD** | `(unique, 0x10021b77, 8)` | `(register, 0x40b0, 8), (const, 0x860, 8)` | Integer addition |
| 10870 | `0x3e6670` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10871 | `0x3e6670` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b77, 8)` | Type cast without changing bit representation |
| 10872 | `0x3e6674` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 10873 | `0x3e6674` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10874 | `0x3e6678` | **INT_ADD** | `(unique, 0x10021b7f, 8)` | `(unique, 0x24100, 8), (const, 0x170, 8)` | Integer addition |
| 10875 | `0x3e6678` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10876 | `0x3e6678` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b7f, 8)` | Type cast without changing bit representation |
| 10877 | `0x3e667c` | **INT_ADD** | `(unique, 0x10021b87, 8)` | `(register, 0x40b0, 8), (const, 0x870, 8)` | Integer addition |
| 10878 | `0x3e667c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10879 | `0x3e667c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021b87, 8)` | Type cast without changing bit representation |
| 10880 | `0x3e6680` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 10881 | `0x3e6684` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10882 | `0x3e6684` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10883 | `0x3e6688` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10021b8f, 4)` | Sign-extend integer to a larger bit-width |
| 10884 | `0x3e6688` | **CAST** | `(unique, 0x10021b8f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 10885 | `0x3e668c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10886 | `0x3e668c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10887 | `0x3e6690` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1ef, 8)` | Integer addition |
| 10888 | `0x3e6694` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 10889 | `0x3e6698` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 10890 | `0x3e6698` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 10891 | `0x3e669c` | **INT_ADD** | `(unique, 0x10021b93, 8)` | `(register, 0x40b8, 8), (const, 0x110, 8)` | Integer addition |
| 10892 | `0x3e669c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10021b93, 8)` | Type cast without changing bit representation |
| 10893 | `0x3e66a0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 10894 | `0x3e66a0` | **INT_ADD** | `(unique, 0x10021b9b, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 10895 | `0x3e66a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10021b9b, 8)` | Type cast without changing bit representation |
| 10896 | `0x3e66a4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 10897 | `0x3e66a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x780, 8)` | Direct copy/assignment of a value |
| 10898 | `0x3e66ac` | **INT_ADD** | `(unique, 0x10021ba3, 8)` | `(register, 0x40b8, 8), (const, 0x100, 8)` | Integer addition |
| 10899 | `0x3e66ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 10900 | `0x3e66ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6943, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10901 | `0x3e66ac` | **COPY** | `(unique, 0x1001c02a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10902 | `0x3e66ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021ba3, 8)` | Type cast without changing bit representation |
| 10903 | `0x3e66b0` | **INT_ADD** | `(unique, 0x10021bab, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer addition |
| 10904 | `0x3e66b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10905 | `0x3e66b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10906 | `0x3e66b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1001c02a, 8), (unique, 0x1001c032, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10907 | `0x3e66b0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10908 | `0x3e66b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10021bab, 8)` | Type cast without changing bit representation |
| 10909 | `0x3e66b4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10910 | `0x3e66b4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 10911 | `0x3e66b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10912 | `0x3e66b8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10913 | `0x3e66b8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10914 | `0x3e66b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10915 | `0x3e66bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10916 | `0x3e66bc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10917 | `0x3e66bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10918 | `0x3e66bc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10919 | `0x3e66c0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 10920 | `0x3e66c4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 10921 | `0x3e66c8` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 10922 | `0x3e66c8` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 10923 | `0x3e66c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199200, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 10924 | `0x3e66cc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10925 | `0x3e66cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10926 | `0x3e66cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10927 | `0x3e66cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10928 | `0x3e66d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10929 | `0x3e66d0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10930 | `0x3e66d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10931 | `0x3e66d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10932 | `0x3e66d4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10933 | `0x3e66d4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10934 | `0x3e66d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10935 | `0x3e66d8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10936 | `0x3e66dc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10937 | `0x3e66dc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10938 | `0x3e66dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10939 | `0x3e66dc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10940 | `0x3e66e0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10941 | `0x3e66e0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10942 | `0x3e66e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10943 | `0x3e66e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10944 | `0x3e66e4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 10945 | `0x3e66e4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10946 | `0x3e66e8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 10947 | `0x3e66e8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10948 | `0x3e66ec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10949 | `0x3e66ec` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10950 | `0x3e66ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10951 | `0x3e66ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10952 | `0x3e66f0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10953 | `0x3e66f0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10954 | `0x3e66f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10955 | `0x3e66f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10956 | `0x3e66f4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 10957 | `0x3e66f4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10958 | `0x3e66f8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 10959 | `0x3e66f8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10960 | `0x3e66fc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10961 | `0x3e66fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10962 | `0x3e66fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10963 | `0x3e66fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10964 | `0x3e6700` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10965 | `0x3e6700` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10966 | `0x3e6700` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10967 | `0x3e6700` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10968 | `0x3e6704` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 10969 | `0x3e6704` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10970 | `0x3e6708` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 10971 | `0x3e6708` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10972 | `0x3e670c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10973 | `0x3e670c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10974 | `0x3e670c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10975 | `0x3e670c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10976 | `0x3e6710` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10977 | `0x3e6710` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10978 | `0x3e6710` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10979 | `0x3e6710` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10980 | `0x3e6714` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 10981 | `0x3e6714` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10982 | `0x3e6718` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 10983 | `0x3e6718` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10984 | `0x3e671c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10985 | `0x3e671c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10986 | `0x3e671c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10987 | `0x3e671c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10988 | `0x3e6720` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10989 | `0x3e6720` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10990 | `0x3e6720` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10991 | `0x3e6720` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10992 | `0x3e6724` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10993 | `0x3e6728` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 10994 | `0x3e6728` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 10995 | `0x3e672c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10996 | `0x3e672c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 10997 | `0x3e672c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10998 | `0x3e672c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10999 | `0x3e6730` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 11000 | `0x3e6730` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 11001 | `0x3e6734` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 11002 | `0x3e6734` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 11003 | `0x3e6738` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 11004 | `0x3e6738` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 11005 | `0x3e673c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 11006 | `0x3e6740` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 8)` | Store value to memory address |
| 11007 | `0x3e6740` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6a19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11008 | `0x3e6740` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11009 | `0x3e6744` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11010 | `0x3e6744` | **CBRANCH** | `` | `(ram, 0x3e66b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11011 | `0x3e6744` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11012 | `0x3e6744` | **COPY** | `(unique, 0x1001c032, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 11013 | `0x3e6748` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11014 | `0x3e6748` | **CBRANCH** | `` | `(ram, 0x3e6758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11015 | `0x3e674c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11016 | `0x3e6750` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x200, 8)` | Integer addition |
| 11017 | `0x3e6754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 11018 | `0x3e6754` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6a28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11019 | `0x3e6758` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11020 | `0x3e6770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11021 | `0x3e6770` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 11022 | `0x3e6788` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 11023 | `0x3e679c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10017129, 8)` | Load value from memory address |
| 11024 | `0x3e679c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001cb73, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11025 | `0x3e679c` | **PTRSUB** | `(unique, 0x10017129, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11026 | `0x3e679c` | **CAST** | `(unique, 0x1001cb73, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11027 | `0x3e67a0` | **LOAD** | `(unique, 0x1001beca, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11028 | `0x3e67a0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 11029 | `0x3e67a0` | **PTRSUB** | `(unique, 0x10017131, 8)` | `(unique, 0x1001cb7b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11030 | `0x3e67a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10017131, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11031 | `0x3e67a0` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001beca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11032 | `0x3e67a0` | **CAST** | `(unique, 0x1001cb7b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11033 | `0x3e67a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017149, 8), (unique, 0x1001cb8b, 8)` | Store value to memory address |
| 11034 | `0x3e67a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11035 | `0x3e67a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001cb83, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11036 | `0x3e67a4` | **PTRSUB** | `(unique, 0x10017149, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11037 | `0x3e67a4` | **CAST** | `(unique, 0x1001cb83, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11038 | `0x3e67a4` | **CAST** | `(unique, 0x1001cb8b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 11039 | `0x3e67a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 11040 | `0x3e67a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11041 | `0x3e67a8` | **PTRSUB** | `(unique, 0x10017151, 8)` | `(unique, 0x1001cb93, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11042 | `0x3e67a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10017151, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11043 | `0x3e67a8` | **CAST** | `(unique, 0x1001cb93, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11044 | `0x3e67b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11045 | `0x3e67b0` | **PTRSUB** | `(unique, 0x10017161, 8)` | `(unique, 0x1001cb9b, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 11046 | `0x3e67b0` | **PTRSUB** | `(unique, 0x1001b21a, 8)` | `(unique, 0x10017161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11047 | `0x3e67b0` | **PTRSUB** | `(unique, 0x1001bc7b, 8)` | `(unique, 0x1001b21a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11048 | `0x3e67b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bc7b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11049 | `0x3e67b0` | **CAST** | `(unique, 0x1001cb9b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11050 | `0x3e67c0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001cba3, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 11051 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11052 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11053 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11054 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11055 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11056 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11057 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11058 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11059 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11060 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11061 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11062 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11063 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11064 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11065 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11066 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11067 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11068 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11069 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11070 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11071 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11072 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11073 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11074 | `0x3e67c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11075 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11076 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11077 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11078 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11079 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11080 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11081 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11082 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11083 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11084 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11085 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11086 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11087 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11088 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11089 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11090 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 2)` | `(stack, 0xffffffffffffff56, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11091 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11092 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11093 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11094 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11095 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11096 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff72, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11097 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11098 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11099 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11100 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11101 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11102 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11103 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11104 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11105 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11106 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11107 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11108 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11109 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11110 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11111 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11112 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11113 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11114 | `0x3e67c0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11115 | `0x3e67c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11116 | `0x3e67c0` | **CAST** | `(unique, 0x1001cba3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11117 | `0x3e67c0` | **CAST** | `(unique, 0x1001cbab, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11118 | `0x3e67c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017179, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 11119 | `0x3e67c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11120 | `0x3e67c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001cbb3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11121 | `0x3e67c4` | **PTRSUB** | `(unique, 0x10017179, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11122 | `0x3e67c4` | **CAST** | `(unique, 0x1001cbb3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11123 | `0x3e67cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11124 | `0x3e67d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x100, 8)` | Integer addition |
| 11125 | `0x3e67d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbbb, 8), (stack, 0xfffffffffffffdc...` | Store value to memory address |
| 11126 | `0x3e67d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11127 | `0x3e67d4` | **CAST** | `(unique, 0x1001cbbb, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 11128 | `0x3e67dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbc3, 8), (stack, 0xfffffffffffffdd...` | Store value to memory address |
| 11129 | `0x3e67dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11130 | `0x3e67dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11131 | `0x3e67dc` | **CAST** | `(unique, 0x1001cbc3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11132 | `0x3e67e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbcb, 8), (stack, 0xfffffffffffffde...` | Store value to memory address |
| 11133 | `0x3e67e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11134 | `0x3e67e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11135 | `0x3e67e4` | **CAST** | `(unique, 0x1001cbcb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11136 | `0x3e67ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbd3, 8), (stack, 0xfffffffffffffdf...` | Store value to memory address |
| 11137 | `0x3e67ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11138 | `0x3e67ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11139 | `0x3e67ec` | **CAST** | `(unique, 0x1001cbd3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11140 | `0x3e67f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbdb, 8), (stack, 0xfffffffffffffe0...` | Store value to memory address |
| 11141 | `0x3e67f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11142 | `0x3e67f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11143 | `0x3e67f4` | **CAST** | `(unique, 0x1001cbdb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11144 | `0x3e67fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbe3, 8), (stack, 0xfffffffffffffe1...` | Store value to memory address |
| 11145 | `0x3e67fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11146 | `0x3e67fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11147 | `0x3e67fc` | **CAST** | `(unique, 0x1001cbe3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11148 | `0x3e6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbeb, 8), (stack, 0xfffffffffffffe2...` | Store value to memory address |
| 11149 | `0x3e6804` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11150 | `0x3e6804` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11151 | `0x3e6804` | **CAST** | `(unique, 0x1001cbeb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11152 | `0x3e680c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbf3, 8), (stack, 0xfffffffffffffe3...` | Store value to memory address |
| 11153 | `0x3e680c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11154 | `0x3e680c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11155 | `0x3e680c` | **CAST** | `(unique, 0x1001cbf3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11156 | `0x3e6814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cbfb, 8), (stack, 0xfffffffffffffe4...` | Store value to memory address |
| 11157 | `0x3e6814` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11158 | `0x3e6814` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11159 | `0x3e6814` | **CAST** | `(unique, 0x1001cbfb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11160 | `0x3e681c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc03, 8), (stack, 0xfffffffffffffe5...` | Store value to memory address |
| 11161 | `0x3e681c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11162 | `0x3e681c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11163 | `0x3e681c` | **CAST** | `(unique, 0x1001cc03, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11164 | `0x3e6824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc0b, 8), (stack, 0xfffffffffffffe6...` | Store value to memory address |
| 11165 | `0x3e6824` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11166 | `0x3e6824` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11167 | `0x3e6824` | **CAST** | `(unique, 0x1001cc0b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11168 | `0x3e682c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc13, 8), (stack, 0xfffffffffffffe7...` | Store value to memory address |
| 11169 | `0x3e682c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11170 | `0x3e682c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11171 | `0x3e682c` | **CAST** | `(unique, 0x1001cc13, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11172 | `0x3e6834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc1b, 8), (stack, 0xfffffffffffffe8...` | Store value to memory address |
| 11173 | `0x3e6834` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11174 | `0x3e6834` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11175 | `0x3e6834` | **CAST** | `(unique, 0x1001cc1b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11176 | `0x3e683c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc23, 8), (stack, 0xfffffffffffffe9...` | Store value to memory address |
| 11177 | `0x3e683c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11178 | `0x3e683c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11179 | `0x3e683c` | **CAST** | `(unique, 0x1001cc23, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11180 | `0x3e6844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc2b, 8), (stack, 0xfffffffffffffea...` | Store value to memory address |
| 11181 | `0x3e6844` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11182 | `0x3e6844` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11183 | `0x3e6844` | **CAST** | `(unique, 0x1001cc2b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11184 | `0x3e684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc33, 8), (stack, 0xfffffffffffffeb...` | Store value to memory address |
| 11185 | `0x3e684c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11186 | `0x3e684c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11187 | `0x3e684c` | **CAST** | `(unique, 0x1001cc33, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11188 | `0x3e6850` | **PIECE** | `(unique, 0x10012c2a, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 11189 | `0x3e6854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc3b, 8), (unique, 0x10012c2a, 8)` | Store value to memory address |
| 11190 | `0x3e6854` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11191 | `0x3e6854` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11192 | `0x3e6854` | **CAST** | `(unique, 0x1001cc3b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11193 | `0x3e6858` | **PIECE** | `(unique, 0x10012c3a, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 11194 | `0x3e685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc43, 8), (unique, 0x10012c3a, 8)` | Store value to memory address |
| 11195 | `0x3e685c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11196 | `0x3e685c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11197 | `0x3e685c` | **CAST** | `(unique, 0x1001cc43, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11198 | `0x3e6860` | **PIECE** | `(unique, 0x10012c4a, 8)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)` | Concatenate two values into a larger one |
| 11199 | `0x3e6864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc4b, 8), (unique, 0x10012c4a, 8)` | Store value to memory address |
| 11200 | `0x3e6864` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11201 | `0x3e6864` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x90, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11202 | `0x3e6864` | **CAST** | `(unique, 0x1001cc4b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11203 | `0x3e6868` | **PIECE** | `(unique, 0x10012c5a, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 11204 | `0x3e686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc53, 8), (unique, 0x10012c5a, 8)` | Store value to memory address |
| 11205 | `0x3e686c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11206 | `0x3e686c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x98, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11207 | `0x3e686c` | **CAST** | `(unique, 0x1001cc53, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11208 | `0x3e6870` | **PIECE** | `(unique, 0x10012c6a, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 11209 | `0x3e6874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc5b, 8), (unique, 0x10012c6a, 8)` | Store value to memory address |
| 11210 | `0x3e6874` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11211 | `0x3e6874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xa0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11212 | `0x3e6874` | **CAST** | `(unique, 0x1001cc5b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11213 | `0x3e6878` | **PIECE** | `(unique, 0x10012c7a, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 11214 | `0x3e687c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc63, 8), (unique, 0x10012c7a, 8)` | Store value to memory address |
| 11215 | `0x3e687c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11216 | `0x3e687c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xa8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11217 | `0x3e687c` | **CAST** | `(unique, 0x1001cc63, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11218 | `0x3e6880` | **PIECE** | `(unique, 0x10012c8a, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 11219 | `0x3e6884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc6b, 8), (unique, 0x10012c8a, 8)` | Store value to memory address |
| 11220 | `0x3e6884` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11221 | `0x3e6884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11222 | `0x3e6884` | **CAST** | `(unique, 0x1001cc6b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11223 | `0x3e6888` | **PIECE** | `(unique, 0x10012c9a, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 11224 | `0x3e688c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc73, 8), (unique, 0x10012c9a, 8)` | Store value to memory address |
| 11225 | `0x3e688c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11226 | `0x3e688c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11227 | `0x3e688c` | **CAST** | `(unique, 0x1001cc73, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11228 | `0x3e6890` | **PIECE** | `(unique, 0x10012cba, 4)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 11229 | `0x3e6890` | **PIECE** | `(unique, 0x10012cbe, 6)` | `(stack, 0xffffffffffffff44, 2), (unique, 0x10012cba, 4)` | Concatenate two values into a larger one |
| 11230 | `0x3e6890` | **PIECE** | `(unique, 0x10012cb2, 8)` | `(stack, 0xffffffffffffff46, 2), (unique, 0x10012cbe, 6)` | Concatenate two values into a larger one |
| 11231 | `0x3e6894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc7b, 8), (unique, 0x10012cb2, 8)` | Store value to memory address |
| 11232 | `0x3e6894` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11233 | `0x3e6894` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11234 | `0x3e6894` | **CAST** | `(unique, 0x1001cc7b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11235 | `0x3e6898` | **PIECE** | `(unique, 0x10012cf8, 4)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2)` | Concatenate two values into a larger one |
| 11236 | `0x3e6898` | **PIECE** | `(unique, 0x10012cfc, 6)` | `(stack, 0xffffffffffffff54, 2), (unique, 0x10012cf8, 4)` | Concatenate two values into a larger one |
| 11237 | `0x3e6898` | **PIECE** | `(unique, 0x10012cf0, 8)` | `(stack, 0xffffffffffffff56, 2), (unique, 0x10012cfc, 6)` | Concatenate two values into a larger one |
| 11238 | `0x3e689c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc83, 8), (unique, 0x10012cf0, 8)` | Store value to memory address |
| 11239 | `0x3e689c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11240 | `0x3e689c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11241 | `0x3e689c` | **CAST** | `(unique, 0x1001cc83, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11242 | `0x3e68a0` | **PIECE** | `(unique, 0x10012d36, 4)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 11243 | `0x3e68a0` | **PIECE** | `(unique, 0x10012d3a, 6)` | `(stack, 0xffffffffffffff64, 2), (unique, 0x10012d36, 4)` | Concatenate two values into a larger one |
| 11244 | `0x3e68a0` | **PIECE** | `(unique, 0x10012d2e, 8)` | `(stack, 0xffffffffffffff66, 2), (unique, 0x10012d3a, 6)` | Concatenate two values into a larger one |
| 11245 | `0x3e68a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc8b, 8), (unique, 0x10012d2e, 8)` | Store value to memory address |
| 11246 | `0x3e68a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11247 | `0x3e68a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11248 | `0x3e68a4` | **CAST** | `(unique, 0x1001cc8b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11249 | `0x3e68a8` | **PIECE** | `(unique, 0x10012d74, 4)` | `(stack, 0xffffffffffffff72, 2), (stack, 0xffffffffffffff70, 2)` | Concatenate two values into a larger one |
| 11250 | `0x3e68a8` | **PIECE** | `(unique, 0x10012d78, 6)` | `(stack, 0xffffffffffffff74, 2), (unique, 0x10012d74, 4)` | Concatenate two values into a larger one |
| 11251 | `0x3e68a8` | **PIECE** | `(unique, 0x10012d6c, 8)` | `(stack, 0xffffffffffffff76, 2), (unique, 0x10012d78, 6)` | Concatenate two values into a larger one |
| 11252 | `0x3e68ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc93, 8), (unique, 0x10012d6c, 8)` | Store value to memory address |
| 11253 | `0x3e68ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11254 | `0x3e68ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11255 | `0x3e68ac` | **CAST** | `(unique, 0x1001cc93, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11256 | `0x3e68b0` | **PIECE** | `(unique, 0x10012dc9, 2)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 11257 | `0x3e68b0` | **PIECE** | `(unique, 0x10012dcb, 3)` | `(stack, 0xffffffffffffff82, 1), (unique, 0x10012dc9, 2)` | Concatenate two values into a larger one |
| 11258 | `0x3e68b0` | **PIECE** | `(unique, 0x10012dce, 4)` | `(stack, 0xffffffffffffff83, 1), (unique, 0x10012dcb, 3)` | Concatenate two values into a larger one |
| 11259 | `0x3e68b0` | **PIECE** | `(unique, 0x10012dd2, 5)` | `(stack, 0xffffffffffffff84, 1), (unique, 0x10012dce, 4)` | Concatenate two values into a larger one |
| 11260 | `0x3e68b0` | **PIECE** | `(unique, 0x10012dd7, 6)` | `(stack, 0xffffffffffffff85, 1), (unique, 0x10012dd2, 5)` | Concatenate two values into a larger one |
| 11261 | `0x3e68b0` | **PIECE** | `(unique, 0x10012ddd, 7)` | `(stack, 0xffffffffffffff86, 1), (unique, 0x10012dd7, 6)` | Concatenate two values into a larger one |
| 11262 | `0x3e68b0` | **PIECE** | `(unique, 0x10012dc1, 8)` | `(stack, 0xffffffffffffff87, 1), (unique, 0x10012ddd, 7)` | Concatenate two values into a larger one |
| 11263 | `0x3e68b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cc9b, 8), (unique, 0x10012dc1, 8)` | Store value to memory address |
| 11264 | `0x3e68b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11265 | `0x3e68b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11266 | `0x3e68b4` | **CAST** | `(unique, 0x1001cc9b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11267 | `0x3e68b8` | **PIECE** | `(unique, 0x10012e55, 2)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 11268 | `0x3e68b8` | **PIECE** | `(unique, 0x10012e57, 3)` | `(stack, 0xffffffffffffff92, 1), (unique, 0x10012e55, 2)` | Concatenate two values into a larger one |
| 11269 | `0x3e68b8` | **PIECE** | `(unique, 0x10012e5a, 4)` | `(stack, 0xffffffffffffff93, 1), (unique, 0x10012e57, 3)` | Concatenate two values into a larger one |
| 11270 | `0x3e68b8` | **PIECE** | `(unique, 0x10012e5e, 5)` | `(stack, 0xffffffffffffff94, 1), (unique, 0x10012e5a, 4)` | Concatenate two values into a larger one |
| 11271 | `0x3e68b8` | **PIECE** | `(unique, 0x10012e63, 6)` | `(stack, 0xffffffffffffff95, 1), (unique, 0x10012e5e, 5)` | Concatenate two values into a larger one |
| 11272 | `0x3e68b8` | **PIECE** | `(unique, 0x10012e69, 7)` | `(stack, 0xffffffffffffff96, 1), (unique, 0x10012e63, 6)` | Concatenate two values into a larger one |
| 11273 | `0x3e68b8` | **PIECE** | `(unique, 0x10012e4d, 8)` | `(stack, 0xffffffffffffff97, 1), (unique, 0x10012e69, 7)` | Concatenate two values into a larger one |
| 11274 | `0x3e68bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cca3, 8), (unique, 0x10012e4d, 8)` | Store value to memory address |
| 11275 | `0x3e68bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11276 | `0x3e68bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11277 | `0x3e68bc` | **CAST** | `(unique, 0x1001cca3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11278 | `0x3e68c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ccab, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 11279 | `0x3e68c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11280 | `0x3e68c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11281 | `0x3e68c4` | **CAST** | `(unique, 0x1001ccab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11282 | `0x3e68cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ccb3, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 11283 | `0x3e68cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11284 | `0x3e68cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0xf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11285 | `0x3e68cc` | **CAST** | `(unique, 0x1001ccb3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 11286 | `0x3e68d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 11287 | `0x3e68d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11288 | `0x3e68d0` | **PTRSUB** | `(unique, 0x10017279, 8)` | `(unique, 0x1001ccbb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11289 | `0x3e68d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10017279, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11290 | `0x3e68d0` | **CAST** | `(unique, 0x1001ccbb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11291 | `0x3e68e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11292 | `0x3e68e8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 11293 | `0x3e6904` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10017291, 8)` | Load value from memory address |
| 11294 | `0x3e6904` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001d70b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11295 | `0x3e6904` | **PTRSUB** | `(unique, 0x10017291, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11296 | `0x3e6904` | **CAST** | `(unique, 0x1001d70b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11297 | `0x3e6908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11298 | `0x3e6908` | **PTRSUB** | `(unique, 0x10017299, 8)` | `(unique, 0x1001d713, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 11299 | `0x3e6908` | **PTRSUB** | `(unique, 0x1001b232, 8)` | `(unique, 0x10017299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11300 | `0x3e6908` | **PTRSUB** | `(unique, 0x1001bc8b, 8)` | `(unique, 0x1001b232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11301 | `0x3e6908` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bc8b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11302 | `0x3e6908` | **CAST** | `(unique, 0x1001d713, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11303 | `0x3e6918` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001d71b, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 11304 | `0x3e6918` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11305 | `0x3e6918` | **CAST** | `(unique, 0x1001d71b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11306 | `0x3e6918` | **CAST** | `(unique, 0x1001d723, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11307 | `0x3e6920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11308 | `0x3e6920` | **PTRSUB** | `(unique, 0x100172a9, 8)` | `(unique, 0x1001d72b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 11309 | `0x3e6920` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100172a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11310 | `0x3e6920` | **CAST** | `(unique, 0x1001d72b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 11311 | `0x3e6928` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b24a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11312 | `0x3e6928` | **INT_SUB** | `(unique, 0x1001b24a, 8)` | `(register, 0x4040, 8), (const, 0x200, 8)` | Integer subtraction |
| 11313 | `0x3e692c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d733, 8)` | Load value from memory address |
| 11314 | `0x3e692c` | **CAST** | `(unique, 0x1001d733, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 11315 | `0x3e6930` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b252, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11316 | `0x3e6930` | **INT_SUB** | `(unique, 0x1001b252, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Integer subtraction |
| 11317 | `0x3e6934` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b25a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11318 | `0x3e6934` | **INT_SUB** | `(unique, 0x1001b25a, 8)` | `(register, 0x4040, 8), (const, 0x1f0, 8)` | Integer subtraction |
| 11319 | `0x3e6938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d73b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11320 | `0x3e6938` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11321 | `0x3e6938` | **CAST** | `(unique, 0x1001d73b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11322 | `0x3e693c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d743, 8)` | Load value from memory address |
| 11323 | `0x3e693c` | **CAST** | `(unique, 0x1001d743, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11324 | `0x3e6940` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b262, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11325 | `0x3e6940` | **INT_SUB** | `(unique, 0x1001b262, 8)` | `(register, 0x4040, 8), (const, 0x1e8, 8)` | Integer subtraction |
| 11326 | `0x3e6944` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b26a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11327 | `0x3e6944` | **INT_SUB** | `(unique, 0x1001b26a, 8)` | `(register, 0x4040, 8), (const, 0x1e0, 8)` | Integer subtraction |
| 11328 | `0x3e6948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d74b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11329 | `0x3e6948` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x171a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11330 | `0x3e6948` | **CAST** | `(unique, 0x1001d74b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11331 | `0x3e694c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d753, 8)` | Load value from memory address |
| 11332 | `0x3e694c` | **CAST** | `(unique, 0x1001d753, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11333 | `0x3e6950` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b272, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11334 | `0x3e6950` | **INT_SUB** | `(unique, 0x1001b272, 8)` | `(register, 0x4040, 8), (const, 0x1d8, 8)` | Integer subtraction |
| 11335 | `0x3e6954` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b27a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11336 | `0x3e6954` | **INT_SUB** | `(unique, 0x1001b27a, 8)` | `(register, 0x4040, 8), (const, 0x1d0, 8)` | Integer subtraction |
| 11337 | `0x3e6958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d75b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11338 | `0x3e6958` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11339 | `0x3e6958` | **CAST** | `(unique, 0x1001d75b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11340 | `0x3e695c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d763, 8)` | Load value from memory address |
| 11341 | `0x3e695c` | **CAST** | `(unique, 0x1001d763, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11342 | `0x3e6960` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b282, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11343 | `0x3e6960` | **INT_SUB** | `(unique, 0x1001b282, 8)` | `(register, 0x4040, 8), (const, 0x1c8, 8)` | Integer subtraction |
| 11344 | `0x3e6964` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b28a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11345 | `0x3e6964` | **INT_SUB** | `(unique, 0x1001b28a, 8)` | `(register, 0x4040, 8), (const, 0x1c0, 8)` | Integer subtraction |
| 11346 | `0x3e6968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d76b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11347 | `0x3e6968` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11348 | `0x3e6968` | **CAST** | `(unique, 0x1001d76b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11349 | `0x3e696c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d773, 8)` | Load value from memory address |
| 11350 | `0x3e696c` | **CAST** | `(unique, 0x1001d773, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11351 | `0x3e6970` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b292, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11352 | `0x3e6970` | **INT_SUB** | `(unique, 0x1001b292, 8)` | `(register, 0x4040, 8), (const, 0x1b8, 8)` | Integer subtraction |
| 11353 | `0x3e6974` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b29a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11354 | `0x3e6974` | **INT_SUB** | `(unique, 0x1001b29a, 8)` | `(register, 0x4040, 8), (const, 0x1b0, 8)` | Integer subtraction |
| 11355 | `0x3e6978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d77b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11356 | `0x3e6978` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x172c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11357 | `0x3e6978` | **CAST** | `(unique, 0x1001d77b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11358 | `0x3e697c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d783, 8)` | Load value from memory address |
| 11359 | `0x3e697c` | **CAST** | `(unique, 0x1001d783, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11360 | `0x3e6980` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11361 | `0x3e6980` | **INT_SUB** | `(unique, 0x1001b2a2, 8)` | `(register, 0x4040, 8), (const, 0x1a8, 8)` | Integer subtraction |
| 11362 | `0x3e6984` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11363 | `0x3e6984` | **INT_SUB** | `(unique, 0x1001b2aa, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Integer subtraction |
| 11364 | `0x3e6988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d78b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11365 | `0x3e6988` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1732, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11366 | `0x3e6988` | **CAST** | `(unique, 0x1001d78b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11367 | `0x3e698c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d793, 8)` | Load value from memory address |
| 11368 | `0x3e698c` | **CAST** | `(unique, 0x1001d793, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11369 | `0x3e6990` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11370 | `0x3e6990` | **INT_SUB** | `(unique, 0x1001b2b2, 8)` | `(register, 0x4040, 8), (const, 0x198, 8)` | Integer subtraction |
| 11371 | `0x3e6994` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11372 | `0x3e6994` | **INT_SUB** | `(unique, 0x1001b2ba, 8)` | `(register, 0x4040, 8), (const, 0x190, 8)` | Integer subtraction |
| 11373 | `0x3e6998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d79b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11374 | `0x3e6998` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11375 | `0x3e6998` | **CAST** | `(unique, 0x1001d79b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11376 | `0x3e699c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d7a3, 8)` | Load value from memory address |
| 11377 | `0x3e699c` | **CAST** | `(unique, 0x1001d7a3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11378 | `0x3e69a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11379 | `0x3e69a0` | **INT_SUB** | `(unique, 0x1001b2c2, 8)` | `(register, 0x4040, 8), (const, 0x188, 8)` | Integer subtraction |
| 11380 | `0x3e69a4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11381 | `0x3e69a4` | **INT_SUB** | `(unique, 0x1001b2ca, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Integer subtraction |
| 11382 | `0x3e69a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d7ab, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11383 | `0x3e69a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11384 | `0x3e69a8` | **CAST** | `(unique, 0x1001d7ab, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11385 | `0x3e69ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d7b3, 8)` | Load value from memory address |
| 11386 | `0x3e69ac` | **CAST** | `(unique, 0x1001d7b3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11387 | `0x3e69b0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11388 | `0x3e69b0` | **INT_SUB** | `(unique, 0x1001b2d2, 8)` | `(register, 0x4040, 8), (const, 0x178, 8)` | Integer subtraction |
| 11389 | `0x3e69b4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11390 | `0x3e69b4` | **INT_SUB** | `(unique, 0x1001b2da, 8)` | `(register, 0x4040, 8), (const, 0x170, 8)` | Integer subtraction |
| 11391 | `0x3e69b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d7bb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11392 | `0x3e69b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11393 | `0x3e69b8` | **CAST** | `(unique, 0x1001d7bb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11394 | `0x3e69bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d7c3, 8)` | Load value from memory address |
| 11395 | `0x3e69bc` | **CAST** | `(unique, 0x1001d7c3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11396 | `0x3e69c0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11397 | `0x3e69c0` | **INT_SUB** | `(unique, 0x1001b2e2, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Integer subtraction |
| 11398 | `0x3e69c4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11399 | `0x3e69c4` | **INT_SUB** | `(unique, 0x1001b2ea, 8)` | `(register, 0x4040, 8), (const, 0x160, 8)` | Integer subtraction |
| 11400 | `0x3e69c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d7cb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11401 | `0x3e69c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x174a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11402 | `0x3e69c8` | **CAST** | `(unique, 0x1001d7cb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11403 | `0x3e69cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d7d3, 8)` | Load value from memory address |
| 11404 | `0x3e69cc` | **CAST** | `(unique, 0x1001d7d3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11405 | `0x3e69d0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11406 | `0x3e69d0` | **INT_SUB** | `(unique, 0x1001b2f2, 8)` | `(register, 0x4040, 8), (const, 0x158, 8)` | Integer subtraction |
| 11407 | `0x3e69d4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b2fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11408 | `0x3e69d4` | **INT_SUB** | `(unique, 0x1001b2fa, 8)` | `(register, 0x4040, 8), (const, 0x150, 8)` | Integer subtraction |
| 11409 | `0x3e69d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d7db, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11410 | `0x3e69d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11411 | `0x3e69d8` | **CAST** | `(unique, 0x1001d7db, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11412 | `0x3e69dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d7e3, 8)` | Load value from memory address |
| 11413 | `0x3e69dc` | **CAST** | `(unique, 0x1001d7e3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11414 | `0x3e69e0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b302, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11415 | `0x3e69e0` | **INT_SUB** | `(unique, 0x1001b302, 8)` | `(register, 0x4040, 8), (const, 0x148, 8)` | Integer subtraction |
| 11416 | `0x3e69e4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b30a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11417 | `0x3e69e4` | **INT_SUB** | `(unique, 0x1001b30a, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Integer subtraction |
| 11418 | `0x3e69e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d7eb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11419 | `0x3e69e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11420 | `0x3e69e8` | **CAST** | `(unique, 0x1001d7eb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11421 | `0x3e69ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d7f3, 8)` | Load value from memory address |
| 11422 | `0x3e69ec` | **CAST** | `(unique, 0x1001d7f3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11423 | `0x3e69f0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b312, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11424 | `0x3e69f0` | **INT_SUB** | `(unique, 0x1001b312, 8)` | `(register, 0x4040, 8), (const, 0x138, 8)` | Integer subtraction |
| 11425 | `0x3e69f4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b31a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11426 | `0x3e69f4` | **INT_SUB** | `(unique, 0x1001b31a, 8)` | `(register, 0x4040, 8), (const, 0x130, 8)` | Integer subtraction |
| 11427 | `0x3e69f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d7fb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11428 | `0x3e69f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x175c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11429 | `0x3e69f8` | **CAST** | `(unique, 0x1001d7fb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11430 | `0x3e69fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d803, 8)` | Load value from memory address |
| 11431 | `0x3e69fc` | **CAST** | `(unique, 0x1001d803, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11432 | `0x3e6a00` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b322, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11433 | `0x3e6a00` | **INT_SUB** | `(unique, 0x1001b322, 8)` | `(register, 0x4040, 8), (const, 0x128, 8)` | Integer subtraction |
| 11434 | `0x3e6a04` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b32a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11435 | `0x3e6a04` | **INT_SUB** | `(unique, 0x1001b32a, 8)` | `(register, 0x4040, 8), (const, 0x120, 8)` | Integer subtraction |
| 11436 | `0x3e6a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d80b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11437 | `0x3e6a08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11438 | `0x3e6a08` | **CAST** | `(unique, 0x1001d80b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11439 | `0x3e6a0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d813, 8)` | Load value from memory address |
| 11440 | `0x3e6a0c` | **CAST** | `(unique, 0x1001d813, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11441 | `0x3e6a10` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b332, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11442 | `0x3e6a10` | **INT_SUB** | `(unique, 0x1001b332, 8)` | `(register, 0x4040, 8), (const, 0x118, 8)` | Integer subtraction |
| 11443 | `0x3e6a14` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b33a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11444 | `0x3e6a14` | **INT_SUB** | `(unique, 0x1001b33a, 8)` | `(register, 0x4040, 8), (const, 0x110, 8)` | Integer subtraction |
| 11445 | `0x3e6a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d81b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11446 | `0x3e6a18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11447 | `0x3e6a18` | **CAST** | `(unique, 0x1001d81b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11448 | `0x3e6a1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d823, 8)` | Load value from memory address |
| 11449 | `0x3e6a1c` | **CAST** | `(unique, 0x1001d823, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 11450 | `0x3e6a20` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b342, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11451 | `0x3e6a20` | **INT_SUB** | `(unique, 0x1001b342, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Integer subtraction |
| 11452 | `0x3e6a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d82b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11453 | `0x3e6a24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x176d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11454 | `0x3e6a24` | **CAST** | `(unique, 0x1001d82b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 11455 | `0x3e6a28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b34a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11456 | `0x3e6a28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d833, 8)` | Load value from memory address |
| 11457 | `0x3e6a28` | **INT_SUB** | `(unique, 0x1001b34a, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer subtraction |
| 11458 | `0x3e6a28` | **CAST** | `(unique, 0x1001d833, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11459 | `0x3e6a2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b352, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11460 | `0x3e6a2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d83b, 8)` | Load value from memory address |
| 11461 | `0x3e6a2c` | **INT_SUB** | `(unique, 0x1001b352, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Integer subtraction |
| 11462 | `0x3e6a2c` | **CAST** | `(unique, 0x1001d83b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11463 | `0x3e6a30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b35a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11464 | `0x3e6a30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d843, 8)` | Load value from memory address |
| 11465 | `0x3e6a30` | **INT_SUB** | `(unique, 0x1001b35a, 8)` | `(register, 0x4040, 8), (const, 0xe0, 8)` | Integer subtraction |
| 11466 | `0x3e6a30` | **CAST** | `(unique, 0x1001d843, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11467 | `0x3e6a34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b362, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11468 | `0x3e6a34` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d84b, 8)` | Load value from memory address |
| 11469 | `0x3e6a34` | **INT_SUB** | `(unique, 0x1001b362, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Integer subtraction |
| 11470 | `0x3e6a34` | **CAST** | `(unique, 0x1001d84b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11471 | `0x3e6a38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b36a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11472 | `0x3e6a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d853, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11473 | `0x3e6a38` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11474 | `0x3e6a38` | **INT_SUB** | `(unique, 0x1001b36a, 8)` | `(register, 0x4040, 8), (const, 0xf8, 8)` | Integer subtraction |
| 11475 | `0x3e6a38` | **CAST** | `(unique, 0x1001d853, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11476 | `0x3e6a3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b372, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11477 | `0x3e6a3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d85b, 8)` | Load value from memory address |
| 11478 | `0x3e6a3c` | **INT_SUB** | `(unique, 0x1001b372, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer subtraction |
| 11479 | `0x3e6a3c` | **CAST** | `(unique, 0x1001d85b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11480 | `0x3e6a40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b37a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11481 | `0x3e6a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d863, 8), (register, 0x4050, 8)` | Store value to memory address |
| 11482 | `0x3e6a40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x177d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11483 | `0x3e6a40` | **INT_SUB** | `(unique, 0x1001b37a, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Integer subtraction |
| 11484 | `0x3e6a40` | **CAST** | `(unique, 0x1001d863, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11485 | `0x3e6a44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b382, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11486 | `0x3e6a44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d86b, 8)` | Load value from memory address |
| 11487 | `0x3e6a44` | **INT_SUB** | `(unique, 0x1001b382, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Integer subtraction |
| 11488 | `0x3e6a44` | **CAST** | `(unique, 0x1001d86b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11489 | `0x3e6a48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b38a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11490 | `0x3e6a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d873, 8), (register, 0x4058, 8)` | Store value to memory address |
| 11491 | `0x3e6a48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11492 | `0x3e6a48` | **INT_SUB** | `(unique, 0x1001b38a, 8)` | `(register, 0x4040, 8), (const, 0xd8, 8)` | Integer subtraction |
| 11493 | `0x3e6a48` | **CAST** | `(unique, 0x1001d873, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11494 | `0x3e6a4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b392, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11495 | `0x3e6a4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d87b, 8)` | Load value from memory address |
| 11496 | `0x3e6a4c` | **INT_SUB** | `(unique, 0x1001b392, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Integer subtraction |
| 11497 | `0x3e6a4c` | **CAST** | `(unique, 0x1001d87b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11498 | `0x3e6a50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b39a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11499 | `0x3e6a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d883, 8), (register, 0x4060, 8)` | Store value to memory address |
| 11500 | `0x3e6a50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11501 | `0x3e6a50` | **INT_SUB** | `(unique, 0x1001b39a, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer subtraction |
| 11502 | `0x3e6a50` | **CAST** | `(unique, 0x1001d883, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11503 | `0x3e6a54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11504 | `0x3e6a54` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d88b, 8)` | Load value from memory address |
| 11505 | `0x3e6a54` | **INT_SUB** | `(unique, 0x1001b3a2, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer subtraction |
| 11506 | `0x3e6a54` | **CAST** | `(unique, 0x1001d88b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11507 | `0x3e6a58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11508 | `0x3e6a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d893, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11509 | `0x3e6a58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x178c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11510 | `0x3e6a58` | **INT_SUB** | `(unique, 0x1001b3aa, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Integer subtraction |
| 11511 | `0x3e6a58` | **CAST** | `(unique, 0x1001d893, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11512 | `0x3e6a5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11513 | `0x3e6a5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d89b, 8)` | Load value from memory address |
| 11514 | `0x3e6a5c` | **INT_SUB** | `(unique, 0x1001b3b2, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 11515 | `0x3e6a5c` | **CAST** | `(unique, 0x1001d89b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11516 | `0x3e6a60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11517 | `0x3e6a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d8a3, 8), (register, 0x4050, 8)` | Store value to memory address |
| 11518 | `0x3e6a60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1791, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11519 | `0x3e6a60` | **INT_SUB** | `(unique, 0x1001b3ba, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer subtraction |
| 11520 | `0x3e6a60` | **CAST** | `(unique, 0x1001d8a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11521 | `0x3e6a64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11522 | `0x3e6a64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d8ab, 8)` | Load value from memory address |
| 11523 | `0x3e6a64` | **INT_SUB** | `(unique, 0x1001b3c2, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 11524 | `0x3e6a64` | **CAST** | `(unique, 0x1001d8ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11525 | `0x3e6a68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11526 | `0x3e6a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d8b3, 8), (register, 0x4058, 8)` | Store value to memory address |
| 11527 | `0x3e6a68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11528 | `0x3e6a68` | **INT_SUB** | `(unique, 0x1001b3ca, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer subtraction |
| 11529 | `0x3e6a68` | **CAST** | `(unique, 0x1001d8b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11530 | `0x3e6a6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11531 | `0x3e6a6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d8bb, 8)` | Load value from memory address |
| 11532 | `0x3e6a6c` | **INT_SUB** | `(unique, 0x1001b3d2, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 11533 | `0x3e6a6c` | **CAST** | `(unique, 0x1001d8bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11534 | `0x3e6a70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11535 | `0x3e6a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d8c3, 8), (register, 0x4060, 8)` | Store value to memory address |
| 11536 | `0x3e6a70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11537 | `0x3e6a70` | **INT_SUB** | `(unique, 0x1001b3da, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer subtraction |
| 11538 | `0x3e6a70` | **CAST** | `(unique, 0x1001d8c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11539 | `0x3e6a74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11540 | `0x3e6a74` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d8cb, 8)` | Load value from memory address |
| 11541 | `0x3e6a74` | **INT_SUB** | `(unique, 0x1001b3e2, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 11542 | `0x3e6a74` | **CAST** | `(unique, 0x1001d8cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11543 | `0x3e6a78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11544 | `0x3e6a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d8d3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11545 | `0x3e6a78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11546 | `0x3e6a78` | **INT_SUB** | `(unique, 0x1001b3ea, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 11547 | `0x3e6a78` | **CAST** | `(unique, 0x1001d8d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11548 | `0x3e6a7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11549 | `0x3e6a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d8db, 8)` | Load value from memory address |
| 11550 | `0x3e6a7c` | **INT_SUB** | `(unique, 0x1001b3f2, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 11551 | `0x3e6a7c` | **CAST** | `(unique, 0x1001d8db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11552 | `0x3e6a80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b3fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11553 | `0x3e6a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d8e3, 8), (register, 0x4050, 8)` | Store value to memory address |
| 11554 | `0x3e6a80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11555 | `0x3e6a80` | **INT_SUB** | `(unique, 0x1001b3fa, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 11556 | `0x3e6a80` | **CAST** | `(unique, 0x1001d8e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11557 | `0x3e6a84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b402, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11558 | `0x3e6a84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d8eb, 8)` | Load value from memory address |
| 11559 | `0x3e6a84` | **INT_SUB** | `(unique, 0x1001b402, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 11560 | `0x3e6a84` | **CAST** | `(unique, 0x1001d8eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11561 | `0x3e6a88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b40a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11562 | `0x3e6a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d8f3, 8), (register, 0x4058, 8)` | Store value to memory address |
| 11563 | `0x3e6a88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11564 | `0x3e6a88` | **INT_SUB** | `(unique, 0x1001b40a, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 11565 | `0x3e6a88` | **CAST** | `(unique, 0x1001d8f3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11566 | `0x3e6a8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b412, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11567 | `0x3e6a8c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d8fb, 8)` | Load value from memory address |
| 11568 | `0x3e6a8c` | **INT_SUB** | `(unique, 0x1001b412, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 11569 | `0x3e6a8c` | **CAST** | `(unique, 0x1001d8fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11570 | `0x3e6a90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b41a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11571 | `0x3e6a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d903, 8), (register, 0x4060, 8)` | Store value to memory address |
| 11572 | `0x3e6a90` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11573 | `0x3e6a90` | **INT_SUB** | `(unique, 0x1001b41a, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 11574 | `0x3e6a90` | **CAST** | `(unique, 0x1001d903, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11575 | `0x3e6a94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b422, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11576 | `0x3e6a94` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d90b, 8)` | Load value from memory address |
| 11577 | `0x3e6a94` | **INT_SUB** | `(unique, 0x1001b422, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 11578 | `0x3e6a94` | **CAST** | `(unique, 0x1001d90b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11579 | `0x3e6a98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b42a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11580 | `0x3e6a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d913, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11581 | `0x3e6a98` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11582 | `0x3e6a98` | **INT_SUB** | `(unique, 0x1001b42a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 11583 | `0x3e6a98` | **CAST** | `(unique, 0x1001d913, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11584 | `0x3e6a9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b432, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11585 | `0x3e6a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d91b, 8), (register, 0x4050, 8)` | Store value to memory address |
| 11586 | `0x3e6a9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11587 | `0x3e6a9c` | **INT_SUB** | `(unique, 0x1001b432, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 11588 | `0x3e6a9c` | **CAST** | `(unique, 0x1001d91b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11589 | `0x3e6aa0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b43a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11590 | `0x3e6aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d923, 8), (register, 0x4058, 8)` | Store value to memory address |
| 11591 | `0x3e6aa0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11592 | `0x3e6aa0` | **INT_SUB** | `(unique, 0x1001b43a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 11593 | `0x3e6aa0` | **CAST** | `(unique, 0x1001d923, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11594 | `0x3e6aa4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b442, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11595 | `0x3e6aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d92b, 8), (register, 0x4060, 8)` | Store value to memory address |
| 11596 | `0x3e6aa4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11597 | `0x3e6aa4` | **INT_SUB** | `(unique, 0x1001b442, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 11598 | `0x3e6aa4` | **CAST** | `(unique, 0x1001d92b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 11599 | `0x3e6ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11600 | `0x3e6ab0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 11601 | `0x3e6adc` | **INT_ADD** | `(unique, 0x100205b3, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 11602 | `0x3e6adc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100205b3, 8)` | Type cast without changing bit representation |
| 11603 | `0x3e6ae0` | **INT_ADD** | `(unique, 0x100205bb, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 11604 | `0x3e6ae0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11605 | `0x3e6ae0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100205bb, 8)` | Type cast without changing bit representation |
| 11606 | `0x3e6ae4` | **INT_ADD** | `(unique, 0x100205c3, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 11607 | `0x3e6ae4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11608 | `0x3e6ae4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100205c3, 8)` | Type cast without changing bit representation |
| 11609 | `0x3e6ae8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11610 | `0x3e6af4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11611 | `0x3e6af4` | **CBRANCH** | `` | `(ram, 0x3e6b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11612 | `0x3e6af8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11613 | `0x3e6afc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 11614 | `0x3e6afc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 11615 | `0x3e6b04` | **INT_ADD** | `(unique, 0x100205cb, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 11616 | `0x3e6b04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100205cb, 8)` | Type cast without changing bit representation |
| 11617 | `0x3e6b0c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 11618 | `0x3e6b0c` | **CBRANCH** | `` | `(ram, 0x3e6b6c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 11619 | `0x3e6b14` | **PTRADD** | `(unique, 0x100172b9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11620 | `0x3e6b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100172b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11621 | `0x3e6b18` | **INT_ADD** | `(unique, 0x100205d3, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 11622 | `0x3e6b18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100205d3, 8)` | Type cast without changing bit representation |
| 11623 | `0x3e6b1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 11624 | `0x3e6b20` | **CBRANCH** | `` | `(ram, 0x3e6b6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11625 | `0x3e6b24` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 11626 | `0x3e6b24` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 11627 | `0x3e6b2c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11628 | `0x3e6b30` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 11629 | `0x3e6b34` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 11630 | `0x3e6b34` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11631 | `0x3e6b34` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11632 | `0x3e6b34` | **PTRSUB** | `(unique, 0x100172c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11633 | `0x3e6b34` | **INT_ADD** | `(unique, 0x100208e3, 8)` | `(unique, 0x100208db, 8), (register, 0x4058, 8)` | Integer addition |
| 11634 | `0x3e6b34` | **CAST** | `(unique, 0x100208db, 8)` | `(unique, 0x100172c9, 8)` | Type cast without changing bit representation |
| 11635 | `0x3e6b34` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100208e3, 8)` | Type cast without changing bit representation |
| 11636 | `0x3e6b38` | **INT_ADD** | `(unique, 0x100208eb, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 11637 | `0x3e6b38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 11638 | `0x3e6b38` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100208eb, 8)` | Type cast without changing bit representation |
| 11639 | `0x3e6b3c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 11640 | `0x3e6b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 11641 | `0x3e6b40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x51e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11642 | `0x3e6b40` | **PTRSUB** | `(unique, 0x100172d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11643 | `0x3e6b40` | **INT_ADD** | `(unique, 0x100208fb, 8)` | `(unique, 0x100208f3, 8), (register, 0x4058, 8)` | Integer addition |
| 11644 | `0x3e6b40` | **CAST** | `(unique, 0x100208f3, 8)` | `(unique, 0x100172d9, 8)` | Type cast without changing bit representation |
| 11645 | `0x3e6b40` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x100208fb, 8)` | Type cast without changing bit representation |
| 11646 | `0x3e6b44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 11647 | `0x3e6b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 11648 | `0x3e6b4c` | **CBRANCH** | `` | `(ram, 0x3e6b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11649 | `0x3e6b50` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 11650 | `0x3e6b54` | **INT_EQUAL** | `(unique, 0x10013095, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11651 | `0x3e6b54` | **CBRANCH** | `` | `(ram, 0x3e6c54, 1), (unique, 0x10013095, 1)` | Conditional branch based on boolean condition |
| 11652 | `0x3e6b54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11653 | `0x3e6b58` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 11654 | `0x3e6b5c` | **INT_ADD** | `(unique, 0x10020913, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 11655 | `0x3e6b5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11656 | `0x3e6b5c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10008ff3, 4)` | Zero-extend integer to a larger bit-width |
| 11657 | `0x3e6b5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020913, 8)` | Type cast without changing bit representation |
| 11658 | `0x3e6b60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 11659 | `0x3e6b68` | **BRANCH** | `` | `(ram, 0x3e6c6c, 1)` | Unconditional jump to target address |
| 11660 | `0x3e6b6c` | **INT_ADD** | `(unique, 0x100205db, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 11661 | `0x3e6b6c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8)` | Load value from memory address |
| 11662 | `0x3e6b6c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11663 | `0x3e6b6c` | **INT_ADD** | `(unique, 0x100205e3, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 11664 | `0x3e6b6c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100205db, 8)` | Type cast without changing bit representation |
| 11665 | `0x3e6b6c` | **CAST** | `(unique, 0x100007dc, 8)` | `(unique, 0x100205e3, 8)` | Type cast without changing bit representation |
| 11666 | `0x3e6b70` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100172f1, 8)` | Load value from memory address |
| 11667 | `0x3e6b70` | **LOAD** | `(unique, 0x100205eb, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 11668 | `0x3e6b70` | **LOAD** | `(unique, 0x10011082, 8)` | `(const, 0x1b1, 4), (unique, 0x10017301, 8)` | Load value from memory address |
| 11669 | `0x3e6b70` | **LOAD** | `(unique, 0x1001108a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011092, 8)` | Load value from memory address |
| 11670 | `0x3e6b70` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11671 | `0x3e6b70` | **PTRSUB** | `(unique, 0x100172f1, 8)` | `(unique, 0x1000199c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11672 | `0x3e6b70` | **PTRADD** | `(unique, 0x1000199c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11673 | `0x3e6b70` | **PTRSUB** | `(unique, 0x10017301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11674 | `0x3e6b70` | **PTRSUB** | `(unique, 0x10011092, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11675 | `0x3e6b70` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100205eb, 8)` | Type cast without changing bit representation |
| 11676 | `0x3e6b74` | **FLOAT_MULT** | `(unique, 0x100205fb, 8)` | `(unique, 0x100205f3, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 11677 | `0x3e6b74` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020603, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11678 | `0x3e6b74` | **CAST** | `(unique, 0x100205f3, 8)` | `(unique, 0x10011082, 8)` | Type cast without changing bit representation |
| 11679 | `0x3e6b74` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100205fb, 8)` | Type cast without changing bit representation |
| 11680 | `0x3e6b74` | **CAST** | `(unique, 0x10020603, 8)` | `(unique, 0x1001108a, 8)` | Type cast without changing bit representation |
| 11681 | `0x3e6b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fdc, 8), (unique, 0x1002060b, 8)` | Store value to memory address |
| 11682 | `0x3e6b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017311, 8), (register, 0x5000, 8)` | Store value to memory address |
| 11683 | `0x3e6b78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11684 | `0x3e6b78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x811a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11685 | `0x3e6b78` | **PTRSUB** | `(unique, 0x10017311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11686 | `0x3e6b78` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11687 | `0x3e6b78` | **CAST** | `(unique, 0x1002060b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11688 | `0x3e6b7c` | **INT_ADD** | `(unique, 0x10020613, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 11689 | `0x3e6b7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8)` | Load value from memory address |
| 11690 | `0x3e6b7c` | **INT_ADD** | `(unique, 0x1002061b, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 11691 | `0x3e6b7c` | **LOAD** | `(unique, 0x10012252, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11692 | `0x3e6b7c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020613, 8)` | Type cast without changing bit representation |
| 11693 | `0x3e6b7c` | **CAST** | `(unique, 0x100007e4, 8)` | `(unique, 0x1002061b, 8)` | Type cast without changing bit representation |
| 11694 | `0x3e6b80` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012252, 8)` | Floating-point multiplication |
| 11695 | `0x3e6b80` | **FLOAT_MULT** | `(unique, 0x1002062b, 8)` | `(unique, 0x10020623, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11696 | `0x3e6b80` | **CAST** | `(unique, 0x10020623, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 11697 | `0x3e6b80` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1002062b, 8)` | Type cast without changing bit representation |
| 11698 | `0x3e6b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017329, 8), (register, 0x5008, 8)` | Store value to memory address |
| 11699 | `0x3e6b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020633, 8)` | Store value to memory address |
| 11700 | `0x3e6b84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x811c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11701 | `0x3e6b84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x811d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11702 | `0x3e6b84` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11703 | `0x3e6b84` | **PTRSUB** | `(unique, 0x10017329, 8)` | `(unique, 0x10000fe4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11704 | `0x3e6b84` | **PTRADD** | `(unique, 0x10000fe4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11705 | `0x3e6b84` | **CAST** | `(unique, 0x10020633, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11706 | `0x3e6b88` | **INT_ADD** | `(unique, 0x1002063b, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 11707 | `0x3e6b88` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ec, 8)` | Load value from memory address |
| 11708 | `0x3e6b88` | **INT_ADD** | `(unique, 0x10020643, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 11709 | `0x3e6b88` | **LOAD** | `(unique, 0x1001226a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11710 | `0x3e6b88` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002063b, 8)` | Type cast without changing bit representation |
| 11711 | `0x3e6b88` | **CAST** | `(unique, 0x100007ec, 8)` | `(unique, 0x10020643, 8)` | Type cast without changing bit representation |
| 11712 | `0x3e6b8c` | **LOAD** | `(unique, 0x1002064b, 8)` | `(const, 0x1b1, 4), (unique, 0x100019a4, 8)` | Load value from memory address |
| 11713 | `0x3e6b8c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10017351, 8)` | Load value from memory address |
| 11714 | `0x3e6b8c` | **LOAD** | `(unique, 0x1001109a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11715 | `0x3e6b8c` | **LOAD** | `(unique, 0x100110a2, 8)` | `(const, 0x1b1, 4), (unique, 0x100110aa, 8)` | Load value from memory address |
| 11716 | `0x3e6b8c` | **PTRADD** | `(unique, 0x10017339, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11717 | `0x3e6b8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11718 | `0x3e6b8c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11719 | `0x3e6b8c` | **PTRSUB** | `(unique, 0x10017351, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11720 | `0x3e6b8c` | **PTRADD** | `(unique, 0x10017359, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11721 | `0x3e6b8c` | **PTRSUB** | `(unique, 0x100019a4, 8)` | `(unique, 0x10017359, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11722 | `0x3e6b8c` | **PTRADD** | `(unique, 0x10017369, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11723 | `0x3e6b8c` | **PTRSUB** | `(unique, 0x100110aa, 8)` | `(unique, 0x10017369, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11724 | `0x3e6b8c` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1002064b, 8)` | Type cast without changing bit representation |
| 11725 | `0x3e6b90` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10020653, 8), (unique, 0x1001226a, 8)` | Floating-point multiplication |
| 11726 | `0x3e6b90` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002065b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11727 | `0x3e6b90` | **CAST** | `(unique, 0x10020653, 8)` | `(unique, 0x1001109a, 8)` | Type cast without changing bit representation |
| 11728 | `0x3e6b90` | **CAST** | `(unique, 0x1002065b, 8)` | `(unique, 0x100110a2, 8)` | Type cast without changing bit representation |
| 11729 | `0x3e6b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fec, 8), (unique, 0x10020663, 8)` | Store value to memory address |
| 11730 | `0x3e6b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002066b, 8)` | Store value to memory address |
| 11731 | `0x3e6b94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x811f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11732 | `0x3e6b94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11733 | `0x3e6b94` | **PTRADD** | `(unique, 0x10017379, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11734 | `0x3e6b94` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017379, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11735 | `0x3e6b94` | **PTRADD** | `(unique, 0x10017389, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11736 | `0x3e6b94` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x10017389, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11737 | `0x3e6b94` | **CAST** | `(unique, 0x10020663, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11738 | `0x3e6b94` | **CAST** | `(unique, 0x1002066b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11739 | `0x3e6b98` | **INT_ADD** | `(unique, 0x10020673, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 11740 | `0x3e6b98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f4, 8)` | Load value from memory address |
| 11741 | `0x3e6b98` | **INT_ADD** | `(unique, 0x1002067b, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 11742 | `0x3e6b98` | **LOAD** | `(unique, 0x10012282, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11743 | `0x3e6b98` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020673, 8)` | Type cast without changing bit representation |
| 11744 | `0x3e6b98` | **CAST** | `(unique, 0x100007f4, 8)` | `(unique, 0x1002067b, 8)` | Type cast without changing bit representation |
| 11745 | `0x3e6b9c` | **FLOAT_MULT** | `(unique, 0x1002068b, 8)` | `(unique, 0x10020683, 8), (unique, 0x10012282, 8)` | Floating-point multiplication |
| 11746 | `0x3e6b9c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11747 | `0x3e6b9c` | **CAST** | `(unique, 0x10020683, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 11748 | `0x3e6b9c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1002068b, 8)` | Type cast without changing bit representation |
| 11749 | `0x3e6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff4, 8), (unique, 0x10020693, 8)` | Store value to memory address |
| 11750 | `0x3e6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100173a1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 11751 | `0x3e6ba0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11752 | `0x3e6ba0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11753 | `0x3e6ba0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11754 | `0x3e6ba0` | **PTRSUB** | `(unique, 0x100173a1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11755 | `0x3e6ba0` | **PTRADD** | `(unique, 0x100173a9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11756 | `0x3e6ba0` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x100173a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11757 | `0x3e6ba0` | **CAST** | `(unique, 0x10020693, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11758 | `0x3e6ba4` | **INT_ADD** | `(unique, 0x1002069b, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 11759 | `0x3e6ba4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8)` | Load value from memory address |
| 11760 | `0x3e6ba4` | **INT_ADD** | `(unique, 0x100206a3, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 11761 | `0x3e6ba4` | **LOAD** | `(unique, 0x1001229a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11762 | `0x3e6ba4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002069b, 8)` | Type cast without changing bit representation |
| 11763 | `0x3e6ba4` | **CAST** | `(unique, 0x100007fc, 8)` | `(unique, 0x100206a3, 8)` | Type cast without changing bit representation |
| 11764 | `0x3e6ba8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100019ac, 8)` | Load value from memory address |
| 11765 | `0x3e6ba8` | **LOAD** | `(unique, 0x100206b3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 11766 | `0x3e6ba8` | **LOAD** | `(unique, 0x100206ab, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11767 | `0x3e6ba8` | **LOAD** | `(unique, 0x100110ba, 8)` | `(const, 0x1b1, 4), (unique, 0x100173e9, 8)` | Load value from memory address |
| 11768 | `0x3e6ba8` | **PTRADD** | `(unique, 0x100173b9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11769 | `0x3e6ba8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100173b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11770 | `0x3e6ba8` | **PTRADD** | `(unique, 0x100173c9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11771 | `0x3e6ba8` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100173c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11772 | `0x3e6ba8` | **PTRADD** | `(unique, 0x100173d9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11773 | `0x3e6ba8` | **PTRSUB** | `(unique, 0x100019ac, 8)` | `(unique, 0x100173d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11774 | `0x3e6ba8` | **PTRSUB** | `(unique, 0x100173e9, 8)` | `(unique, 0x100110c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11775 | `0x3e6ba8` | **PTRADD** | `(unique, 0x100110c2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11776 | `0x3e6ba8` | **CAST** | `(unique, 0x100110b2, 8)` | `(unique, 0x100206ab, 8)` | Type cast without changing bit representation |
| 11777 | `0x3e6ba8` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100206b3, 8)` | Type cast without changing bit representation |
| 11778 | `0x3e6bac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100110b2, 8), (unique, 0x1001229a, 8)` | Floating-point multiplication |
| 11779 | `0x3e6bac` | **FLOAT_MULT** | `(unique, 0x100206c3, 8)` | `(unique, 0x100206bb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11780 | `0x3e6bac` | **CAST** | `(unique, 0x100206bb, 8)` | `(unique, 0x100110ba, 8)` | Type cast without changing bit representation |
| 11781 | `0x3e6bac` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100206c3, 8)` | Type cast without changing bit representation |
| 11782 | `0x3e6bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017409, 8), (register, 0x5008, 8)` | Store value to memory address |
| 11783 | `0x3e6bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100206cb, 8)` | Store value to memory address |
| 11784 | `0x3e6bb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11785 | `0x3e6bb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11786 | `0x3e6bb0` | **PTRADD** | `(unique, 0x100173f9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11787 | `0x3e6bb0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100173f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11788 | `0x3e6bb0` | **PTRSUB** | `(unique, 0x10017409, 8)` | `(unique, 0x10000ffc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11789 | `0x3e6bb0` | **PTRADD** | `(unique, 0x10000ffc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11790 | `0x3e6bb0` | **CAST** | `(unique, 0x100206cb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11791 | `0x3e6bb4` | **INT_ADD** | `(unique, 0x100206d3, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 11792 | `0x3e6bb4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000804, 8)` | Load value from memory address |
| 11793 | `0x3e6bb4` | **INT_ADD** | `(unique, 0x100206db, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 11794 | `0x3e6bb4` | **LOAD** | `(unique, 0x100122b2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11795 | `0x3e6bb4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100206d3, 8)` | Type cast without changing bit representation |
| 11796 | `0x3e6bb4` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0x100206db, 8)` | Type cast without changing bit representation |
| 11797 | `0x3e6bb8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100122b2, 8)` | Floating-point multiplication |
| 11798 | `0x3e6bb8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100206e3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11799 | `0x3e6bb8` | **CAST** | `(unique, 0x100206e3, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 11800 | `0x3e6bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001004, 8), (unique, 0x100206eb, 8)` | Store value to memory address |
| 11801 | `0x3e6bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100206f3, 8)` | Store value to memory address |
| 11802 | `0x3e6bbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11803 | `0x3e6bbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11804 | `0x3e6bbc` | **PTRADD** | `(unique, 0x10017419, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11805 | `0x3e6bbc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017419, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11806 | `0x3e6bbc` | **PTRADD** | `(unique, 0x10017429, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11807 | `0x3e6bbc` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x10017429, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11808 | `0x3e6bbc` | **CAST** | `(unique, 0x100206eb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11809 | `0x3e6bbc` | **CAST** | `(unique, 0x100206f3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11810 | `0x3e6bc0` | **INT_ADD** | `(unique, 0x100206fb, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 11811 | `0x3e6bc0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8)` | Load value from memory address |
| 11812 | `0x3e6bc0` | **INT_ADD** | `(unique, 0x10020703, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 11813 | `0x3e6bc0` | **LOAD** | `(unique, 0x100122ca, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11814 | `0x3e6bc0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100206fb, 8)` | Type cast without changing bit representation |
| 11815 | `0x3e6bc0` | **CAST** | `(unique, 0x1000080c, 8)` | `(unique, 0x10020703, 8)` | Type cast without changing bit representation |
| 11816 | `0x3e6bc4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10017451, 8)` | Load value from memory address |
| 11817 | `0x3e6bc4` | **LOAD** | `(unique, 0x1002070b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 11818 | `0x3e6bc4` | **LOAD** | `(unique, 0x100110ca, 8)` | `(const, 0x1b1, 4), (unique, 0x10017461, 8)` | Load value from memory address |
| 11819 | `0x3e6bc4` | **LOAD** | `(unique, 0x100110d2, 8)` | `(const, 0x1b1, 4), (unique, 0x100110da, 8)` | Load value from memory address |
| 11820 | `0x3e6bc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11821 | `0x3e6bc4` | **PTRADD** | `(unique, 0x10017441, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11822 | `0x3e6bc4` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10017441, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11823 | `0x3e6bc4` | **PTRSUB** | `(unique, 0x10017451, 8)` | `(unique, 0x100019b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11824 | `0x3e6bc4` | **PTRADD** | `(unique, 0x100019b4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11825 | `0x3e6bc4` | **PTRSUB** | `(unique, 0x10017461, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11826 | `0x3e6bc4` | **PTRADD** | `(unique, 0x10017469, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11827 | `0x3e6bc4` | **PTRSUB** | `(unique, 0x100110da, 8)` | `(unique, 0x10017469, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11828 | `0x3e6bc4` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1002070b, 8)` | Type cast without changing bit representation |
| 11829 | `0x3e6bc8` | **FLOAT_MULT** | `(unique, 0x1002071b, 8)` | `(unique, 0x10020713, 8), (unique, 0x100122ca, 8)` | Floating-point multiplication |
| 11830 | `0x3e6bc8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020723, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11831 | `0x3e6bc8` | **CAST** | `(unique, 0x10020713, 8)` | `(unique, 0x100110ca, 8)` | Type cast without changing bit representation |
| 11832 | `0x3e6bc8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1002071b, 8)` | Type cast without changing bit representation |
| 11833 | `0x3e6bc8` | **CAST** | `(unique, 0x10020723, 8)` | `(unique, 0x100110d2, 8)` | Type cast without changing bit representation |
| 11834 | `0x3e6bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100c, 8), (unique, 0x1002072b, 8)` | Store value to memory address |
| 11835 | `0x3e6bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017481, 8), (register, 0x5000, 8)` | Store value to memory address |
| 11836 | `0x3e6bcc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x812b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11837 | `0x3e6bcc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x812c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11838 | `0x3e6bcc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11839 | `0x3e6bcc` | **PTRSUB** | `(unique, 0x10017481, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11840 | `0x3e6bcc` | **PTRADD** | `(unique, 0x10017489, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11841 | `0x3e6bcc` | **PTRSUB** | `(unique, 0x1000100c, 8)` | `(unique, 0x10017489, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11842 | `0x3e6bcc` | **CAST** | `(unique, 0x1002072b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11843 | `0x3e6bd0` | **INT_ADD** | `(unique, 0x10020733, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 11844 | `0x3e6bd0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000814, 8)` | Load value from memory address |
| 11845 | `0x3e6bd0` | **INT_ADD** | `(unique, 0x1002073b, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 11846 | `0x3e6bd0` | **LOAD** | `(unique, 0x100122e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11847 | `0x3e6bd0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020733, 8)` | Type cast without changing bit representation |
| 11848 | `0x3e6bd0` | **CAST** | `(unique, 0x10000814, 8)` | `(unique, 0x1002073b, 8)` | Type cast without changing bit representation |
| 11849 | `0x3e6bd4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100122e2, 8)` | Floating-point multiplication |
| 11850 | `0x3e6bd4` | **FLOAT_MULT** | `(unique, 0x1002074b, 8)` | `(unique, 0x10020743, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11851 | `0x3e6bd4` | **CAST** | `(unique, 0x10020743, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 11852 | `0x3e6bd4` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1002074b, 8)` | Type cast without changing bit representation |
| 11853 | `0x3e6bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100174a9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 11854 | `0x3e6bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020753, 8)` | Store value to memory address |
| 11855 | `0x3e6bd8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x812e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11856 | `0x3e6bd8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x812f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11857 | `0x3e6bd8` | **PTRADD** | `(unique, 0x10017499, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11858 | `0x3e6bd8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017499, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11859 | `0x3e6bd8` | **PTRSUB** | `(unique, 0x100174a9, 8)` | `(unique, 0x10001014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11860 | `0x3e6bd8` | **PTRADD** | `(unique, 0x10001014, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11861 | `0x3e6bd8` | **CAST** | `(unique, 0x10020753, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11862 | `0x3e6bdc` | **INT_ADD** | `(unique, 0x1002075b, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 11863 | `0x3e6bdc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000081c, 8)` | Load value from memory address |
| 11864 | `0x3e6bdc` | **INT_ADD** | `(unique, 0x10020763, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 11865 | `0x3e6bdc` | **LOAD** | `(unique, 0x100122fa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11866 | `0x3e6bdc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002075b, 8)` | Type cast without changing bit representation |
| 11867 | `0x3e6bdc` | **CAST** | `(unique, 0x1000081c, 8)` | `(unique, 0x10020763, 8)` | Type cast without changing bit representation |
| 11868 | `0x3e6be0` | **LOAD** | `(unique, 0x1002076b, 8)` | `(const, 0x1b1, 4), (unique, 0x100019bc, 8)` | Load value from memory address |
| 11869 | `0x3e6be0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100174d1, 8)` | Load value from memory address |
| 11870 | `0x3e6be0` | **LOAD** | `(unique, 0x100110e2, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11871 | `0x3e6be0` | **LOAD** | `(unique, 0x100110ea, 8)` | `(const, 0x1b1, 4), (unique, 0x100110f2, 8)` | Load value from memory address |
| 11872 | `0x3e6be0` | **PTRADD** | `(unique, 0x100174b9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11873 | `0x3e6be0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100174b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11874 | `0x3e6be0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11875 | `0x3e6be0` | **PTRSUB** | `(unique, 0x100174d1, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11876 | `0x3e6be0` | **PTRADD** | `(unique, 0x100174d9, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11877 | `0x3e6be0` | **PTRSUB** | `(unique, 0x100019bc, 8)` | `(unique, 0x100174d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11878 | `0x3e6be0` | **PTRADD** | `(unique, 0x100174e9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11879 | `0x3e6be0` | **PTRSUB** | `(unique, 0x100110f2, 8)` | `(unique, 0x100174e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11880 | `0x3e6be0` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1002076b, 8)` | Type cast without changing bit representation |
| 11881 | `0x3e6be4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10020773, 8), (unique, 0x100122fa, 8)` | Floating-point multiplication |
| 11882 | `0x3e6be4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002077b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11883 | `0x3e6be4` | **CAST** | `(unique, 0x10020773, 8)` | `(unique, 0x100110e2, 8)` | Type cast without changing bit representation |
| 11884 | `0x3e6be4` | **CAST** | `(unique, 0x1002077b, 8)` | `(unique, 0x100110ea, 8)` | Type cast without changing bit representation |
| 11885 | `0x3e6be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000101c, 8), (unique, 0x10020783, 8)` | Store value to memory address |
| 11886 | `0x3e6be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002078b, 8)` | Store value to memory address |
| 11887 | `0x3e6be8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11888 | `0x3e6be8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11889 | `0x3e6be8` | **PTRADD** | `(unique, 0x100174f9, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11890 | `0x3e6be8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100174f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11891 | `0x3e6be8` | **PTRADD** | `(unique, 0x10017509, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11892 | `0x3e6be8` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(unique, 0x10017509, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11893 | `0x3e6be8` | **CAST** | `(unique, 0x10020783, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11894 | `0x3e6be8` | **CAST** | `(unique, 0x1002078b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11895 | `0x3e6bec` | **INT_ADD** | `(unique, 0x10020793, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 11896 | `0x3e6bec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 11897 | `0x3e6bec` | **INT_ADD** | `(unique, 0x1002079b, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 11898 | `0x3e6bec` | **LOAD** | `(unique, 0x10012312, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11899 | `0x3e6bec` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020793, 8)` | Type cast without changing bit representation |
| 11900 | `0x3e6bec` | **CAST** | `(unique, 0x10000824, 8)` | `(unique, 0x1002079b, 8)` | Type cast without changing bit representation |
| 11901 | `0x3e6bf0` | **FLOAT_MULT** | `(unique, 0x100207ab, 8)` | `(unique, 0x100207a3, 8), (unique, 0x10012312, 8)` | Floating-point multiplication |
| 11902 | `0x3e6bf0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11903 | `0x3e6bf0` | **CAST** | `(unique, 0x100207a3, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 11904 | `0x3e6bf0` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100207ab, 8)` | Type cast without changing bit representation |
| 11905 | `0x3e6bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001024, 8), (unique, 0x100207b3, 8)` | Store value to memory address |
| 11906 | `0x3e6bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017521, 8), (register, 0x5000, 8)` | Store value to memory address |
| 11907 | `0x3e6bf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11908 | `0x3e6bf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11909 | `0x3e6bf4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11910 | `0x3e6bf4` | **PTRSUB** | `(unique, 0x10017521, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11911 | `0x3e6bf4` | **PTRADD** | `(unique, 0x10017529, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11912 | `0x3e6bf4` | **PTRSUB** | `(unique, 0x10001024, 8)` | `(unique, 0x10017529, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11913 | `0x3e6bf4` | **CAST** | `(unique, 0x100207b3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11914 | `0x3e6bf8` | **INT_ADD** | `(unique, 0x100207bb, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 11915 | `0x3e6bf8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8)` | Load value from memory address |
| 11916 | `0x3e6bf8` | **INT_ADD** | `(unique, 0x100207c3, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 11917 | `0x3e6bf8` | **LOAD** | `(unique, 0x1001232a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11918 | `0x3e6bf8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100207bb, 8)` | Type cast without changing bit representation |
| 11919 | `0x3e6bf8` | **CAST** | `(unique, 0x1000082c, 8)` | `(unique, 0x100207c3, 8)` | Type cast without changing bit representation |
| 11920 | `0x3e6bfc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100019c4, 8)` | Load value from memory address |
| 11921 | `0x3e6bfc` | **LOAD** | `(unique, 0x100207d3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 11922 | `0x3e6bfc` | **LOAD** | `(unique, 0x100207cb, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11923 | `0x3e6bfc` | **LOAD** | `(unique, 0x10011102, 8)` | `(const, 0x1b1, 4), (unique, 0x10017569, 8)` | Load value from memory address |
| 11924 | `0x3e6bfc` | **PTRADD** | `(unique, 0x10017539, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11925 | `0x3e6bfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017539, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11926 | `0x3e6bfc` | **PTRADD** | `(unique, 0x10017549, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11927 | `0x3e6bfc` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10017549, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11928 | `0x3e6bfc` | **PTRADD** | `(unique, 0x10017559, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11929 | `0x3e6bfc` | **PTRSUB** | `(unique, 0x100019c4, 8)` | `(unique, 0x10017559, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11930 | `0x3e6bfc` | **PTRSUB** | `(unique, 0x10017569, 8)` | `(unique, 0x1001110a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11931 | `0x3e6bfc` | **PTRADD** | `(unique, 0x1001110a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11932 | `0x3e6bfc` | **CAST** | `(unique, 0x100110fa, 8)` | `(unique, 0x100207cb, 8)` | Type cast without changing bit representation |
| 11933 | `0x3e6bfc` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100207d3, 8)` | Type cast without changing bit representation |
| 11934 | `0x3e6c00` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100110fa, 8), (unique, 0x1001232a, 8)` | Floating-point multiplication |
| 11935 | `0x3e6c00` | **FLOAT_MULT** | `(unique, 0x100207e3, 8)` | `(unique, 0x100207db, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11936 | `0x3e6c00` | **CAST** | `(unique, 0x100207db, 8)` | `(unique, 0x10011102, 8)` | Type cast without changing bit representation |
| 11937 | `0x3e6c00` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100207e3, 8)` | Type cast without changing bit representation |
| 11938 | `0x3e6c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017589, 8), (register, 0x5008, 8)` | Store value to memory address |
| 11939 | `0x3e6c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100207eb, 8)` | Store value to memory address |
| 11940 | `0x3e6c04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11941 | `0x3e6c04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11942 | `0x3e6c04` | **PTRADD** | `(unique, 0x10017579, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11943 | `0x3e6c04` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017579, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11944 | `0x3e6c04` | **PTRSUB** | `(unique, 0x10017589, 8)` | `(unique, 0x1000102c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11945 | `0x3e6c04` | **PTRADD** | `(unique, 0x1000102c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11946 | `0x3e6c04` | **CAST** | `(unique, 0x100207eb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11947 | `0x3e6c08` | **INT_ADD** | `(unique, 0x100207f3, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 11948 | `0x3e6c08` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000834, 8)` | Load value from memory address |
| 11949 | `0x3e6c08` | **INT_ADD** | `(unique, 0x100207fb, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 11950 | `0x3e6c08` | **LOAD** | `(unique, 0x10012342, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11951 | `0x3e6c08` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100207f3, 8)` | Type cast without changing bit representation |
| 11952 | `0x3e6c08` | **CAST** | `(unique, 0x10000834, 8)` | `(unique, 0x100207fb, 8)` | Type cast without changing bit representation |
| 11953 | `0x3e6c0c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012342, 8)` | Floating-point multiplication |
| 11954 | `0x3e6c0c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020803, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11955 | `0x3e6c0c` | **CAST** | `(unique, 0x10020803, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 11956 | `0x3e6c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001034, 8), (unique, 0x1002080b, 8)` | Store value to memory address |
| 11957 | `0x3e6c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020813, 8)` | Store value to memory address |
| 11958 | `0x3e6c10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x813a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11959 | `0x3e6c10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x813b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11960 | `0x3e6c10` | **PTRADD** | `(unique, 0x10017599, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11961 | `0x3e6c10` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11962 | `0x3e6c10` | **PTRADD** | `(unique, 0x100175a9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11963 | `0x3e6c10` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(unique, 0x100175a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11964 | `0x3e6c10` | **CAST** | `(unique, 0x1002080b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11965 | `0x3e6c10` | **CAST** | `(unique, 0x10020813, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11966 | `0x3e6c14` | **INT_ADD** | `(unique, 0x1002081b, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 11967 | `0x3e6c14` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000083c, 8)` | Load value from memory address |
| 11968 | `0x3e6c14` | **INT_ADD** | `(unique, 0x10020823, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 11969 | `0x3e6c14` | **LOAD** | `(unique, 0x1001235a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 11970 | `0x3e6c14` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002081b, 8)` | Type cast without changing bit representation |
| 11971 | `0x3e6c14` | **CAST** | `(unique, 0x1000083c, 8)` | `(unique, 0x10020823, 8)` | Type cast without changing bit representation |
| 11972 | `0x3e6c18` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100175d1, 8)` | Load value from memory address |
| 11973 | `0x3e6c18` | **LOAD** | `(unique, 0x1002082b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 11974 | `0x3e6c18` | **LOAD** | `(unique, 0x10011112, 8)` | `(const, 0x1b1, 4), (unique, 0x100175e1, 8)` | Load value from memory address |
| 11975 | `0x3e6c18` | **LOAD** | `(unique, 0x1001111a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011122, 8)` | Load value from memory address |
| 11976 | `0x3e6c18` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11977 | `0x3e6c18` | **PTRADD** | `(unique, 0x100175c1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11978 | `0x3e6c18` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100175c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11979 | `0x3e6c18` | **PTRSUB** | `(unique, 0x100175d1, 8)` | `(unique, 0x100019cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11980 | `0x3e6c18` | **PTRADD** | `(unique, 0x100019cc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11981 | `0x3e6c18` | **PTRSUB** | `(unique, 0x100175e1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11982 | `0x3e6c18` | **PTRADD** | `(unique, 0x100175e9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11983 | `0x3e6c18` | **PTRSUB** | `(unique, 0x10011122, 8)` | `(unique, 0x100175e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11984 | `0x3e6c18` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1002082b, 8)` | Type cast without changing bit representation |
| 11985 | `0x3e6c1c` | **FLOAT_MULT** | `(unique, 0x1002083b, 8)` | `(unique, 0x10020833, 8), (unique, 0x1001235a, 8)` | Floating-point multiplication |
| 11986 | `0x3e6c1c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020843, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 11987 | `0x3e6c1c` | **CAST** | `(unique, 0x10020833, 8)` | `(unique, 0x10011112, 8)` | Type cast without changing bit representation |
| 11988 | `0x3e6c1c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1002083b, 8)` | Type cast without changing bit representation |
| 11989 | `0x3e6c1c` | **CAST** | `(unique, 0x10020843, 8)` | `(unique, 0x1001111a, 8)` | Type cast without changing bit representation |
| 11990 | `0x3e6c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000103c, 8), (unique, 0x1002084b, 8)` | Store value to memory address |
| 11991 | `0x3e6c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017601, 8), (register, 0x5000, 8)` | Store value to memory address |
| 11992 | `0x3e6c20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x813d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11993 | `0x3e6c20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x813e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11994 | `0x3e6c20` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11995 | `0x3e6c20` | **PTRSUB** | `(unique, 0x10017601, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11996 | `0x3e6c20` | **PTRADD** | `(unique, 0x10017609, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11997 | `0x3e6c20` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(unique, 0x10017609, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11998 | `0x3e6c20` | **CAST** | `(unique, 0x1002084b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 11999 | `0x3e6c24` | **INT_ADD** | `(unique, 0x10020853, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 12000 | `0x3e6c24` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000844, 8)` | Load value from memory address |
| 12001 | `0x3e6c24` | **INT_ADD** | `(unique, 0x1002085b, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 12002 | `0x3e6c24` | **LOAD** | `(unique, 0x10012372, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12003 | `0x3e6c24` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020853, 8)` | Type cast without changing bit representation |
| 12004 | `0x3e6c24` | **CAST** | `(unique, 0x10000844, 8)` | `(unique, 0x1002085b, 8)` | Type cast without changing bit representation |
| 12005 | `0x3e6c28` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012372, 8)` | Floating-point multiplication |
| 12006 | `0x3e6c28` | **FLOAT_MULT** | `(unique, 0x1002086b, 8)` | `(unique, 0x10020863, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12007 | `0x3e6c28` | **CAST** | `(unique, 0x10020863, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 12008 | `0x3e6c28` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1002086b, 8)` | Type cast without changing bit representation |
| 12009 | `0x3e6c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017629, 8), (register, 0x5008, 8)` | Store value to memory address |
| 12010 | `0x3e6c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020873, 8)` | Store value to memory address |
| 12011 | `0x3e6c2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12012 | `0x3e6c2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12013 | `0x3e6c2c` | **PTRADD** | `(unique, 0x10017619, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12014 | `0x3e6c2c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017619, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12015 | `0x3e6c2c` | **PTRSUB** | `(unique, 0x10017629, 8)` | `(unique, 0x10001044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12016 | `0x3e6c2c` | **PTRADD** | `(unique, 0x10001044, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12017 | `0x3e6c2c` | **CAST** | `(unique, 0x10020873, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 12018 | `0x3e6c30` | **INT_ADD** | `(unique, 0x1002087b, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 12019 | `0x3e6c30` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000084c, 8)` | Load value from memory address |
| 12020 | `0x3e6c30` | **INT_ADD** | `(unique, 0x10020883, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 12021 | `0x3e6c30` | **LOAD** | `(unique, 0x1001238a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12022 | `0x3e6c30` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002087b, 8)` | Type cast without changing bit representation |
| 12023 | `0x3e6c30` | **CAST** | `(unique, 0x1000084c, 8)` | `(unique, 0x10020883, 8)` | Type cast without changing bit representation |
| 12024 | `0x3e6c34` | **LOAD** | `(unique, 0x1002088b, 8)` | `(const, 0x1b1, 4), (unique, 0x100019d4, 8)` | Load value from memory address |
| 12025 | `0x3e6c34` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10017651, 8)` | Load value from memory address |
| 12026 | `0x3e6c34` | **LOAD** | `(unique, 0x1001112a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12027 | `0x3e6c34` | **LOAD** | `(unique, 0x10011132, 8)` | `(const, 0x1b1, 4), (unique, 0x1001113a, 8)` | Load value from memory address |
| 12028 | `0x3e6c34` | **PTRADD** | `(unique, 0x10017639, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12029 | `0x3e6c34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017639, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12030 | `0x3e6c34` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12031 | `0x3e6c34` | **PTRSUB** | `(unique, 0x10017651, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12032 | `0x3e6c34` | **PTRADD** | `(unique, 0x10017659, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12033 | `0x3e6c34` | **PTRSUB** | `(unique, 0x100019d4, 8)` | `(unique, 0x10017659, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12034 | `0x3e6c34` | **PTRADD** | `(unique, 0x10017669, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12035 | `0x3e6c34` | **PTRSUB** | `(unique, 0x1001113a, 8)` | `(unique, 0x10017669, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12036 | `0x3e6c34` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1002088b, 8)` | Type cast without changing bit representation |
| 12037 | `0x3e6c38` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10020893, 8), (unique, 0x1001238a, 8)` | Floating-point multiplication |
| 12038 | `0x3e6c38` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002089b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12039 | `0x3e6c38` | **CAST** | `(unique, 0x10020893, 8)` | `(unique, 0x1001112a, 8)` | Type cast without changing bit representation |
| 12040 | `0x3e6c38` | **CAST** | `(unique, 0x1002089b, 8)` | `(unique, 0x10011132, 8)` | Type cast without changing bit representation |
| 12041 | `0x3e6c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000104c, 8), (unique, 0x100208a3, 8)` | Store value to memory address |
| 12042 | `0x3e6c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100208ab, 8)` | Store value to memory address |
| 12043 | `0x3e6c3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12044 | `0x3e6c3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12045 | `0x3e6c3c` | **PTRADD** | `(unique, 0x10017679, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12046 | `0x3e6c3c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017679, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12047 | `0x3e6c3c` | **PTRADD** | `(unique, 0x10017689, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12048 | `0x3e6c3c` | **PTRSUB** | `(unique, 0x1000104c, 8)` | `(unique, 0x10017689, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12049 | `0x3e6c3c` | **CAST** | `(unique, 0x100208a3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 12050 | `0x3e6c3c` | **CAST** | `(unique, 0x100208ab, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 12051 | `0x3e6c40` | **INT_ADD** | `(unique, 0x100208b3, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 12052 | `0x3e6c40` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000854, 8)` | Load value from memory address |
| 12053 | `0x3e6c40` | **INT_ADD** | `(unique, 0x100208bb, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 12054 | `0x3e6c40` | **LOAD** | `(unique, 0x100123a2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12055 | `0x3e6c40` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100208b3, 8)` | Type cast without changing bit representation |
| 12056 | `0x3e6c40` | **CAST** | `(unique, 0x10000854, 8)` | `(unique, 0x100208bb, 8)` | Type cast without changing bit representation |
| 12057 | `0x3e6c44` | **FLOAT_MULT** | `(unique, 0x100208cb, 8)` | `(unique, 0x100208c3, 8), (unique, 0x100123a2, 8)` | Floating-point multiplication |
| 12058 | `0x3e6c44` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12059 | `0x3e6c44` | **CAST** | `(unique, 0x100208c3, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 12060 | `0x3e6c44` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100208cb, 8)` | Type cast without changing bit representation |
| 12061 | `0x3e6c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001054, 8), (unique, 0x100208d3, 8)` | Store value to memory address |
| 12062 | `0x3e6c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100176a1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 12063 | `0x3e6c48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12064 | `0x3e6c48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12065 | `0x3e6c48` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12066 | `0x3e6c48` | **PTRSUB** | `(unique, 0x100176a1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12067 | `0x3e6c48` | **PTRADD** | `(unique, 0x100176a9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12068 | `0x3e6c48` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(unique, 0x100176a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12069 | `0x3e6c48` | **CAST** | `(unique, 0x100208d3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 12070 | `0x3e6c58` | **INT_ADD** | `(unique, 0x10020903, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 12071 | `0x3e6c58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12072 | `0x3e6c58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020903, 8)` | Type cast without changing bit representation |
| 12073 | `0x3e6c60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 12074 | `0x3e6c64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 12075 | `0x3e6c68` | **INT_ADD** | `(unique, 0x1002090b, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 12076 | `0x3e6c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 12077 | `0x3e6c68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x552c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12078 | `0x3e6c68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1002090b, 8)` | Type cast without changing bit representation |
| 12079 | `0x3e6c6c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 12080 | `0x3e6c6c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 12081 | `0x3e6c6c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100130cc, 1)` | Zero-extend integer to a larger bit-width |
| 12082 | `0x3e6c6c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12083 | `0x3e6c6c` | **MULTIEQUAL** | `(unique, 0x10008ff3, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12084 | `0x3e6c6c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12085 | `0x3e6c6c` | **BOOL_NEGATE** | `(unique, 0x100130cc, 1)` | `(unique, 0x10013095, 1)` | Boolean NOT (logical negation) |
| 12086 | `0x3e6c74` | **INT_ADD** | `(unique, 0x1002091b, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 12087 | `0x3e6c74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002091b, 8)` | Type cast without changing bit representation |
| 12088 | `0x3e6c78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000f943, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12089 | `0x3e6c78` | **CBRANCH** | `` | `(ram, 0x3e6ca8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12090 | `0x3e6c78` | **INT_AND** | `(unique, 0x1000f943, 4)` | `(unique, 0x10008ff3, 4), (const, 0x1, 4)` | Bitwise AND |
| 12091 | `0x3e6c7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12092 | `0x3e6c80` | **INT_ADD** | `(unique, 0x10020947, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 12093 | `0x3e6c80` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12094 | `0x3e6c80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020947, 8)` | Type cast without changing bit representation |
| 12095 | `0x3e6c84` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 12096 | `0x3e6c84` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000900b, 4)` | Zero-extend integer to a larger bit-width |
| 12097 | `0x3e6c84` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 12098 | `0x3e6c84` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 12099 | `0x3e6c84` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 12100 | `0x3e6c84` | **INT_RIGHT** | `(unique, 0x1000900b, 4)` | `(unique, 0x10008ff3, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 12101 | `0x3e6c8c` | **INT_ADD** | `(unique, 0x1002094f, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 12102 | `0x3e6c8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002094f, 8)` | Type cast without changing bit representation |
| 12103 | `0x3e6c94` | **INT_ADD** | `(unique, 0x1002095f, 8)` | `(unique, 0x10020957, 8), (unique, 0x100176b9, 8)` | Integer addition |
| 12104 | `0x3e6c94` | **INT_ADD** | `(unique, 0x100176b9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 12105 | `0x3e6c94` | **CAST** | `(unique, 0x10020957, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12106 | `0x3e6c94` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1002095f, 8)` | Type cast without changing bit representation |
| 12107 | `0x3e6c98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10008ff3, 4), (const, 0x1, 4)` | Integer addition |
| 12108 | `0x3e6c9c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 12109 | `0x3e6c9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12110 | `0x3e6c9c` | **CAST** | `(unique, 0x10020967, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12111 | `0x3e6ca4` | **BRANCH** | `` | `(ram, 0x3e6cc8, 1)` | Unconditional jump to target address |
| 12112 | `0x3e6ca8` | **INT_ADD** | `(unique, 0x10020923, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 12113 | `0x3e6ca8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12114 | `0x3e6ca8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020923, 8)` | Type cast without changing bit representation |
| 12115 | `0x3e6cac` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1002092b, 8)` | Load value from memory address |
| 12116 | `0x3e6cac` | **CAST** | `(unique, 0x1002092b, 8)` | `(unique, 0x1002091b, 8)` | Type cast without changing bit representation |
| 12117 | `0x3e6cb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10008ff3, 4), (const, 0x1, 4)` | Integer addition |
| 12118 | `0x3e6cb4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 12119 | `0x3e6cb8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12120 | `0x3e6cb8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 12121 | `0x3e6cb8` | **INT_ADD** | `(unique, 0x10020933, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 12122 | `0x3e6cb8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10020933, 8)` | Type cast without changing bit representation |
| 12123 | `0x3e6cbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1002093b, 4)` | Sign-extend integer to a larger bit-width |
| 12124 | `0x3e6cbc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12125 | `0x3e6cbc` | **CAST** | `(unique, 0x1002093b, 4)` | `(unique, 0x10008ff3, 4)` | Type cast without changing bit representation |
| 12126 | `0x3e6cc4` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 12127 | `0x3e6cc4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12128 | `0x3e6cc4` | **CAST** | `(unique, 0x1002093f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12129 | `0x3e6cc8` | **INT_ADD** | `(unique, 0x1002096f, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 12130 | `0x3e6cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12131 | `0x3e6cc8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12132 | `0x3e6cc8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x10008ff3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12133 | `0x3e6cc8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12134 | `0x3e6cc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002096f, 8)` | Type cast without changing bit representation |
| 12135 | `0x3e6cd4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10020977, 4)` | Sign-extend integer to a larger bit-width |
| 12136 | `0x3e6cd4` | **CAST** | `(unique, 0x10020977, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 12137 | `0x3e6ce0` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x1d0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 12138 | `0x3e6ce4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1002097b, 4)` | Sign-extend integer to a larger bit-width |
| 12139 | `0x3e6ce4` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0x10009017, 8)` | Integer addition |
| 12140 | `0x3e6ce4` | **INT_MULT** | `(unique, 0x10009017, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 12141 | `0x3e6ce4` | **CAST** | `(unique, 0x1002097b, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 12142 | `0x3e6ce8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12143 | `0x3e6cec` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 12144 | `0x3e6cec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 12145 | `0x3e6cf0` | **INT_ADD** | `(unique, 0x1002097f, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer addition |
| 12146 | `0x3e6cf0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1002097f, 8)` | Type cast without changing bit representation |
| 12147 | `0x3e6cf4` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 12148 | `0x3e6cf8` | **COPY** | `(unique, 0x1001c17a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12149 | `0x3e6cfc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 12150 | `0x3e6cfc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12151 | `0x3e6cfc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12152 | `0x3e6cfc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12153 | `0x3e6cfc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1001c17a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12154 | `0x3e6cfc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12155 | `0x3e6cfc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12156 | `0x3e6d00` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 12157 | `0x3e6d00` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12158 | `0x3e6d00` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12159 | `0x3e6d04` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12160 | `0x3e6d04` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12161 | `0x3e6d04` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12162 | `0x3e6d04` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12163 | `0x3e6d08` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12164 | `0x3e6d08` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12165 | `0x3e6d08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12166 | `0x3e6d08` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12167 | `0x3e6d0c` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12168 | `0x3e6d10` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12169 | `0x3e6d10` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12170 | `0x3e6d10` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12171 | `0x3e6d10` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12172 | `0x3e6d14` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 12173 | `0x3e6d14` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 12174 | `0x3e6d18` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12175 | `0x3e6d18` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12176 | `0x3e6d18` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12177 | `0x3e6d18` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12178 | `0x3e6d1c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12179 | `0x3e6d1c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12180 | `0x3e6d20` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12181 | `0x3e6d20` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12182 | `0x3e6d20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12183 | `0x3e6d20` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12184 | `0x3e6d24` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 12185 | `0x3e6d24` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12186 | `0x3e6d28` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12187 | `0x3e6d28` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12188 | `0x3e6d28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12189 | `0x3e6d28` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12190 | `0x3e6d2c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12191 | `0x3e6d2c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12192 | `0x3e6d30` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12193 | `0x3e6d30` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12194 | `0x3e6d30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12195 | `0x3e6d30` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12196 | `0x3e6d34` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 12197 | `0x3e6d34` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12198 | `0x3e6d38` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12199 | `0x3e6d38` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12200 | `0x3e6d38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12201 | `0x3e6d38` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12202 | `0x3e6d3c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12203 | `0x3e6d3c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12204 | `0x3e6d40` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12205 | `0x3e6d40` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12206 | `0x3e6d40` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12207 | `0x3e6d40` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12208 | `0x3e6d44` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 12209 | `0x3e6d44` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12210 | `0x3e6d48` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12211 | `0x3e6d48` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12212 | `0x3e6d48` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12213 | `0x3e6d48` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12214 | `0x3e6d4c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 12215 | `0x3e6d4c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12216 | `0x3e6d50` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12217 | `0x3e6d50` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12218 | `0x3e6d50` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12219 | `0x3e6d50` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12220 | `0x3e6d54` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12221 | `0x3e6d54` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12222 | `0x3e6d58` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12223 | `0x3e6d58` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12224 | `0x3e6d58` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12225 | `0x3e6d58` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12226 | `0x3e6d5c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12227 | `0x3e6d5c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12228 | `0x3e6d60` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12229 | `0x3e6d60` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12230 | `0x3e6d60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12231 | `0x3e6d60` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12232 | `0x3e6d64` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 12233 | `0x3e6d64` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12234 | `0x3e6d68` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12235 | `0x3e6d68` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12236 | `0x3e6d68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12237 | `0x3e6d68` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12238 | `0x3e6d6c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 12239 | `0x3e6d6c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12240 | `0x3e6d70` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 12241 | `0x3e6d70` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12242 | `0x3e6d74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12243 | `0x3e6d78` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12244 | `0x3e6d78` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12245 | `0x3e6d7c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 12246 | `0x3e6d7c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12247 | `0x3e6d80` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 12248 | `0x3e6d84` | **INT_ADD** | `(unique, 0x10020987, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 12249 | `0x3e6d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 12250 | `0x3e6d84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x534d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12251 | `0x3e6d84` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10020987, 8)` | Type cast without changing bit representation |
| 12252 | `0x3e6d88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 12253 | `0x3e6d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 12254 | `0x3e6d8c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12255 | `0x3e6d90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12256 | `0x3e6d94` | **CBRANCH** | `` | `(ram, 0x3e6cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12257 | `0x3e6d98` | **INT_ADD** | `(unique, 0x1002098f, 8)` | `(unique, 0x24100, 8), (const, 0x210, 8)` | Integer addition |
| 12258 | `0x3e6d98` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12259 | `0x3e6d98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002098f, 8)` | Type cast without changing bit representation |
| 12260 | `0x3e6d9c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12261 | `0x3e6d9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12262 | `0x3e6da0` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer multiplication |
| 12263 | `0x3e6da0` | **INT_ADD** | `(unique, 0x10020997, 8)` | `(register, 0x4040, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 12264 | `0x3e6da0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 12265 | `0x3e6da0` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10020997, 8)` | Type cast without changing bit representation |
| 12266 | `0x3e6da4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12267 | `0x3e6da4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12268 | `0x3e6da8` | **INT_ADD** | `(unique, 0x1002099f, 8)` | `(unique, 0x24100, 8), (const, 0x220, 8)` | Integer addition |
| 12269 | `0x3e6da8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12270 | `0x3e6da8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002099f, 8)` | Type cast without changing bit representation |
| 12271 | `0x3e6dac` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12272 | `0x3e6dac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12273 | `0x3e6db0` | **INT_ADD** | `(unique, 0x100209a7, 8)` | `(unique, 0x24100, 8), (const, 0x230, 8)` | Integer addition |
| 12274 | `0x3e6db0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12275 | `0x3e6db0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100209a7, 8)` | Type cast without changing bit representation |
| 12276 | `0x3e6db4` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12277 | `0x3e6db8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12278 | `0x3e6db8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12279 | `0x3e6dbc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 12280 | `0x3e6dbc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12281 | `0x3e6dc0` | **INT_ADD** | `(unique, 0x100209af, 8)` | `(unique, 0x24100, 8), (const, 0x240, 8)` | Integer addition |
| 12282 | `0x3e6dc0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12283 | `0x3e6dc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100209af, 8)` | Type cast without changing bit representation |
| 12284 | `0x3e6dc4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12285 | `0x3e6dc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12286 | `0x3e6dc8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12287 | `0x3e6dc8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12288 | `0x3e6dcc` | **INT_ADD** | `(unique, 0x100209b7, 8)` | `(unique, 0x24100, 8), (const, 0x250, 8)` | Integer addition |
| 12289 | `0x3e6dcc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12290 | `0x3e6dcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100209b7, 8)` | Type cast without changing bit representation |
| 12291 | `0x3e6dd0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12292 | `0x3e6dd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12293 | `0x3e6dd4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 12294 | `0x3e6dd4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12295 | `0x3e6dd8` | **INT_ADD** | `(unique, 0x100209bf, 8)` | `(unique, 0x24100, 8), (const, 0x260, 8)` | Integer addition |
| 12296 | `0x3e6dd8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12297 | `0x3e6dd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100209bf, 8)` | Type cast without changing bit representation |
| 12298 | `0x3e6ddc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12299 | `0x3e6ddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12300 | `0x3e6de0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 12301 | `0x3e6de0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12302 | `0x3e6de4` | **INT_ADD** | `(unique, 0x100209c7, 8)` | `(unique, 0x24100, 8), (const, 0x270, 8)` | Integer addition |
| 12303 | `0x3e6de4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12304 | `0x3e6de4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100209c7, 8)` | Type cast without changing bit representation |
| 12305 | `0x3e6de8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12306 | `0x3e6de8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12307 | `0x3e6dec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 12308 | `0x3e6df0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |

---

[Next part →](INT123_id3_to_utf8_0x3d2b14_4.md)
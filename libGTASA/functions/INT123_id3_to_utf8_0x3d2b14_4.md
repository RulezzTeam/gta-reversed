_Part 4 of 6_ | [Previous part](INT123_id3_to_utf8_0x3d2b14_3.md) | [Next part](INT123_id3_to_utf8_0x3d2b14_5.md)

---

| 12309 | `0x3e6df0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12310 | `0x3e6df4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100209cf, 4)` | Sign-extend integer to a larger bit-width |
| 12311 | `0x3e6df4` | **CAST** | `(unique, 0x100209cf, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 12312 | `0x3e6df8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12313 | `0x3e6df8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12314 | `0x3e6dfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1cf, 8)` | Integer addition |
| 12315 | `0x3e6e00` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 12316 | `0x3e6e04` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 12317 | `0x3e6e04` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 12318 | `0x3e6e08` | **INT_ADD** | `(unique, 0x100209d3, 8)` | `(register, 0x40b8, 8), (const, 0x90, 8)` | Integer addition |
| 12319 | `0x3e6e08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100209d3, 8)` | Type cast without changing bit representation |
| 12320 | `0x3e6e0c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 12321 | `0x3e6e0c` | **INT_ADD** | `(unique, 0x100209db, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 12322 | `0x3e6e0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100209db, 8)` | Type cast without changing bit representation |
| 12323 | `0x3e6e10` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 12324 | `0x3e6e14` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x700, 8)` | Direct copy/assignment of a value |
| 12325 | `0x3e6e18` | **INT_ADD** | `(unique, 0x100209e3, 8)` | `(register, 0x40b8, 8), (const, 0x80, 8)` | Integer addition |
| 12326 | `0x3e6e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 12327 | `0x3e6e18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x53ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12328 | `0x3e6e18` | **COPY** | `(unique, 0x1001c01a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12329 | `0x3e6e18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100209e3, 8)` | Type cast without changing bit representation |
| 12330 | `0x3e6e1c` | **INT_ADD** | `(unique, 0x100209f3, 8)` | `(unique, 0x100209eb, 8), (register, 0x4048, 8)` | Integer addition |
| 12331 | `0x3e6e1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12332 | `0x3e6e1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12333 | `0x3e6e1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1001c01a, 8), (unique, 0x1001c022, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12334 | `0x3e6e1c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12335 | `0x3e6e1c` | **CAST** | `(unique, 0x100209eb, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12336 | `0x3e6e1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100209f3, 8)` | Type cast without changing bit representation |
| 12337 | `0x3e6e20` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12338 | `0x3e6e20` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12339 | `0x3e6e20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12340 | `0x3e6e24` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12341 | `0x3e6e24` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12342 | `0x3e6e24` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12343 | `0x3e6e28` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12344 | `0x3e6e28` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12345 | `0x3e6e28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12346 | `0x3e6e28` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12347 | `0x3e6e2c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff00, 8)` | Integer addition |
| 12348 | `0x3e6e30` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 12349 | `0x3e6e34` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 12350 | `0x3e6e34` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 12351 | `0x3e6e34` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199200, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 12352 | `0x3e6e38` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12353 | `0x3e6e38` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12354 | `0x3e6e38` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12355 | `0x3e6e38` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12356 | `0x3e6e3c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12357 | `0x3e6e3c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12358 | `0x3e6e3c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12359 | `0x3e6e3c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12360 | `0x3e6e40` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12361 | `0x3e6e40` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12362 | `0x3e6e44` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12363 | `0x3e6e44` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12364 | `0x3e6e48` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12365 | `0x3e6e48` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12366 | `0x3e6e48` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12367 | `0x3e6e48` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12368 | `0x3e6e4c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12369 | `0x3e6e4c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12370 | `0x3e6e4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12371 | `0x3e6e4c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12372 | `0x3e6e50` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 12373 | `0x3e6e50` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12374 | `0x3e6e54` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 12375 | `0x3e6e54` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12376 | `0x3e6e58` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12377 | `0x3e6e58` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12378 | `0x3e6e58` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12379 | `0x3e6e58` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12380 | `0x3e6e5c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12381 | `0x3e6e5c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12382 | `0x3e6e5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12383 | `0x3e6e5c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12384 | `0x3e6e60` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 12385 | `0x3e6e60` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12386 | `0x3e6e64` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12387 | `0x3e6e64` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12388 | `0x3e6e68` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12389 | `0x3e6e68` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12390 | `0x3e6e68` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12391 | `0x3e6e68` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12392 | `0x3e6e6c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12393 | `0x3e6e6c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12394 | `0x3e6e6c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12395 | `0x3e6e6c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12396 | `0x3e6e70` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 12397 | `0x3e6e70` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12398 | `0x3e6e74` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 12399 | `0x3e6e74` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12400 | `0x3e6e78` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12401 | `0x3e6e78` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12402 | `0x3e6e78` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12403 | `0x3e6e78` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12404 | `0x3e6e7c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12405 | `0x3e6e7c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12406 | `0x3e6e7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12407 | `0x3e6e7c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12408 | `0x3e6e80` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12409 | `0x3e6e80` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12410 | `0x3e6e84` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 12411 | `0x3e6e84` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12412 | `0x3e6e88` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12413 | `0x3e6e88` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12414 | `0x3e6e88` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12415 | `0x3e6e88` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12416 | `0x3e6e8c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12417 | `0x3e6e8c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12418 | `0x3e6e8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12419 | `0x3e6e8c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12420 | `0x3e6e90` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12421 | `0x3e6e94` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 12422 | `0x3e6e94` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12423 | `0x3e6e98` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12424 | `0x3e6e98` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 12425 | `0x3e6e98` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12426 | `0x3e6e98` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12427 | `0x3e6e9c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 12428 | `0x3e6e9c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12429 | `0x3e6ea0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 12430 | `0x3e6ea0` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12431 | `0x3e6ea4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 12432 | `0x3e6ea4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 12433 | `0x3e6ea8` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 12434 | `0x3e6eac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 8)` | Store value to memory address |
| 12435 | `0x3e6eac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x54c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12436 | `0x3e6eac` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12437 | `0x3e6eb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12438 | `0x3e6eb0` | **CBRANCH** | `` | `(ram, 0x3e6e1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12439 | `0x3e6eb0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12440 | `0x3e6eb0` | **COPY** | `(unique, 0x1001c022, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 12441 | `0x3e6eb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12442 | `0x3e6eb4` | **CBRANCH** | `` | `(ram, 0x3e6ec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12443 | `0x3e6eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12444 | `0x3e6ebc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer addition |
| 12445 | `0x3e6ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 12446 | `0x3e6ec0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x54d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12447 | `0x3e6ec4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12448 | `0x3e6edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12449 | `0x3e6edc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 12450 | `0x3e6ee0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 12451 | `0x3e6f08` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10017919, 8)` | Load value from memory address |
| 12452 | `0x3e6f08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c82b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12453 | `0x3e6f08` | **PTRSUB** | `(unique, 0x10017919, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12454 | `0x3e6f08` | **CAST** | `(unique, 0x1001c82b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12455 | `0x3e6f0c` | **LOAD** | `(unique, 0x1001bed2, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12456 | `0x3e6f0c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 12457 | `0x3e6f0c` | **PTRSUB** | `(unique, 0x10017921, 8)` | `(unique, 0x1001c833, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12458 | `0x3e6f0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10017921, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12459 | `0x3e6f0c` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001bed2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12460 | `0x3e6f0c` | **CAST** | `(unique, 0x1001c833, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12461 | `0x3e6f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017939, 8), (unique, 0x1001c843, 8)` | Store value to memory address |
| 12462 | `0x3e6f10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12463 | `0x3e6f10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c83b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12464 | `0x3e6f10` | **PTRSUB** | `(unique, 0x10017939, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12465 | `0x3e6f10` | **CAST** | `(unique, 0x1001c83b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12466 | `0x3e6f10` | **CAST** | `(unique, 0x1001c843, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 12467 | `0x3e6f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 12468 | `0x3e6f14` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12469 | `0x3e6f14` | **PTRSUB** | `(unique, 0x10017941, 8)` | `(unique, 0x1001c84b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12470 | `0x3e6f14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10017941, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12471 | `0x3e6f14` | **CAST** | `(unique, 0x1001c84b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12472 | `0x3e6f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12473 | `0x3e6f1c` | **PTRSUB** | `(unique, 0x10017951, 8)` | `(unique, 0x1001c853, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 12474 | `0x3e6f1c` | **PTRSUB** | `(unique, 0x1001b45a, 8)` | `(unique, 0x10017951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12475 | `0x3e6f1c` | **PTRADD** | `(unique, 0x1001bc9b, 8)` | `(unique, 0x1001b45a, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12476 | `0x3e6f1c` | **PTRSUB** | `(unique, 0x1001bca3, 8)` | `(unique, 0x1001bc9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12477 | `0x3e6f1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bca3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12478 | `0x3e6f1c` | **CAST** | `(unique, 0x1001c853, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12479 | `0x3e6f2c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001c85b, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 12480 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12481 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12482 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12483 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12484 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12485 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12486 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12487 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12488 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12489 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12490 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12491 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12492 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12493 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12494 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12495 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12496 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12497 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12498 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12499 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12500 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12501 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12502 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12503 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 2)` | `(stack, 0xffffffffffffff56, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12504 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12505 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12506 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12507 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12508 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12509 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff72, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12510 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12511 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12512 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12513 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12514 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12515 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12516 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12517 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12518 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12519 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12520 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12521 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12522 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12523 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12524 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12525 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12526 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12527 | `0x3e6f2c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12528 | `0x3e6f2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12529 | `0x3e6f2c` | **CAST** | `(unique, 0x1001c85b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12530 | `0x3e6f2c` | **CAST** | `(unique, 0x1001c863, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12531 | `0x3e6f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017969, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 12532 | `0x3e6f30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12533 | `0x3e6f30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c86b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12534 | `0x3e6f30` | **PTRSUB** | `(unique, 0x10017969, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12535 | `0x3e6f30` | **CAST** | `(unique, 0x1001c86b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12536 | `0x3e6f34` | **PIECE** | `(unique, 0x10012c32, 8)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec0, 4)` | Concatenate two values into a larger one |
| 12537 | `0x3e6f38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12538 | `0x3e6f3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x80, 8)` | Integer addition |
| 12539 | `0x3e6f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c873, 8), (unique, 0x10012c32, 8)` | Store value to memory address |
| 12540 | `0x3e6f40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12541 | `0x3e6f40` | **CAST** | `(unique, 0x1001c873, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 12542 | `0x3e6f44` | **PIECE** | `(unique, 0x10012c42, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 12543 | `0x3e6f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c87b, 8), (unique, 0x10012c42, 8)` | Store value to memory address |
| 12544 | `0x3e6f48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12545 | `0x3e6f48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12546 | `0x3e6f48` | **CAST** | `(unique, 0x1001c87b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12547 | `0x3e6f4c` | **PIECE** | `(unique, 0x10012c52, 8)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)` | Concatenate two values into a larger one |
| 12548 | `0x3e6f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c883, 8), (unique, 0x10012c52, 8)` | Store value to memory address |
| 12549 | `0x3e6f50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12550 | `0x3e6f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12551 | `0x3e6f50` | **CAST** | `(unique, 0x1001c883, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12552 | `0x3e6f54` | **PIECE** | `(unique, 0x10012c62, 8)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef0, 4)` | Concatenate two values into a larger one |
| 12553 | `0x3e6f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c88b, 8), (unique, 0x10012c62, 8)` | Store value to memory address |
| 12554 | `0x3e6f58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12555 | `0x3e6f58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12556 | `0x3e6f58` | **CAST** | `(unique, 0x1001c88b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12557 | `0x3e6f5c` | **PIECE** | `(unique, 0x10012c72, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 12558 | `0x3e6f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c893, 8), (unique, 0x10012c72, 8)` | Store value to memory address |
| 12559 | `0x3e6f60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12560 | `0x3e6f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12561 | `0x3e6f60` | **CAST** | `(unique, 0x1001c893, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12562 | `0x3e6f64` | **PIECE** | `(unique, 0x10012c82, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 12563 | `0x3e6f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c89b, 8), (unique, 0x10012c82, 8)` | Store value to memory address |
| 12564 | `0x3e6f68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12565 | `0x3e6f68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12566 | `0x3e6f68` | **CAST** | `(unique, 0x1001c89b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12567 | `0x3e6f6c` | **PIECE** | `(unique, 0x10012c92, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 12568 | `0x3e6f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8a3, 8), (unique, 0x10012c92, 8)` | Store value to memory address |
| 12569 | `0x3e6f70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12570 | `0x3e6f70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12571 | `0x3e6f70` | **CAST** | `(unique, 0x1001c8a3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12572 | `0x3e6f74` | **PIECE** | `(unique, 0x10012ca2, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 12573 | `0x3e6f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8ab, 8), (unique, 0x10012ca2, 8)` | Store value to memory address |
| 12574 | `0x3e6f78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12575 | `0x3e6f78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12576 | `0x3e6f78` | **CAST** | `(unique, 0x1001c8ab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12577 | `0x3e6f7c` | **PIECE** | `(unique, 0x10012ccc, 4)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 12578 | `0x3e6f7c` | **PIECE** | `(unique, 0x10012cd0, 6)` | `(stack, 0xffffffffffffff44, 2), (unique, 0x10012ccc, 4)` | Concatenate two values into a larger one |
| 12579 | `0x3e6f7c` | **PIECE** | `(unique, 0x10012cc4, 8)` | `(stack, 0xffffffffffffff46, 2), (unique, 0x10012cd0, 6)` | Concatenate two values into a larger one |
| 12580 | `0x3e6f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8b3, 8), (unique, 0x10012cc4, 8)` | Store value to memory address |
| 12581 | `0x3e6f80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12582 | `0x3e6f80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12583 | `0x3e6f80` | **CAST** | `(unique, 0x1001c8b3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12584 | `0x3e6f84` | **PIECE** | `(unique, 0x10012d0a, 4)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2)` | Concatenate two values into a larger one |
| 12585 | `0x3e6f84` | **PIECE** | `(unique, 0x10012d0e, 6)` | `(stack, 0xffffffffffffff54, 2), (unique, 0x10012d0a, 4)` | Concatenate two values into a larger one |
| 12586 | `0x3e6f84` | **PIECE** | `(unique, 0x10012d02, 8)` | `(stack, 0xffffffffffffff56, 2), (unique, 0x10012d0e, 6)` | Concatenate two values into a larger one |
| 12587 | `0x3e6f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8bb, 8), (unique, 0x10012d02, 8)` | Store value to memory address |
| 12588 | `0x3e6f88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12589 | `0x3e6f88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12590 | `0x3e6f88` | **CAST** | `(unique, 0x1001c8bb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12591 | `0x3e6f8c` | **PIECE** | `(unique, 0x10012d48, 4)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 12592 | `0x3e6f8c` | **PIECE** | `(unique, 0x10012d4c, 6)` | `(stack, 0xffffffffffffff64, 2), (unique, 0x10012d48, 4)` | Concatenate two values into a larger one |
| 12593 | `0x3e6f8c` | **PIECE** | `(unique, 0x10012d40, 8)` | `(stack, 0xffffffffffffff66, 2), (unique, 0x10012d4c, 6)` | Concatenate two values into a larger one |
| 12594 | `0x3e6f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8c3, 8), (unique, 0x10012d40, 8)` | Store value to memory address |
| 12595 | `0x3e6f90` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12596 | `0x3e6f90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12597 | `0x3e6f90` | **CAST** | `(unique, 0x1001c8c3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12598 | `0x3e6f94` | **PIECE** | `(unique, 0x10012d86, 4)` | `(stack, 0xffffffffffffff72, 2), (stack, 0xffffffffffffff70, 2)` | Concatenate two values into a larger one |
| 12599 | `0x3e6f94` | **PIECE** | `(unique, 0x10012d8a, 6)` | `(stack, 0xffffffffffffff74, 2), (unique, 0x10012d86, 4)` | Concatenate two values into a larger one |
| 12600 | `0x3e6f94` | **PIECE** | `(unique, 0x10012d7e, 8)` | `(stack, 0xffffffffffffff76, 2), (unique, 0x10012d8a, 6)` | Concatenate two values into a larger one |
| 12601 | `0x3e6f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8cb, 8), (unique, 0x10012d7e, 8)` | Store value to memory address |
| 12602 | `0x3e6f98` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12603 | `0x3e6f98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12604 | `0x3e6f98` | **CAST** | `(unique, 0x1001c8cb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12605 | `0x3e6f9c` | **PIECE** | `(unique, 0x10012dec, 2)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 12606 | `0x3e6f9c` | **PIECE** | `(unique, 0x10012dee, 3)` | `(stack, 0xffffffffffffff82, 1), (unique, 0x10012dec, 2)` | Concatenate two values into a larger one |
| 12607 | `0x3e6f9c` | **PIECE** | `(unique, 0x10012df1, 4)` | `(stack, 0xffffffffffffff83, 1), (unique, 0x10012dee, 3)` | Concatenate two values into a larger one |
| 12608 | `0x3e6f9c` | **PIECE** | `(unique, 0x10012df5, 5)` | `(stack, 0xffffffffffffff84, 1), (unique, 0x10012df1, 4)` | Concatenate two values into a larger one |
| 12609 | `0x3e6f9c` | **PIECE** | `(unique, 0x10012dfa, 6)` | `(stack, 0xffffffffffffff85, 1), (unique, 0x10012df5, 5)` | Concatenate two values into a larger one |
| 12610 | `0x3e6f9c` | **PIECE** | `(unique, 0x10012e00, 7)` | `(stack, 0xffffffffffffff86, 1), (unique, 0x10012dfa, 6)` | Concatenate two values into a larger one |
| 12611 | `0x3e6f9c` | **PIECE** | `(unique, 0x10012de4, 8)` | `(stack, 0xffffffffffffff87, 1), (unique, 0x10012e00, 7)` | Concatenate two values into a larger one |
| 12612 | `0x3e6fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8d3, 8), (unique, 0x10012de4, 8)` | Store value to memory address |
| 12613 | `0x3e6fa0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12614 | `0x3e6fa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12615 | `0x3e6fa0` | **CAST** | `(unique, 0x1001c8d3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12616 | `0x3e6fa4` | **PIECE** | `(unique, 0x10012e78, 2)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 12617 | `0x3e6fa4` | **PIECE** | `(unique, 0x10012e7a, 3)` | `(stack, 0xffffffffffffff92, 1), (unique, 0x10012e78, 2)` | Concatenate two values into a larger one |
| 12618 | `0x3e6fa4` | **PIECE** | `(unique, 0x10012e7d, 4)` | `(stack, 0xffffffffffffff93, 1), (unique, 0x10012e7a, 3)` | Concatenate two values into a larger one |
| 12619 | `0x3e6fa4` | **PIECE** | `(unique, 0x10012e81, 5)` | `(stack, 0xffffffffffffff94, 1), (unique, 0x10012e7d, 4)` | Concatenate two values into a larger one |
| 12620 | `0x3e6fa4` | **PIECE** | `(unique, 0x10012e86, 6)` | `(stack, 0xffffffffffffff95, 1), (unique, 0x10012e81, 5)` | Concatenate two values into a larger one |
| 12621 | `0x3e6fa4` | **PIECE** | `(unique, 0x10012e8c, 7)` | `(stack, 0xffffffffffffff96, 1), (unique, 0x10012e86, 6)` | Concatenate two values into a larger one |
| 12622 | `0x3e6fa4` | **PIECE** | `(unique, 0x10012e70, 8)` | `(stack, 0xffffffffffffff97, 1), (unique, 0x10012e8c, 7)` | Concatenate two values into a larger one |
| 12623 | `0x3e6fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8db, 8), (unique, 0x10012e70, 8)` | Store value to memory address |
| 12624 | `0x3e6fa8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12625 | `0x3e6fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12626 | `0x3e6fa8` | **CAST** | `(unique, 0x1001c8db, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12627 | `0x3e6fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8e3, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 12628 | `0x3e6fb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12629 | `0x3e6fb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12630 | `0x3e6fb0` | **CAST** | `(unique, 0x1001c8e3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12631 | `0x3e6fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c8eb, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 12632 | `0x3e6fb8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12633 | `0x3e6fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12634 | `0x3e6fb8` | **CAST** | `(unique, 0x1001c8eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 12635 | `0x3e6fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 12636 | `0x3e6fbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12637 | `0x3e6fbc` | **PTRSUB** | `(unique, 0x100179e9, 8)` | `(unique, 0x1001c8f3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12638 | `0x3e6fbc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100179e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12639 | `0x3e6fbc` | **CAST** | `(unique, 0x1001c8f3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12640 | `0x3e6fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12641 | `0x3e6fd4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 12642 | `0x3e6ff0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10017a01, 8)` | Load value from memory address |
| 12643 | `0x3e6ff0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001d26b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12644 | `0x3e6ff0` | **PTRSUB** | `(unique, 0x10017a01, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12645 | `0x3e6ff0` | **CAST** | `(unique, 0x1001d26b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12646 | `0x3e6ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12647 | `0x3e6ff4` | **PTRSUB** | `(unique, 0x10017a09, 8)` | `(unique, 0x1001d273, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 12648 | `0x3e6ff4` | **PTRSUB** | `(unique, 0x1001b472, 8)` | `(unique, 0x10017a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12649 | `0x3e6ff4` | **PTRADD** | `(unique, 0x1001bcb3, 8)` | `(unique, 0x1001b472, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12650 | `0x3e6ff4` | **PTRSUB** | `(unique, 0x1001bcbb, 8)` | `(unique, 0x1001bcb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12651 | `0x3e6ff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bcbb, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12652 | `0x3e6ff4` | **CAST** | `(unique, 0x1001d273, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12653 | `0x3e7004` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001d27b, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 12654 | `0x3e7004` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12655 | `0x3e7004` | **CAST** | `(unique, 0x1001d27b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12656 | `0x3e7004` | **CAST** | `(unique, 0x1001d283, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12657 | `0x3e700c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12658 | `0x3e700c` | **PTRSUB** | `(unique, 0x10017a19, 8)` | `(unique, 0x1001d28b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12659 | `0x3e700c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10017a19, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12660 | `0x3e700c` | **CAST** | `(unique, 0x1001d28b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12661 | `0x3e7014` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b48a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12662 | `0x3e7014` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d293, 8)` | Load value from memory address |
| 12663 | `0x3e7014` | **INT_SUB** | `(unique, 0x1001b48a, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer subtraction |
| 12664 | `0x3e7014` | **CAST** | `(unique, 0x1001d293, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12665 | `0x3e7018` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b492, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12666 | `0x3e7018` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d29b, 8)` | Load value from memory address |
| 12667 | `0x3e7018` | **INT_SUB** | `(unique, 0x1001b492, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Integer subtraction |
| 12668 | `0x3e7018` | **CAST** | `(unique, 0x1001d29b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12669 | `0x3e701c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b49a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12670 | `0x3e701c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d2a3, 8)` | Load value from memory address |
| 12671 | `0x3e701c` | **INT_SUB** | `(unique, 0x1001b49a, 8)` | `(register, 0x4040, 8), (const, 0xe0, 8)` | Integer subtraction |
| 12672 | `0x3e701c` | **CAST** | `(unique, 0x1001d2a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12673 | `0x3e7020` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12674 | `0x3e7020` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d2ab, 8)` | Load value from memory address |
| 12675 | `0x3e7020` | **INT_SUB** | `(unique, 0x1001b4a2, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Integer subtraction |
| 12676 | `0x3e7020` | **CAST** | `(unique, 0x1001d2ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12677 | `0x3e7024` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12678 | `0x3e7024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d2b3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12679 | `0x3e7024` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x143c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12680 | `0x3e7024` | **INT_SUB** | `(unique, 0x1001b4aa, 8)` | `(register, 0x4040, 8), (const, 0xf8, 8)` | Integer subtraction |
| 12681 | `0x3e7024` | **CAST** | `(unique, 0x1001d2b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12682 | `0x3e7028` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12683 | `0x3e7028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d2bb, 8)` | Load value from memory address |
| 12684 | `0x3e7028` | **INT_SUB** | `(unique, 0x1001b4b2, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer subtraction |
| 12685 | `0x3e7028` | **CAST** | `(unique, 0x1001d2bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12686 | `0x3e702c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12687 | `0x3e702c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d2c3, 8), (register, 0x4050, 8)` | Store value to memory address |
| 12688 | `0x3e702c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12689 | `0x3e702c` | **INT_SUB** | `(unique, 0x1001b4ba, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Integer subtraction |
| 12690 | `0x3e702c` | **CAST** | `(unique, 0x1001d2c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12691 | `0x3e7030` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12692 | `0x3e7030` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d2cb, 8)` | Load value from memory address |
| 12693 | `0x3e7030` | **INT_SUB** | `(unique, 0x1001b4c2, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Integer subtraction |
| 12694 | `0x3e7030` | **CAST** | `(unique, 0x1001d2cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12695 | `0x3e7034` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12696 | `0x3e7034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d2d3, 8), (register, 0x4058, 8)` | Store value to memory address |
| 12697 | `0x3e7034` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12698 | `0x3e7034` | **INT_SUB** | `(unique, 0x1001b4ca, 8)` | `(register, 0x4040, 8), (const, 0xd8, 8)` | Integer subtraction |
| 12699 | `0x3e7034` | **CAST** | `(unique, 0x1001d2d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12700 | `0x3e7038` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12701 | `0x3e7038` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d2db, 8)` | Load value from memory address |
| 12702 | `0x3e7038` | **INT_SUB** | `(unique, 0x1001b4d2, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Integer subtraction |
| 12703 | `0x3e7038` | **CAST** | `(unique, 0x1001d2db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12704 | `0x3e703c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12705 | `0x3e703c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d2e3, 8), (register, 0x4060, 8)` | Store value to memory address |
| 12706 | `0x3e703c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12707 | `0x3e703c` | **INT_SUB** | `(unique, 0x1001b4da, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer subtraction |
| 12708 | `0x3e703c` | **CAST** | `(unique, 0x1001d2e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12709 | `0x3e7040` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12710 | `0x3e7040` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d2eb, 8)` | Load value from memory address |
| 12711 | `0x3e7040` | **INT_SUB** | `(unique, 0x1001b4e2, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer subtraction |
| 12712 | `0x3e7040` | **CAST** | `(unique, 0x1001d2eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12713 | `0x3e7044` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12714 | `0x3e7044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d2f3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12715 | `0x3e7044` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12716 | `0x3e7044` | **INT_SUB** | `(unique, 0x1001b4ea, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Integer subtraction |
| 12717 | `0x3e7044` | **CAST** | `(unique, 0x1001d2f3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12718 | `0x3e7048` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12719 | `0x3e7048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d2fb, 8)` | Load value from memory address |
| 12720 | `0x3e7048` | **INT_SUB** | `(unique, 0x1001b4f2, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 12721 | `0x3e7048` | **CAST** | `(unique, 0x1001d2fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12722 | `0x3e704c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b4fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12723 | `0x3e704c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d303, 8), (register, 0x4050, 8)` | Store value to memory address |
| 12724 | `0x3e704c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12725 | `0x3e704c` | **INT_SUB** | `(unique, 0x1001b4fa, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer subtraction |
| 12726 | `0x3e704c` | **CAST** | `(unique, 0x1001d303, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12727 | `0x3e7050` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b502, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12728 | `0x3e7050` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d30b, 8)` | Load value from memory address |
| 12729 | `0x3e7050` | **INT_SUB** | `(unique, 0x1001b502, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 12730 | `0x3e7050` | **CAST** | `(unique, 0x1001d30b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12731 | `0x3e7054` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b50a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12732 | `0x3e7054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d313, 8), (register, 0x4058, 8)` | Store value to memory address |
| 12733 | `0x3e7054` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x145a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12734 | `0x3e7054` | **INT_SUB** | `(unique, 0x1001b50a, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer subtraction |
| 12735 | `0x3e7054` | **CAST** | `(unique, 0x1001d313, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12736 | `0x3e7058` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b512, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12737 | `0x3e7058` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d31b, 8)` | Load value from memory address |
| 12738 | `0x3e7058` | **INT_SUB** | `(unique, 0x1001b512, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 12739 | `0x3e7058` | **CAST** | `(unique, 0x1001d31b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12740 | `0x3e705c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b51a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12741 | `0x3e705c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d323, 8), (register, 0x4060, 8)` | Store value to memory address |
| 12742 | `0x3e705c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x145f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12743 | `0x3e705c` | **INT_SUB** | `(unique, 0x1001b51a, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer subtraction |
| 12744 | `0x3e705c` | **CAST** | `(unique, 0x1001d323, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12745 | `0x3e7060` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b522, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12746 | `0x3e7060` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d32b, 8)` | Load value from memory address |
| 12747 | `0x3e7060` | **INT_SUB** | `(unique, 0x1001b522, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 12748 | `0x3e7060` | **CAST** | `(unique, 0x1001d32b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12749 | `0x3e7064` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b52a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12750 | `0x3e7064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d333, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12751 | `0x3e7064` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12752 | `0x3e7064` | **INT_SUB** | `(unique, 0x1001b52a, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 12753 | `0x3e7064` | **CAST** | `(unique, 0x1001d333, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12754 | `0x3e7068` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b532, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12755 | `0x3e7068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d33b, 8)` | Load value from memory address |
| 12756 | `0x3e7068` | **INT_SUB** | `(unique, 0x1001b532, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 12757 | `0x3e7068` | **CAST** | `(unique, 0x1001d33b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12758 | `0x3e706c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b53a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12759 | `0x3e706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d343, 8), (register, 0x4050, 8)` | Store value to memory address |
| 12760 | `0x3e706c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12761 | `0x3e706c` | **INT_SUB** | `(unique, 0x1001b53a, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 12762 | `0x3e706c` | **CAST** | `(unique, 0x1001d343, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12763 | `0x3e7070` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b542, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12764 | `0x3e7070` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d34b, 8)` | Load value from memory address |
| 12765 | `0x3e7070` | **INT_SUB** | `(unique, 0x1001b542, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 12766 | `0x3e7070` | **CAST** | `(unique, 0x1001d34b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12767 | `0x3e7074` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b54a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12768 | `0x3e7074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d353, 8), (register, 0x4058, 8)` | Store value to memory address |
| 12769 | `0x3e7074` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x146e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12770 | `0x3e7074` | **INT_SUB** | `(unique, 0x1001b54a, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 12771 | `0x3e7074` | **CAST** | `(unique, 0x1001d353, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12772 | `0x3e7078` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b552, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12773 | `0x3e7078` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d35b, 8)` | Load value from memory address |
| 12774 | `0x3e7078` | **INT_SUB** | `(unique, 0x1001b552, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 12775 | `0x3e7078` | **CAST** | `(unique, 0x1001d35b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12776 | `0x3e707c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b55a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12777 | `0x3e707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d363, 8), (register, 0x4060, 8)` | Store value to memory address |
| 12778 | `0x3e707c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12779 | `0x3e707c` | **INT_SUB** | `(unique, 0x1001b55a, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 12780 | `0x3e707c` | **CAST** | `(unique, 0x1001d363, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12781 | `0x3e7080` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b562, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12782 | `0x3e7080` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d36b, 8)` | Load value from memory address |
| 12783 | `0x3e7080` | **INT_SUB** | `(unique, 0x1001b562, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 12784 | `0x3e7080` | **CAST** | `(unique, 0x1001d36b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12785 | `0x3e7084` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b56a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12786 | `0x3e7084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d373, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12787 | `0x3e7084` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12788 | `0x3e7084` | **INT_SUB** | `(unique, 0x1001b56a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 12789 | `0x3e7084` | **CAST** | `(unique, 0x1001d373, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12790 | `0x3e7088` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b572, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12791 | `0x3e7088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d37b, 8), (register, 0x4050, 8)` | Store value to memory address |
| 12792 | `0x3e7088` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x147b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12793 | `0x3e7088` | **INT_SUB** | `(unique, 0x1001b572, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 12794 | `0x3e7088` | **CAST** | `(unique, 0x1001d37b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12795 | `0x3e708c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b57a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12796 | `0x3e708c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d383, 8), (register, 0x4058, 8)` | Store value to memory address |
| 12797 | `0x3e708c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12798 | `0x3e708c` | **INT_SUB** | `(unique, 0x1001b57a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 12799 | `0x3e708c` | **CAST** | `(unique, 0x1001d383, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12800 | `0x3e7090` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b582, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12801 | `0x3e7090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d38b, 8), (register, 0x4060, 8)` | Store value to memory address |
| 12802 | `0x3e7090` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12803 | `0x3e7090` | **INT_SUB** | `(unique, 0x1001b582, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 12804 | `0x3e7090` | **CAST** | `(unique, 0x1001d38b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12805 | `0x3e709c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12806 | `0x3e709c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 12807 | `0x3e70c8` | **INT_ADD** | `(unique, 0x1001f433, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 12808 | `0x3e70c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f433, 8)` | Type cast without changing bit representation |
| 12809 | `0x3e70cc` | **INT_ADD** | `(unique, 0x1001f43b, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 12810 | `0x3e70cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12811 | `0x3e70cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f43b, 8)` | Type cast without changing bit representation |
| 12812 | `0x3e70d0` | **INT_ADD** | `(unique, 0x1001f443, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 12813 | `0x3e70d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12814 | `0x3e70d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f443, 8)` | Type cast without changing bit representation |
| 12815 | `0x3e70d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12816 | `0x3e70e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12817 | `0x3e70e0` | **CBRANCH** | `` | `(ram, 0x3e713c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12818 | `0x3e70e4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12819 | `0x3e70e8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 12820 | `0x3e70e8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 12821 | `0x3e70f0` | **INT_ADD** | `(unique, 0x1001f44b, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 12822 | `0x3e70f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f44b, 8)` | Type cast without changing bit representation |
| 12823 | `0x3e70f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 12824 | `0x3e70f8` | **CBRANCH** | `` | `(ram, 0x3e7158, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12825 | `0x3e7100` | **PTRADD** | `(unique, 0x10017a29, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12826 | `0x3e7100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10017a29, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12827 | `0x3e7104` | **INT_ADD** | `(unique, 0x1001f453, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 12828 | `0x3e7104` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f453, 8)` | Type cast without changing bit representation |
| 12829 | `0x3e7108` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 12830 | `0x3e710c` | **CBRANCH** | `` | `(ram, 0x3e7158, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12831 | `0x3e7110` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 12832 | `0x3e7110` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 12833 | `0x3e7118` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12834 | `0x3e711c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 12835 | `0x3e7120` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 12836 | `0x3e7120` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12837 | `0x3e7120` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12838 | `0x3e7120` | **PTRSUB** | `(unique, 0x10017a39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12839 | `0x3e7120` | **INT_ADD** | `(unique, 0x1001f763, 8)` | `(unique, 0x1001f75b, 8), (register, 0x4058, 8)` | Integer addition |
| 12840 | `0x3e7120` | **CAST** | `(unique, 0x1001f75b, 8)` | `(unique, 0x10017a39, 8)` | Type cast without changing bit representation |
| 12841 | `0x3e7120` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001f763, 8)` | Type cast without changing bit representation |
| 12842 | `0x3e7124` | **INT_ADD** | `(unique, 0x1001f76b, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 12843 | `0x3e7124` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 12844 | `0x3e7124` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001f76b, 8)` | Type cast without changing bit representation |
| 12845 | `0x3e7128` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 12846 | `0x3e712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 12847 | `0x3e712c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3c91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12848 | `0x3e712c` | **PTRSUB** | `(unique, 0x10017a49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12849 | `0x3e712c` | **INT_ADD** | `(unique, 0x1001f77b, 8)` | `(unique, 0x1001f773, 8), (register, 0x4058, 8)` | Integer addition |
| 12850 | `0x3e712c` | **CAST** | `(unique, 0x1001f773, 8)` | `(unique, 0x10017a49, 8)` | Type cast without changing bit representation |
| 12851 | `0x3e712c` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1001f77b, 8)` | Type cast without changing bit representation |
| 12852 | `0x3e7130` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 12853 | `0x3e7134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 12854 | `0x3e7138` | **CBRANCH** | `` | `(ram, 0x3e7120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12855 | `0x3e713c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 12856 | `0x3e7140` | **INT_EQUAL** | `(unique, 0x10013093, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12857 | `0x3e7140` | **CBRANCH** | `` | `(ram, 0x3e7240, 1), (unique, 0x10013093, 1)` | Conditional branch based on boolean condition |
| 12858 | `0x3e7140` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12859 | `0x3e7144` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 12860 | `0x3e7148` | **INT_ADD** | `(unique, 0x1001f793, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 12861 | `0x3e7148` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12862 | `0x3e7148` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10009aa3, 4)` | Zero-extend integer to a larger bit-width |
| 12863 | `0x3e7148` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f793, 8)` | Type cast without changing bit representation |
| 12864 | `0x3e714c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 12865 | `0x3e7154` | **BRANCH** | `` | `(ram, 0x3e7258, 1)` | Unconditional jump to target address |
| 12866 | `0x3e7158` | **INT_ADD** | `(unique, 0x1001f45b, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 12867 | `0x3e7158` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8)` | Load value from memory address |
| 12868 | `0x3e7158` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12869 | `0x3e7158` | **INT_ADD** | `(unique, 0x1001f463, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 12870 | `0x3e7158` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f45b, 8)` | Type cast without changing bit representation |
| 12871 | `0x3e7158` | **CAST** | `(unique, 0x1000085c, 8)` | `(unique, 0x1001f463, 8)` | Type cast without changing bit representation |
| 12872 | `0x3e715c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10017a61, 8)` | Load value from memory address |
| 12873 | `0x3e715c` | **LOAD** | `(unique, 0x1001f46b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 12874 | `0x3e715c` | **LOAD** | `(unique, 0x10011142, 8)` | `(const, 0x1b1, 4), (unique, 0x10017a71, 8)` | Load value from memory address |
| 12875 | `0x3e715c` | **LOAD** | `(unique, 0x1001114a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011152, 8)` | Load value from memory address |
| 12876 | `0x3e715c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12877 | `0x3e715c` | **PTRSUB** | `(unique, 0x10017a61, 8)` | `(unique, 0x100019dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12878 | `0x3e715c` | **PTRADD** | `(unique, 0x100019dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12879 | `0x3e715c` | **PTRSUB** | `(unique, 0x10017a71, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12880 | `0x3e715c` | **PTRSUB** | `(unique, 0x10011152, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12881 | `0x3e715c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f46b, 8)` | Type cast without changing bit representation |
| 12882 | `0x3e7160` | **FLOAT_MULT** | `(unique, 0x1001f47b, 8)` | `(unique, 0x1001f473, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 12883 | `0x3e7160` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f483, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12884 | `0x3e7160` | **CAST** | `(unique, 0x1001f473, 8)` | `(unique, 0x10011142, 8)` | Type cast without changing bit representation |
| 12885 | `0x3e7160` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f47b, 8)` | Type cast without changing bit representation |
| 12886 | `0x3e7160` | **CAST** | `(unique, 0x1001f483, 8)` | `(unique, 0x1001114a, 8)` | Type cast without changing bit representation |
| 12887 | `0x3e7164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ddc, 8), (unique, 0x1001f48b, 8)` | Store value to memory address |
| 12888 | `0x3e7164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017a81, 8), (register, 0x5000, 8)` | Store value to memory address |
| 12889 | `0x3e7164` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8059, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12890 | `0x3e7164` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x805a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12891 | `0x3e7164` | **PTRSUB** | `(unique, 0x10017a81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12892 | `0x3e7164` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12893 | `0x3e7164` | **CAST** | `(unique, 0x1001f48b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 12894 | `0x3e7168` | **INT_ADD** | `(unique, 0x1001f493, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 12895 | `0x3e7168` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000864, 8)` | Load value from memory address |
| 12896 | `0x3e7168` | **INT_ADD** | `(unique, 0x1001f49b, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 12897 | `0x3e7168` | **LOAD** | `(unique, 0x100123ba, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12898 | `0x3e7168` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f493, 8)` | Type cast without changing bit representation |
| 12899 | `0x3e7168` | **CAST** | `(unique, 0x10000864, 8)` | `(unique, 0x1001f49b, 8)` | Type cast without changing bit representation |
| 12900 | `0x3e716c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100123ba, 8)` | Floating-point multiplication |
| 12901 | `0x3e716c` | **FLOAT_MULT** | `(unique, 0x1001f4ab, 8)` | `(unique, 0x1001f4a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12902 | `0x3e716c` | **CAST** | `(unique, 0x1001f4a3, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 12903 | `0x3e716c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f4ab, 8)` | Type cast without changing bit representation |
| 12904 | `0x3e7170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017a99, 8), (register, 0x5008, 8)` | Store value to memory address |
| 12905 | `0x3e7170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f4b3, 8)` | Store value to memory address |
| 12906 | `0x3e7170` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x805c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12907 | `0x3e7170` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x805d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12908 | `0x3e7170` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12909 | `0x3e7170` | **PTRSUB** | `(unique, 0x10017a99, 8)` | `(unique, 0x10000de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12910 | `0x3e7170` | **PTRADD** | `(unique, 0x10000de4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12911 | `0x3e7170` | **CAST** | `(unique, 0x1001f4b3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 12912 | `0x3e7174` | **INT_ADD** | `(unique, 0x1001f4bb, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 12913 | `0x3e7174` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8)` | Load value from memory address |
| 12914 | `0x3e7174` | **INT_ADD** | `(unique, 0x1001f4c3, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 12915 | `0x3e7174` | **LOAD** | `(unique, 0x100123d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12916 | `0x3e7174` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f4bb, 8)` | Type cast without changing bit representation |
| 12917 | `0x3e7174` | **CAST** | `(unique, 0x1000086c, 8)` | `(unique, 0x1001f4c3, 8)` | Type cast without changing bit representation |
| 12918 | `0x3e7178` | **LOAD** | `(unique, 0x1001f4cb, 8)` | `(const, 0x1b1, 4), (unique, 0x100019e4, 8)` | Load value from memory address |
| 12919 | `0x3e7178` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10017ac1, 8)` | Load value from memory address |
| 12920 | `0x3e7178` | **LOAD** | `(unique, 0x1001115a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12921 | `0x3e7178` | **LOAD** | `(unique, 0x10011162, 8)` | `(const, 0x1b1, 4), (unique, 0x1001116a, 8)` | Load value from memory address |
| 12922 | `0x3e7178` | **PTRADD** | `(unique, 0x10017aa9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12923 | `0x3e7178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017aa9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12924 | `0x3e7178` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12925 | `0x3e7178` | **PTRSUB** | `(unique, 0x10017ac1, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12926 | `0x3e7178` | **PTRADD** | `(unique, 0x10017ac9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12927 | `0x3e7178` | **PTRSUB** | `(unique, 0x100019e4, 8)` | `(unique, 0x10017ac9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12928 | `0x3e7178` | **PTRADD** | `(unique, 0x10017ad9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12929 | `0x3e7178` | **PTRSUB** | `(unique, 0x1001116a, 8)` | `(unique, 0x10017ad9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12930 | `0x3e7178` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001f4cb, 8)` | Type cast without changing bit representation |
| 12931 | `0x3e717c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001f4d3, 8), (unique, 0x100123d2, 8)` | Floating-point multiplication |
| 12932 | `0x3e717c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f4db, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12933 | `0x3e717c` | **CAST** | `(unique, 0x1001f4d3, 8)` | `(unique, 0x1001115a, 8)` | Type cast without changing bit representation |
| 12934 | `0x3e717c` | **CAST** | `(unique, 0x1001f4db, 8)` | `(unique, 0x10011162, 8)` | Type cast without changing bit representation |
| 12935 | `0x3e7180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dec, 8), (unique, 0x1001f4e3, 8)` | Store value to memory address |
| 12936 | `0x3e7180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f4eb, 8)` | Store value to memory address |
| 12937 | `0x3e7180` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x805f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12938 | `0x3e7180` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12939 | `0x3e7180` | **PTRADD** | `(unique, 0x10017ae9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12940 | `0x3e7180` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017ae9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12941 | `0x3e7180` | **PTRADD** | `(unique, 0x10017af9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12942 | `0x3e7180` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10017af9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12943 | `0x3e7180` | **CAST** | `(unique, 0x1001f4e3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 12944 | `0x3e7180` | **CAST** | `(unique, 0x1001f4eb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 12945 | `0x3e7184` | **INT_ADD** | `(unique, 0x1001f4f3, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 12946 | `0x3e7184` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000874, 8)` | Load value from memory address |
| 12947 | `0x3e7184` | **INT_ADD** | `(unique, 0x1001f4fb, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 12948 | `0x3e7184` | **LOAD** | `(unique, 0x100123ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12949 | `0x3e7184` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f4f3, 8)` | Type cast without changing bit representation |
| 12950 | `0x3e7184` | **CAST** | `(unique, 0x10000874, 8)` | `(unique, 0x1001f4fb, 8)` | Type cast without changing bit representation |
| 12951 | `0x3e7188` | **FLOAT_MULT** | `(unique, 0x1001f50b, 8)` | `(unique, 0x1001f503, 8), (unique, 0x100123ea, 8)` | Floating-point multiplication |
| 12952 | `0x3e7188` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12953 | `0x3e7188` | **CAST** | `(unique, 0x1001f503, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 12954 | `0x3e7188` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f50b, 8)` | Type cast without changing bit representation |
| 12955 | `0x3e718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df4, 8), (unique, 0x1001f513, 8)` | Store value to memory address |
| 12956 | `0x3e718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017b11, 8), (register, 0x5000, 8)` | Store value to memory address |
| 12957 | `0x3e718c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12958 | `0x3e718c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12959 | `0x3e718c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12960 | `0x3e718c` | **PTRSUB** | `(unique, 0x10017b11, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12961 | `0x3e718c` | **PTRADD** | `(unique, 0x10017b19, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12962 | `0x3e718c` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x10017b19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12963 | `0x3e718c` | **CAST** | `(unique, 0x1001f513, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 12964 | `0x3e7190` | **INT_ADD** | `(unique, 0x1001f51b, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 12965 | `0x3e7190` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087c, 8)` | Load value from memory address |
| 12966 | `0x3e7190` | **INT_ADD** | `(unique, 0x1001f523, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 12967 | `0x3e7190` | **LOAD** | `(unique, 0x10012402, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 12968 | `0x3e7190` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f51b, 8)` | Type cast without changing bit representation |
| 12969 | `0x3e7190` | **CAST** | `(unique, 0x1000087c, 8)` | `(unique, 0x1001f523, 8)` | Type cast without changing bit representation |
| 12970 | `0x3e7194` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100019ec, 8)` | Load value from memory address |
| 12971 | `0x3e7194` | **LOAD** | `(unique, 0x1001f533, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 12972 | `0x3e7194` | **LOAD** | `(unique, 0x1001f52b, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12973 | `0x3e7194` | **LOAD** | `(unique, 0x1001117a, 8)` | `(const, 0x1b1, 4), (unique, 0x10017b59, 8)` | Load value from memory address |
| 12974 | `0x3e7194` | **PTRADD** | `(unique, 0x10017b29, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12975 | `0x3e7194` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017b29, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12976 | `0x3e7194` | **PTRADD** | `(unique, 0x10017b39, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12977 | `0x3e7194` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10017b39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12978 | `0x3e7194` | **PTRADD** | `(unique, 0x10017b49, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12979 | `0x3e7194` | **PTRSUB** | `(unique, 0x100019ec, 8)` | `(unique, 0x10017b49, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12980 | `0x3e7194` | **PTRSUB** | `(unique, 0x10017b59, 8)` | `(unique, 0x10011182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12981 | `0x3e7194` | **PTRADD** | `(unique, 0x10011182, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12982 | `0x3e7194` | **CAST** | `(unique, 0x10011172, 8)` | `(unique, 0x1001f52b, 8)` | Type cast without changing bit representation |
| 12983 | `0x3e7194` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f533, 8)` | Type cast without changing bit representation |
| 12984 | `0x3e7198` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10011172, 8), (unique, 0x10012402, 8)` | Floating-point multiplication |
| 12985 | `0x3e7198` | **FLOAT_MULT** | `(unique, 0x1001f543, 8)` | `(unique, 0x1001f53b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 12986 | `0x3e7198` | **CAST** | `(unique, 0x1001f53b, 8)` | `(unique, 0x1001117a, 8)` | Type cast without changing bit representation |
| 12987 | `0x3e7198` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f543, 8)` | Type cast without changing bit representation |
| 12988 | `0x3e719c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017b79, 8), (register, 0x5008, 8)` | Store value to memory address |
| 12989 | `0x3e719c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f54b, 8)` | Store value to memory address |
| 12990 | `0x3e719c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8065, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12991 | `0x3e719c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8066, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12992 | `0x3e719c` | **PTRADD** | `(unique, 0x10017b69, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12993 | `0x3e719c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017b69, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12994 | `0x3e719c` | **PTRSUB** | `(unique, 0x10017b79, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12995 | `0x3e719c` | **PTRADD** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12996 | `0x3e719c` | **CAST** | `(unique, 0x1001f54b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 12997 | `0x3e71a0` | **INT_ADD** | `(unique, 0x1001f553, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 12998 | `0x3e71a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000884, 8)` | Load value from memory address |
| 12999 | `0x3e71a0` | **INT_ADD** | `(unique, 0x1001f55b, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 13000 | `0x3e71a0` | **LOAD** | `(unique, 0x1001241a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13001 | `0x3e71a0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f553, 8)` | Type cast without changing bit representation |
| 13002 | `0x3e71a0` | **CAST** | `(unique, 0x10000884, 8)` | `(unique, 0x1001f55b, 8)` | Type cast without changing bit representation |
| 13003 | `0x3e71a4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001241a, 8)` | Floating-point multiplication |
| 13004 | `0x3e71a4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f563, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13005 | `0x3e71a4` | **CAST** | `(unique, 0x1001f563, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 13006 | `0x3e71a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8), (unique, 0x1001f56b, 8)` | Store value to memory address |
| 13007 | `0x3e71a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f573, 8)` | Store value to memory address |
| 13008 | `0x3e71a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8068, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13009 | `0x3e71a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13010 | `0x3e71a8` | **PTRADD** | `(unique, 0x10017b89, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13011 | `0x3e71a8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017b89, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13012 | `0x3e71a8` | **PTRADD** | `(unique, 0x10017b99, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13013 | `0x3e71a8` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10017b99, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13014 | `0x3e71a8` | **CAST** | `(unique, 0x1001f56b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13015 | `0x3e71a8` | **CAST** | `(unique, 0x1001f573, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 13016 | `0x3e71ac` | **INT_ADD** | `(unique, 0x1001f57b, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 13017 | `0x3e71ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000088c, 8)` | Load value from memory address |
| 13018 | `0x3e71ac` | **INT_ADD** | `(unique, 0x1001f583, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 13019 | `0x3e71ac` | **LOAD** | `(unique, 0x10012432, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13020 | `0x3e71ac` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f57b, 8)` | Type cast without changing bit representation |
| 13021 | `0x3e71ac` | **CAST** | `(unique, 0x1000088c, 8)` | `(unique, 0x1001f583, 8)` | Type cast without changing bit representation |
| 13022 | `0x3e71b0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10017bc1, 8)` | Load value from memory address |
| 13023 | `0x3e71b0` | **LOAD** | `(unique, 0x1001f58b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 13024 | `0x3e71b0` | **LOAD** | `(unique, 0x1001118a, 8)` | `(const, 0x1b1, 4), (unique, 0x10017bd1, 8)` | Load value from memory address |
| 13025 | `0x3e71b0` | **LOAD** | `(unique, 0x10011192, 8)` | `(const, 0x1b1, 4), (unique, 0x1001119a, 8)` | Load value from memory address |
| 13026 | `0x3e71b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13027 | `0x3e71b0` | **PTRADD** | `(unique, 0x10017bb1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13028 | `0x3e71b0` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10017bb1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13029 | `0x3e71b0` | **PTRSUB** | `(unique, 0x10017bc1, 8)` | `(unique, 0x100019f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13030 | `0x3e71b0` | **PTRADD** | `(unique, 0x100019f4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13031 | `0x3e71b0` | **PTRSUB** | `(unique, 0x10017bd1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13032 | `0x3e71b0` | **PTRADD** | `(unique, 0x10017bd9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13033 | `0x3e71b0` | **PTRSUB** | `(unique, 0x1001119a, 8)` | `(unique, 0x10017bd9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13034 | `0x3e71b0` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f58b, 8)` | Type cast without changing bit representation |
| 13035 | `0x3e71b4` | **FLOAT_MULT** | `(unique, 0x1001f59b, 8)` | `(unique, 0x1001f593, 8), (unique, 0x10012432, 8)` | Floating-point multiplication |
| 13036 | `0x3e71b4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f5a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13037 | `0x3e71b4` | **CAST** | `(unique, 0x1001f593, 8)` | `(unique, 0x1001118a, 8)` | Type cast without changing bit representation |
| 13038 | `0x3e71b4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f59b, 8)` | Type cast without changing bit representation |
| 13039 | `0x3e71b4` | **CAST** | `(unique, 0x1001f5a3, 8)` | `(unique, 0x10011192, 8)` | Type cast without changing bit representation |
| 13040 | `0x3e71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0c, 8), (unique, 0x1001f5ab, 8)` | Store value to memory address |
| 13041 | `0x3e71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017bf1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 13042 | `0x3e71b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x806b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13043 | `0x3e71b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x806c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13044 | `0x3e71b8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13045 | `0x3e71b8` | **PTRSUB** | `(unique, 0x10017bf1, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13046 | `0x3e71b8` | **PTRADD** | `(unique, 0x10017bf9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13047 | `0x3e71b8` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10017bf9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13048 | `0x3e71b8` | **CAST** | `(unique, 0x1001f5ab, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13049 | `0x3e71bc` | **INT_ADD** | `(unique, 0x1001f5b3, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 13050 | `0x3e71bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000894, 8)` | Load value from memory address |
| 13051 | `0x3e71bc` | **INT_ADD** | `(unique, 0x1001f5bb, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 13052 | `0x3e71bc` | **LOAD** | `(unique, 0x1001244a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13053 | `0x3e71bc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f5b3, 8)` | Type cast without changing bit representation |
| 13054 | `0x3e71bc` | **CAST** | `(unique, 0x10000894, 8)` | `(unique, 0x1001f5bb, 8)` | Type cast without changing bit representation |
| 13055 | `0x3e71c0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001244a, 8)` | Floating-point multiplication |
| 13056 | `0x3e71c0` | **FLOAT_MULT** | `(unique, 0x1001f5cb, 8)` | `(unique, 0x1001f5c3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13057 | `0x3e71c0` | **CAST** | `(unique, 0x1001f5c3, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 13058 | `0x3e71c0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f5cb, 8)` | Type cast without changing bit representation |
| 13059 | `0x3e71c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017c19, 8), (register, 0x5008, 8)` | Store value to memory address |
| 13060 | `0x3e71c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f5d3, 8)` | Store value to memory address |
| 13061 | `0x3e71c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x806e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13062 | `0x3e71c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x806f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13063 | `0x3e71c4` | **PTRADD** | `(unique, 0x10017c09, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13064 | `0x3e71c4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017c09, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13065 | `0x3e71c4` | **PTRSUB** | `(unique, 0x10017c19, 8)` | `(unique, 0x10000e14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13066 | `0x3e71c4` | **PTRADD** | `(unique, 0x10000e14, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13067 | `0x3e71c4` | **CAST** | `(unique, 0x1001f5d3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 13068 | `0x3e71c8` | **INT_ADD** | `(unique, 0x1001f5db, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 13069 | `0x3e71c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000089c, 8)` | Load value from memory address |
| 13070 | `0x3e71c8` | **INT_ADD** | `(unique, 0x1001f5e3, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 13071 | `0x3e71c8` | **LOAD** | `(unique, 0x10012462, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13072 | `0x3e71c8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f5db, 8)` | Type cast without changing bit representation |
| 13073 | `0x3e71c8` | **CAST** | `(unique, 0x1000089c, 8)` | `(unique, 0x1001f5e3, 8)` | Type cast without changing bit representation |
| 13074 | `0x3e71cc` | **LOAD** | `(unique, 0x1001f5eb, 8)` | `(const, 0x1b1, 4), (unique, 0x100019fc, 8)` | Load value from memory address |
| 13075 | `0x3e71cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10017c41, 8)` | Load value from memory address |
| 13076 | `0x3e71cc` | **LOAD** | `(unique, 0x100111a2, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13077 | `0x3e71cc` | **LOAD** | `(unique, 0x100111aa, 8)` | `(const, 0x1b1, 4), (unique, 0x100111b2, 8)` | Load value from memory address |
| 13078 | `0x3e71cc` | **PTRADD** | `(unique, 0x10017c29, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13079 | `0x3e71cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017c29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13080 | `0x3e71cc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13081 | `0x3e71cc` | **PTRSUB** | `(unique, 0x10017c41, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13082 | `0x3e71cc` | **PTRADD** | `(unique, 0x10017c49, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13083 | `0x3e71cc` | **PTRSUB** | `(unique, 0x100019fc, 8)` | `(unique, 0x10017c49, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13084 | `0x3e71cc` | **PTRADD** | `(unique, 0x10017c59, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13085 | `0x3e71cc` | **PTRSUB** | `(unique, 0x100111b2, 8)` | `(unique, 0x10017c59, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13086 | `0x3e71cc` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001f5eb, 8)` | Type cast without changing bit representation |
| 13087 | `0x3e71d0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001f5f3, 8), (unique, 0x10012462, 8)` | Floating-point multiplication |
| 13088 | `0x3e71d0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f5fb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13089 | `0x3e71d0` | **CAST** | `(unique, 0x1001f5f3, 8)` | `(unique, 0x100111a2, 8)` | Type cast without changing bit representation |
| 13090 | `0x3e71d0` | **CAST** | `(unique, 0x1001f5fb, 8)` | `(unique, 0x100111aa, 8)` | Type cast without changing bit representation |
| 13091 | `0x3e71d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1c, 8), (unique, 0x1001f603, 8)` | Store value to memory address |
| 13092 | `0x3e71d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f60b, 8)` | Store value to memory address |
| 13093 | `0x3e71d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8071, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13094 | `0x3e71d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8072, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13095 | `0x3e71d4` | **PTRADD** | `(unique, 0x10017c69, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13096 | `0x3e71d4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017c69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13097 | `0x3e71d4` | **PTRADD** | `(unique, 0x10017c79, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13098 | `0x3e71d4` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10017c79, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13099 | `0x3e71d4` | **CAST** | `(unique, 0x1001f603, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13100 | `0x3e71d4` | **CAST** | `(unique, 0x1001f60b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 13101 | `0x3e71d8` | **INT_ADD** | `(unique, 0x1001f613, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 13102 | `0x3e71d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a4, 8)` | Load value from memory address |
| 13103 | `0x3e71d8` | **INT_ADD** | `(unique, 0x1001f61b, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 13104 | `0x3e71d8` | **LOAD** | `(unique, 0x1001247a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13105 | `0x3e71d8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f613, 8)` | Type cast without changing bit representation |
| 13106 | `0x3e71d8` | **CAST** | `(unique, 0x100008a4, 8)` | `(unique, 0x1001f61b, 8)` | Type cast without changing bit representation |
| 13107 | `0x3e71dc` | **FLOAT_MULT** | `(unique, 0x1001f62b, 8)` | `(unique, 0x1001f623, 8), (unique, 0x1001247a, 8)` | Floating-point multiplication |
| 13108 | `0x3e71dc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13109 | `0x3e71dc` | **CAST** | `(unique, 0x1001f623, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 13110 | `0x3e71dc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f62b, 8)` | Type cast without changing bit representation |
| 13111 | `0x3e71e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e24, 8), (unique, 0x1001f633, 8)` | Store value to memory address |
| 13112 | `0x3e71e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017c91, 8), (register, 0x5000, 8)` | Store value to memory address |
| 13113 | `0x3e71e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8074, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13114 | `0x3e71e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8075, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13115 | `0x3e71e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13116 | `0x3e71e0` | **PTRSUB** | `(unique, 0x10017c91, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13117 | `0x3e71e0` | **PTRADD** | `(unique, 0x10017c99, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13118 | `0x3e71e0` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x10017c99, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13119 | `0x3e71e0` | **CAST** | `(unique, 0x1001f633, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13120 | `0x3e71e4` | **INT_ADD** | `(unique, 0x1001f63b, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 13121 | `0x3e71e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ac, 8)` | Load value from memory address |
| 13122 | `0x3e71e4` | **INT_ADD** | `(unique, 0x1001f643, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 13123 | `0x3e71e4` | **LOAD** | `(unique, 0x10012492, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13124 | `0x3e71e4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f63b, 8)` | Type cast without changing bit representation |
| 13125 | `0x3e71e4` | **CAST** | `(unique, 0x100008ac, 8)` | `(unique, 0x1001f643, 8)` | Type cast without changing bit representation |
| 13126 | `0x3e71e8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a04, 8)` | Load value from memory address |
| 13127 | `0x3e71e8` | **LOAD** | `(unique, 0x1001f653, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 13128 | `0x3e71e8` | **LOAD** | `(unique, 0x1001f64b, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13129 | `0x3e71e8` | **LOAD** | `(unique, 0x100111c2, 8)` | `(const, 0x1b1, 4), (unique, 0x10017cd9, 8)` | Load value from memory address |
| 13130 | `0x3e71e8` | **PTRADD** | `(unique, 0x10017ca9, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13131 | `0x3e71e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017ca9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13132 | `0x3e71e8` | **PTRADD** | `(unique, 0x10017cb9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13133 | `0x3e71e8` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10017cb9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13134 | `0x3e71e8` | **PTRADD** | `(unique, 0x10017cc9, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13135 | `0x3e71e8` | **PTRSUB** | `(unique, 0x10001a04, 8)` | `(unique, 0x10017cc9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13136 | `0x3e71e8` | **PTRSUB** | `(unique, 0x10017cd9, 8)` | `(unique, 0x100111ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13137 | `0x3e71e8` | **PTRADD** | `(unique, 0x100111ca, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13138 | `0x3e71e8` | **CAST** | `(unique, 0x100111ba, 8)` | `(unique, 0x1001f64b, 8)` | Type cast without changing bit representation |
| 13139 | `0x3e71e8` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f653, 8)` | Type cast without changing bit representation |
| 13140 | `0x3e71ec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100111ba, 8), (unique, 0x10012492, 8)` | Floating-point multiplication |
| 13141 | `0x3e71ec` | **FLOAT_MULT** | `(unique, 0x1001f663, 8)` | `(unique, 0x1001f65b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13142 | `0x3e71ec` | **CAST** | `(unique, 0x1001f65b, 8)` | `(unique, 0x100111c2, 8)` | Type cast without changing bit representation |
| 13143 | `0x3e71ec` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f663, 8)` | Type cast without changing bit representation |
| 13144 | `0x3e71f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017cf9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 13145 | `0x3e71f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f66b, 8)` | Store value to memory address |
| 13146 | `0x3e71f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8077, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13147 | `0x3e71f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8078, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13148 | `0x3e71f0` | **PTRADD** | `(unique, 0x10017ce9, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13149 | `0x3e71f0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017ce9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13150 | `0x3e71f0` | **PTRSUB** | `(unique, 0x10017cf9, 8)` | `(unique, 0x10000e2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13151 | `0x3e71f0` | **PTRADD** | `(unique, 0x10000e2c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13152 | `0x3e71f0` | **CAST** | `(unique, 0x1001f66b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 13153 | `0x3e71f4` | **INT_ADD** | `(unique, 0x1001f673, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 13154 | `0x3e71f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8)` | Load value from memory address |
| 13155 | `0x3e71f4` | **INT_ADD** | `(unique, 0x1001f67b, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 13156 | `0x3e71f4` | **LOAD** | `(unique, 0x100124aa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13157 | `0x3e71f4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f673, 8)` | Type cast without changing bit representation |
| 13158 | `0x3e71f4` | **CAST** | `(unique, 0x100008b4, 8)` | `(unique, 0x1001f67b, 8)` | Type cast without changing bit representation |
| 13159 | `0x3e71f8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100124aa, 8)` | Floating-point multiplication |
| 13160 | `0x3e71f8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f683, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13161 | `0x3e71f8` | **CAST** | `(unique, 0x1001f683, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 13162 | `0x3e71fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e34, 8), (unique, 0x1001f68b, 8)` | Store value to memory address |
| 13163 | `0x3e71fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f693, 8)` | Store value to memory address |
| 13164 | `0x3e71fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x807a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13165 | `0x3e71fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x807b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13166 | `0x3e71fc` | **PTRADD** | `(unique, 0x10017d09, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13167 | `0x3e71fc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017d09, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13168 | `0x3e71fc` | **PTRADD** | `(unique, 0x10017d19, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13169 | `0x3e71fc` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x10017d19, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13170 | `0x3e71fc` | **CAST** | `(unique, 0x1001f68b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13171 | `0x3e71fc` | **CAST** | `(unique, 0x1001f693, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 13172 | `0x3e7200` | **INT_ADD** | `(unique, 0x1001f69b, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 13173 | `0x3e7200` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008bc, 8)` | Load value from memory address |
| 13174 | `0x3e7200` | **INT_ADD** | `(unique, 0x1001f6a3, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 13175 | `0x3e7200` | **LOAD** | `(unique, 0x100124c2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13176 | `0x3e7200` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f69b, 8)` | Type cast without changing bit representation |
| 13177 | `0x3e7200` | **CAST** | `(unique, 0x100008bc, 8)` | `(unique, 0x1001f6a3, 8)` | Type cast without changing bit representation |
| 13178 | `0x3e7204` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10017d41, 8)` | Load value from memory address |
| 13179 | `0x3e7204` | **LOAD** | `(unique, 0x1001f6ab, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 13180 | `0x3e7204` | **LOAD** | `(unique, 0x100111d2, 8)` | `(const, 0x1b1, 4), (unique, 0x10017d51, 8)` | Load value from memory address |
| 13181 | `0x3e7204` | **LOAD** | `(unique, 0x100111da, 8)` | `(const, 0x1b1, 4), (unique, 0x100111e2, 8)` | Load value from memory address |
| 13182 | `0x3e7204` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13183 | `0x3e7204` | **PTRADD** | `(unique, 0x10017d31, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13184 | `0x3e7204` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10017d31, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13185 | `0x3e7204` | **PTRSUB** | `(unique, 0x10017d41, 8)` | `(unique, 0x10001a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13186 | `0x3e7204` | **PTRADD** | `(unique, 0x10001a0c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13187 | `0x3e7204` | **PTRSUB** | `(unique, 0x10017d51, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13188 | `0x3e7204` | **PTRADD** | `(unique, 0x10017d59, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13189 | `0x3e7204` | **PTRSUB** | `(unique, 0x100111e2, 8)` | `(unique, 0x10017d59, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13190 | `0x3e7204` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f6ab, 8)` | Type cast without changing bit representation |
| 13191 | `0x3e7208` | **FLOAT_MULT** | `(unique, 0x1001f6bb, 8)` | `(unique, 0x1001f6b3, 8), (unique, 0x100124c2, 8)` | Floating-point multiplication |
| 13192 | `0x3e7208` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f6c3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13193 | `0x3e7208` | **CAST** | `(unique, 0x1001f6b3, 8)` | `(unique, 0x100111d2, 8)` | Type cast without changing bit representation |
| 13194 | `0x3e7208` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f6bb, 8)` | Type cast without changing bit representation |
| 13195 | `0x3e7208` | **CAST** | `(unique, 0x1001f6c3, 8)` | `(unique, 0x100111da, 8)` | Type cast without changing bit representation |
| 13196 | `0x3e720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3c, 8), (unique, 0x1001f6cb, 8)` | Store value to memory address |
| 13197 | `0x3e720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017d71, 8), (register, 0x5000, 8)` | Store value to memory address |
| 13198 | `0x3e720c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x807d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13199 | `0x3e720c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x807e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13200 | `0x3e720c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13201 | `0x3e720c` | **PTRSUB** | `(unique, 0x10017d71, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13202 | `0x3e720c` | **PTRADD** | `(unique, 0x10017d79, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13203 | `0x3e720c` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10017d79, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13204 | `0x3e720c` | **CAST** | `(unique, 0x1001f6cb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13205 | `0x3e7210` | **INT_ADD** | `(unique, 0x1001f6d3, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 13206 | `0x3e7210` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c4, 8)` | Load value from memory address |
| 13207 | `0x3e7210` | **INT_ADD** | `(unique, 0x1001f6db, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 13208 | `0x3e7210` | **LOAD** | `(unique, 0x100124da, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13209 | `0x3e7210` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f6d3, 8)` | Type cast without changing bit representation |
| 13210 | `0x3e7210` | **CAST** | `(unique, 0x100008c4, 8)` | `(unique, 0x1001f6db, 8)` | Type cast without changing bit representation |
| 13211 | `0x3e7214` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100124da, 8)` | Floating-point multiplication |
| 13212 | `0x3e7214` | **FLOAT_MULT** | `(unique, 0x1001f6eb, 8)` | `(unique, 0x1001f6e3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13213 | `0x3e7214` | **CAST** | `(unique, 0x1001f6e3, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 13214 | `0x3e7214` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f6eb, 8)` | Type cast without changing bit representation |
| 13215 | `0x3e7218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017d99, 8), (register, 0x5008, 8)` | Store value to memory address |
| 13216 | `0x3e7218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f6f3, 8)` | Store value to memory address |
| 13217 | `0x3e7218` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13218 | `0x3e7218` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13219 | `0x3e7218` | **PTRADD** | `(unique, 0x10017d89, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13220 | `0x3e7218` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017d89, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13221 | `0x3e7218` | **PTRSUB** | `(unique, 0x10017d99, 8)` | `(unique, 0x10000e44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13222 | `0x3e7218` | **PTRADD** | `(unique, 0x10000e44, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13223 | `0x3e7218` | **CAST** | `(unique, 0x1001f6f3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 13224 | `0x3e721c` | **INT_ADD** | `(unique, 0x1001f6fb, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 13225 | `0x3e721c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008cc, 8)` | Load value from memory address |
| 13226 | `0x3e721c` | **INT_ADD** | `(unique, 0x1001f703, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 13227 | `0x3e721c` | **LOAD** | `(unique, 0x100124f2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13228 | `0x3e721c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f6fb, 8)` | Type cast without changing bit representation |
| 13229 | `0x3e721c` | **CAST** | `(unique, 0x100008cc, 8)` | `(unique, 0x1001f703, 8)` | Type cast without changing bit representation |
| 13230 | `0x3e7220` | **LOAD** | `(unique, 0x1001f70b, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a14, 8)` | Load value from memory address |
| 13231 | `0x3e7220` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10017dc1, 8)` | Load value from memory address |
| 13232 | `0x3e7220` | **LOAD** | `(unique, 0x100111ea, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13233 | `0x3e7220` | **LOAD** | `(unique, 0x100111f2, 8)` | `(const, 0x1b1, 4), (unique, 0x100111fa, 8)` | Load value from memory address |
| 13234 | `0x3e7220` | **PTRADD** | `(unique, 0x10017da9, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13235 | `0x3e7220` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10017da9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13236 | `0x3e7220` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13237 | `0x3e7220` | **PTRSUB** | `(unique, 0x10017dc1, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13238 | `0x3e7220` | **PTRADD** | `(unique, 0x10017dc9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13239 | `0x3e7220` | **PTRSUB** | `(unique, 0x10001a14, 8)` | `(unique, 0x10017dc9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13240 | `0x3e7220` | **PTRADD** | `(unique, 0x10017dd9, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13241 | `0x3e7220` | **PTRSUB** | `(unique, 0x100111fa, 8)` | `(unique, 0x10017dd9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13242 | `0x3e7220` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001f70b, 8)` | Type cast without changing bit representation |
| 13243 | `0x3e7224` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001f713, 8), (unique, 0x100124f2, 8)` | Floating-point multiplication |
| 13244 | `0x3e7224` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f71b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13245 | `0x3e7224` | **CAST** | `(unique, 0x1001f713, 8)` | `(unique, 0x100111ea, 8)` | Type cast without changing bit representation |
| 13246 | `0x3e7224` | **CAST** | `(unique, 0x1001f71b, 8)` | `(unique, 0x100111f2, 8)` | Type cast without changing bit representation |
| 13247 | `0x3e7228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4c, 8), (unique, 0x1001f723, 8)` | Store value to memory address |
| 13248 | `0x3e7228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f72b, 8)` | Store value to memory address |
| 13249 | `0x3e7228` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8083, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13250 | `0x3e7228` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13251 | `0x3e7228` | **PTRADD** | `(unique, 0x10017de9, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13252 | `0x3e7228` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10017de9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13253 | `0x3e7228` | **PTRADD** | `(unique, 0x10017df9, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13254 | `0x3e7228` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10017df9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13255 | `0x3e7228` | **CAST** | `(unique, 0x1001f723, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13256 | `0x3e7228` | **CAST** | `(unique, 0x1001f72b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 13257 | `0x3e722c` | **INT_ADD** | `(unique, 0x1001f733, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 13258 | `0x3e722c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d4, 8)` | Load value from memory address |
| 13259 | `0x3e722c` | **INT_ADD** | `(unique, 0x1001f73b, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 13260 | `0x3e722c` | **LOAD** | `(unique, 0x1001250a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 13261 | `0x3e722c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f733, 8)` | Type cast without changing bit representation |
| 13262 | `0x3e722c` | **CAST** | `(unique, 0x100008d4, 8)` | `(unique, 0x1001f73b, 8)` | Type cast without changing bit representation |
| 13263 | `0x3e7230` | **FLOAT_MULT** | `(unique, 0x1001f74b, 8)` | `(unique, 0x1001f743, 8), (unique, 0x1001250a, 8)` | Floating-point multiplication |
| 13264 | `0x3e7230` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 13265 | `0x3e7230` | **CAST** | `(unique, 0x1001f743, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 13266 | `0x3e7230` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f74b, 8)` | Type cast without changing bit representation |
| 13267 | `0x3e7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e54, 8), (unique, 0x1001f753, 8)` | Store value to memory address |
| 13268 | `0x3e7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10017e11, 8), (register, 0x5000, 8)` | Store value to memory address |
| 13269 | `0x3e7234` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13270 | `0x3e7234` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8087, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13271 | `0x3e7234` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13272 | `0x3e7234` | **PTRSUB** | `(unique, 0x10017e11, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13273 | `0x3e7234` | **PTRADD** | `(unique, 0x10017e19, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13274 | `0x3e7234` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x10017e19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13275 | `0x3e7234` | **CAST** | `(unique, 0x1001f753, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 13276 | `0x3e7244` | **INT_ADD** | `(unique, 0x1001f783, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 13277 | `0x3e7244` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13278 | `0x3e7244` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f783, 8)` | Type cast without changing bit representation |
| 13279 | `0x3e724c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 13280 | `0x3e7250` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 13281 | `0x3e7254` | **INT_ADD** | `(unique, 0x1001f78b, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 13282 | `0x3e7254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 13283 | `0x3e7254` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3fda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13284 | `0x3e7254` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f78b, 8)` | Type cast without changing bit representation |
| 13285 | `0x3e7258` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 13286 | `0x3e7258` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 13287 | `0x3e7258` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100130cd, 1)` | Zero-extend integer to a larger bit-width |
| 13288 | `0x3e7258` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13289 | `0x3e7258` | **MULTIEQUAL** | `(unique, 0x10009aa3, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13290 | `0x3e7258` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13291 | `0x3e7258` | **BOOL_NEGATE** | `(unique, 0x100130cd, 1)` | `(unique, 0x10013093, 1)` | Boolean NOT (logical negation) |
| 13292 | `0x3e7260` | **INT_ADD** | `(unique, 0x1001f79b, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 13293 | `0x3e7260` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f79b, 8)` | Type cast without changing bit representation |
| 13294 | `0x3e7264` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000fb9f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13295 | `0x3e7264` | **CBRANCH** | `` | `(ram, 0x3e7294, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13296 | `0x3e7264` | **INT_AND** | `(unique, 0x1000fb9f, 4)` | `(unique, 0x10009aa3, 4), (const, 0x1, 4)` | Bitwise AND |
| 13297 | `0x3e7268` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13298 | `0x3e726c` | **INT_ADD** | `(unique, 0x1001f7c7, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 13299 | `0x3e726c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13300 | `0x3e726c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f7c7, 8)` | Type cast without changing bit representation |
| 13301 | `0x3e7270` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 13302 | `0x3e7270` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10009abb, 4)` | Zero-extend integer to a larger bit-width |
| 13303 | `0x3e7270` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 13304 | `0x3e7270` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 13305 | `0x3e7270` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 13306 | `0x3e7270` | **INT_RIGHT** | `(unique, 0x10009abb, 4)` | `(unique, 0x10009aa3, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 13307 | `0x3e7278` | **INT_ADD** | `(unique, 0x1001f7cf, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 13308 | `0x3e7278` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f7cf, 8)` | Type cast without changing bit representation |
| 13309 | `0x3e7280` | **INT_ADD** | `(unique, 0x1001f7df, 8)` | `(unique, 0x1001f7d7, 8), (unique, 0x10017e29, 8)` | Integer addition |
| 13310 | `0x3e7280` | **INT_ADD** | `(unique, 0x10017e29, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 13311 | `0x3e7280` | **CAST** | `(unique, 0x1001f7d7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13312 | `0x3e7280` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001f7df, 8)` | Type cast without changing bit representation |
| 13313 | `0x3e7284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10009aa3, 4), (const, 0x1, 4)` | Integer addition |
| 13314 | `0x3e7288` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 13315 | `0x3e7288` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3d04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13316 | `0x3e7288` | **CAST** | `(unique, 0x1001f7e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13317 | `0x3e7290` | **BRANCH** | `` | `(ram, 0x3e72b4, 1)` | Unconditional jump to target address |
| 13318 | `0x3e7294` | **INT_ADD** | `(unique, 0x1001f7a3, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 13319 | `0x3e7294` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13320 | `0x3e7294` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f7a3, 8)` | Type cast without changing bit representation |
| 13321 | `0x3e7298` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1001f7ab, 8)` | Load value from memory address |
| 13322 | `0x3e7298` | **CAST** | `(unique, 0x1001f7ab, 8)` | `(unique, 0x1001f79b, 8)` | Type cast without changing bit representation |
| 13323 | `0x3e729c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10009aa3, 4), (const, 0x1, 4)` | Integer addition |
| 13324 | `0x3e72a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 13325 | `0x3e72a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13326 | `0x3e72a4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 13327 | `0x3e72a4` | **INT_ADD** | `(unique, 0x1001f7b3, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 13328 | `0x3e72a4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1001f7b3, 8)` | Type cast without changing bit representation |
| 13329 | `0x3e72a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001f7bb, 4)` | Sign-extend integer to a larger bit-width |
| 13330 | `0x3e72a8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13331 | `0x3e72a8` | **CAST** | `(unique, 0x1001f7bb, 4)` | `(unique, 0x10009aa3, 4)` | Type cast without changing bit representation |
| 13332 | `0x3e72b0` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 13333 | `0x3e72b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3fc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13334 | `0x3e72b0` | **CAST** | `(unique, 0x1001f7bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13335 | `0x3e72b4` | **INT_ADD** | `(unique, 0x1001f7ef, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 13336 | `0x3e72b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13337 | `0x3e72b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13338 | `0x3e72b4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x10009aa3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13339 | `0x3e72b4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13340 | `0x3e72b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f7ef, 8)` | Type cast without changing bit representation |
| 13341 | `0x3e72c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1001f7f7, 4)` | Sign-extend integer to a larger bit-width |
| 13342 | `0x3e72c0` | **CAST** | `(unique, 0x1001f7f7, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 13343 | `0x3e72cc` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x190, 8), (register, 0x4048, 8)` | Integer subtraction |
| 13344 | `0x3e72d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001f7fb, 4)` | Sign-extend integer to a larger bit-width |
| 13345 | `0x3e72d0` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4040, 8), (unique, 0x10009ac7, 8)` | Integer addition |
| 13346 | `0x3e72d0` | **INT_MULT** | `(unique, 0x10009ac7, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 13347 | `0x3e72d0` | **CAST** | `(unique, 0x1001f7fb, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 13348 | `0x3e72d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13349 | `0x3e72d8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 13350 | `0x3e72d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 13351 | `0x3e72dc` | **INT_ADD** | `(unique, 0x1001f7ff, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer addition |
| 13352 | `0x3e72dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001f7ff, 8)` | Type cast without changing bit representation |
| 13353 | `0x3e72e0` | **INT_SUB** | `(register, 0x4060, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 13354 | `0x3e72e4` | **COPY** | `(unique, 0x1001c172, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 13355 | `0x3e72e8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 13356 | `0x3e72e8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13357 | `0x3e72e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13358 | `0x3e72e8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13359 | `0x3e72e8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1001c172, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13360 | `0x3e72e8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13361 | `0x3e72e8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13362 | `0x3e72ec` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 13363 | `0x3e72ec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13364 | `0x3e72ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13365 | `0x3e72f0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13366 | `0x3e72f0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13367 | `0x3e72f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13368 | `0x3e72f0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13369 | `0x3e72f4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13370 | `0x3e72f4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13371 | `0x3e72f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13372 | `0x3e72f4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13373 | `0x3e72f8` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13374 | `0x3e72fc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13375 | `0x3e72fc` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13376 | `0x3e72fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13377 | `0x3e72fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13378 | `0x3e7300` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 13379 | `0x3e7300` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 13380 | `0x3e7304` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13381 | `0x3e7304` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13382 | `0x3e7304` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13383 | `0x3e7304` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13384 | `0x3e7308` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13385 | `0x3e7308` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13386 | `0x3e730c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13387 | `0x3e730c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13388 | `0x3e730c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13389 | `0x3e730c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13390 | `0x3e7310` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 13391 | `0x3e7310` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13392 | `0x3e7314` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13393 | `0x3e7314` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13394 | `0x3e7314` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13395 | `0x3e7314` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13396 | `0x3e7318` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13397 | `0x3e7318` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13398 | `0x3e731c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13399 | `0x3e731c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13400 | `0x3e731c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13401 | `0x3e731c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13402 | `0x3e7320` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 13403 | `0x3e7320` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13404 | `0x3e7324` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13405 | `0x3e7324` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13406 | `0x3e7324` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13407 | `0x3e7324` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13408 | `0x3e7328` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13409 | `0x3e7328` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13410 | `0x3e732c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13411 | `0x3e732c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13412 | `0x3e732c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13413 | `0x3e732c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13414 | `0x3e7330` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 13415 | `0x3e7330` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13416 | `0x3e7334` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13417 | `0x3e7334` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13418 | `0x3e7334` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13419 | `0x3e7334` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13420 | `0x3e7338` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 13421 | `0x3e7338` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13422 | `0x3e733c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13423 | `0x3e733c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13424 | `0x3e733c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13425 | `0x3e733c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13426 | `0x3e7340` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13427 | `0x3e7340` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13428 | `0x3e7344` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13429 | `0x3e7344` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13430 | `0x3e7344` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13431 | `0x3e7344` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13432 | `0x3e7348` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13433 | `0x3e7348` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13434 | `0x3e734c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13435 | `0x3e734c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13436 | `0x3e734c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13437 | `0x3e734c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13438 | `0x3e7350` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 13439 | `0x3e7350` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13440 | `0x3e7354` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13441 | `0x3e7354` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13442 | `0x3e7354` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13443 | `0x3e7354` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13444 | `0x3e7358` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 13445 | `0x3e7358` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13446 | `0x3e735c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 13447 | `0x3e735c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13448 | `0x3e7360` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13449 | `0x3e7364` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13450 | `0x3e7364` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13451 | `0x3e7368` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 13452 | `0x3e7368` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13453 | `0x3e736c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 13454 | `0x3e7370` | **INT_ADD** | `(unique, 0x1001f807, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 13455 | `0x3e7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 13456 | `0x3e7370` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3dfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13457 | `0x3e7370` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1001f807, 8)` | Type cast without changing bit representation |
| 13458 | `0x3e7374` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 13459 | `0x3e7378` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 13460 | `0x3e7378` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13461 | `0x3e737c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13462 | `0x3e7380` | **CBRANCH** | `` | `(ram, 0x3e72e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13463 | `0x3e7384` | **INT_ADD** | `(unique, 0x1001f80f, 8)` | `(unique, 0x24100, 8), (const, 0x410, 8)` | Integer addition |
| 13464 | `0x3e7384` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13465 | `0x3e7384` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f80f, 8)` | Type cast without changing bit representation |
| 13466 | `0x3e7388` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13467 | `0x3e7388` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13468 | `0x3e738c` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer multiplication |
| 13469 | `0x3e738c` | **INT_ADD** | `(unique, 0x1001f817, 8)` | `(register, 0x4040, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 13470 | `0x3e738c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 13471 | `0x3e738c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001f817, 8)` | Type cast without changing bit representation |
| 13472 | `0x3e7390` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13473 | `0x3e7390` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13474 | `0x3e7394` | **INT_ADD** | `(unique, 0x1001f81f, 8)` | `(unique, 0x24100, 8), (const, 0x420, 8)` | Integer addition |
| 13475 | `0x3e7394` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13476 | `0x3e7394` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f81f, 8)` | Type cast without changing bit representation |
| 13477 | `0x3e7398` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13478 | `0x3e7398` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13479 | `0x3e739c` | **INT_ADD** | `(unique, 0x1001f827, 8)` | `(unique, 0x24100, 8), (const, 0x430, 8)` | Integer addition |
| 13480 | `0x3e739c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13481 | `0x3e739c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f827, 8)` | Type cast without changing bit representation |
| 13482 | `0x3e73a0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13483 | `0x3e73a4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13484 | `0x3e73a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13485 | `0x3e73a8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 13486 | `0x3e73a8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13487 | `0x3e73ac` | **INT_ADD** | `(unique, 0x1001f82f, 8)` | `(unique, 0x24100, 8), (const, 0x440, 8)` | Integer addition |
| 13488 | `0x3e73ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13489 | `0x3e73ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f82f, 8)` | Type cast without changing bit representation |
| 13490 | `0x3e73b0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13491 | `0x3e73b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13492 | `0x3e73b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13493 | `0x3e73b4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13494 | `0x3e73b8` | **INT_ADD** | `(unique, 0x1001f837, 8)` | `(unique, 0x24100, 8), (const, 0x450, 8)` | Integer addition |
| 13495 | `0x3e73b8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13496 | `0x3e73b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f837, 8)` | Type cast without changing bit representation |
| 13497 | `0x3e73bc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13498 | `0x3e73bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13499 | `0x3e73c0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 13500 | `0x3e73c0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13501 | `0x3e73c4` | **INT_ADD** | `(unique, 0x1001f83f, 8)` | `(unique, 0x24100, 8), (const, 0x460, 8)` | Integer addition |
| 13502 | `0x3e73c4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13503 | `0x3e73c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f83f, 8)` | Type cast without changing bit representation |
| 13504 | `0x3e73c8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13505 | `0x3e73c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13506 | `0x3e73cc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 13507 | `0x3e73cc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13508 | `0x3e73d0` | **INT_ADD** | `(unique, 0x1001f847, 8)` | `(unique, 0x24100, 8), (const, 0x470, 8)` | Integer addition |
| 13509 | `0x3e73d0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13510 | `0x3e73d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f847, 8)` | Type cast without changing bit representation |
| 13511 | `0x3e73d4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13512 | `0x3e73d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13513 | `0x3e73d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 13514 | `0x3e73dc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13515 | `0x3e73dc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13516 | `0x3e73e0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1001f84f, 4)` | Sign-extend integer to a larger bit-width |
| 13517 | `0x3e73e0` | **CAST** | `(unique, 0x1001f84f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 13518 | `0x3e73e4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13519 | `0x3e73e4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13520 | `0x3e73e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x18f, 8)` | Integer addition |
| 13521 | `0x3e73ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 13522 | `0x3e73f0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 13523 | `0x3e73f0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 13524 | `0x3e73f4` | **INT_ADD** | `(unique, 0x1001f853, 8)` | `(register, 0x40b8, 8), (const, 0x50, 8)` | Integer addition |
| 13525 | `0x3e73f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001f853, 8)` | Type cast without changing bit representation |
| 13526 | `0x3e73f8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 13527 | `0x3e73f8` | **INT_ADD** | `(unique, 0x1001f85b, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 13528 | `0x3e73f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f85b, 8)` | Type cast without changing bit representation |
| 13529 | `0x3e73fc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 13530 | `0x3e7400` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x600, 8)` | Direct copy/assignment of a value |
| 13531 | `0x3e7404` | **INT_ADD** | `(unique, 0x1001f863, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 13532 | `0x3e7404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 13533 | `0x3e7404` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3e9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13534 | `0x3e7404` | **COPY** | `(unique, 0x1001c00a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13535 | `0x3e7404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f863, 8)` | Type cast without changing bit representation |
| 13536 | `0x3e7408` | **INT_ADD** | `(unique, 0x1001f873, 8)` | `(unique, 0x1001f86b, 8), (register, 0x4048, 8)` | Integer addition |
| 13537 | `0x3e7408` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13538 | `0x3e7408` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13539 | `0x3e7408` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1001c00a, 8), (unique, 0x1001c012, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13540 | `0x3e7408` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13541 | `0x3e7408` | **CAST** | `(unique, 0x1001f86b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13542 | `0x3e7408` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f873, 8)` | Type cast without changing bit representation |
| 13543 | `0x3e740c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13544 | `0x3e740c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 13545 | `0x3e740c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13546 | `0x3e7410` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13547 | `0x3e7410` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13548 | `0x3e7410` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13549 | `0x3e7414` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13550 | `0x3e7414` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13551 | `0x3e7414` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13552 | `0x3e7414` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13553 | `0x3e7418` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 13554 | `0x3e741c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 13555 | `0x3e7420` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 13556 | `0x3e7420` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 13557 | `0x3e7420` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199200, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 13558 | `0x3e7424` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13559 | `0x3e7424` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13560 | `0x3e7424` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13561 | `0x3e7424` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13562 | `0x3e7428` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13563 | `0x3e7428` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13564 | `0x3e7428` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13565 | `0x3e7428` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13566 | `0x3e742c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13567 | `0x3e742c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13568 | `0x3e7430` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13569 | `0x3e7430` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13570 | `0x3e7434` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13571 | `0x3e7434` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13572 | `0x3e7434` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13573 | `0x3e7434` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13574 | `0x3e7438` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13575 | `0x3e7438` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13576 | `0x3e7438` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13577 | `0x3e7438` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13578 | `0x3e743c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 13579 | `0x3e743c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13580 | `0x3e7440` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 13581 | `0x3e7440` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13582 | `0x3e7444` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13583 | `0x3e7444` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13584 | `0x3e7444` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13585 | `0x3e7444` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13586 | `0x3e7448` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13587 | `0x3e7448` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13588 | `0x3e7448` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13589 | `0x3e7448` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13590 | `0x3e744c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 13591 | `0x3e744c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13592 | `0x3e7450` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13593 | `0x3e7450` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13594 | `0x3e7454` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13595 | `0x3e7454` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13596 | `0x3e7454` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13597 | `0x3e7454` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13598 | `0x3e7458` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13599 | `0x3e7458` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13600 | `0x3e7458` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13601 | `0x3e7458` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13602 | `0x3e745c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 13603 | `0x3e745c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13604 | `0x3e7460` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 13605 | `0x3e7460` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13606 | `0x3e7464` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13607 | `0x3e7464` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13608 | `0x3e7464` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13609 | `0x3e7464` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13610 | `0x3e7468` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13611 | `0x3e7468` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13612 | `0x3e7468` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13613 | `0x3e7468` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13614 | `0x3e746c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13615 | `0x3e746c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13616 | `0x3e7470` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 13617 | `0x3e7470` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13618 | `0x3e7474` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13619 | `0x3e7474` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13620 | `0x3e7474` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13621 | `0x3e7474` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13622 | `0x3e7478` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13623 | `0x3e7478` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13624 | `0x3e7478` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13625 | `0x3e7478` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13626 | `0x3e747c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13627 | `0x3e7480` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 13628 | `0x3e7480` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13629 | `0x3e7484` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13630 | `0x3e7484` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 13631 | `0x3e7484` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13632 | `0x3e7484` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13633 | `0x3e7488` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 13634 | `0x3e7488` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13635 | `0x3e748c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 13636 | `0x3e748c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13637 | `0x3e7490` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 13638 | `0x3e7490` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 13639 | `0x3e7494` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 13640 | `0x3e7498` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 8)` | Store value to memory address |
| 13641 | `0x3e7498` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3f71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13642 | `0x3e7498` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13643 | `0x3e749c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13644 | `0x3e749c` | **CBRANCH** | `` | `(ram, 0x3e7408, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13645 | `0x3e749c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13646 | `0x3e749c` | **COPY** | `(unique, 0x1001c012, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 13647 | `0x3e74a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13648 | `0x3e74a0` | **CBRANCH** | `` | `(ram, 0x3e74b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13649 | `0x3e74a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13650 | `0x3e74a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 13651 | `0x3e74ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 13652 | `0x3e74ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3f80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13653 | `0x3e74b0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13654 | `0x3e74c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13655 | `0x3e74c8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 13656 | `0x3e74cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 13657 | `0x3e74f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10018089, 8)` | Load value from memory address |
| 13658 | `0x3e74f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c5eb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13659 | `0x3e74f4` | **PTRSUB** | `(unique, 0x10018089, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13660 | `0x3e74f4` | **CAST** | `(unique, 0x1001c5eb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13661 | `0x3e74f8` | **LOAD** | `(unique, 0x1001beda, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13662 | `0x3e74f8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 13663 | `0x3e74f8` | **PTRSUB** | `(unique, 0x10018091, 8)` | `(unique, 0x1001c5f3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13664 | `0x3e74f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10018091, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13665 | `0x3e74f8` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001beda, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13666 | `0x3e74f8` | **CAST** | `(unique, 0x1001c5f3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13667 | `0x3e74fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100180a9, 8), (unique, 0x1001c603, 8)` | Store value to memory address |
| 13668 | `0x3e74fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13669 | `0x3e74fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c5fb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13670 | `0x3e74fc` | **PTRSUB** | `(unique, 0x100180a9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13671 | `0x3e74fc` | **CAST** | `(unique, 0x1001c5fb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13672 | `0x3e74fc` | **CAST** | `(unique, 0x1001c603, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13673 | `0x3e7500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 13674 | `0x3e7500` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13675 | `0x3e7500` | **PTRSUB** | `(unique, 0x100180b1, 8)` | `(unique, 0x1001c60b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13676 | `0x3e7500` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100180b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13677 | `0x3e7500` | **CAST** | `(unique, 0x1001c60b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13678 | `0x3e7508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13679 | `0x3e7508` | **PTRSUB** | `(unique, 0x100180c1, 8)` | `(unique, 0x1001c613, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 13680 | `0x3e7508` | **PTRSUB** | `(unique, 0x1001b59a, 8)` | `(unique, 0x100180c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13681 | `0x3e7508` | **PTRADD** | `(unique, 0x1001bccb, 8)` | `(unique, 0x1001b59a, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13682 | `0x3e7508` | **PTRSUB** | `(unique, 0x1001bcd3, 8)` | `(unique, 0x1001bccb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13683 | `0x3e7508` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bcd3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13684 | `0x3e7508` | **CAST** | `(unique, 0x1001c613, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13685 | `0x3e7518` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001c61b, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 13686 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13687 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13688 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13689 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13690 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13691 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13692 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13693 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff56, 2)` | `(stack, 0xffffffffffffff56, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13694 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13695 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13696 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13697 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13698 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13699 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff72, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13700 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13701 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13702 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13703 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13704 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13705 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13706 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13707 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13708 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13709 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13710 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13711 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13712 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13713 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13714 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13715 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13716 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13717 | `0x3e7518` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13718 | `0x3e7518` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13719 | `0x3e7518` | **CAST** | `(unique, 0x1001c61b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13720 | `0x3e7518` | **CAST** | `(unique, 0x1001c623, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13721 | `0x3e751c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100180d9, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 13722 | `0x3e751c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13723 | `0x3e751c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c62b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13724 | `0x3e751c` | **PTRSUB** | `(unique, 0x100180d9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13725 | `0x3e751c` | **CAST** | `(unique, 0x1001c62b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13726 | `0x3e7520` | **PIECE** | `(unique, 0x10012cde, 4)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 13727 | `0x3e7520` | **PIECE** | `(unique, 0x10012ce2, 6)` | `(stack, 0xffffffffffffff44, 2), (unique, 0x10012cde, 4)` | Concatenate two values into a larger one |
| 13728 | `0x3e7520` | **PIECE** | `(unique, 0x10012cd6, 8)` | `(stack, 0xffffffffffffff46, 2), (unique, 0x10012ce2, 6)` | Concatenate two values into a larger one |
| 13729 | `0x3e7524` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13730 | `0x3e7528` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 13731 | `0x3e752c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c633, 8), (unique, 0x10012cd6, 8)` | Store value to memory address |
| 13732 | `0x3e752c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13733 | `0x3e752c` | **CAST** | `(unique, 0x1001c633, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 13734 | `0x3e7530` | **PIECE** | `(unique, 0x10012d1c, 4)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2)` | Concatenate two values into a larger one |
| 13735 | `0x3e7530` | **PIECE** | `(unique, 0x10012d20, 6)` | `(stack, 0xffffffffffffff54, 2), (unique, 0x10012d1c, 4)` | Concatenate two values into a larger one |
| 13736 | `0x3e7530` | **PIECE** | `(unique, 0x10012d14, 8)` | `(stack, 0xffffffffffffff56, 2), (unique, 0x10012d20, 6)` | Concatenate two values into a larger one |
| 13737 | `0x3e7534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c63b, 8), (unique, 0x10012d14, 8)` | Store value to memory address |
| 13738 | `0x3e7534` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13739 | `0x3e7534` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13740 | `0x3e7534` | **CAST** | `(unique, 0x1001c63b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13741 | `0x3e7538` | **PIECE** | `(unique, 0x10012d5a, 4)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 13742 | `0x3e7538` | **PIECE** | `(unique, 0x10012d5e, 6)` | `(stack, 0xffffffffffffff64, 2), (unique, 0x10012d5a, 4)` | Concatenate two values into a larger one |
| 13743 | `0x3e7538` | **PIECE** | `(unique, 0x10012d52, 8)` | `(stack, 0xffffffffffffff66, 2), (unique, 0x10012d5e, 6)` | Concatenate two values into a larger one |
| 13744 | `0x3e753c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c643, 8), (unique, 0x10012d52, 8)` | Store value to memory address |
| 13745 | `0x3e753c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13746 | `0x3e753c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13747 | `0x3e753c` | **CAST** | `(unique, 0x1001c643, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13748 | `0x3e7540` | **PIECE** | `(unique, 0x10012d98, 4)` | `(stack, 0xffffffffffffff72, 2), (stack, 0xffffffffffffff70, 2)` | Concatenate two values into a larger one |
| 13749 | `0x3e7540` | **PIECE** | `(unique, 0x10012d9c, 6)` | `(stack, 0xffffffffffffff74, 2), (unique, 0x10012d98, 4)` | Concatenate two values into a larger one |
| 13750 | `0x3e7540` | **PIECE** | `(unique, 0x10012d90, 8)` | `(stack, 0xffffffffffffff76, 2), (unique, 0x10012d9c, 6)` | Concatenate two values into a larger one |
| 13751 | `0x3e7544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c64b, 8), (unique, 0x10012d90, 8)` | Store value to memory address |
| 13752 | `0x3e7544` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13753 | `0x3e7544` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13754 | `0x3e7544` | **CAST** | `(unique, 0x1001c64b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13755 | `0x3e7548` | **PIECE** | `(unique, 0x10012e0f, 2)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 13756 | `0x3e7548` | **PIECE** | `(unique, 0x10012e11, 3)` | `(stack, 0xffffffffffffff82, 1), (unique, 0x10012e0f, 2)` | Concatenate two values into a larger one |
| 13757 | `0x3e7548` | **PIECE** | `(unique, 0x10012e14, 4)` | `(stack, 0xffffffffffffff83, 1), (unique, 0x10012e11, 3)` | Concatenate two values into a larger one |
| 13758 | `0x3e7548` | **PIECE** | `(unique, 0x10012e18, 5)` | `(stack, 0xffffffffffffff84, 1), (unique, 0x10012e14, 4)` | Concatenate two values into a larger one |
| 13759 | `0x3e7548` | **PIECE** | `(unique, 0x10012e1d, 6)` | `(stack, 0xffffffffffffff85, 1), (unique, 0x10012e18, 5)` | Concatenate two values into a larger one |
| 13760 | `0x3e7548` | **PIECE** | `(unique, 0x10012e23, 7)` | `(stack, 0xffffffffffffff86, 1), (unique, 0x10012e1d, 6)` | Concatenate two values into a larger one |
| 13761 | `0x3e7548` | **PIECE** | `(unique, 0x10012e07, 8)` | `(stack, 0xffffffffffffff87, 1), (unique, 0x10012e23, 7)` | Concatenate two values into a larger one |
| 13762 | `0x3e754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c653, 8), (unique, 0x10012e07, 8)` | Store value to memory address |
| 13763 | `0x3e754c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13764 | `0x3e754c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13765 | `0x3e754c` | **CAST** | `(unique, 0x1001c653, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13766 | `0x3e7550` | **PIECE** | `(unique, 0x10012e9b, 2)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 13767 | `0x3e7550` | **PIECE** | `(unique, 0x10012e9d, 3)` | `(stack, 0xffffffffffffff92, 1), (unique, 0x10012e9b, 2)` | Concatenate two values into a larger one |
| 13768 | `0x3e7550` | **PIECE** | `(unique, 0x10012ea0, 4)` | `(stack, 0xffffffffffffff93, 1), (unique, 0x10012e9d, 3)` | Concatenate two values into a larger one |
| 13769 | `0x3e7550` | **PIECE** | `(unique, 0x10012ea4, 5)` | `(stack, 0xffffffffffffff94, 1), (unique, 0x10012ea0, 4)` | Concatenate two values into a larger one |
| 13770 | `0x3e7550` | **PIECE** | `(unique, 0x10012ea9, 6)` | `(stack, 0xffffffffffffff95, 1), (unique, 0x10012ea4, 5)` | Concatenate two values into a larger one |
| 13771 | `0x3e7550` | **PIECE** | `(unique, 0x10012eaf, 7)` | `(stack, 0xffffffffffffff96, 1), (unique, 0x10012ea9, 6)` | Concatenate two values into a larger one |
| 13772 | `0x3e7550` | **PIECE** | `(unique, 0x10012e93, 8)` | `(stack, 0xffffffffffffff97, 1), (unique, 0x10012eaf, 7)` | Concatenate two values into a larger one |
| 13773 | `0x3e7554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c65b, 8), (unique, 0x10012e93, 8)` | Store value to memory address |
| 13774 | `0x3e7554` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13775 | `0x3e7554` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13776 | `0x3e7554` | **CAST** | `(unique, 0x1001c65b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13777 | `0x3e755c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c663, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 13778 | `0x3e755c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13779 | `0x3e755c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13780 | `0x3e755c` | **CAST** | `(unique, 0x1001c663, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13781 | `0x3e7564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c66b, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 13782 | `0x3e7564` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13783 | `0x3e7564` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13784 | `0x3e7564` | **CAST** | `(unique, 0x1001c66b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13785 | `0x3e7568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 13786 | `0x3e7568` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13787 | `0x3e7568` | **PTRSUB** | `(unique, 0x10018119, 8)` | `(unique, 0x1001c673, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13788 | `0x3e7568` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10018119, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13789 | `0x3e7568` | **CAST** | `(unique, 0x1001c673, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13790 | `0x3e7580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13791 | `0x3e7580` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 13792 | `0x3e759c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10018131, 8)` | Load value from memory address |
| 13793 | `0x3e759c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001cfcb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13794 | `0x3e759c` | **PTRSUB** | `(unique, 0x10018131, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13795 | `0x3e759c` | **CAST** | `(unique, 0x1001cfcb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13796 | `0x3e75a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13797 | `0x3e75a0` | **PTRSUB** | `(unique, 0x10018139, 8)` | `(unique, 0x1001cfd3, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 13798 | `0x3e75a0` | **PTRSUB** | `(unique, 0x1001b5b2, 8)` | `(unique, 0x10018139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13799 | `0x3e75a0` | **PTRADD** | `(unique, 0x1001bce3, 8)` | `(unique, 0x1001b5b2, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13800 | `0x3e75a0` | **PTRSUB** | `(unique, 0x1001bceb, 8)` | `(unique, 0x1001bce3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13801 | `0x3e75a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bceb, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13802 | `0x3e75a0` | **CAST** | `(unique, 0x1001cfd3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13803 | `0x3e75b0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001cfdb, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 13804 | `0x3e75b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13805 | `0x3e75b0` | **CAST** | `(unique, 0x1001cfdb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13806 | `0x3e75b0` | **CAST** | `(unique, 0x1001cfe3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13807 | `0x3e75b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13808 | `0x3e75b8` | **PTRSUB** | `(unique, 0x10018149, 8)` | `(unique, 0x1001cfeb, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13809 | `0x3e75b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10018149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13810 | `0x3e75b8` | **CAST** | `(unique, 0x1001cfeb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13811 | `0x3e75c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b5ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13812 | `0x3e75c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001cff3, 8)` | Load value from memory address |
| 13813 | `0x3e75c0` | **INT_SUB** | `(unique, 0x1001b5ca, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 13814 | `0x3e75c0` | **CAST** | `(unique, 0x1001cff3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13815 | `0x3e75c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b5d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13816 | `0x3e75c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001cffb, 8)` | Load value from memory address |
| 13817 | `0x3e75c4` | **INT_SUB** | `(unique, 0x1001b5d2, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 13818 | `0x3e75c4` | **CAST** | `(unique, 0x1001cffb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13819 | `0x3e75c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b5da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13820 | `0x3e75c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d003, 8)` | Load value from memory address |
| 13821 | `0x3e75c8` | **INT_SUB** | `(unique, 0x1001b5da, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 13822 | `0x3e75c8` | **CAST** | `(unique, 0x1001d003, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13823 | `0x3e75cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b5e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13824 | `0x3e75cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d00b, 8)` | Load value from memory address |
| 13825 | `0x3e75cc` | **INT_SUB** | `(unique, 0x1001b5e2, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 13826 | `0x3e75cc` | **CAST** | `(unique, 0x1001d00b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13827 | `0x3e75d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b5ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13828 | `0x3e75d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d013, 8), (register, 0x4048, 8)` | Store value to memory address |
| 13829 | `0x3e75d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13830 | `0x3e75d0` | **INT_SUB** | `(unique, 0x1001b5ea, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 13831 | `0x3e75d0` | **CAST** | `(unique, 0x1001d013, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13832 | `0x3e75d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b5f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13833 | `0x3e75d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d01b, 8)` | Load value from memory address |
| 13834 | `0x3e75d4` | **INT_SUB** | `(unique, 0x1001b5f2, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 13835 | `0x3e75d4` | **CAST** | `(unique, 0x1001d01b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13836 | `0x3e75d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b5fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13837 | `0x3e75d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d023, 8), (register, 0x4050, 8)` | Store value to memory address |
| 13838 | `0x3e75d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x124d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13839 | `0x3e75d8` | **INT_SUB** | `(unique, 0x1001b5fa, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 13840 | `0x3e75d8` | **CAST** | `(unique, 0x1001d023, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13841 | `0x3e75dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b602, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13842 | `0x3e75dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d02b, 8)` | Load value from memory address |
| 13843 | `0x3e75dc` | **INT_SUB** | `(unique, 0x1001b602, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 13844 | `0x3e75dc` | **CAST** | `(unique, 0x1001d02b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13845 | `0x3e75e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b60a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13846 | `0x3e75e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d033, 8), (register, 0x4058, 8)` | Store value to memory address |
| 13847 | `0x3e75e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13848 | `0x3e75e0` | **INT_SUB** | `(unique, 0x1001b60a, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 13849 | `0x3e75e0` | **CAST** | `(unique, 0x1001d033, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13850 | `0x3e75e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b612, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13851 | `0x3e75e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d03b, 8)` | Load value from memory address |
| 13852 | `0x3e75e4` | **INT_SUB** | `(unique, 0x1001b612, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 13853 | `0x3e75e4` | **CAST** | `(unique, 0x1001d03b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13854 | `0x3e75e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b61a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13855 | `0x3e75e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d043, 8), (register, 0x4060, 8)` | Store value to memory address |
| 13856 | `0x3e75e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13857 | `0x3e75e8` | **INT_SUB** | `(unique, 0x1001b61a, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 13858 | `0x3e75e8` | **CAST** | `(unique, 0x1001d043, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13859 | `0x3e75ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b622, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13860 | `0x3e75ec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1001d04b, 8)` | Load value from memory address |
| 13861 | `0x3e75ec` | **INT_SUB** | `(unique, 0x1001b622, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 13862 | `0x3e75ec` | **CAST** | `(unique, 0x1001d04b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13863 | `0x3e75f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b62a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13864 | `0x3e75f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d053, 8), (register, 0x4048, 8)` | Store value to memory address |
| 13865 | `0x3e75f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x125c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13866 | `0x3e75f0` | **INT_SUB** | `(unique, 0x1001b62a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 13867 | `0x3e75f0` | **CAST** | `(unique, 0x1001d053, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13868 | `0x3e75f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b632, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13869 | `0x3e75f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d05b, 8), (register, 0x4050, 8)` | Store value to memory address |
| 13870 | `0x3e75f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x125f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13871 | `0x3e75f4` | **INT_SUB** | `(unique, 0x1001b632, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 13872 | `0x3e75f4` | **CAST** | `(unique, 0x1001d05b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13873 | `0x3e75f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b63a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13874 | `0x3e75f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d063, 8), (register, 0x4058, 8)` | Store value to memory address |
| 13875 | `0x3e75f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13876 | `0x3e75f8` | **INT_SUB** | `(unique, 0x1001b63a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 13877 | `0x3e75f8` | **CAST** | `(unique, 0x1001d063, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13878 | `0x3e75fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b642, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13879 | `0x3e75fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d06b, 8), (register, 0x4060, 8)` | Store value to memory address |
| 13880 | `0x3e75fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13881 | `0x3e75fc` | **INT_SUB** | `(unique, 0x1001b642, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 13882 | `0x3e75fc` | **CAST** | `(unique, 0x1001d06b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13883 | `0x3e7608` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13884 | `0x3e7608` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 13885 | `0x3e7620` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefc0, 8)` | Pointer subtraction or struct field offset access |
| 13886 | `0x3e7620` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffefc0, 8)` | Pointer subtraction or struct field offset access |
| 13887 | `0x3e7630` | **PTRSUB** | `(unique, 0x10018169, 8)` | `(unique, 0x1001c483, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13888 | `0x3e7630` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10018169, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13889 | `0x3e7630` | **CAST** | `(unique, 0x1001c483, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13890 | `0x3e7634` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13891 | `0x3e7638` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10018181, 8)` | Load value from memory address |
| 13892 | `0x3e7638` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c48b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13893 | `0x3e7638` | **PTRSUB** | `(unique, 0x10018181, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13894 | `0x3e7638` | **CAST** | `(unique, 0x1001c48b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13895 | `0x3e764c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018191, 8), (register, 0x8, 8)` | Store value to memory address |
| 13896 | `0x3e764c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13897 | `0x3e764c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c493, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13898 | `0x3e764c` | **PTRSUB** | `(unique, 0x10018191, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13899 | `0x3e764c` | **CAST** | `(unique, 0x1001c493, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13900 | `0x3e7650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 13901 | `0x3e7650` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13902 | `0x3e7654` | **CALL** | `` | `(ram, 0x3e76b0, 8), (unique, 0x1001c49b, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 13903 | `0x3e7654` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13904 | `0x3e7654` | **CAST** | `(unique, 0x1001c49b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13905 | `0x3e7654` | **CAST** | `(unique, 0x1001c4a3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13906 | `0x3e7658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100181a1, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 13907 | `0x3e7658` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13908 | `0x3e7658` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c4ab, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13909 | `0x3e7658` | **PTRSUB** | `(unique, 0x100181a1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13910 | `0x3e7658` | **CAST** | `(unique, 0x1001c4ab, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 13911 | `0x3e765c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13912 | `0x3e7660` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 13913 | `0x3e7664` | **CBRANCH** | `` | `(ram, 0x3e768c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13914 | `0x3e7668` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13915 | `0x3e7670` | **COPY** | `(unique, 0x1001c05a, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 13916 | `0x3e7674` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1001c4c3, 8)` | Load value from memory address |
| 13917 | `0x3e7674` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13918 | `0x3e7674` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1001c05a, 8), (unique, 0x1001c062, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13919 | `0x3e7674` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13920 | `0x3e7674` | **INT_ADD** | `(unique, 0x1001c4bb, 8)` | `(unique, 0x1001c4b3, 8), (const, 0x10, 8)` | Integer addition |
| 13921 | `0x3e7674` | **CAST** | `(unique, 0x1001c4b3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 13922 | `0x3e7674` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1001c4bb, 8)` | Type cast without changing bit representation |
| 13923 | `0x3e7674` | **CAST** | `(unique, 0x1001c4c3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 13924 | `0x3e7678` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 13925 | `0x3e7678` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (unique, 0x1001b652, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13926 | `0x3e7678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c4cb, 8), (register, 0x4058, 8)` | Store value to memory address |
| 13927 | `0x3e7678` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13928 | `0x3e7678` | **INT_ADD** | `(unique, 0x1001b652, 8)` | `(unique, 0xda00, 8), (register, 0x40a8, 8)` | Integer addition |
| 13929 | `0x3e7678` | **CAST** | `(unique, 0x1001c4cb, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 13930 | `0x3e767c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13931 | `0x3e7680` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 13932 | `0x3e7684` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 13933 | `0x3e7684` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 13934 | `0x3e7688` | **CBRANCH** | `` | `(ram, 0x3e7674, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13935 | `0x3e7688` | **COPY** | `(unique, 0x1001c062, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 13936 | `0x3e768c` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13937 | `0x3e768c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x8a00, 8)` | Integer addition |
| 13938 | `0x3e768c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13939 | `0x3e768c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13940 | `0x3e7690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 13941 | `0x3e7690` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13942 | `0x3e76ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13943 | `0x3e76ac` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 13944 | `0x3e76dc` | **INT_ADD** | `(unique, 0x1001e097, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 13945 | `0x3e76dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e097, 8)` | Type cast without changing bit representation |
| 13946 | `0x3e76e0` | **INT_ADD** | `(unique, 0x1001e09f, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 13947 | `0x3e76e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e09f, 8)` | Type cast without changing bit representation |
| 13948 | `0x3e76e4` | **INT_ADD** | `(unique, 0x1001e0a7, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 13949 | `0x3e76e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13950 | `0x3e76e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e0a7, 8)` | Type cast without changing bit representation |
| 13951 | `0x3e76e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13952 | `0x3e76ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 13953 | `0x3e76fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13954 | `0x3e76fc` | **CBRANCH** | `` | `(ram, 0x3e7758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13955 | `0x3e7700` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 13956 | `0x3e7704` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 13957 | `0x3e7704` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 13958 | `0x3e770c` | **INT_ADD** | `(unique, 0x1001e0af, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 13959 | `0x3e770c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e0af, 8)` | Type cast without changing bit representation |
| 13960 | `0x3e7714` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 13961 | `0x3e7714` | **CBRANCH** | `` | `(ram, 0x3e77a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 13962 | `0x3e771c` | **PTRADD** | `(unique, 0x100181b1, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13963 | `0x3e771c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100181b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13964 | `0x3e7720` | **INT_ADD** | `(unique, 0x1001e0b7, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 13965 | `0x3e7720` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e0b7, 8)` | Type cast without changing bit representation |
| 13966 | `0x3e7724` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 13967 | `0x3e7728` | **CBRANCH** | `` | `(ram, 0x3e77a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13968 | `0x3e772c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 13969 | `0x3e772c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 13970 | `0x3e7734` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13971 | `0x3e7738` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 13972 | `0x3e773c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 13973 | `0x3e773c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13974 | `0x3e773c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13975 | `0x3e773c` | **PTRSUB** | `(unique, 0x100181c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13976 | `0x3e773c` | **INT_ADD** | `(unique, 0x1001e0c7, 8)` | `(unique, 0x1001e0bf, 8), (register, 0x4058, 8)` | Integer addition |
| 13977 | `0x3e773c` | **CAST** | `(unique, 0x1001e0bf, 8)` | `(unique, 0x100181c1, 8)` | Type cast without changing bit representation |
| 13978 | `0x3e773c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001e0c7, 8)` | Type cast without changing bit representation |
| 13979 | `0x3e7740` | **INT_ADD** | `(unique, 0x1001e0cf, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 13980 | `0x3e7740` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 13981 | `0x3e7740` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001e0cf, 8)` | Type cast without changing bit representation |
| 13982 | `0x3e7744` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 13983 | `0x3e7748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 13984 | `0x3e7748` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x21f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13985 | `0x3e7748` | **PTRSUB** | `(unique, 0x100181d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13986 | `0x3e7748` | **INT_ADD** | `(unique, 0x1001e0df, 8)` | `(unique, 0x1001e0d7, 8), (register, 0x4058, 8)` | Integer addition |
| 13987 | `0x3e7748` | **CAST** | `(unique, 0x1001e0d7, 8)` | `(unique, 0x100181d1, 8)` | Type cast without changing bit representation |
| 13988 | `0x3e7748` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1001e0df, 8)` | Type cast without changing bit representation |
| 13989 | `0x3e774c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 13990 | `0x3e7750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 13991 | `0x3e7754` | **CBRANCH** | `` | `(ram, 0x3e773c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13992 | `0x3e7758` | **INT_ADD** | `(unique, 0x1001e3e7, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 13993 | `0x3e7758` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13994 | `0x3e7758` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x1001e3e7, 8)` | Type cast without changing bit representation |
| 13995 | `0x3e775c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13996 | `0x3e775c` | **CBRANCH** | `` | `(ram, 0x3e7890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13997 | `0x3e7760` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 13998 | `0x3e7760` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13999 | `0x3e7768` | **INT_ADD** | `(unique, 0x1001e417, 8)` | `(register, 0x40b0, 8), (const, 0x91c8, 8)` | Integer addition |
| 14000 | `0x3e7768` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14001 | `0x3e7768` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e417, 8)` | Type cast without changing bit representation |
| 14002 | `0x3e776c` | **INT_ADD** | `(unique, 0x1001e41f, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 14003 | `0x3e776c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14004 | `0x3e776c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x100109a4, 4)` | Zero-extend integer to a larger bit-width |
| 14005 | `0x3e776c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e41f, 8)` | Type cast without changing bit representation |
| 14006 | `0x3e7774` | **INT_ADD** | `(unique, 0x1001e427, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 14007 | `0x3e7774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001e427, 8)` | Type cast without changing bit representation |
| 14008 | `0x3e7778` | **INT_ADD** | `(unique, 0x1001e42f, 8)` | `(register, 0x40b0, 8), (const, 0x4840, 8)` | Integer addition |
| 14009 | `0x3e7778` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e42f, 8)` | Type cast without changing bit representation |
| 14010 | `0x3e777c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000fbab, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14011 | `0x3e777c` | **CBRANCH** | `` | `(ram, 0x3e78c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14012 | `0x3e777c` | **INT_AND** | `(unique, 0x1000fbab, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise AND |
| 14013 | `0x3e7780` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 14014 | `0x3e7780` | **LOAD** | `(unique, 0x1001e437, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14015 | `0x3e7780` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14016 | `0x3e7780` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14017 | `0x3e7780` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14018 | `0x3e7780` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14019 | `0x3e7780` | **MULTIEQUAL** | `(unique, 0x100109a4, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14020 | `0x3e7780` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14021 | `0x3e7780` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14022 | `0x3e7780` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1001e437, 8)` | Type cast without changing bit representation |
| 14023 | `0x3e7784` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 14024 | `0x3e7784` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100109a8, 4)` | Zero-extend integer to a larger bit-width |
| 14025 | `0x3e7784` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 14026 | `0x3e7784` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 14027 | `0x3e7784` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 14028 | `0x3e7784` | **INT_RIGHT** | `(unique, 0x100109a8, 4)` | `(unique, 0x100109a4, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 14029 | `0x3e778c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100109a4, 4), (const, 0x1, 4)` | Integer addition |
| 14030 | `0x3e7790` | **INT_ADD** | `(unique, 0x1001e43f, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8)` | Integer addition |
| 14031 | `0x3e7790` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e43f, 8)` | Type cast without changing bit representation |
| 14032 | `0x3e7798` | **INT_ADD** | `(unique, 0x1001e44f, 8)` | `(unique, 0x1001e447, 8), (unique, 0x100181e9, 8)` | Integer addition |
| 14033 | `0x3e7798` | **INT_ADD** | `(unique, 0x100181e9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 14034 | `0x3e7798` | **CAST** | `(unique, 0x1001e447, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 14035 | `0x3e7798` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001e44f, 8)` | Type cast without changing bit representation |
| 14036 | `0x3e779c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 14037 | `0x3e779c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14038 | `0x3e779c` | **CAST** | `(unique, 0x1001e457, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14039 | `0x3e77a4` | **BRANCH** | `` | `(ram, 0x3e78dc, 1)` | Unconditional jump to target address |
| 14040 | `0x3e77a8` | **INT_ADD** | `(unique, 0x1001e0e7, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 14041 | `0x3e77a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008dc, 8)` | Load value from memory address |
| 14042 | `0x3e77a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14043 | `0x3e77a8` | **INT_ADD** | `(unique, 0x1001e0ef, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 14044 | `0x3e77a8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e0e7, 8)` | Type cast without changing bit representation |
| 14045 | `0x3e77a8` | **CAST** | `(unique, 0x100008dc, 8)` | `(unique, 0x1001e0ef, 8)` | Type cast without changing bit representation |
| 14046 | `0x3e77ac` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100181f9, 8)` | Load value from memory address |
| 14047 | `0x3e77ac` | **LOAD** | `(unique, 0x1001e0f7, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 14048 | `0x3e77ac` | **LOAD** | `(unique, 0x10011202, 8)` | `(const, 0x1b1, 4), (unique, 0x10018209, 8)` | Load value from memory address |
| 14049 | `0x3e77ac` | **LOAD** | `(unique, 0x1001120a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011212, 8)` | Load value from memory address |
| 14050 | `0x3e77ac` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14051 | `0x3e77ac` | **PTRSUB** | `(unique, 0x100181f9, 8)` | `(unique, 0x10001a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14052 | `0x3e77ac` | **PTRADD** | `(unique, 0x10001a1c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14053 | `0x3e77ac` | **PTRSUB** | `(unique, 0x10018209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14054 | `0x3e77ac` | **PTRSUB** | `(unique, 0x10011212, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14055 | `0x3e77ac` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e0f7, 8)` | Type cast without changing bit representation |
| 14056 | `0x3e77b0` | **FLOAT_MULT** | `(unique, 0x1001e107, 8)` | `(unique, 0x1001e0ff, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 14057 | `0x3e77b0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e10f, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14058 | `0x3e77b0` | **CAST** | `(unique, 0x1001e0ff, 8)` | `(unique, 0x10011202, 8)` | Type cast without changing bit representation |
| 14059 | `0x3e77b0` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e107, 8)` | Type cast without changing bit representation |
| 14060 | `0x3e77b0` | **CAST** | `(unique, 0x1001e10f, 8)` | `(unique, 0x1001120a, 8)` | Type cast without changing bit representation |
| 14061 | `0x3e77b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8), (unique, 0x1001e117, 8)` | Store value to memory address |
| 14062 | `0x3e77b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018219, 8), (register, 0x5000, 8)` | Store value to memory address |
| 14063 | `0x3e77b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14064 | `0x3e77b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14065 | `0x3e77b4` | **PTRSUB** | `(unique, 0x10018219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14066 | `0x3e77b4` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14067 | `0x3e77b4` | **CAST** | `(unique, 0x1001e117, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14068 | `0x3e77b8` | **INT_ADD** | `(unique, 0x1001e11f, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 14069 | `0x3e77b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e4, 8)` | Load value from memory address |
| 14070 | `0x3e77b8` | **INT_ADD** | `(unique, 0x1001e127, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 14071 | `0x3e77b8` | **LOAD** | `(unique, 0x10012522, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14072 | `0x3e77b8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e11f, 8)` | Type cast without changing bit representation |
| 14073 | `0x3e77b8` | **CAST** | `(unique, 0x100008e4, 8)` | `(unique, 0x1001e127, 8)` | Type cast without changing bit representation |
| 14074 | `0x3e77bc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012522, 8)` | Floating-point multiplication |
| 14075 | `0x3e77bc` | **FLOAT_MULT** | `(unique, 0x1001e137, 8)` | `(unique, 0x1001e12f, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14076 | `0x3e77bc` | **CAST** | `(unique, 0x1001e12f, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 14077 | `0x3e77bc` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e137, 8)` | Type cast without changing bit representation |
| 14078 | `0x3e77c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018231, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14079 | `0x3e77c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e13f, 8)` | Store value to memory address |
| 14080 | `0x3e77c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14081 | `0x3e77c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14082 | `0x3e77c0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14083 | `0x3e77c0` | **PTRSUB** | `(unique, 0x10018231, 8)` | `(unique, 0x10000be4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14084 | `0x3e77c0` | **PTRADD** | `(unique, 0x10000be4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14085 | `0x3e77c0` | **CAST** | `(unique, 0x1001e13f, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14086 | `0x3e77c4` | **INT_ADD** | `(unique, 0x1001e147, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 14087 | `0x3e77c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ec, 8)` | Load value from memory address |
| 14088 | `0x3e77c4` | **INT_ADD** | `(unique, 0x1001e14f, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 14089 | `0x3e77c4` | **LOAD** | `(unique, 0x1001253a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14090 | `0x3e77c4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e147, 8)` | Type cast without changing bit representation |
| 14091 | `0x3e77c4` | **CAST** | `(unique, 0x100008ec, 8)` | `(unique, 0x1001e14f, 8)` | Type cast without changing bit representation |
| 14092 | `0x3e77c8` | **LOAD** | `(unique, 0x1001e157, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a24, 8)` | Load value from memory address |
| 14093 | `0x3e77c8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10018259, 8)` | Load value from memory address |
| 14094 | `0x3e77c8` | **LOAD** | `(unique, 0x1001121a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14095 | `0x3e77c8` | **LOAD** | `(unique, 0x10011222, 8)` | `(const, 0x1b1, 4), (unique, 0x1001122a, 8)` | Load value from memory address |
| 14096 | `0x3e77c8` | **PTRADD** | `(unique, 0x10018241, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14097 | `0x3e77c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10018241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14098 | `0x3e77c8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14099 | `0x3e77c8` | **PTRSUB** | `(unique, 0x10018259, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14100 | `0x3e77c8` | **PTRADD** | `(unique, 0x10018261, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14101 | `0x3e77c8` | **PTRSUB** | `(unique, 0x10001a24, 8)` | `(unique, 0x10018261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14102 | `0x3e77c8` | **PTRADD** | `(unique, 0x10018271, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14103 | `0x3e77c8` | **PTRSUB** | `(unique, 0x1001122a, 8)` | `(unique, 0x10018271, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14104 | `0x3e77c8` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001e157, 8)` | Type cast without changing bit representation |
| 14105 | `0x3e77cc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001e15f, 8), (unique, 0x1001253a, 8)` | Floating-point multiplication |
| 14106 | `0x3e77cc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e167, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14107 | `0x3e77cc` | **CAST** | `(unique, 0x1001e15f, 8)` | `(unique, 0x1001121a, 8)` | Type cast without changing bit representation |
| 14108 | `0x3e77cc` | **CAST** | `(unique, 0x1001e167, 8)` | `(unique, 0x10011222, 8)` | Type cast without changing bit representation |
| 14109 | `0x3e77d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8), (unique, 0x1001e16f, 8)` | Store value to memory address |
| 14110 | `0x3e77d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e177, 8)` | Store value to memory address |
| 14111 | `0x3e77d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14112 | `0x3e77d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14113 | `0x3e77d0` | **PTRADD** | `(unique, 0x10018281, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14114 | `0x3e77d0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14115 | `0x3e77d0` | **PTRADD** | `(unique, 0x10018291, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14116 | `0x3e77d0` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x10018291, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14117 | `0x3e77d0` | **CAST** | `(unique, 0x1001e16f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14118 | `0x3e77d0` | **CAST** | `(unique, 0x1001e177, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14119 | `0x3e77d4` | **INT_ADD** | `(unique, 0x1001e17f, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 14120 | `0x3e77d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f4, 8)` | Load value from memory address |
| 14121 | `0x3e77d4` | **INT_ADD** | `(unique, 0x1001e187, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 14122 | `0x3e77d4` | **LOAD** | `(unique, 0x10012552, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14123 | `0x3e77d4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e17f, 8)` | Type cast without changing bit representation |
| 14124 | `0x3e77d4` | **CAST** | `(unique, 0x100008f4, 8)` | `(unique, 0x1001e187, 8)` | Type cast without changing bit representation |
| 14125 | `0x3e77d8` | **FLOAT_MULT** | `(unique, 0x1001e197, 8)` | `(unique, 0x1001e18f, 8), (unique, 0x10012552, 8)` | Floating-point multiplication |
| 14126 | `0x3e77d8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14127 | `0x3e77d8` | **CAST** | `(unique, 0x1001e18f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 14128 | `0x3e77d8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e197, 8)` | Type cast without changing bit representation |
| 14129 | `0x3e77dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf4, 8), (unique, 0x1001e19f, 8)` | Store value to memory address |
| 14130 | `0x3e77dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100182a9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 14131 | `0x3e77dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14132 | `0x3e77dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14133 | `0x3e77dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14134 | `0x3e77dc` | **PTRSUB** | `(unique, 0x100182a9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14135 | `0x3e77dc` | **PTRADD** | `(unique, 0x100182b1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14136 | `0x3e77dc` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x100182b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14137 | `0x3e77dc` | **CAST** | `(unique, 0x1001e19f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14138 | `0x3e77e0` | **INT_ADD** | `(unique, 0x1001e1a7, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 14139 | `0x3e77e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008fc, 8)` | Load value from memory address |
| 14140 | `0x3e77e0` | **INT_ADD** | `(unique, 0x1001e1af, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 14141 | `0x3e77e0` | **LOAD** | `(unique, 0x1001256a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14142 | `0x3e77e0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e1a7, 8)` | Type cast without changing bit representation |
| 14143 | `0x3e77e0` | **CAST** | `(unique, 0x100008fc, 8)` | `(unique, 0x1001e1af, 8)` | Type cast without changing bit representation |
| 14144 | `0x3e77e4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a2c, 8)` | Load value from memory address |
| 14145 | `0x3e77e4` | **LOAD** | `(unique, 0x1001e1bf, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 14146 | `0x3e77e4` | **LOAD** | `(unique, 0x1001e1b7, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14147 | `0x3e77e4` | **LOAD** | `(unique, 0x1001123a, 8)` | `(const, 0x1b1, 4), (unique, 0x100182f1, 8)` | Load value from memory address |
| 14148 | `0x3e77e4` | **PTRADD** | `(unique, 0x100182c1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14149 | `0x3e77e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100182c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14150 | `0x3e77e4` | **PTRADD** | `(unique, 0x100182d1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14151 | `0x3e77e4` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100182d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14152 | `0x3e77e4` | **PTRADD** | `(unique, 0x100182e1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14153 | `0x3e77e4` | **PTRSUB** | `(unique, 0x10001a2c, 8)` | `(unique, 0x100182e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14154 | `0x3e77e4` | **PTRSUB** | `(unique, 0x100182f1, 8)` | `(unique, 0x10011242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14155 | `0x3e77e4` | **PTRADD** | `(unique, 0x10011242, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14156 | `0x3e77e4` | **CAST** | `(unique, 0x10011232, 8)` | `(unique, 0x1001e1b7, 8)` | Type cast without changing bit representation |
| 14157 | `0x3e77e4` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e1bf, 8)` | Type cast without changing bit representation |
| 14158 | `0x3e77e8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10011232, 8), (unique, 0x1001256a, 8)` | Floating-point multiplication |
| 14159 | `0x3e77e8` | **FLOAT_MULT** | `(unique, 0x1001e1cf, 8)` | `(unique, 0x1001e1c7, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14160 | `0x3e77e8` | **CAST** | `(unique, 0x1001e1c7, 8)` | `(unique, 0x1001123a, 8)` | Type cast without changing bit representation |
| 14161 | `0x3e77e8` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e1cf, 8)` | Type cast without changing bit representation |
| 14162 | `0x3e77ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018311, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14163 | `0x3e77ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e1d7, 8)` | Store value to memory address |
| 14164 | `0x3e77ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14165 | `0x3e77ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14166 | `0x3e77ec` | **PTRADD** | `(unique, 0x10018301, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14167 | `0x3e77ec` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018301, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14168 | `0x3e77ec` | **PTRSUB** | `(unique, 0x10018311, 8)` | `(unique, 0x10000bfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14169 | `0x3e77ec` | **PTRADD** | `(unique, 0x10000bfc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14170 | `0x3e77ec` | **CAST** | `(unique, 0x1001e1d7, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14171 | `0x3e77f0` | **INT_ADD** | `(unique, 0x1001e1df, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 14172 | `0x3e77f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000904, 8)` | Load value from memory address |
| 14173 | `0x3e77f0` | **INT_ADD** | `(unique, 0x1001e1e7, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 14174 | `0x3e77f0` | **LOAD** | `(unique, 0x10012582, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14175 | `0x3e77f0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e1df, 8)` | Type cast without changing bit representation |
| 14176 | `0x3e77f0` | **CAST** | `(unique, 0x10000904, 8)` | `(unique, 0x1001e1e7, 8)` | Type cast without changing bit representation |
| 14177 | `0x3e77f4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012582, 8)` | Floating-point multiplication |
| 14178 | `0x3e77f4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e1ef, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14179 | `0x3e77f4` | **CAST** | `(unique, 0x1001e1ef, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 14180 | `0x3e77f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c04, 8), (unique, 0x1001e1f7, 8)` | Store value to memory address |
| 14181 | `0x3e77f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e1ff, 8)` | Store value to memory address |
| 14182 | `0x3e77f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14183 | `0x3e77f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14184 | `0x3e77f8` | **PTRADD** | `(unique, 0x10018321, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14185 | `0x3e77f8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14186 | `0x3e77f8` | **PTRADD** | `(unique, 0x10018331, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14187 | `0x3e77f8` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x10018331, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14188 | `0x3e77f8` | **CAST** | `(unique, 0x1001e1f7, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14189 | `0x3e77f8` | **CAST** | `(unique, 0x1001e1ff, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14190 | `0x3e77fc` | **INT_ADD** | `(unique, 0x1001e207, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 14191 | `0x3e77fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000090c, 8)` | Load value from memory address |
| 14192 | `0x3e77fc` | **INT_ADD** | `(unique, 0x1001e20f, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 14193 | `0x3e77fc` | **LOAD** | `(unique, 0x1001259a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14194 | `0x3e77fc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e207, 8)` | Type cast without changing bit representation |
| 14195 | `0x3e77fc` | **CAST** | `(unique, 0x1000090c, 8)` | `(unique, 0x1001e20f, 8)` | Type cast without changing bit representation |
| 14196 | `0x3e7800` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10018359, 8)` | Load value from memory address |
| 14197 | `0x3e7800` | **LOAD** | `(unique, 0x1001e217, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 14198 | `0x3e7800` | **LOAD** | `(unique, 0x1001124a, 8)` | `(const, 0x1b1, 4), (unique, 0x10018369, 8)` | Load value from memory address |
| 14199 | `0x3e7800` | **LOAD** | `(unique, 0x10011252, 8)` | `(const, 0x1b1, 4), (unique, 0x1001125a, 8)` | Load value from memory address |
| 14200 | `0x3e7800` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14201 | `0x3e7800` | **PTRADD** | `(unique, 0x10018349, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14202 | `0x3e7800` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10018349, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14203 | `0x3e7800` | **PTRSUB** | `(unique, 0x10018359, 8)` | `(unique, 0x10001a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14204 | `0x3e7800` | **PTRADD** | `(unique, 0x10001a34, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14205 | `0x3e7800` | **PTRSUB** | `(unique, 0x10018369, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14206 | `0x3e7800` | **PTRADD** | `(unique, 0x10018371, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14207 | `0x3e7800` | **PTRSUB** | `(unique, 0x1001125a, 8)` | `(unique, 0x10018371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14208 | `0x3e7800` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e217, 8)` | Type cast without changing bit representation |
| 14209 | `0x3e7804` | **FLOAT_MULT** | `(unique, 0x1001e227, 8)` | `(unique, 0x1001e21f, 8), (unique, 0x1001259a, 8)` | Floating-point multiplication |
| 14210 | `0x3e7804` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e22f, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14211 | `0x3e7804` | **CAST** | `(unique, 0x1001e21f, 8)` | `(unique, 0x1001124a, 8)` | Type cast without changing bit representation |
| 14212 | `0x3e7804` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e227, 8)` | Type cast without changing bit representation |
| 14213 | `0x3e7804` | **CAST** | `(unique, 0x1001e22f, 8)` | `(unique, 0x10011252, 8)` | Type cast without changing bit representation |
| 14214 | `0x3e7808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0c, 8), (unique, 0x1001e237, 8)` | Store value to memory address |
| 14215 | `0x3e7808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018389, 8), (register, 0x5000, 8)` | Store value to memory address |
| 14216 | `0x3e7808` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14217 | `0x3e7808` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14218 | `0x3e7808` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14219 | `0x3e7808` | **PTRSUB** | `(unique, 0x10018389, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14220 | `0x3e7808` | **PTRADD** | `(unique, 0x10018391, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14221 | `0x3e7808` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10018391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14222 | `0x3e7808` | **CAST** | `(unique, 0x1001e237, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14223 | `0x3e780c` | **INT_ADD** | `(unique, 0x1001e23f, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 14224 | `0x3e780c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000914, 8)` | Load value from memory address |
| 14225 | `0x3e780c` | **INT_ADD** | `(unique, 0x1001e247, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 14226 | `0x3e780c` | **LOAD** | `(unique, 0x100125b2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14227 | `0x3e780c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e23f, 8)` | Type cast without changing bit representation |
| 14228 | `0x3e780c` | **CAST** | `(unique, 0x10000914, 8)` | `(unique, 0x1001e247, 8)` | Type cast without changing bit representation |
| 14229 | `0x3e7810` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100125b2, 8)` | Floating-point multiplication |
| 14230 | `0x3e7810` | **FLOAT_MULT** | `(unique, 0x1001e257, 8)` | `(unique, 0x1001e24f, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14231 | `0x3e7810` | **CAST** | `(unique, 0x1001e24f, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 14232 | `0x3e7810` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e257, 8)` | Type cast without changing bit representation |
| 14233 | `0x3e7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100183b1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14234 | `0x3e7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e25f, 8)` | Store value to memory address |
| 14235 | `0x3e7814` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14236 | `0x3e7814` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7faf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14237 | `0x3e7814` | **PTRADD** | `(unique, 0x100183a1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14238 | `0x3e7814` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100183a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14239 | `0x3e7814` | **PTRSUB** | `(unique, 0x100183b1, 8)` | `(unique, 0x10000c14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14240 | `0x3e7814` | **PTRADD** | `(unique, 0x10000c14, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14241 | `0x3e7814` | **CAST** | `(unique, 0x1001e25f, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14242 | `0x3e7818` | **INT_ADD** | `(unique, 0x1001e267, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 14243 | `0x3e7818` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8)` | Load value from memory address |
| 14244 | `0x3e7818` | **INT_ADD** | `(unique, 0x1001e26f, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 14245 | `0x3e7818` | **LOAD** | `(unique, 0x100125ca, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14246 | `0x3e7818` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e267, 8)` | Type cast without changing bit representation |
| 14247 | `0x3e7818` | **CAST** | `(unique, 0x1000091c, 8)` | `(unique, 0x1001e26f, 8)` | Type cast without changing bit representation |
| 14248 | `0x3e781c` | **LOAD** | `(unique, 0x1001e277, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a3c, 8)` | Load value from memory address |
| 14249 | `0x3e781c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100183d9, 8)` | Load value from memory address |
| 14250 | `0x3e781c` | **LOAD** | `(unique, 0x10011262, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14251 | `0x3e781c` | **LOAD** | `(unique, 0x1001126a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011272, 8)` | Load value from memory address |
| 14252 | `0x3e781c` | **PTRADD** | `(unique, 0x100183c1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14253 | `0x3e781c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100183c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14254 | `0x3e781c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14255 | `0x3e781c` | **PTRSUB** | `(unique, 0x100183d9, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14256 | `0x3e781c` | **PTRADD** | `(unique, 0x100183e1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14257 | `0x3e781c` | **PTRSUB** | `(unique, 0x10001a3c, 8)` | `(unique, 0x100183e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14258 | `0x3e781c` | **PTRADD** | `(unique, 0x100183f1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14259 | `0x3e781c` | **PTRSUB** | `(unique, 0x10011272, 8)` | `(unique, 0x100183f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14260 | `0x3e781c` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001e277, 8)` | Type cast without changing bit representation |
| 14261 | `0x3e7820` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001e27f, 8), (unique, 0x100125ca, 8)` | Floating-point multiplication |
| 14262 | `0x3e7820` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e287, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14263 | `0x3e7820` | **CAST** | `(unique, 0x1001e27f, 8)` | `(unique, 0x10011262, 8)` | Type cast without changing bit representation |
| 14264 | `0x3e7820` | **CAST** | `(unique, 0x1001e287, 8)` | `(unique, 0x1001126a, 8)` | Type cast without changing bit representation |
| 14265 | `0x3e7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1c, 8), (unique, 0x1001e28f, 8)` | Store value to memory address |
| 14266 | `0x3e7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e297, 8)` | Store value to memory address |
| 14267 | `0x3e7824` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14268 | `0x3e7824` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14269 | `0x3e7824` | **PTRADD** | `(unique, 0x10018401, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14270 | `0x3e7824` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14271 | `0x3e7824` | **PTRADD** | `(unique, 0x10018411, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14272 | `0x3e7824` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10018411, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14273 | `0x3e7824` | **CAST** | `(unique, 0x1001e28f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14274 | `0x3e7824` | **CAST** | `(unique, 0x1001e297, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14275 | `0x3e7828` | **INT_ADD** | `(unique, 0x1001e29f, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 14276 | `0x3e7828` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000924, 8)` | Load value from memory address |
| 14277 | `0x3e7828` | **INT_ADD** | `(unique, 0x1001e2a7, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 14278 | `0x3e7828` | **LOAD** | `(unique, 0x100125e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14279 | `0x3e7828` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e29f, 8)` | Type cast without changing bit representation |
| 14280 | `0x3e7828` | **CAST** | `(unique, 0x10000924, 8)` | `(unique, 0x1001e2a7, 8)` | Type cast without changing bit representation |
| 14281 | `0x3e782c` | **FLOAT_MULT** | `(unique, 0x1001e2b7, 8)` | `(unique, 0x1001e2af, 8), (unique, 0x100125e2, 8)` | Floating-point multiplication |
| 14282 | `0x3e782c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14283 | `0x3e782c` | **CAST** | `(unique, 0x1001e2af, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 14284 | `0x3e782c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e2b7, 8)` | Type cast without changing bit representation |
| 14285 | `0x3e7830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c24, 8), (unique, 0x1001e2bf, 8)` | Store value to memory address |
| 14286 | `0x3e7830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018429, 8), (register, 0x5000, 8)` | Store value to memory address |
| 14287 | `0x3e7830` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14288 | `0x3e7830` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14289 | `0x3e7830` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14290 | `0x3e7830` | **PTRSUB** | `(unique, 0x10018429, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14291 | `0x3e7830` | **PTRADD** | `(unique, 0x10018431, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14292 | `0x3e7830` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10018431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14293 | `0x3e7830` | **CAST** | `(unique, 0x1001e2bf, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14294 | `0x3e7834` | **INT_ADD** | `(unique, 0x1001e2c7, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 14295 | `0x3e7834` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000092c, 8)` | Load value from memory address |
| 14296 | `0x3e7834` | **INT_ADD** | `(unique, 0x1001e2cf, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 14297 | `0x3e7834` | **LOAD** | `(unique, 0x100125fa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14298 | `0x3e7834` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e2c7, 8)` | Type cast without changing bit representation |
| 14299 | `0x3e7834` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0x1001e2cf, 8)` | Type cast without changing bit representation |
| 14300 | `0x3e7838` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a44, 8)` | Load value from memory address |
| 14301 | `0x3e7838` | **LOAD** | `(unique, 0x1001e2df, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 14302 | `0x3e7838` | **LOAD** | `(unique, 0x1001e2d7, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14303 | `0x3e7838` | **LOAD** | `(unique, 0x10011282, 8)` | `(const, 0x1b1, 4), (unique, 0x10018471, 8)` | Load value from memory address |
| 14304 | `0x3e7838` | **PTRADD** | `(unique, 0x10018441, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14305 | `0x3e7838` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10018441, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14306 | `0x3e7838` | **PTRADD** | `(unique, 0x10018451, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14307 | `0x3e7838` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10018451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14308 | `0x3e7838` | **PTRADD** | `(unique, 0x10018461, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14309 | `0x3e7838` | **PTRSUB** | `(unique, 0x10001a44, 8)` | `(unique, 0x10018461, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14310 | `0x3e7838` | **PTRSUB** | `(unique, 0x10018471, 8)` | `(unique, 0x1001128a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14311 | `0x3e7838` | **PTRADD** | `(unique, 0x1001128a, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14312 | `0x3e7838` | **CAST** | `(unique, 0x1001127a, 8)` | `(unique, 0x1001e2d7, 8)` | Type cast without changing bit representation |
| 14313 | `0x3e7838` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e2df, 8)` | Type cast without changing bit representation |
| 14314 | `0x3e783c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001127a, 8), (unique, 0x100125fa, 8)` | Floating-point multiplication |
| 14315 | `0x3e783c` | **FLOAT_MULT** | `(unique, 0x1001e2ef, 8)` | `(unique, 0x1001e2e7, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14316 | `0x3e783c` | **CAST** | `(unique, 0x1001e2e7, 8)` | `(unique, 0x10011282, 8)` | Type cast without changing bit representation |
| 14317 | `0x3e783c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e2ef, 8)` | Type cast without changing bit representation |
| 14318 | `0x3e7840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018491, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14319 | `0x3e7840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e2f7, 8)` | Store value to memory address |
| 14320 | `0x3e7840` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14321 | `0x3e7840` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14322 | `0x3e7840` | **PTRADD** | `(unique, 0x10018481, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14323 | `0x3e7840` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018481, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14324 | `0x3e7840` | **PTRSUB** | `(unique, 0x10018491, 8)` | `(unique, 0x10000c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14325 | `0x3e7840` | **PTRADD** | `(unique, 0x10000c2c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14326 | `0x3e7840` | **CAST** | `(unique, 0x1001e2f7, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14327 | `0x3e7844` | **INT_ADD** | `(unique, 0x1001e2ff, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 14328 | `0x3e7844` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000934, 8)` | Load value from memory address |
| 14329 | `0x3e7844` | **INT_ADD** | `(unique, 0x1001e307, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 14330 | `0x3e7844` | **LOAD** | `(unique, 0x10012612, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14331 | `0x3e7844` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e2ff, 8)` | Type cast without changing bit representation |
| 14332 | `0x3e7844` | **CAST** | `(unique, 0x10000934, 8)` | `(unique, 0x1001e307, 8)` | Type cast without changing bit representation |
| 14333 | `0x3e7848` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012612, 8)` | Floating-point multiplication |
| 14334 | `0x3e7848` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e30f, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14335 | `0x3e7848` | **CAST** | `(unique, 0x1001e30f, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 14336 | `0x3e784c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c34, 8), (unique, 0x1001e317, 8)` | Store value to memory address |
| 14337 | `0x3e784c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e31f, 8)` | Store value to memory address |
| 14338 | `0x3e784c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14339 | `0x3e784c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14340 | `0x3e784c` | **PTRADD** | `(unique, 0x100184a1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14341 | `0x3e784c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100184a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14342 | `0x3e784c` | **PTRADD** | `(unique, 0x100184b1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14343 | `0x3e784c` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x100184b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14344 | `0x3e784c` | **CAST** | `(unique, 0x1001e317, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14345 | `0x3e784c` | **CAST** | `(unique, 0x1001e31f, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14346 | `0x3e7850` | **INT_ADD** | `(unique, 0x1001e327, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 14347 | `0x3e7850` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8)` | Load value from memory address |
| 14348 | `0x3e7850` | **INT_ADD** | `(unique, 0x1001e32f, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 14349 | `0x3e7850` | **LOAD** | `(unique, 0x1001262a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14350 | `0x3e7850` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e327, 8)` | Type cast without changing bit representation |
| 14351 | `0x3e7850` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x1001e32f, 8)` | Type cast without changing bit representation |
| 14352 | `0x3e7854` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100184d9, 8)` | Load value from memory address |
| 14353 | `0x3e7854` | **LOAD** | `(unique, 0x1001e337, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 14354 | `0x3e7854` | **LOAD** | `(unique, 0x10011292, 8)` | `(const, 0x1b1, 4), (unique, 0x100184e9, 8)` | Load value from memory address |
| 14355 | `0x3e7854` | **LOAD** | `(unique, 0x1001129a, 8)` | `(const, 0x1b1, 4), (unique, 0x100112a2, 8)` | Load value from memory address |
| 14356 | `0x3e7854` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14357 | `0x3e7854` | **PTRADD** | `(unique, 0x100184c9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14358 | `0x3e7854` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100184c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14359 | `0x3e7854` | **PTRSUB** | `(unique, 0x100184d9, 8)` | `(unique, 0x10001a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14360 | `0x3e7854` | **PTRADD** | `(unique, 0x10001a4c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14361 | `0x3e7854` | **PTRSUB** | `(unique, 0x100184e9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14362 | `0x3e7854` | **PTRADD** | `(unique, 0x100184f1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14363 | `0x3e7854` | **PTRSUB** | `(unique, 0x100112a2, 8)` | `(unique, 0x100184f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14364 | `0x3e7854` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001e337, 8)` | Type cast without changing bit representation |
| 14365 | `0x3e7858` | **FLOAT_MULT** | `(unique, 0x1001e347, 8)` | `(unique, 0x1001e33f, 8), (unique, 0x1001262a, 8)` | Floating-point multiplication |
| 14366 | `0x3e7858` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e34f, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14367 | `0x3e7858` | **CAST** | `(unique, 0x1001e33f, 8)` | `(unique, 0x10011292, 8)` | Type cast without changing bit representation |
| 14368 | `0x3e7858` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e347, 8)` | Type cast without changing bit representation |
| 14369 | `0x3e7858` | **CAST** | `(unique, 0x1001e34f, 8)` | `(unique, 0x1001129a, 8)` | Type cast without changing bit representation |
| 14370 | `0x3e785c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3c, 8), (unique, 0x1001e357, 8)` | Store value to memory address |
| 14371 | `0x3e785c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018509, 8), (register, 0x5000, 8)` | Store value to memory address |
| 14372 | `0x3e785c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14373 | `0x3e785c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14374 | `0x3e785c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14375 | `0x3e785c` | **PTRSUB** | `(unique, 0x10018509, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14376 | `0x3e785c` | **PTRADD** | `(unique, 0x10018511, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14377 | `0x3e785c` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10018511, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14378 | `0x3e785c` | **CAST** | `(unique, 0x1001e357, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14379 | `0x3e7860` | **INT_ADD** | `(unique, 0x1001e35f, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 14380 | `0x3e7860` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000944, 8)` | Load value from memory address |
| 14381 | `0x3e7860` | **INT_ADD** | `(unique, 0x1001e367, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 14382 | `0x3e7860` | **LOAD** | `(unique, 0x10012642, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14383 | `0x3e7860` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e35f, 8)` | Type cast without changing bit representation |
| 14384 | `0x3e7860` | **CAST** | `(unique, 0x10000944, 8)` | `(unique, 0x1001e367, 8)` | Type cast without changing bit representation |
| 14385 | `0x3e7864` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012642, 8)` | Floating-point multiplication |
| 14386 | `0x3e7864` | **FLOAT_MULT** | `(unique, 0x1001e377, 8)` | `(unique, 0x1001e36f, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14387 | `0x3e7864` | **CAST** | `(unique, 0x1001e36f, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 14388 | `0x3e7864` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001e377, 8)` | Type cast without changing bit representation |
| 14389 | `0x3e7868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018531, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14390 | `0x3e7868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e37f, 8)` | Store value to memory address |
| 14391 | `0x3e7868` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14392 | `0x3e7868` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14393 | `0x3e7868` | **PTRADD** | `(unique, 0x10018521, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14394 | `0x3e7868` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018521, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14395 | `0x3e7868` | **PTRSUB** | `(unique, 0x10018531, 8)` | `(unique, 0x10000c44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14396 | `0x3e7868` | **PTRADD** | `(unique, 0x10000c44, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14397 | `0x3e7868` | **CAST** | `(unique, 0x1001e37f, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14398 | `0x3e786c` | **INT_ADD** | `(unique, 0x1001e387, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 14399 | `0x3e786c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000094c, 8)` | Load value from memory address |
| 14400 | `0x3e786c` | **INT_ADD** | `(unique, 0x1001e38f, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 14401 | `0x3e786c` | **LOAD** | `(unique, 0x1001265a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14402 | `0x3e786c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e387, 8)` | Type cast without changing bit representation |
| 14403 | `0x3e786c` | **CAST** | `(unique, 0x1000094c, 8)` | `(unique, 0x1001e38f, 8)` | Type cast without changing bit representation |
| 14404 | `0x3e7870` | **LOAD** | `(unique, 0x1001e397, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a54, 8)` | Load value from memory address |
| 14405 | `0x3e7870` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10018559, 8)` | Load value from memory address |
| 14406 | `0x3e7870` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14407 | `0x3e7870` | **PTRSUB** | `(unique, 0x10018559, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14408 | `0x3e7870` | **PTRADD** | `(unique, 0x10018561, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14409 | `0x3e7870` | **PTRSUB** | `(unique, 0x10001a54, 8)` | `(unique, 0x10018561, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14410 | `0x3e7870` | **PTRADD** | `(unique, 0x1001bee2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14411 | `0x3e7870` | **PTRSUB** | `(unique, 0x1001beea, 8)` | `(unique, 0x1001bee2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14412 | `0x3e7870` | **PTRADD** | `(unique, 0x1001bef2, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14413 | `0x3e7870` | **PTRSUB** | `(unique, 0x1001befa, 8)` | `(unique, 0x1001bef2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14414 | `0x3e7870` | **LOAD** | `(unique, 0x1000a45b, 8)` | `(const, 0x1b1, 4), (unique, 0x1001beea, 8)` | Load value from memory address |
| 14415 | `0x3e7870` | **LOAD** | `(unique, 0x1000a463, 8)` | `(const, 0x1b1, 4), (unique, 0x1001befa, 8)` | Load value from memory address |
| 14416 | `0x3e7870` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001e397, 8)` | Type cast without changing bit representation |
| 14417 | `0x3e7874` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001e39f, 8), (unique, 0x1001265a, 8)` | Floating-point multiplication |
| 14418 | `0x3e7874` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001e3a7, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14419 | `0x3e7874` | **CAST** | `(unique, 0x1001e39f, 8)` | `(unique, 0x1000a45b, 8)` | Type cast without changing bit representation |
| 14420 | `0x3e7874` | **CAST** | `(unique, 0x1001e3a7, 8)` | `(unique, 0x1000a463, 8)` | Type cast without changing bit representation |
| 14421 | `0x3e7878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8), (unique, 0x1001e3af, 8)` | Store value to memory address |
| 14422 | `0x3e7878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001e3b7, 8)` | Store value to memory address |
| 14423 | `0x3e7878` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14424 | `0x3e7878` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14425 | `0x3e7878` | **PTRADD** | `(unique, 0x10018571, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14426 | `0x3e7878` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018571, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14427 | `0x3e7878` | **PTRADD** | `(unique, 0x10018581, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14428 | `0x3e7878` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10018581, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14429 | `0x3e7878` | **CAST** | `(unique, 0x1001e3af, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14430 | `0x3e7878` | **CAST** | `(unique, 0x1001e3b7, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 14431 | `0x3e787c` | **INT_ADD** | `(unique, 0x1001e3bf, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 14432 | `0x3e787c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000954, 8)` | Load value from memory address |
| 14433 | `0x3e787c` | **INT_ADD** | `(unique, 0x1001e3c7, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 14434 | `0x3e787c` | **LOAD** | `(unique, 0x10012672, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 14435 | `0x3e787c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001e3bf, 8)` | Type cast without changing bit representation |
| 14436 | `0x3e787c` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0x1001e3c7, 8)` | Type cast without changing bit representation |
| 14437 | `0x3e7880` | **FLOAT_MULT** | `(unique, 0x1001e3d7, 8)` | `(unique, 0x1001e3cf, 8), (unique, 0x10012672, 8)` | Floating-point multiplication |
| 14438 | `0x3e7880` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 14439 | `0x3e7880` | **CAST** | `(unique, 0x1001e3cf, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 14440 | `0x3e7880` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001e3d7, 8)` | Type cast without changing bit representation |
| 14441 | `0x3e7884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c54, 8), (unique, 0x1001e3df, 8)` | Store value to memory address |
| 14442 | `0x3e7884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018599, 8), (register, 0x5000, 8)` | Store value to memory address |
| 14443 | `0x3e7884` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14444 | `0x3e7884` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14445 | `0x3e7884` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14446 | `0x3e7884` | **PTRSUB** | `(unique, 0x10018599, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14447 | `0x3e7884` | **PTRADD** | `(unique, 0x100185a1, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14448 | `0x3e7884` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x100185a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14449 | `0x3e7884` | **CAST** | `(unique, 0x1001e3df, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 14450 | `0x3e788c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14451 | `0x3e788c` | **CBRANCH** | `` | `(ram, 0x3e7760, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14452 | `0x3e7890` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14453 | `0x3e7894` | **INT_ADD** | `(unique, 0x1001e3ef, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 14454 | `0x3e7894` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14455 | `0x3e7894` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e3ef, 8)` | Type cast without changing bit representation |
| 14456 | `0x3e7898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 14457 | `0x3e789c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 14458 | `0x3e78a0` | **INT_ADD** | `(unique, 0x1001e3f7, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 14459 | `0x3e78a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 14460 | `0x3e78a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x273d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14461 | `0x3e78a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e3f7, 8)` | Type cast without changing bit representation |
| 14462 | `0x3e78a8` | **INT_ADD** | `(unique, 0x1001e3ff, 8)` | `(register, 0x40b0, 8), (const, 0x91c0, 8)` | Integer addition |
| 14463 | `0x3e78a8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14464 | `0x3e78a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e3ff, 8)` | Type cast without changing bit representation |
| 14465 | `0x3e78b4` | **INT_ADD** | `(unique, 0x1001e407, 8)` | `(register, 0x40b0, 8), (const, 0x4830, 8)` | Integer addition |
| 14466 | `0x3e78b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e407, 8)` | Type cast without changing bit representation |
| 14467 | `0x3e78b8` | **INT_ADD** | `(unique, 0x1001e40f, 8)` | `(register, 0x40b0, 8), (const, 0x91c8, 8)` | Integer addition |
| 14468 | `0x3e78b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 14469 | `0x3e78b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14470 | `0x3e78b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e40f, 8)` | Type cast without changing bit representation |
| 14471 | `0x3e78bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 14472 | `0x3e78bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14473 | `0x3e78bc` | **CBRANCH** | `` | `(ram, 0x3e7780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14474 | `0x3e78c0` | **LOAD** | `(unique, 0x1001e45f, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 14475 | `0x3e78c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14476 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14477 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14478 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14479 | `0x3e78c0` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14480 | `0x3e78c0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14481 | `0x3e78c0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14482 | `0x3e78c0` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14483 | `0x3e78c0` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1001e45f, 8)` | Type cast without changing bit representation |
| 14484 | `0x3e78c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 14485 | `0x3e78c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 14486 | `0x3e78d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14487 | `0x3e78d0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 14488 | `0x3e78d0` | **INT_ADD** | `(unique, 0x1001e467, 8)` | `(unique, 0x48700, 8), (unique, 0xb900, 8)` | Integer addition |
| 14489 | `0x3e78d0` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1001e467, 8)` | Type cast without changing bit representation |
| 14490 | `0x3e78d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001e46f, 4)` | Sign-extend integer to a larger bit-width |
| 14491 | `0x3e78d4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x48400, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14492 | `0x3e78d4` | **CAST** | `(unique, 0x1001e46f, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 14493 | `0x3e78d8` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 14494 | `0x3e78d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14495 | `0x3e78d8` | **CAST** | `(unique, 0x1001e473, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14496 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14497 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14498 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14499 | `0x3e78dc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14500 | `0x3e78dc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14501 | `0x3e78e0` | **INT_ADD** | `(unique, 0x1001e47b, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 14502 | `0x3e78e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14503 | `0x3e78e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e47b, 8)` | Type cast without changing bit representation |
| 14504 | `0x3e78e4` | **INT_ADD** | `(unique, 0x1001e483, 8)` | `(register, 0x40b0, 8), (const, 0x91d0, 8)` | Integer addition |
| 14505 | `0x3e78e4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001e483, 8)` | Type cast without changing bit representation |
| 14506 | `0x3e78ec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1001e48b, 8)` | Load value from memory address |
| 14507 | `0x3e78ec` | **CAST** | `(unique, 0x1001e48b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 14508 | `0x3e78f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1001e493, 4)` | Sign-extend integer to a larger bit-width |
| 14509 | `0x3e78f4` | **CAST** | `(unique, 0x1001e493, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 14510 | `0x3e7900` | **INT_SUB** | `(register, 0x4070, 8)` | `(const, 0x1f0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 14511 | `0x3e7904` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 14512 | `0x3e7908` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001e497, 4)` | Sign-extend integer to a larger bit-width |
| 14513 | `0x3e7908` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (unique, 0x1000a53b, 8)` | Integer addition |
| 14514 | `0x3e7908` | **INT_MULT** | `(unique, 0x1000a53b, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 14515 | `0x3e7908` | **CAST** | `(unique, 0x1001e497, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 14516 | `0x3e790c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14517 | `0x3e7910` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 14518 | `0x3e7914` | **INT_ADD** | `(unique, 0x1001e49b, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Integer addition |
| 14519 | `0x3e7914` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001e49b, 8)` | Type cast without changing bit representation |
| 14520 | `0x3e7918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x40d8, 4)` | Integer addition |
| 14521 | `0x3e7918` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14522 | `0x3e791c` | **COPY** | `(register, 0x4080, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 14523 | `0x3e7920` | **COPY** | `(unique, 0x1001c1f2, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 14524 | `0x3e7920` | **COPY** | `(unique, 0x1001c2c2, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14525 | `0x3e7924` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer subtraction |
| 14526 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14527 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14528 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1001c1f2, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14529 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c2c2, 8), (unique, 0x1001c2ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14530 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14531 | `0x3e7924` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14532 | `0x3e7924` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14533 | `0x3e7928` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x1001e4a3, 4)` | Signed integer less-than (<) |
| 14534 | `0x3e7928` | **CBRANCH** | `` | `(ram, 0x3e7a30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14535 | `0x3e7928` | **COPY** | `(unique, 0x1001c2ba, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14536 | `0x3e7928` | **CAST** | `(unique, 0x1001e4a3, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 14537 | `0x3e792c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 14538 | `0x3e792c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14539 | `0x3e792c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14540 | `0x3e7930` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 14541 | `0x3e7930` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14542 | `0x3e7930` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14543 | `0x3e7934` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 14544 | `0x3e793c` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1001e4a7, 4)` | Signed integer less-than (<) |
| 14545 | `0x3e793c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 14546 | `0x3e793c` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 14547 | `0x3e793c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x1001bf36, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14548 | `0x3e793c` | **COPY** | `(unique, 0x1001bf36, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 14549 | `0x3e793c` | **CAST** | `(unique, 0x1001e4a7, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 14550 | `0x3e7940` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 14551 | `0x3e7944` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 14552 | `0x3e7944` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 14553 | `0x3e7948` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14554 | `0x3e7948` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14555 | `0x3e7948` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14556 | `0x3e7948` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14557 | `0x3e794c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14558 | `0x3e794c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14559 | `0x3e794c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14560 | `0x3e794c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14561 | `0x3e7950` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 14562 | `0x3e7954` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 14563 | `0x3e7958` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14564 | `0x3e795c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 14565 | `0x3e795c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14566 | `0x3e7960` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14567 | `0x3e7960` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14568 | `0x3e7964` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14569 | `0x3e7964` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14570 | `0x3e7964` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14571 | `0x3e7964` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14572 | `0x3e7968` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14573 | `0x3e7968` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14574 | `0x3e7968` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14575 | `0x3e7968` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14576 | `0x3e796c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14577 | `0x3e7970` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Left bit shift |
| 14578 | `0x3e7974` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 14579 | `0x3e7978` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14580 | `0x3e7978` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14581 | `0x3e797c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14582 | `0x3e797c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14583 | `0x3e7980` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14584 | `0x3e7980` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14585 | `0x3e7980` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14586 | `0x3e7980` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14587 | `0x3e7984` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14588 | `0x3e7984` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14589 | `0x3e7984` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14590 | `0x3e7984` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14591 | `0x3e7988` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 14592 | `0x3e7988` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14593 | `0x3e798c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 14594 | `0x3e7990` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 14595 | `0x3e7994` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14596 | `0x3e7994` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14597 | `0x3e7998` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14598 | `0x3e7998` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14599 | `0x3e799c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14600 | `0x3e799c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14601 | `0x3e799c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14602 | `0x3e799c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14603 | `0x3e79a0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14604 | `0x3e79a0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14605 | `0x3e79a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14606 | `0x3e79a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14607 | `0x3e79a4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14608 | `0x3e79a4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14609 | `0x3e79a8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14610 | `0x3e79a8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14611 | `0x3e79ac` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14612 | `0x3e79ac` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14613 | `0x3e79ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14614 | `0x3e79ac` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14615 | `0x3e79b0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14616 | `0x3e79b0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14617 | `0x3e79b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14618 | `0x3e79b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14619 | `0x3e79b4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14620 | `0x3e79b4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14621 | `0x3e79b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14622 | `0x3e79b8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14623 | `0x3e79bc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14624 | `0x3e79bc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14625 | `0x3e79bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14626 | `0x3e79bc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14627 | `0x3e79c0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14628 | `0x3e79c0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14629 | `0x3e79c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14630 | `0x3e79c0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14631 | `0x3e79c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14632 | `0x3e79c4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14633 | `0x3e79c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14634 | `0x3e79c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14635 | `0x3e79cc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14636 | `0x3e79cc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14637 | `0x3e79cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14638 | `0x3e79cc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4078, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14639 | `0x3e79d0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14640 | `0x3e79d0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14641 | `0x3e79d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14642 | `0x3e79d0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4088, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14643 | `0x3e79d4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14644 | `0x3e79d4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14645 | `0x3e79d8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14646 | `0x3e79d8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14647 | `0x3e79dc` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 14648 | `0x3e79e0` | **CBRANCH** | `` | `(ram, 0x3e7a10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14649 | `0x3e79e4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 14650 | `0x3e79e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 14651 | `0x3e79e8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14652 | `0x3e79ec` | **INT_SUB** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Integer subtraction |
| 14653 | `0x3e79f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14654 | `0x3e79f0` | **CBRANCH** | `` | `(ram, 0x3e7a10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14655 | `0x3e79f4` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (unique, 0x1000a5c7, 4)` | Integer addition |
| 14656 | `0x3e79f4` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14657 | `0x3e79f4` | **INT_MULT** | `(unique, 0x1000a5c7, 4)` | `(register, 0x4020, 4), (const, 0xffff8000, 4)` | Integer multiplication |
| 14658 | `0x3e79f8` | **INT_MULT** | `(unique, 0x100186c9, 8)` | `(register, 0x4020, 8), (const, 0x2, 8)` | Integer multiplication |
| 14659 | `0x3e79f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x100186c9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14660 | `0x3e79f8` | **COPY** | `(unique, 0x1001bf5a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14661 | `0x3e79fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 14662 | `0x3e79fc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1001bf5a, 8), (unique, 0x1001bf62, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14663 | `0x3e79fc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14664 | `0x3e79fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x23d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14665 | `0x3e79fc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14666 | `0x3e79fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14667 | `0x3e7a00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 8)` | Store value to memory address |
| 14668 | `0x3e7a00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x23d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14669 | `0x3e7a00` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14670 | `0x3e7a04` | **INT_ADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 14671 | `0x3e7a08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14672 | `0x3e7a08` | **CBRANCH** | `` | `(ram, 0x3e79fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14673 | `0x3e7a08` | **COPY** | `(unique, 0x1001bf62, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 14674 | `0x3e7a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14675 | `0x3e7a0c` | **CBRANCH** | `` | `(ram, 0x3e7a24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14676 | `0x3e7a10` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer addition |
| 14677 | `0x3e7a10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14678 | `0x3e7a10` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14679 | `0x3e7a10` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14680 | `0x3e7a10` | **COPY** | `(unique, 0x1001c2aa, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14681 | `0x3e7a14` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0xffff8000, 4)` | Integer addition |
| 14682 | `0x3e7a14` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c2aa, 8), (unique, 0x1001c2b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14683 | `0x3e7a14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14684 | `0x3e7a14` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14685 | `0x3e7a1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5020, 8)` | Store value to memory address |
| 14686 | `0x3e7a1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x23f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14687 | `0x3e7a1c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14688 | `0x3e7a20` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 14689 | `0x3e7a20` | **CBRANCH** | `` | `(ram, 0x3e7a14, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14690 | `0x3e7a20` | **COPY** | `(unique, 0x1001c2b2, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14691 | `0x3e7a24` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1001e4ab, 8)` | Load value from memory address |
| 14692 | `0x3e7a24` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14693 | `0x3e7a24` | **CAST** | `(unique, 0x1001e4ab, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 14694 | `0x3e7a28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 14695 | `0x3e7a30` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14696 | `0x3e7a30` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c2ba, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14697 | `0x3e7a30` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14698 | `0x3e7a30` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14699 | `0x3e7a30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14700 | `0x3e7a34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14701 | `0x3e7a38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14702 | `0x3e7a3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x4048, 4)` | Integer addition |
| 14703 | `0x3e7a3c` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14704 | `0x3e7a40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14705 | `0x3e7a40` | **CBRANCH** | `` | `(ram, 0x3e7924, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14706 | `0x3e7a40` | **COPY** | `(unique, 0x1001c2ca, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14707 | `0x3e7a44` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer multiplication |
| 14708 | `0x3e7a44` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x8800, 8)` | Integer addition |
| 14709 | `0x3e7a48` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 14710 | `0x3e7a4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14711 | `0x3e7a50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1001e4b3, 4), (const, 0x8000, 4)` | Signed integer less-than (<) |
| 14712 | `0x3e7a50` | **CBRANCH** | `` | `(ram, 0x3e7b44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14713 | `0x3e7a50` | **COPY** | `(unique, 0x1001c292, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14714 | `0x3e7a50` | **CAST** | `(unique, 0x1001e4b3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 14715 | `0x3e7a54` | **INT_ADD** | `(unique, 0x1001e4b7, 8)` | `(unique, 0x24100, 8), (const, 0x110, 8)` | Integer addition |
| 14716 | `0x3e7a54` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14717 | `0x3e7a54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e4b7, 8)` | Type cast without changing bit representation |
| 14718 | `0x3e7a58` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14719 | `0x3e7a58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14720 | `0x3e7a5c` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 14721 | `0x3e7a5c` | **INT_ADD** | `(unique, 0x1001e4bf, 8)` | `(register, 0x4058, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 14722 | `0x3e7a5c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 14723 | `0x3e7a5c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001e4bf, 8)` | Type cast without changing bit representation |
| 14724 | `0x3e7a60` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14725 | `0x3e7a60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14726 | `0x3e7a64` | **INT_ADD** | `(unique, 0x1001e4c7, 8)` | `(unique, 0x24100, 8), (const, 0x120, 8)` | Integer addition |
| 14727 | `0x3e7a64` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14728 | `0x3e7a64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e4c7, 8)` | Type cast without changing bit representation |
| 14729 | `0x3e7a68` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14730 | `0x3e7a68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14731 | `0x3e7a6c` | **INT_ADD** | `(unique, 0x1001e4cf, 8)` | `(unique, 0x24100, 8), (const, 0x130, 8)` | Integer addition |
| 14732 | `0x3e7a6c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14733 | `0x3e7a6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e4cf, 8)` | Type cast without changing bit representation |
| 14734 | `0x3e7a70` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 14735 | `0x3e7a74` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14736 | `0x3e7a74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14737 | `0x3e7a78` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 14738 | `0x3e7a78` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14739 | `0x3e7a7c` | **INT_ADD** | `(unique, 0x1001e4d7, 8)` | `(unique, 0x24100, 8), (const, 0x140, 8)` | Integer addition |
| 14740 | `0x3e7a7c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14741 | `0x3e7a7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e4d7, 8)` | Type cast without changing bit representation |
| 14742 | `0x3e7a80` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14743 | `0x3e7a80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14744 | `0x3e7a84` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 14745 | `0x3e7a88` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14746 | `0x3e7a88` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14747 | `0x3e7a8c` | **INT_ADD** | `(unique, 0x1001e4df, 8)` | `(unique, 0x24100, 8), (const, 0x150, 8)` | Integer addition |
| 14748 | `0x3e7a8c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14749 | `0x3e7a8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e4df, 8)` | Type cast without changing bit representation |
| 14750 | `0x3e7a90` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14751 | `0x3e7a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14752 | `0x3e7a94` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 14753 | `0x3e7a9c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 14754 | `0x3e7a9c` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14755 | `0x3e7aa0` | **INT_ADD** | `(unique, 0x1001e4e7, 8)` | `(unique, 0x24100, 8), (const, 0x160, 8)` | Integer addition |
| 14756 | `0x3e7aa0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14757 | `0x3e7aa0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e4e7, 8)` | Type cast without changing bit representation |
| 14758 | `0x3e7aa4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14759 | `0x3e7aa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14760 | `0x3e7aa8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1001e4ef, 4)` | Signed integer less-than (<) |
| 14761 | `0x3e7aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 14762 | `0x3e7aa8` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 14763 | `0x3e7aa8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14764 | `0x3e7aa8` | **CAST** | `(unique, 0x1001e4ef, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 14765 | `0x3e7aac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 14766 | `0x3e7aac` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14767 | `0x3e7ab0` | **INT_ADD** | `(unique, 0x1001e4f3, 8)` | `(unique, 0x24100, 8), (const, 0x170, 8)` | Integer addition |
| 14768 | `0x3e7ab0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14769 | `0x3e7ab0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001e4f3, 8)` | Type cast without changing bit representation |
| 14770 | `0x3e7ab4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14771 | `0x3e7ab4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14772 | `0x3e7ab8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 14773 | `0x3e7abc` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 14774 | `0x3e7ac0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14775 | `0x3e7ac0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14776 | `0x3e7ac4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14777 | `0x3e7ac8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50e0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 14778 | `0x3e7ac8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14779 | `0x3e7acc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 14780 | `0x3e7ad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 14781 | `0x3e7ad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x2, 4)` | Integer addition |
| 14782 | `0x3e7ad8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 14783 | `0x3e7ad8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 14784 | `0x3e7adc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 14785 | `0x3e7ae0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 14786 | `0x3e7ae0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14787 | `0x3e7ae4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 14788 | `0x3e7ae8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 14789 | `0x3e7aec` | **CBRANCH** | `` | `(ram, 0x3e7b24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14790 | `0x3e7af0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 14791 | `0x3e7af4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 14792 | `0x3e7af4` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14793 | `0x3e7af8` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Integer subtraction |
| 14794 | `0x3e7afc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14795 | `0x3e7afc` | **CBRANCH** | `` | `(ram, 0x3e7b24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14796 | `0x3e7b00` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x1000a727, 4)` | Integer addition |
| 14797 | `0x3e7b00` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14798 | `0x3e7b00` | **INT_MULT** | `(unique, 0x1000a727, 4)` | `(register, 0x4090, 4), (const, 0xffff8000, 4)` | Integer multiplication |
| 14799 | `0x3e7b04` | **INT_MULT** | `(unique, 0x10018751, 8)` | `(register, 0x4090, 8), (const, 0x2, 8)` | Integer multiplication |
| 14800 | `0x3e7b04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x10018751, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14801 | `0x3e7b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14802 | `0x3e7b08` | **COPY** | `(unique, 0x1001bf42, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14803 | `0x3e7b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 14804 | `0x3e7b0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1001bf42, 8), (unique, 0x1001bf4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14805 | `0x3e7b0c` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14806 | `0x3e7b0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14807 | `0x3e7b0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14808 | `0x3e7b0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14809 | `0x3e7b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8)` | Store value to memory address |
| 14810 | `0x3e7b10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14811 | `0x3e7b10` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14812 | `0x3e7b14` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 14813 | `0x3e7b18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14814 | `0x3e7b18` | **CBRANCH** | `` | `(ram, 0x3e7b0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14815 | `0x3e7b18` | **COPY** | `(unique, 0x1001bf4a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14816 | `0x3e7b1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14817 | `0x3e7b1c` | **CBRANCH** | `` | `(ram, 0x3e7b28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14818 | `0x3e7b1c` | **COPY** | `(unique, 0x1001c19a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 14819 | `0x3e7b28` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer addition |
| 14820 | `0x3e7b28` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001c19a, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14821 | `0x3e7b28` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14822 | `0x3e7b28` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14823 | `0x3e7b28` | **COPY** | `(unique, 0x1001c18a, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 14824 | `0x3e7b2c` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0xffff8000, 4)` | Integer addition |
| 14825 | `0x3e7b2c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001c18a, 8), (unique, 0x1001c192, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14826 | `0x3e7b2c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14827 | `0x3e7b2c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14828 | `0x3e7b34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x5020, 8)` | Store value to memory address |
| 14829 | `0x3e7b34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x26fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14830 | `0x3e7b34` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14831 | `0x3e7b38` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 14832 | `0x3e7b38` | **CBRANCH** | `` | `(ram, 0x3e7b2c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14833 | `0x3e7b38` | **COPY** | `(unique, 0x1001c192, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 14834 | `0x3e7b3c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 14835 | `0x3e7b3c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14836 | `0x3e7b44` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Left bit shift |
| 14837 | `0x3e7b44` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c292, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14838 | `0x3e7b44` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14839 | `0x3e7b44` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14840 | `0x3e7b48` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 14841 | `0x3e7b4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001e4fb, 4)` | Sign-extend integer to a larger bit-width |
| 14842 | `0x3e7b4c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 14843 | `0x3e7b4c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x24100, 8), (unique, 0xb900, 8)` | Integer addition |
| 14844 | `0x3e7b4c` | **CAST** | `(unique, 0x1001e4fb, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 14845 | `0x3e7b50` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 14846 | `0x3e7b50` | **COPY** | `(unique, 0x1001bff2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14847 | `0x3e7b50` | **COPY** | `(unique, 0x1001c112, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14848 | `0x3e7b50` | **COPY** | `(unique, 0x1001c282, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14849 | `0x3e7b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 14850 | `0x3e7b54` | **MULTIEQUAL** | `(unique, 0x1001c002, 8)` | `(unique, 0x1001bff2, 8), (unique, 0x1001bffa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14851 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1001c112, 8), (unique, 0x1001c11a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14852 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x22800, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14853 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c282, 8), (unique, 0x1001c28a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14854 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14855 | `0x3e7b54` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14856 | `0x3e7b54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14857 | `0x3e7b54` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x1001c002, 8)` | Direct copy/assignment of a value |
| 14858 | `0x3e7b58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 14859 | `0x3e7b5c` | **INT_SUB** | `(unique, 0x7ac00, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer subtraction |
| 14860 | `0x3e7b64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fff, 4), (unique, 0x1001e4ff, 4)` | Signed integer less-than (<) |
| 14861 | `0x3e7b64` | **CBRANCH** | `` | `(ram, 0x3e7c6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14862 | `0x3e7b64` | **COPY** | `(unique, 0x1001c252, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 14863 | `0x3e7b64` | **CAST** | `(unique, 0x1001e4ff, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 14864 | `0x3e7b68` | **INT_ADD** | `(unique, 0x1001e503, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 14865 | `0x3e7b68` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14866 | `0x3e7b68` | **INT_ADD** | `(unique, 0x1001e50b, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 14867 | `0x3e7b68` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14868 | `0x3e7b68` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e503, 8)` | Type cast without changing bit representation |
| 14869 | `0x3e7b68` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e50b, 8)` | Type cast without changing bit representation |
| 14870 | `0x3e7b6c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 14871 | `0x3e7b70` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14872 | `0x3e7b70` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14873 | `0x3e7b70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14874 | `0x3e7b70` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14875 | `0x3e7b74` | **INT_ADD** | `(unique, 0x1001e513, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 14876 | `0x3e7b74` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14877 | `0x3e7b74` | **INT_ADD** | `(unique, 0x1001e51b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 14878 | `0x3e7b74` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14879 | `0x3e7b74` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e513, 8)` | Type cast without changing bit representation |
| 14880 | `0x3e7b74` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e51b, 8)` | Type cast without changing bit representation |
| 14881 | `0x3e7b78` | **INT_ADD** | `(unique, 0x1001e523, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 14882 | `0x3e7b78` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14883 | `0x3e7b78` | **INT_ADD** | `(unique, 0x1001e52b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 14884 | `0x3e7b78` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14885 | `0x3e7b78` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e523, 8)` | Type cast without changing bit representation |
| 14886 | `0x3e7b78` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e52b, 8)` | Type cast without changing bit representation |
| 14887 | `0x3e7b7c` | **FLOAT_MULT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14888 | `0x3e7b80` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14889 | `0x3e7b80` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14890 | `0x3e7b80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14891 | `0x3e7b80` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14892 | `0x3e7b84` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5020, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 14893 | `0x3e7b84` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 14894 | `0x3e7b84` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199200, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 14895 | `0x3e7b88` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14896 | `0x3e7b88` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14897 | `0x3e7b8c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14898 | `0x3e7b8c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14899 | `0x3e7b8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14900 | `0x3e7b8c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14901 | `0x3e7b90` | **INT_ADD** | `(unique, 0x1001e533, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 14902 | `0x3e7b90` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14903 | `0x3e7b90` | **INT_ADD** | `(unique, 0x1001e53b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 14904 | `0x3e7b90` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14905 | `0x3e7b90` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e533, 8)` | Type cast without changing bit representation |
| 14906 | `0x3e7b90` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e53b, 8)` | Type cast without changing bit representation |
| 14907 | `0x3e7b94` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 14908 | `0x3e7b94` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14909 | `0x3e7b98` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 14910 | `0x3e7b98` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14911 | `0x3e7b9c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14912 | `0x3e7b9c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14913 | `0x3e7b9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14914 | `0x3e7b9c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14915 | `0x3e7ba0` | **INT_ADD** | `(unique, 0x1001e543, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 14916 | `0x3e7ba0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14917 | `0x3e7ba0` | **INT_ADD** | `(unique, 0x1001e54b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 14918 | `0x3e7ba0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14919 | `0x3e7ba0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e543, 8)` | Type cast without changing bit representation |
| 14920 | `0x3e7ba0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e54b, 8)` | Type cast without changing bit representation |
| 14921 | `0x3e7ba4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 14922 | `0x3e7ba4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14923 | `0x3e7ba8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 14924 | `0x3e7ba8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14925 | `0x3e7bac` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14926 | `0x3e7bac` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14927 | `0x3e7bac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14928 | `0x3e7bac` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14929 | `0x3e7bb0` | **INT_ADD** | `(unique, 0x1001e553, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 14930 | `0x3e7bb0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14931 | `0x3e7bb0` | **INT_ADD** | `(unique, 0x1001e55b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffa8, 8)` | Integer addition |
| 14932 | `0x3e7bb0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14933 | `0x3e7bb0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e553, 8)` | Type cast without changing bit representation |
| 14934 | `0x3e7bb0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e55b, 8)` | Type cast without changing bit representation |
| 14935 | `0x3e7bb4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 14936 | `0x3e7bb4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14937 | `0x3e7bb8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 14938 | `0x3e7bb8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14939 | `0x3e7bbc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14940 | `0x3e7bbc` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14941 | `0x3e7bbc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14942 | `0x3e7bbc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14943 | `0x3e7bc0` | **INT_ADD** | `(unique, 0x1001e563, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffff90, 8)` | Integer addition |
| 14944 | `0x3e7bc0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14945 | `0x3e7bc0` | **INT_ADD** | `(unique, 0x1001e56b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 14946 | `0x3e7bc0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14947 | `0x3e7bc0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e563, 8)` | Type cast without changing bit representation |
| 14948 | `0x3e7bc0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e56b, 8)` | Type cast without changing bit representation |
| 14949 | `0x3e7bc4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14950 | `0x3e7bc4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14951 | `0x3e7bc8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 14952 | `0x3e7bc8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14953 | `0x3e7bcc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14954 | `0x3e7bcc` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14955 | `0x3e7bcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14956 | `0x3e7bcc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14957 | `0x3e7bd0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5080, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 14958 | `0x3e7bd0` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14959 | `0x3e7bd4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 14960 | `0x3e7bd8` | **INT_ADD** | `(unique, 0x1001e573, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 14961 | `0x3e7bd8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14962 | `0x3e7bd8` | **INT_ADD** | `(unique, 0x1001e57b, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffff88, 8)` | Integer addition |
| 14963 | `0x3e7bd8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 14964 | `0x3e7bd8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1001e573, 8)` | Type cast without changing bit representation |
| 14965 | `0x3e7bd8` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x1001e57b, 8)` | Type cast without changing bit representation |
| 14966 | `0x3e7bdc` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 14967 | `0x3e7bdc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14968 | `0x3e7be4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 14969 | `0x3e7be4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14970 | `0x3e7be8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 14971 | `0x3e7be8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14972 | `0x3e7bec` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffff0000, 4), (unique, 0x1001e583, 4)` | Signed integer less-than (<) |
| 14973 | `0x3e7bec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 14974 | `0x3e7bec` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 14975 | `0x3e7bec` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x1001bf26, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14976 | `0x3e7bec` | **COPY** | `(unique, 0x1001bf26, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 14977 | `0x3e7bec` | **CAST** | `(unique, 0x1001e583, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 14978 | `0x3e7bf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 14979 | `0x3e7bf4` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x23d00, 4), (const, 0x8000, 4)` | Integer addition |
| 14980 | `0x3e7bf8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 14981 | `0x3e7bf8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14982 | `0x3e7bfc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23300, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 14983 | `0x3e7c00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14984 | `0x3e7c04` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Left bit shift |
| 14985 | `0x3e7c08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 14986 | `0x3e7c0c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 14987 | `0x3e7c0c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 14988 | `0x3e7c10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 14989 | `0x3e7c10` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14990 | `0x3e7c14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 14991 | `0x3e7c18` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 14992 | `0x3e7c1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23300, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| 14993 | `0x3e7c20` | **CBRANCH** | `` | `(ram, 0x3e7c50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14994 | `0x3e7c24` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 14995 | `0x3e7c28` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 14996 | `0x3e7c28` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14997 | `0x3e7c2c` | **INT_SUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4090, 8)` | Integer subtraction |
| 14998 | `0x3e7c30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14999 | `0x3e7c30` | **CBRANCH** | `` | `(ram, 0x3e7c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15000 | `0x3e7c34` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x1000a92b, 4)` | Integer addition |
| 15001 | `0x3e7c34` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15002 | `0x3e7c34` | **INT_MULT** | `(unique, 0x1000a92b, 4)` | `(register, 0x4000, 4), (const, 0xffff8000, 4)` | Integer multiplication |
| 15003 | `0x3e7c38` | **INT_MULT** | `(unique, 0x10018809, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer multiplication |
| 15004 | `0x3e7c38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x10018809, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15005 | `0x3e7c38` | **COPY** | `(unique, 0x1001c1d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15006 | `0x3e7c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 15007 | `0x3e7c3c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15008 | `0x3e7c3c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x1001c1d2, 8), (unique, 0x1001c1da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15009 | `0x3e7c3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x265e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15010 | `0x3e7c3c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15011 | `0x3e7c3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15012 | `0x3e7c40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x5020, 8)` | Store value to memory address |
| 15013 | `0x3e7c40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15014 | `0x3e7c40` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15015 | `0x3e7c44` | **INT_ADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 15016 | `0x3e7c48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15017 | `0x3e7c48` | **CBRANCH** | `` | `(ram, 0x3e7c3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15018 | `0x3e7c48` | **COPY** | `(unique, 0x1001c1da, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 15019 | `0x3e7c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15020 | `0x3e7c4c` | **CBRANCH** | `` | `(ram, 0x3e7c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15021 | `0x3e7c50` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x4048, 4), (const, 0x8000, 4)` | Integer addition |
| 15022 | `0x3e7c50` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15023 | `0x3e7c50` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15024 | `0x3e7c50` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15025 | `0x3e7c50` | **COPY** | `(unique, 0x1001c242, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 15026 | `0x3e7c54` | **INT_ADD** | `(unique, 0x79000, 4)` | `(register, 0x4048, 4), (const, 0xffff8000, 4)` | Integer addition |
| 15027 | `0x3e7c54` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c242, 8), (unique, 0x1001c24a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15028 | `0x3e7c54` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23300, 4), (unique, 0x79000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15029 | `0x3e7c54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15030 | `0x3e7c5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5020, 8)` | Store value to memory address |
| 15031 | `0x3e7c5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x267f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15032 | `0x3e7c5c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15033 | `0x3e7c60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xffff, 4), (unique, 0x79000, 4)` | Signed integer less-than (<) |
| 15034 | `0x3e7c60` | **CBRANCH** | `` | `(ram, 0x3e7c54, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 15035 | `0x3e7c60` | **COPY** | `(unique, 0x1001c24a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 15036 | `0x3e7c64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7ac00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 15037 | `0x3e7c64` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15038 | `0x3e7c6c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15039 | `0x3e7c6c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1001c252, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15040 | `0x3e7c6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15041 | `0x3e7c6c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15042 | `0x3e7c70` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffff00, 8)` | Integer addition |
| 15043 | `0x3e7c74` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15044 | `0x3e7c7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15045 | `0x3e7c7c` | **CBRANCH** | `` | `(ram, 0x3e7b54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15046 | `0x3e7c7c` | **COPY** | `(unique, 0x1001bffa, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 15047 | `0x3e7c7c` | **COPY** | `(unique, 0x1001c11a, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 15048 | `0x3e7c7c` | **COPY** | `(unique, 0x1001c28a, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 15049 | `0x3e7c80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1001e587, 4)` | Sign-extend integer to a larger bit-width |
| 15050 | `0x3e7c80` | **CAST** | `(unique, 0x1001e587, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 15051 | `0x3e7c84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15052 | `0x3e7c84` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 15053 | `0x3e7c84` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb900, 8)` | Integer addition |
| 15054 | `0x3e7c8c` | **INT_ADD** | `(unique, 0x1001e58b, 8)` | `(unique, 0x22800, 8), (const, 0x91c0, 8)` | Integer addition |
| 15055 | `0x3e7c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 15056 | `0x3e7c8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x269d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15057 | `0x3e7c8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001e58b, 8)` | Type cast without changing bit representation |
| 15058 | `0x3e7c90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15059 | `0x3e7c90` | **CBRANCH** | `` | `(ram, 0x3e7cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15060 | `0x3e7c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15061 | `0x3e7c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15062 | `0x3e7ca0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xfffffffffffffff8, 8)` | Direct copy/assignment of a value |
| 15063 | `0x3e7ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15064 | `0x3e7ca0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15065 | `0x3e7ca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15066 | `0x3e7ca8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1001e593, 8), (unique, 0x10018839, 8)` | Integer addition |
| 15067 | `0x3e7ca8` | **INT_SUB** | `(unique, 0x10018839, 8)` | `(unique, 0x3b500, 8), (register, 0x4040, 8)` | Integer subtraction |
| 15068 | `0x3e7ca8` | **CAST** | `(unique, 0x1001e593, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 15069 | `0x3e7cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 15070 | `0x3e7cac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x26bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15071 | `0x3e7cb0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15072 | `0x3e7ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15073 | `0x3e7ccc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 15074 | `0x3e7cec` | **PTRSUB** | `(unique, 0x10018841, 8)` | `(unique, 0x1001cea3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15075 | `0x3e7cec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10018841, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15076 | `0x3e7cec` | **CAST** | `(unique, 0x1001cea3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 15077 | `0x3e7cf0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15078 | `0x3e7cf4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10018859, 8)` | Load value from memory address |
| 15079 | `0x3e7cf4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001ceab, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 15080 | `0x3e7cf4` | **PTRSUB** | `(unique, 0x10018859, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15081 | `0x3e7cf4` | **CAST** | `(unique, 0x1001ceab, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 15082 | `0x3e7d04` | **CALL** | `` | `(ram, 0x3e76b0, 8), (unique, 0x1001ceb3, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 15083 | `0x3e7d04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x105b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15084 | `0x3e7d04` | **CAST** | `(unique, 0x1001ceb3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15085 | `0x3e7d04` | **CAST** | `(unique, 0x1001cebb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 15086 | `0x3e7d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15087 | `0x3e7d0c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 15088 | `0x3e7d10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 15089 | `0x3e7d14` | **CBRANCH** | `` | `(ram, 0x3e7d40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15090 | `0x3e7d18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15091 | `0x3e7d1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15092 | `0x3e7d20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1001cec3, 8)` | Load value from memory address |
| 15093 | `0x3e7d20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15094 | `0x3e7d20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15095 | `0x3e7d20` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15096 | `0x3e7d20` | **CAST** | `(unique, 0x1001cec3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 15097 | `0x3e7d24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 15098 | `0x3e7d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cecb, 8), (register, 0x4050, 8)` | Store value to memory address |
| 15099 | `0x3e7d28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x107d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15100 | `0x3e7d28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15101 | `0x3e7d28` | **CAST** | `(unique, 0x1001cecb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15102 | `0x3e7d2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15103 | `0x3e7d30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15104 | `0x3e7d34` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 15105 | `0x3e7d38` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4050, 8), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 15106 | `0x3e7d38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 15107 | `0x3e7d3c` | **CBRANCH** | `` | `(ram, 0x3e7d20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15108 | `0x3e7d40` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15109 | `0x3e7d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15110 | `0x3e7d50` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 15111 | `0x3e7d7c` | **INT_ADD** | `(unique, 0x100212d3, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 15112 | `0x3e7d7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100212d3, 8)` | Type cast without changing bit representation |
| 15113 | `0x3e7d80` | **INT_ADD** | `(unique, 0x100212db, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 15114 | `0x3e7d80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15115 | `0x3e7d80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100212db, 8)` | Type cast without changing bit representation |
| 15116 | `0x3e7d84` | **INT_ADD** | `(unique, 0x100212e3, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 15117 | `0x3e7d84` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15118 | `0x3e7d84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100212e3, 8)` | Type cast without changing bit representation |
| 15119 | `0x3e7d88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15120 | `0x3e7d94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15121 | `0x3e7d94` | **CBRANCH** | `` | `(ram, 0x3e7df0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15122 | `0x3e7d98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15123 | `0x3e7d9c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 15124 | `0x3e7d9c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 15125 | `0x3e7da4` | **INT_ADD** | `(unique, 0x100212eb, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 15126 | `0x3e7da4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100212eb, 8)` | Type cast without changing bit representation |
| 15127 | `0x3e7dac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 15128 | `0x3e7dac` | **CBRANCH** | `` | `(ram, 0x3e7e0c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 15129 | `0x3e7db4` | **PTRADD** | `(unique, 0x10018871, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15130 | `0x3e7db4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10018871, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15131 | `0x3e7db8` | **INT_ADD** | `(unique, 0x100212f3, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 15132 | `0x3e7db8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100212f3, 8)` | Type cast without changing bit representation |
| 15133 | `0x3e7dbc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 15134 | `0x3e7dc0` | **CBRANCH** | `` | `(ram, 0x3e7e0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15135 | `0x3e7dc4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 15136 | `0x3e7dc4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 15137 | `0x3e7dcc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15138 | `0x3e7dd0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 15139 | `0x3e7dd4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 15140 | `0x3e7dd4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15141 | `0x3e7dd4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15142 | `0x3e7dd4` | **PTRSUB** | `(unique, 0x10018881, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15143 | `0x3e7dd4` | **INT_ADD** | `(unique, 0x10021303, 8)` | `(unique, 0x100212fb, 8), (register, 0x4058, 8)` | Integer addition |
| 15144 | `0x3e7dd4` | **CAST** | `(unique, 0x100212fb, 8)` | `(unique, 0x10018881, 8)` | Type cast without changing bit representation |
| 15145 | `0x3e7dd4` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10021303, 8)` | Type cast without changing bit representation |
| 15146 | `0x3e7dd8` | **INT_ADD** | `(unique, 0x1002130b, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 15147 | `0x3e7dd8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 15148 | `0x3e7dd8` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1002130b, 8)` | Type cast without changing bit representation |
| 15149 | `0x3e7ddc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 15150 | `0x3e7de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15151 | `0x3e7de0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x61b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15152 | `0x3e7de0` | **PTRSUB** | `(unique, 0x10018891, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15153 | `0x3e7de0` | **INT_ADD** | `(unique, 0x1002131b, 8)` | `(unique, 0x10021313, 8), (register, 0x4058, 8)` | Integer addition |
| 15154 | `0x3e7de0` | **CAST** | `(unique, 0x10021313, 8)` | `(unique, 0x10018891, 8)` | Type cast without changing bit representation |
| 15155 | `0x3e7de0` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1002131b, 8)` | Type cast without changing bit representation |
| 15156 | `0x3e7de4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 15157 | `0x3e7de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 15158 | `0x3e7dec` | **CBRANCH** | `` | `(ram, 0x3e7dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15159 | `0x3e7df0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 15160 | `0x3e7df0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15161 | `0x3e7df4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15162 | `0x3e7df4` | **CBRANCH** | `` | `(ram, 0x3e7ef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15163 | `0x3e7df8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 15164 | `0x3e7df8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15165 | `0x3e7dfc` | **INT_ADD** | `(unique, 0x10021633, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 15166 | `0x3e7dfc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15167 | `0x3e7dfc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000b063, 4)` | Zero-extend integer to a larger bit-width |
| 15168 | `0x3e7dfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10021633, 8)` | Type cast without changing bit representation |
| 15169 | `0x3e7e00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 15170 | `0x3e7e04` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 15171 | `0x3e7e08` | **BRANCH** | `` | `(ram, 0x3e7f0c, 1)` | Unconditional jump to target address |
| 15172 | `0x3e7e0c` | **INT_ADD** | `(unique, 0x10021323, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 15173 | `0x3e7e0c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8)` | Load value from memory address |
| 15174 | `0x3e7e0c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15175 | `0x3e7e0c` | **INT_ADD** | `(unique, 0x1002132b, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 15176 | `0x3e7e0c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021323, 8)` | Type cast without changing bit representation |
| 15177 | `0x3e7e0c` | **CAST** | `(unique, 0x1000095c, 8)` | `(unique, 0x1002132b, 8)` | Type cast without changing bit representation |
| 15178 | `0x3e7e10` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100188a9, 8)` | Load value from memory address |
| 15179 | `0x3e7e10` | **LOAD** | `(unique, 0x10021333, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 15180 | `0x3e7e10` | **LOAD** | `(unique, 0x100112aa, 8)` | `(const, 0x1b1, 4), (unique, 0x100188b9, 8)` | Load value from memory address |
| 15181 | `0x3e7e10` | **LOAD** | `(unique, 0x100112b2, 8)` | `(const, 0x1b1, 4), (unique, 0x100112ba, 8)` | Load value from memory address |
| 15182 | `0x3e7e10` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15183 | `0x3e7e10` | **PTRSUB** | `(unique, 0x100188a9, 8)` | `(unique, 0x10001a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15184 | `0x3e7e10` | **PTRADD** | `(unique, 0x10001a5c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15185 | `0x3e7e10` | **PTRSUB** | `(unique, 0x100188b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15186 | `0x3e7e10` | **PTRSUB** | `(unique, 0x100112ba, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15187 | `0x3e7e10` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10021333, 8)` | Type cast without changing bit representation |
| 15188 | `0x3e7e14` | **FLOAT_MULT** | `(unique, 0x10021343, 8)` | `(unique, 0x1002133b, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 15189 | `0x3e7e14` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002134b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15190 | `0x3e7e14` | **CAST** | `(unique, 0x1002133b, 8)` | `(unique, 0x100112aa, 8)` | Type cast without changing bit representation |
| 15191 | `0x3e7e14` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10021343, 8)` | Type cast without changing bit representation |
| 15192 | `0x3e7e14` | **CAST** | `(unique, 0x1002134b, 8)` | `(unique, 0x100112b2, 8)` | Type cast without changing bit representation |
| 15193 | `0x3e7e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000115c, 8), (unique, 0x10021353, 8)` | Store value to memory address |
| 15194 | `0x3e7e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100188c9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15195 | `0x3e7e18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15196 | `0x3e7e18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15197 | `0x3e7e18` | **PTRSUB** | `(unique, 0x100188c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15198 | `0x3e7e18` | **PTRSUB** | `(unique, 0x1000115c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15199 | `0x3e7e18` | **CAST** | `(unique, 0x10021353, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15200 | `0x3e7e1c` | **INT_ADD** | `(unique, 0x1002135b, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 15201 | `0x3e7e1c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000964, 8)` | Load value from memory address |
| 15202 | `0x3e7e1c` | **INT_ADD** | `(unique, 0x10021363, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 15203 | `0x3e7e1c` | **LOAD** | `(unique, 0x1001268a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15204 | `0x3e7e1c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002135b, 8)` | Type cast without changing bit representation |
| 15205 | `0x3e7e1c` | **CAST** | `(unique, 0x10000964, 8)` | `(unique, 0x10021363, 8)` | Type cast without changing bit representation |
| 15206 | `0x3e7e20` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001268a, 8)` | Floating-point multiplication |
| 15207 | `0x3e7e20` | **FLOAT_MULT** | `(unique, 0x10021373, 8)` | `(unique, 0x1002136b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15208 | `0x3e7e20` | **CAST** | `(unique, 0x1002136b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 15209 | `0x3e7e20` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10021373, 8)` | Type cast without changing bit representation |
| 15210 | `0x3e7e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100188e1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 15211 | `0x3e7e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002137b, 8)` | Store value to memory address |
| 15212 | `0x3e7e24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15213 | `0x3e7e24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15214 | `0x3e7e24` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15215 | `0x3e7e24` | **PTRSUB** | `(unique, 0x100188e1, 8)` | `(unique, 0x10001164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15216 | `0x3e7e24` | **PTRADD** | `(unique, 0x10001164, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15217 | `0x3e7e24` | **CAST** | `(unique, 0x1002137b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15218 | `0x3e7e28` | **INT_ADD** | `(unique, 0x10021383, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 15219 | `0x3e7e28` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8)` | Load value from memory address |
| 15220 | `0x3e7e28` | **INT_ADD** | `(unique, 0x1002138b, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 15221 | `0x3e7e28` | **LOAD** | `(unique, 0x100126a2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15222 | `0x3e7e28` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021383, 8)` | Type cast without changing bit representation |
| 15223 | `0x3e7e28` | **CAST** | `(unique, 0x1000096c, 8)` | `(unique, 0x1002138b, 8)` | Type cast without changing bit representation |
| 15224 | `0x3e7e2c` | **LOAD** | `(unique, 0x10021393, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a64, 8)` | Load value from memory address |
| 15225 | `0x3e7e2c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10018909, 8)` | Load value from memory address |
| 15226 | `0x3e7e2c` | **LOAD** | `(unique, 0x100112c2, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15227 | `0x3e7e2c` | **LOAD** | `(unique, 0x100112ca, 8)` | `(const, 0x1b1, 4), (unique, 0x100112d2, 8)` | Load value from memory address |
| 15228 | `0x3e7e2c` | **PTRADD** | `(unique, 0x100188f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15229 | `0x3e7e2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100188f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15230 | `0x3e7e2c` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15231 | `0x3e7e2c` | **PTRSUB** | `(unique, 0x10018909, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15232 | `0x3e7e2c` | **PTRADD** | `(unique, 0x10018911, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15233 | `0x3e7e2c` | **PTRSUB** | `(unique, 0x10001a64, 8)` | `(unique, 0x10018911, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15234 | `0x3e7e2c` | **PTRADD** | `(unique, 0x10018921, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15235 | `0x3e7e2c` | **PTRSUB** | `(unique, 0x100112d2, 8)` | `(unique, 0x10018921, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15236 | `0x3e7e2c` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10021393, 8)` | Type cast without changing bit representation |
| 15237 | `0x3e7e30` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1002139b, 8), (unique, 0x100126a2, 8)` | Floating-point multiplication |
| 15238 | `0x3e7e30` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100213a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15239 | `0x3e7e30` | **CAST** | `(unique, 0x1002139b, 8)` | `(unique, 0x100112c2, 8)` | Type cast without changing bit representation |
| 15240 | `0x3e7e30` | **CAST** | `(unique, 0x100213a3, 8)` | `(unique, 0x100112ca, 8)` | Type cast without changing bit representation |
| 15241 | `0x3e7e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000116c, 8), (unique, 0x100213ab, 8)` | Store value to memory address |
| 15242 | `0x3e7e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100213b3, 8)` | Store value to memory address |
| 15243 | `0x3e7e34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15244 | `0x3e7e34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15245 | `0x3e7e34` | **PTRADD** | `(unique, 0x10018931, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15246 | `0x3e7e34` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018931, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15247 | `0x3e7e34` | **PTRADD** | `(unique, 0x10018941, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15248 | `0x3e7e34` | **PTRSUB** | `(unique, 0x1000116c, 8)` | `(unique, 0x10018941, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15249 | `0x3e7e34` | **CAST** | `(unique, 0x100213ab, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15250 | `0x3e7e34` | **CAST** | `(unique, 0x100213b3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15251 | `0x3e7e38` | **INT_ADD** | `(unique, 0x100213bb, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 15252 | `0x3e7e38` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 15253 | `0x3e7e38` | **INT_ADD** | `(unique, 0x100213c3, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 15254 | `0x3e7e38` | **LOAD** | `(unique, 0x100126ba, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15255 | `0x3e7e38` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100213bb, 8)` | Type cast without changing bit representation |
| 15256 | `0x3e7e38` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0x100213c3, 8)` | Type cast without changing bit representation |
| 15257 | `0x3e7e3c` | **FLOAT_MULT** | `(unique, 0x100213d3, 8)` | `(unique, 0x100213cb, 8), (unique, 0x100126ba, 8)` | Floating-point multiplication |
| 15258 | `0x3e7e3c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15259 | `0x3e7e3c` | **CAST** | `(unique, 0x100213cb, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 15260 | `0x3e7e3c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100213d3, 8)` | Type cast without changing bit representation |
| 15261 | `0x3e7e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001174, 8), (unique, 0x100213db, 8)` | Store value to memory address |
| 15262 | `0x3e7e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018959, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15263 | `0x3e7e40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15264 | `0x3e7e40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15265 | `0x3e7e40` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15266 | `0x3e7e40` | **PTRSUB** | `(unique, 0x10018959, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15267 | `0x3e7e40` | **PTRADD** | `(unique, 0x10018961, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15268 | `0x3e7e40` | **PTRSUB** | `(unique, 0x10001174, 8)` | `(unique, 0x10018961, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15269 | `0x3e7e40` | **CAST** | `(unique, 0x100213db, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15270 | `0x3e7e44` | **INT_ADD** | `(unique, 0x100213e3, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 15271 | `0x3e7e44` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 15272 | `0x3e7e44` | **INT_ADD** | `(unique, 0x100213eb, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 15273 | `0x3e7e44` | **LOAD** | `(unique, 0x100126d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15274 | `0x3e7e44` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100213e3, 8)` | Type cast without changing bit representation |
| 15275 | `0x3e7e44` | **CAST** | `(unique, 0x1000097c, 8)` | `(unique, 0x100213eb, 8)` | Type cast without changing bit representation |
| 15276 | `0x3e7e48` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a6c, 8)` | Load value from memory address |
| 15277 | `0x3e7e48` | **LOAD** | `(unique, 0x100213fb, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 15278 | `0x3e7e48` | **LOAD** | `(unique, 0x100213f3, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15279 | `0x3e7e48` | **LOAD** | `(unique, 0x100112e2, 8)` | `(const, 0x1b1, 4), (unique, 0x100189a1, 8)` | Load value from memory address |
| 15280 | `0x3e7e48` | **PTRADD** | `(unique, 0x10018971, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15281 | `0x3e7e48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10018971, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15282 | `0x3e7e48` | **PTRADD** | `(unique, 0x10018981, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15283 | `0x3e7e48` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10018981, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15284 | `0x3e7e48` | **PTRADD** | `(unique, 0x10018991, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15285 | `0x3e7e48` | **PTRSUB** | `(unique, 0x10001a6c, 8)` | `(unique, 0x10018991, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15286 | `0x3e7e48` | **PTRSUB** | `(unique, 0x100189a1, 8)` | `(unique, 0x100112ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15287 | `0x3e7e48` | **PTRADD** | `(unique, 0x100112ea, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15288 | `0x3e7e48` | **CAST** | `(unique, 0x100112da, 8)` | `(unique, 0x100213f3, 8)` | Type cast without changing bit representation |
| 15289 | `0x3e7e48` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100213fb, 8)` | Type cast without changing bit representation |
| 15290 | `0x3e7e4c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100112da, 8), (unique, 0x100126d2, 8)` | Floating-point multiplication |
| 15291 | `0x3e7e4c` | **FLOAT_MULT** | `(unique, 0x1002140b, 8)` | `(unique, 0x10021403, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15292 | `0x3e7e4c` | **CAST** | `(unique, 0x10021403, 8)` | `(unique, 0x100112e2, 8)` | Type cast without changing bit representation |
| 15293 | `0x3e7e4c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1002140b, 8)` | Type cast without changing bit representation |
| 15294 | `0x3e7e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100189c1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 15295 | `0x3e7e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10021413, 8)` | Store value to memory address |
| 15296 | `0x3e7e50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15297 | `0x3e7e50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15298 | `0x3e7e50` | **PTRADD** | `(unique, 0x100189b1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15299 | `0x3e7e50` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100189b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15300 | `0x3e7e50` | **PTRSUB** | `(unique, 0x100189c1, 8)` | `(unique, 0x1000117c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15301 | `0x3e7e50` | **PTRADD** | `(unique, 0x1000117c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15302 | `0x3e7e50` | **CAST** | `(unique, 0x10021413, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15303 | `0x3e7e54` | **INT_ADD** | `(unique, 0x1002141b, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 15304 | `0x3e7e54` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000984, 8)` | Load value from memory address |
| 15305 | `0x3e7e54` | **INT_ADD** | `(unique, 0x10021423, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 15306 | `0x3e7e54` | **LOAD** | `(unique, 0x100126ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15307 | `0x3e7e54` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002141b, 8)` | Type cast without changing bit representation |
| 15308 | `0x3e7e54` | **CAST** | `(unique, 0x10000984, 8)` | `(unique, 0x10021423, 8)` | Type cast without changing bit representation |
| 15309 | `0x3e7e58` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100126ea, 8)` | Floating-point multiplication |
| 15310 | `0x3e7e58` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002142b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15311 | `0x3e7e58` | **CAST** | `(unique, 0x1002142b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 15312 | `0x3e7e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001184, 8), (unique, 0x10021433, 8)` | Store value to memory address |
| 15313 | `0x3e7e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002143b, 8)` | Store value to memory address |
| 15314 | `0x3e7e5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15315 | `0x3e7e5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15316 | `0x3e7e5c` | **PTRADD** | `(unique, 0x100189d1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15317 | `0x3e7e5c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100189d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15318 | `0x3e7e5c` | **PTRADD** | `(unique, 0x100189e1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15319 | `0x3e7e5c` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(unique, 0x100189e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15320 | `0x3e7e5c` | **CAST** | `(unique, 0x10021433, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15321 | `0x3e7e5c` | **CAST** | `(unique, 0x1002143b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15322 | `0x3e7e60` | **INT_ADD** | `(unique, 0x10021443, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 15323 | `0x3e7e60` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 15324 | `0x3e7e60` | **INT_ADD** | `(unique, 0x1002144b, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 15325 | `0x3e7e60` | **LOAD** | `(unique, 0x10012702, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15326 | `0x3e7e60` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021443, 8)` | Type cast without changing bit representation |
| 15327 | `0x3e7e60` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0x1002144b, 8)` | Type cast without changing bit representation |
| 15328 | `0x3e7e64` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10018a09, 8)` | Load value from memory address |
| 15329 | `0x3e7e64` | **LOAD** | `(unique, 0x10021453, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 15330 | `0x3e7e64` | **LOAD** | `(unique, 0x100112f2, 8)` | `(const, 0x1b1, 4), (unique, 0x10018a19, 8)` | Load value from memory address |
| 15331 | `0x3e7e64` | **LOAD** | `(unique, 0x100112fa, 8)` | `(const, 0x1b1, 4), (unique, 0x10011302, 8)` | Load value from memory address |
| 15332 | `0x3e7e64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15333 | `0x3e7e64` | **PTRADD** | `(unique, 0x100189f9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15334 | `0x3e7e64` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100189f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15335 | `0x3e7e64` | **PTRSUB** | `(unique, 0x10018a09, 8)` | `(unique, 0x10001a74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15336 | `0x3e7e64` | **PTRADD** | `(unique, 0x10001a74, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15337 | `0x3e7e64` | **PTRSUB** | `(unique, 0x10018a19, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15338 | `0x3e7e64` | **PTRADD** | `(unique, 0x10018a21, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15339 | `0x3e7e64` | **PTRSUB** | `(unique, 0x10011302, 8)` | `(unique, 0x10018a21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15340 | `0x3e7e64` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10021453, 8)` | Type cast without changing bit representation |
| 15341 | `0x3e7e68` | **FLOAT_MULT** | `(unique, 0x10021463, 8)` | `(unique, 0x1002145b, 8), (unique, 0x10012702, 8)` | Floating-point multiplication |
| 15342 | `0x3e7e68` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002146b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15343 | `0x3e7e68` | **CAST** | `(unique, 0x1002145b, 8)` | `(unique, 0x100112f2, 8)` | Type cast without changing bit representation |
| 15344 | `0x3e7e68` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10021463, 8)` | Type cast without changing bit representation |
| 15345 | `0x3e7e68` | **CAST** | `(unique, 0x1002146b, 8)` | `(unique, 0x100112fa, 8)` | Type cast without changing bit representation |
| 15346 | `0x3e7e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000118c, 8), (unique, 0x10021473, 8)` | Store value to memory address |
| 15347 | `0x3e7e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018a39, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15348 | `0x3e7e6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15349 | `0x3e7e6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15350 | `0x3e7e6c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15351 | `0x3e7e6c` | **PTRSUB** | `(unique, 0x10018a39, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15352 | `0x3e7e6c` | **PTRADD** | `(unique, 0x10018a41, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15353 | `0x3e7e6c` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x10018a41, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15354 | `0x3e7e6c` | **CAST** | `(unique, 0x10021473, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15355 | `0x3e7e70` | **INT_ADD** | `(unique, 0x1002147b, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 15356 | `0x3e7e70` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000994, 8)` | Load value from memory address |
| 15357 | `0x3e7e70` | **INT_ADD** | `(unique, 0x10021483, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 15358 | `0x3e7e70` | **LOAD** | `(unique, 0x1001271a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15359 | `0x3e7e70` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002147b, 8)` | Type cast without changing bit representation |
| 15360 | `0x3e7e70` | **CAST** | `(unique, 0x10000994, 8)` | `(unique, 0x10021483, 8)` | Type cast without changing bit representation |
| 15361 | `0x3e7e74` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001271a, 8)` | Floating-point multiplication |
| 15362 | `0x3e7e74` | **FLOAT_MULT** | `(unique, 0x10021493, 8)` | `(unique, 0x1002148b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15363 | `0x3e7e74` | **CAST** | `(unique, 0x1002148b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 15364 | `0x3e7e74` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10021493, 8)` | Type cast without changing bit representation |
| 15365 | `0x3e7e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018a61, 8), (register, 0x5008, 8)` | Store value to memory address |
| 15366 | `0x3e7e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002149b, 8)` | Store value to memory address |
| 15367 | `0x3e7e78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15368 | `0x3e7e78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15369 | `0x3e7e78` | **PTRADD** | `(unique, 0x10018a51, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15370 | `0x3e7e78` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018a51, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15371 | `0x3e7e78` | **PTRSUB** | `(unique, 0x10018a61, 8)` | `(unique, 0x10001194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15372 | `0x3e7e78` | **PTRADD** | `(unique, 0x10001194, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15373 | `0x3e7e78` | **CAST** | `(unique, 0x1002149b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15374 | `0x3e7e7c` | **INT_ADD** | `(unique, 0x100214a3, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 15375 | `0x3e7e7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 15376 | `0x3e7e7c` | **INT_ADD** | `(unique, 0x100214ab, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 15377 | `0x3e7e7c` | **LOAD** | `(unique, 0x10012732, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15378 | `0x3e7e7c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100214a3, 8)` | Type cast without changing bit representation |
| 15379 | `0x3e7e7c` | **CAST** | `(unique, 0x1000099c, 8)` | `(unique, 0x100214ab, 8)` | Type cast without changing bit representation |
| 15380 | `0x3e7e80` | **LOAD** | `(unique, 0x100214b3, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a7c, 8)` | Load value from memory address |
| 15381 | `0x3e7e80` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10018a89, 8)` | Load value from memory address |
| 15382 | `0x3e7e80` | **LOAD** | `(unique, 0x1001130a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15383 | `0x3e7e80` | **LOAD** | `(unique, 0x10011312, 8)` | `(const, 0x1b1, 4), (unique, 0x1001131a, 8)` | Load value from memory address |
| 15384 | `0x3e7e80` | **PTRADD** | `(unique, 0x10018a71, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15385 | `0x3e7e80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10018a71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15386 | `0x3e7e80` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15387 | `0x3e7e80` | **PTRSUB** | `(unique, 0x10018a89, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15388 | `0x3e7e80` | **PTRADD** | `(unique, 0x10018a91, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15389 | `0x3e7e80` | **PTRSUB** | `(unique, 0x10001a7c, 8)` | `(unique, 0x10018a91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15390 | `0x3e7e80` | **PTRADD** | `(unique, 0x10018aa1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15391 | `0x3e7e80` | **PTRSUB** | `(unique, 0x1001131a, 8)` | `(unique, 0x10018aa1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15392 | `0x3e7e80` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x100214b3, 8)` | Type cast without changing bit representation |
| 15393 | `0x3e7e84` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100214bb, 8), (unique, 0x10012732, 8)` | Floating-point multiplication |
| 15394 | `0x3e7e84` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100214c3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15395 | `0x3e7e84` | **CAST** | `(unique, 0x100214bb, 8)` | `(unique, 0x1001130a, 8)` | Type cast without changing bit representation |
| 15396 | `0x3e7e84` | **CAST** | `(unique, 0x100214c3, 8)` | `(unique, 0x10011312, 8)` | Type cast without changing bit representation |
| 15397 | `0x3e7e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000119c, 8), (unique, 0x100214cb, 8)` | Store value to memory address |
| 15398 | `0x3e7e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100214d3, 8)` | Store value to memory address |
| 15399 | `0x3e7e88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15400 | `0x3e7e88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15401 | `0x3e7e88` | **PTRADD** | `(unique, 0x10018ab1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15402 | `0x3e7e88` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018ab1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15403 | `0x3e7e88` | **PTRADD** | `(unique, 0x10018ac1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15404 | `0x3e7e88` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0x10018ac1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15405 | `0x3e7e88` | **CAST** | `(unique, 0x100214cb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15406 | `0x3e7e88` | **CAST** | `(unique, 0x100214d3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15407 | `0x3e7e8c` | **INT_ADD** | `(unique, 0x100214db, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 15408 | `0x3e7e8c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009a4, 8)` | Load value from memory address |
| 15409 | `0x3e7e8c` | **INT_ADD** | `(unique, 0x100214e3, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 15410 | `0x3e7e8c` | **LOAD** | `(unique, 0x1001274a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15411 | `0x3e7e8c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100214db, 8)` | Type cast without changing bit representation |
| 15412 | `0x3e7e8c` | **CAST** | `(unique, 0x100009a4, 8)` | `(unique, 0x100214e3, 8)` | Type cast without changing bit representation |
| 15413 | `0x3e7e90` | **FLOAT_MULT** | `(unique, 0x100214f3, 8)` | `(unique, 0x100214eb, 8), (unique, 0x1001274a, 8)` | Floating-point multiplication |
| 15414 | `0x3e7e90` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15415 | `0x3e7e90` | **CAST** | `(unique, 0x100214eb, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 15416 | `0x3e7e90` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100214f3, 8)` | Type cast without changing bit representation |
| 15417 | `0x3e7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a4, 8), (unique, 0x100214fb, 8)` | Store value to memory address |
| 15418 | `0x3e7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018ad9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15419 | `0x3e7e94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15420 | `0x3e7e94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15421 | `0x3e7e94` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15422 | `0x3e7e94` | **PTRSUB** | `(unique, 0x10018ad9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15423 | `0x3e7e94` | **PTRADD** | `(unique, 0x10018ae1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15424 | `0x3e7e94` | **PTRSUB** | `(unique, 0x100011a4, 8)` | `(unique, 0x10018ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15425 | `0x3e7e94` | **CAST** | `(unique, 0x100214fb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15426 | `0x3e7e98` | **INT_ADD** | `(unique, 0x10021503, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 15427 | `0x3e7e98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8)` | Load value from memory address |
| 15428 | `0x3e7e98` | **INT_ADD** | `(unique, 0x1002150b, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 15429 | `0x3e7e98` | **LOAD** | `(unique, 0x10012762, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15430 | `0x3e7e98` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021503, 8)` | Type cast without changing bit representation |
| 15431 | `0x3e7e98` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0x1002150b, 8)` | Type cast without changing bit representation |
| 15432 | `0x3e7e9c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a84, 8)` | Load value from memory address |
| 15433 | `0x3e7e9c` | **LOAD** | `(unique, 0x1002151b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 15434 | `0x3e7e9c` | **LOAD** | `(unique, 0x10021513, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15435 | `0x3e7e9c` | **LOAD** | `(unique, 0x1001132a, 8)` | `(const, 0x1b1, 4), (unique, 0x10018b21, 8)` | Load value from memory address |
| 15436 | `0x3e7e9c` | **PTRADD** | `(unique, 0x10018af1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15437 | `0x3e7e9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10018af1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15438 | `0x3e7e9c` | **PTRADD** | `(unique, 0x10018b01, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15439 | `0x3e7e9c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10018b01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15440 | `0x3e7e9c` | **PTRADD** | `(unique, 0x10018b11, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15441 | `0x3e7e9c` | **PTRSUB** | `(unique, 0x10001a84, 8)` | `(unique, 0x10018b11, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15442 | `0x3e7e9c` | **PTRSUB** | `(unique, 0x10018b21, 8)` | `(unique, 0x10011332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15443 | `0x3e7e9c` | **PTRADD** | `(unique, 0x10011332, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15444 | `0x3e7e9c` | **CAST** | `(unique, 0x10011322, 8)` | `(unique, 0x10021513, 8)` | Type cast without changing bit representation |
| 15445 | `0x3e7e9c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1002151b, 8)` | Type cast without changing bit representation |
| 15446 | `0x3e7ea0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10011322, 8), (unique, 0x10012762, 8)` | Floating-point multiplication |
| 15447 | `0x3e7ea0` | **FLOAT_MULT** | `(unique, 0x1002152b, 8)` | `(unique, 0x10021523, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15448 | `0x3e7ea0` | **CAST** | `(unique, 0x10021523, 8)` | `(unique, 0x1001132a, 8)` | Type cast without changing bit representation |
| 15449 | `0x3e7ea0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1002152b, 8)` | Type cast without changing bit representation |
| 15450 | `0x3e7ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018b41, 8), (register, 0x5008, 8)` | Store value to memory address |
| 15451 | `0x3e7ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10021533, 8)` | Store value to memory address |
| 15452 | `0x3e7ea4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15453 | `0x3e7ea4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15454 | `0x3e7ea4` | **PTRADD** | `(unique, 0x10018b31, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15455 | `0x3e7ea4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018b31, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15456 | `0x3e7ea4` | **PTRSUB** | `(unique, 0x10018b41, 8)` | `(unique, 0x100011ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15457 | `0x3e7ea4` | **PTRADD** | `(unique, 0x100011ac, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15458 | `0x3e7ea4` | **CAST** | `(unique, 0x10021533, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15459 | `0x3e7ea8` | **INT_ADD** | `(unique, 0x1002153b, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 15460 | `0x3e7ea8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8)` | Load value from memory address |
| 15461 | `0x3e7ea8` | **INT_ADD** | `(unique, 0x10021543, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 15462 | `0x3e7ea8` | **LOAD** | `(unique, 0x1001277a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15463 | `0x3e7ea8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002153b, 8)` | Type cast without changing bit representation |
| 15464 | `0x3e7ea8` | **CAST** | `(unique, 0x100009b4, 8)` | `(unique, 0x10021543, 8)` | Type cast without changing bit representation |
| 15465 | `0x3e7eac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001277a, 8)` | Floating-point multiplication |
| 15466 | `0x3e7eac` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002154b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15467 | `0x3e7eac` | **CAST** | `(unique, 0x1002154b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 15468 | `0x3e7eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b4, 8), (unique, 0x10021553, 8)` | Store value to memory address |
| 15469 | `0x3e7eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002155b, 8)` | Store value to memory address |
| 15470 | `0x3e7eb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15471 | `0x3e7eb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15472 | `0x3e7eb0` | **PTRADD** | `(unique, 0x10018b51, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15473 | `0x3e7eb0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018b51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15474 | `0x3e7eb0` | **PTRADD** | `(unique, 0x10018b61, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15475 | `0x3e7eb0` | **PTRSUB** | `(unique, 0x100011b4, 8)` | `(unique, 0x10018b61, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15476 | `0x3e7eb0` | **CAST** | `(unique, 0x10021553, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15477 | `0x3e7eb0` | **CAST** | `(unique, 0x1002155b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15478 | `0x3e7eb4` | **INT_ADD** | `(unique, 0x10021563, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 15479 | `0x3e7eb4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009bc, 8)` | Load value from memory address |
| 15480 | `0x3e7eb4` | **INT_ADD** | `(unique, 0x1002156b, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 15481 | `0x3e7eb4` | **LOAD** | `(unique, 0x10012792, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15482 | `0x3e7eb4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10021563, 8)` | Type cast without changing bit representation |
| 15483 | `0x3e7eb4` | **CAST** | `(unique, 0x100009bc, 8)` | `(unique, 0x1002156b, 8)` | Type cast without changing bit representation |
| 15484 | `0x3e7eb8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10018b89, 8)` | Load value from memory address |
| 15485 | `0x3e7eb8` | **LOAD** | `(unique, 0x10021573, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 15486 | `0x3e7eb8` | **LOAD** | `(unique, 0x1001133a, 8)` | `(const, 0x1b1, 4), (unique, 0x10018b99, 8)` | Load value from memory address |
| 15487 | `0x3e7eb8` | **LOAD** | `(unique, 0x10011342, 8)` | `(const, 0x1b1, 4), (unique, 0x1001134a, 8)` | Load value from memory address |
| 15488 | `0x3e7eb8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15489 | `0x3e7eb8` | **PTRADD** | `(unique, 0x10018b79, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15490 | `0x3e7eb8` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10018b79, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15491 | `0x3e7eb8` | **PTRSUB** | `(unique, 0x10018b89, 8)` | `(unique, 0x10001a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15492 | `0x3e7eb8` | **PTRADD** | `(unique, 0x10001a8c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15493 | `0x3e7eb8` | **PTRSUB** | `(unique, 0x10018b99, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15494 | `0x3e7eb8` | **PTRADD** | `(unique, 0x10018ba1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15495 | `0x3e7eb8` | **PTRSUB** | `(unique, 0x1001134a, 8)` | `(unique, 0x10018ba1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15496 | `0x3e7eb8` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x10021573, 8)` | Type cast without changing bit representation |
| 15497 | `0x3e7ebc` | **FLOAT_MULT** | `(unique, 0x10021583, 8)` | `(unique, 0x1002157b, 8), (unique, 0x10012792, 8)` | Floating-point multiplication |
| 15498 | `0x3e7ebc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002158b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15499 | `0x3e7ebc` | **CAST** | `(unique, 0x1002157b, 8)` | `(unique, 0x1001133a, 8)` | Type cast without changing bit representation |
| 15500 | `0x3e7ebc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10021583, 8)` | Type cast without changing bit representation |
| 15501 | `0x3e7ebc` | **CAST** | `(unique, 0x1002158b, 8)` | `(unique, 0x10011342, 8)` | Type cast without changing bit representation |
| 15502 | `0x3e7ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011bc, 8), (unique, 0x10021593, 8)` | Store value to memory address |
| 15503 | `0x3e7ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018bb9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15504 | `0x3e7ec0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15505 | `0x3e7ec0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15506 | `0x3e7ec0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15507 | `0x3e7ec0` | **PTRSUB** | `(unique, 0x10018bb9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15508 | `0x3e7ec0` | **PTRADD** | `(unique, 0x10018bc1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15509 | `0x3e7ec0` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(unique, 0x10018bc1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15510 | `0x3e7ec0` | **CAST** | `(unique, 0x10021593, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15511 | `0x3e7ec4` | **INT_ADD** | `(unique, 0x1002159b, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 15512 | `0x3e7ec4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009c4, 8)` | Load value from memory address |
| 15513 | `0x3e7ec4` | **INT_ADD** | `(unique, 0x100215a3, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 15514 | `0x3e7ec4` | **LOAD** | `(unique, 0x100127aa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15515 | `0x3e7ec4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002159b, 8)` | Type cast without changing bit representation |
| 15516 | `0x3e7ec4` | **CAST** | `(unique, 0x100009c4, 8)` | `(unique, 0x100215a3, 8)` | Type cast without changing bit representation |
| 15517 | `0x3e7ec8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100127aa, 8)` | Floating-point multiplication |
| 15518 | `0x3e7ec8` | **FLOAT_MULT** | `(unique, 0x100215b3, 8)` | `(unique, 0x100215ab, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15519 | `0x3e7ec8` | **CAST** | `(unique, 0x100215ab, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 15520 | `0x3e7ec8` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100215b3, 8)` | Type cast without changing bit representation |
| 15521 | `0x3e7ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018be1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 15522 | `0x3e7ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100215bb, 8)` | Store value to memory address |
| 15523 | `0x3e7ecc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15524 | `0x3e7ecc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15525 | `0x3e7ecc` | **PTRADD** | `(unique, 0x10018bd1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15526 | `0x3e7ecc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018bd1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15527 | `0x3e7ecc` | **PTRSUB** | `(unique, 0x10018be1, 8)` | `(unique, 0x100011c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15528 | `0x3e7ecc` | **PTRADD** | `(unique, 0x100011c4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15529 | `0x3e7ecc` | **CAST** | `(unique, 0x100215bb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15530 | `0x3e7ed0` | **INT_ADD** | `(unique, 0x100215c3, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 15531 | `0x3e7ed0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8)` | Load value from memory address |
| 15532 | `0x3e7ed0` | **INT_ADD** | `(unique, 0x100215cb, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 15533 | `0x3e7ed0` | **LOAD** | `(unique, 0x100127c2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15534 | `0x3e7ed0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100215c3, 8)` | Type cast without changing bit representation |
| 15535 | `0x3e7ed0` | **CAST** | `(unique, 0x100009cc, 8)` | `(unique, 0x100215cb, 8)` | Type cast without changing bit representation |
| 15536 | `0x3e7ed4` | **LOAD** | `(unique, 0x100215d3, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a94, 8)` | Load value from memory address |
| 15537 | `0x3e7ed4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10018c09, 8)` | Load value from memory address |
| 15538 | `0x3e7ed4` | **LOAD** | `(unique, 0x10011352, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15539 | `0x3e7ed4` | **LOAD** | `(unique, 0x1001135a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011362, 8)` | Load value from memory address |
| 15540 | `0x3e7ed4` | **PTRADD** | `(unique, 0x10018bf1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15541 | `0x3e7ed4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10018bf1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15542 | `0x3e7ed4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15543 | `0x3e7ed4` | **PTRSUB** | `(unique, 0x10018c09, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15544 | `0x3e7ed4` | **PTRADD** | `(unique, 0x10018c11, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15545 | `0x3e7ed4` | **PTRSUB** | `(unique, 0x10001a94, 8)` | `(unique, 0x10018c11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15546 | `0x3e7ed4` | **PTRADD** | `(unique, 0x10018c21, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15547 | `0x3e7ed4` | **PTRSUB** | `(unique, 0x10011362, 8)` | `(unique, 0x10018c21, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15548 | `0x3e7ed4` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x100215d3, 8)` | Type cast without changing bit representation |
| 15549 | `0x3e7ed8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100215db, 8), (unique, 0x100127c2, 8)` | Floating-point multiplication |
| 15550 | `0x3e7ed8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100215e3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15551 | `0x3e7ed8` | **CAST** | `(unique, 0x100215db, 8)` | `(unique, 0x10011352, 8)` | Type cast without changing bit representation |
| 15552 | `0x3e7ed8` | **CAST** | `(unique, 0x100215e3, 8)` | `(unique, 0x1001135a, 8)` | Type cast without changing bit representation |
| 15553 | `0x3e7edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011cc, 8), (unique, 0x100215eb, 8)` | Store value to memory address |
| 15554 | `0x3e7edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100215f3, 8)` | Store value to memory address |
| 15555 | `0x3e7edc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15556 | `0x3e7edc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15557 | `0x3e7edc` | **PTRADD** | `(unique, 0x10018c31, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15558 | `0x3e7edc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10018c31, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15559 | `0x3e7edc` | **PTRADD** | `(unique, 0x10018c41, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15560 | `0x3e7edc` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(unique, 0x10018c41, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15561 | `0x3e7edc` | **CAST** | `(unique, 0x100215eb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15562 | `0x3e7edc` | **CAST** | `(unique, 0x100215f3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 15563 | `0x3e7ee0` | **INT_ADD** | `(unique, 0x100215fb, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 15564 | `0x3e7ee0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8)` | Load value from memory address |
| 15565 | `0x3e7ee0` | **INT_ADD** | `(unique, 0x10021603, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 15566 | `0x3e7ee0` | **LOAD** | `(unique, 0x100127da, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 15567 | `0x3e7ee0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100215fb, 8)` | Type cast without changing bit representation |
| 15568 | `0x3e7ee0` | **CAST** | `(unique, 0x100009d4, 8)` | `(unique, 0x10021603, 8)` | Type cast without changing bit representation |
| 15569 | `0x3e7ee4` | **FLOAT_MULT** | `(unique, 0x10021613, 8)` | `(unique, 0x1002160b, 8), (unique, 0x100127da, 8)` | Floating-point multiplication |
| 15570 | `0x3e7ee4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 15571 | `0x3e7ee4` | **CAST** | `(unique, 0x1002160b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 15572 | `0x3e7ee4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10021613, 8)` | Type cast without changing bit representation |
| 15573 | `0x3e7ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d4, 8), (unique, 0x1002161b, 8)` | Store value to memory address |
| 15574 | `0x3e7ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018c59, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15575 | `0x3e7ee8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15576 | `0x3e7ee8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15577 | `0x3e7ee8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15578 | `0x3e7ee8` | **PTRSUB** | `(unique, 0x10018c59, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15579 | `0x3e7ee8` | **PTRADD** | `(unique, 0x10018c61, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15580 | `0x3e7ee8` | **PTRSUB** | `(unique, 0x100011d4, 8)` | `(unique, 0x10018c61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15581 | `0x3e7ee8` | **CAST** | `(unique, 0x1002161b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 15582 | `0x3e7ef0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15583 | `0x3e7ef0` | **CBRANCH** | `` | `(ram, 0x3e7df8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15584 | `0x3e7ef4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15585 | `0x3e7ef8` | **INT_ADD** | `(unique, 0x10021623, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 15586 | `0x3e7ef8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15587 | `0x3e7ef8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10021623, 8)` | Type cast without changing bit representation |
| 15588 | `0x3e7efc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15589 | `0x3e7f00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 15590 | `0x3e7f04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 15591 | `0x3e7f08` | **INT_ADD** | `(unique, 0x1002162b, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 15592 | `0x3e7f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 15593 | `0x3e7f08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x65b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15594 | `0x3e7f08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1002162b, 8)` | Type cast without changing bit representation |
| 15595 | `0x3e7f0c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 15596 | `0x3e7f0c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 15597 | `0x3e7f0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15598 | `0x3e7f0c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15599 | `0x3e7f0c` | **MULTIEQUAL** | `(unique, 0x1000b063, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15600 | `0x3e7f0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15601 | `0x3e7f14` | **INT_ADD** | `(unique, 0x1002163b, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 15602 | `0x3e7f14` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002163b, 8)` | Type cast without changing bit representation |
| 15603 | `0x3e7f18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1001005f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15604 | `0x3e7f18` | **CBRANCH** | `` | `(ram, 0x3e7f48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15605 | `0x3e7f18` | **INT_AND** | `(unique, 0x1001005f, 4)` | `(unique, 0x1000b063, 4), (const, 0x1, 4)` | Bitwise AND |
| 15606 | `0x3e7f1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15607 | `0x3e7f20` | **INT_ADD** | `(unique, 0x10021667, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 15608 | `0x3e7f20` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15609 | `0x3e7f20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021667, 8)` | Type cast without changing bit representation |
| 15610 | `0x3e7f24` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 15611 | `0x3e7f24` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000b07b, 4)` | Zero-extend integer to a larger bit-width |
| 15612 | `0x3e7f24` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 15613 | `0x3e7f24` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 15614 | `0x3e7f24` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 15615 | `0x3e7f24` | **INT_RIGHT** | `(unique, 0x1000b07b, 4)` | `(unique, 0x1000b063, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 15616 | `0x3e7f2c` | **INT_ADD** | `(unique, 0x1002166f, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 15617 | `0x3e7f2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002166f, 8)` | Type cast without changing bit representation |
| 15618 | `0x3e7f34` | **INT_ADD** | `(unique, 0x1002167f, 8)` | `(unique, 0x10021677, 8), (unique, 0x10018c71, 8)` | Integer addition |
| 15619 | `0x3e7f34` | **INT_ADD** | `(unique, 0x10018c71, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 15620 | `0x3e7f34` | **CAST** | `(unique, 0x10021677, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15621 | `0x3e7f34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1002167f, 8)` | Type cast without changing bit representation |
| 15622 | `0x3e7f38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000b063, 4), (const, 0x1, 4)` | Integer addition |
| 15623 | `0x3e7f3c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 15624 | `0x3e7f3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15625 | `0x3e7f3c` | **CAST** | `(unique, 0x10021687, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15626 | `0x3e7f44` | **BRANCH** | `` | `(ram, 0x3e7f68, 1)` | Unconditional jump to target address |
| 15627 | `0x3e7f48` | **INT_ADD** | `(unique, 0x10021643, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 15628 | `0x3e7f48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15629 | `0x3e7f48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10021643, 8)` | Type cast without changing bit representation |
| 15630 | `0x3e7f4c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1002164b, 8)` | Load value from memory address |
| 15631 | `0x3e7f4c` | **CAST** | `(unique, 0x1002164b, 8)` | `(unique, 0x1002163b, 8)` | Type cast without changing bit representation |
| 15632 | `0x3e7f50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000b063, 4), (const, 0x1, 4)` | Integer addition |
| 15633 | `0x3e7f54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 15634 | `0x3e7f58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15635 | `0x3e7f58` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 15636 | `0x3e7f58` | **INT_ADD** | `(unique, 0x10021653, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 15637 | `0x3e7f58` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10021653, 8)` | Type cast without changing bit representation |
| 15638 | `0x3e7f5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1002165b, 4)` | Sign-extend integer to a larger bit-width |
| 15639 | `0x3e7f5c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15640 | `0x3e7f5c` | **CAST** | `(unique, 0x1002165b, 4)` | `(unique, 0x1000b063, 4)` | Type cast without changing bit representation |
| 15641 | `0x3e7f64` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 15642 | `0x3e7f64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x659f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15643 | `0x3e7f64` | **CAST** | `(unique, 0x1002165f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15644 | `0x3e7f68` | **INT_ADD** | `(unique, 0x1002168f, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 15645 | `0x3e7f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15646 | `0x3e7f68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15647 | `0x3e7f68` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000b063, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15648 | `0x3e7f68` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15649 | `0x3e7f68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002168f, 8)` | Type cast without changing bit representation |
| 15650 | `0x3e7f84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10021697, 4)` | Sign-extend integer to a larger bit-width |
| 15651 | `0x3e7f84` | **CAST** | `(unique, 0x10021697, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 15652 | `0x3e7f90` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x1f0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 15653 | `0x3e7f94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1002169b, 4)` | Sign-extend integer to a larger bit-width |
| 15654 | `0x3e7f94` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4040, 8), (unique, 0x1000b087, 8)` | Integer addition |
| 15655 | `0x3e7f94` | **INT_MULT** | `(unique, 0x1000b087, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 15656 | `0x3e7f94` | **CAST** | `(unique, 0x1002169b, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 15657 | `0x3e7f98` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15658 | `0x3e7fa4` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 15659 | `0x3e7fa8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 15660 | `0x3e7fa8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 15661 | `0x3e7fac` | **INT_ADD** | `(unique, 0x1002169f, 8)` | `(register, 0x4070, 8), (const, 0x80, 8)` | Integer addition |
| 15662 | `0x3e7fac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1002169f, 8)` | Type cast without changing bit representation |
| 15663 | `0x3e7fb4` | **COPY** | `(unique, 0x1001c1b2, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15664 | `0x3e7fb8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 15665 | `0x3e7fb8` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15666 | `0x3e7fb8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15667 | `0x3e7fb8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15668 | `0x3e7fb8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001c1b2, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15669 | `0x3e7fb8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15670 | `0x3e7fb8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15671 | `0x3e7fbc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 15672 | `0x3e7fbc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15673 | `0x3e7fbc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15674 | `0x3e7fc0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15675 | `0x3e7fc0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15676 | `0x3e7fc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15677 | `0x3e7fc0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15678 | `0x3e7fc4` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15679 | `0x3e7fc4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15680 | `0x3e7fc4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15681 | `0x3e7fc4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15682 | `0x3e7fc8` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 15683 | `0x3e7fcc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15684 | `0x3e7fcc` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15685 | `0x3e7fcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15686 | `0x3e7fcc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15687 | `0x3e7fd0` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 15688 | `0x3e7fd0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199a00, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 15689 | `0x3e7fd4` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15690 | `0x3e7fd4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15691 | `0x3e7fd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15692 | `0x3e7fd4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15693 | `0x3e7fd8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15694 | `0x3e7fd8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15695 | `0x3e7fdc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15696 | `0x3e7fdc` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15697 | `0x3e7fdc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15698 | `0x3e7fdc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15699 | `0x3e7fe0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 15700 | `0x3e7fe0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15701 | `0x3e7fe4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15702 | `0x3e7fe4` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15703 | `0x3e7fe4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15704 | `0x3e7fe4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15705 | `0x3e7fe8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 15706 | `0x3e7fe8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15707 | `0x3e7fec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15708 | `0x3e7fec` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15709 | `0x3e7fec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15710 | `0x3e7fec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15711 | `0x3e7ff0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 15712 | `0x3e7ff0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15713 | `0x3e7ff4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15714 | `0x3e7ff4` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15715 | `0x3e7ff4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15716 | `0x3e7ff4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15717 | `0x3e7ff8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15718 | `0x3e7ff8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15719 | `0x3e7ffc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15720 | `0x3e7ffc` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15721 | `0x3e7ffc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15722 | `0x3e7ffc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15723 | `0x3e8000` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 15724 | `0x3e8000` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15725 | `0x3e8004` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15726 | `0x3e8004` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15727 | `0x3e8004` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15728 | `0x3e8004` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15729 | `0x3e8008` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 15730 | `0x3e8008` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15731 | `0x3e800c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15732 | `0x3e800c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15733 | `0x3e800c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15734 | `0x3e800c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15735 | `0x3e8010` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 15736 | `0x3e8010` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15737 | `0x3e8014` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15738 | `0x3e8014` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15739 | `0x3e8014` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15740 | `0x3e8014` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15741 | `0x3e8018` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15742 | `0x3e8018` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15743 | `0x3e801c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15744 | `0x3e801c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15745 | `0x3e801c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15746 | `0x3e801c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15747 | `0x3e8020` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 15748 | `0x3e8020` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15749 | `0x3e8024` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15750 | `0x3e8024` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15751 | `0x3e8024` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15752 | `0x3e8024` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15753 | `0x3e8028` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 15754 | `0x3e8028` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15755 | `0x3e802c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 15756 | `0x3e802c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15757 | `0x3e8030` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15758 | `0x3e8030` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15759 | `0x3e8034` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 15760 | `0x3e8034` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15761 | `0x3e8038` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 15762 | `0x3e8040` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 15763 | `0x3e8040` | **CBRANCH** | `` | `(ram, 0x3e8050, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15764 | `0x3e8044` | **INT_ADD** | `(unique, 0x100216b7, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 15765 | `0x3e8044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 15766 | `0x3e8044` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x633b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15767 | `0x3e8044` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100216b7, 8)` | Type cast without changing bit representation |
| 15768 | `0x3e804c` | **BRANCH** | `` | `(ram, 0x3e806c, 1)` | Unconditional jump to target address |
| 15769 | `0x3e8050` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 15770 | `0x3e8054` | **CBRANCH** | `` | `(ram, 0x3e8064, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15771 | `0x3e8058` | **INT_ADD** | `(unique, 0x100216af, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 15772 | `0x3e8058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 15773 | `0x3e8058` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x656b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15774 | `0x3e8058` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100216af, 8)` | Type cast without changing bit representation |
| 15775 | `0x3e8060` | **BRANCH** | `` | `(ram, 0x3e806c, 1)` | Unconditional jump to target address |
| 15776 | `0x3e8064` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 15777 | `0x3e8068` | **INT_ADD** | `(unique, 0x100216a7, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 15778 | `0x3e8068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 4)` | Store value to memory address |
| 15779 | `0x3e8068` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x657b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15780 | `0x3e8068` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100216a7, 8)` | Type cast without changing bit representation |
| 15781 | `0x3e806c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 15782 | `0x3e806c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15783 | `0x3e8070` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15784 | `0x3e8074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 15785 | `0x3e8074` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15786 | `0x3e8078` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15787 | `0x3e807c` | **CBRANCH** | `` | `(ram, 0x3e7fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15788 | `0x3e8080` | **INT_ADD** | `(unique, 0x100216bf, 8)` | `(unique, 0x24100, 8), (const, 0x110, 8)` | Integer addition |
| 15789 | `0x3e8080` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15790 | `0x3e8080` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100216bf, 8)` | Type cast without changing bit representation |
| 15791 | `0x3e8084` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15792 | `0x3e8084` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15793 | `0x3e8088` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 15794 | `0x3e8088` | **INT_ADD** | `(unique, 0x100216c7, 8)` | `(register, 0x4040, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 15795 | `0x3e8088` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 15796 | `0x3e8088` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100216c7, 8)` | Type cast without changing bit representation |
| 15797 | `0x3e808c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15798 | `0x3e808c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15799 | `0x3e8090` | **INT_ADD** | `(unique, 0x100216cf, 8)` | `(unique, 0x24100, 8), (const, 0x120, 8)` | Integer addition |
| 15800 | `0x3e8090` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15801 | `0x3e8090` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100216cf, 8)` | Type cast without changing bit representation |
| 15802 | `0x3e8094` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15803 | `0x3e8094` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15804 | `0x3e8098` | **INT_ADD** | `(unique, 0x100216d7, 8)` | `(unique, 0x24100, 8), (const, 0x130, 8)` | Integer addition |
| 15805 | `0x3e8098` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15806 | `0x3e8098` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100216d7, 8)` | Type cast without changing bit representation |
| 15807 | `0x3e809c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15808 | `0x3e809c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15809 | `0x3e80a0` | **INT_ADD** | `(unique, 0x100216df, 8)` | `(unique, 0x24100, 8), (const, 0x140, 8)` | Integer addition |
| 15810 | `0x3e80a0` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15811 | `0x3e80a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100216df, 8)` | Type cast without changing bit representation |
| 15812 | `0x3e80a4` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 15813 | `0x3e80a8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15814 | `0x3e80a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15815 | `0x3e80ac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 15816 | `0x3e80ac` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x50a0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15817 | `0x3e80b0` | **INT_ADD** | `(unique, 0x100216e7, 8)` | `(unique, 0x24100, 8), (const, 0x150, 8)` | Integer addition |
| 15818 | `0x3e80b0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15819 | `0x3e80b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100216e7, 8)` | Type cast without changing bit representation |
| 15820 | `0x3e80b4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15821 | `0x3e80b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15822 | `0x3e80b8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15823 | `0x3e80b8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15824 | `0x3e80bc` | **INT_ADD** | `(unique, 0x100216ef, 8)` | `(unique, 0x24100, 8), (const, 0x160, 8)` | Integer addition |
| 15825 | `0x3e80bc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15826 | `0x3e80bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100216ef, 8)` | Type cast without changing bit representation |
| 15827 | `0x3e80c0` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15828 | `0x3e80c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15829 | `0x3e80c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 15830 | `0x3e80c4` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15831 | `0x3e80c8` | **INT_ADD** | `(unique, 0x100216f7, 8)` | `(unique, 0x24100, 8), (const, 0x170, 8)` | Integer addition |
| 15832 | `0x3e80c8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15833 | `0x3e80c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100216f7, 8)` | Type cast without changing bit representation |
| 15834 | `0x3e80cc` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15835 | `0x3e80cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15836 | `0x3e80d0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 15837 | `0x3e80d0` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15838 | `0x3e80d4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 15839 | `0x3e80d4` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15840 | `0x3e80d8` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15841 | `0x3e80d8` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15842 | `0x3e80dc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 15843 | `0x3e80dc` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 15844 | `0x3e80e0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 15845 | `0x3e80e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 15846 | `0x3e80e8` | **CBRANCH** | `` | `(ram, 0x3e80f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15847 | `0x3e80ec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 15848 | `0x3e80f0` | **BRANCH** | `` | `(ram, 0x3e8100, 1)` | Unconditional jump to target address |
| 15849 | `0x3e80f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 15850 | `0x3e80f8` | **CBRANCH** | `` | `(ram, 0x3e810c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15851 | `0x3e80fc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 15852 | `0x3e8100` | **INT_ADD** | `(unique, 0x10021707, 8)` | `(register, 0x40b8, 8), (const, 0x80, 8)` | Integer addition |
| 15853 | `0x3e8100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 15854 | `0x3e8100` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15855 | `0x3e8100` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x63e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15856 | `0x3e8100` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10021707, 8)` | Type cast without changing bit representation |
| 15857 | `0x3e8108` | **BRANCH** | `` | `(ram, 0x3e8114, 1)` | Unconditional jump to target address |
| 15858 | `0x3e810c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 15859 | `0x3e8110` | **INT_ADD** | `(unique, 0x100216ff, 8)` | `(register, 0x40b8, 8), (const, 0x80, 8)` | Integer addition |
| 15860 | `0x3e8110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 15861 | `0x3e8110` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15862 | `0x3e8110` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100216ff, 8)` | Type cast without changing bit representation |
| 15863 | `0x3e8114` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 15864 | `0x3e8114` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15865 | `0x3e8118` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x1002170f, 4)` | Sign-extend integer to a larger bit-width |
| 15866 | `0x3e8118` | **CAST** | `(unique, 0x1002170f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 15867 | `0x3e811c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1ef, 8)` | Integer addition |
| 15868 | `0x3e8120` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 15869 | `0x3e8124` | **INT_ADD** | `(unique, 0x10021713, 8)` | `(register, 0x40b8, 8), (const, 0x88, 8)` | Integer addition |
| 15870 | `0x3e8124` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10021713, 8)` | Type cast without changing bit representation |
| 15871 | `0x3e8128` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x780, 8)` | Direct copy/assignment of a value |
| 15872 | `0x3e8130` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 15873 | `0x3e8130` | **INT_ADD** | `(unique, 0x1002171b, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 15874 | `0x3e8130` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002171b, 8)` | Type cast without changing bit representation |
| 15875 | `0x3e8138` | **INT_ADD** | `(unique, 0x1002172b, 8)` | `(unique, 0x10021723, 8), (register, 0x4058, 8)` | Integer addition |
| 15876 | `0x3e8138` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15877 | `0x3e8138` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15878 | `0x3e8138` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15879 | `0x3e8138` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15880 | `0x3e8138` | **CAST** | `(unique, 0x10021723, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 15881 | `0x3e8138` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002172b, 8)` | Type cast without changing bit representation |
| 15882 | `0x3e813c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15883 | `0x3e813c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15884 | `0x3e813c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15885 | `0x3e8140` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15886 | `0x3e8140` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15887 | `0x3e8140` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15888 | `0x3e8144` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15889 | `0x3e8144` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15890 | `0x3e8144` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15891 | `0x3e8144` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15892 | `0x3e8148` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15893 | `0x3e8148` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15894 | `0x3e8148` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15895 | `0x3e8148` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15896 | `0x3e814c` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15897 | `0x3e8150` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5080, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 15898 | `0x3e8150` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 15899 | `0x3e8150` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199200, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 15900 | `0x3e8154` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15901 | `0x3e8154` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15902 | `0x3e8154` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15903 | `0x3e8154` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15904 | `0x3e8158` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15905 | `0x3e8158` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15906 | `0x3e8158` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15907 | `0x3e8158` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15908 | `0x3e815c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 15909 | `0x3e815c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15910 | `0x3e8160` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15911 | `0x3e8160` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15912 | `0x3e8160` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15913 | `0x3e8160` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15914 | `0x3e8164` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 15915 | `0x3e8164` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15916 | `0x3e8168` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15917 | `0x3e8168` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15918 | `0x3e8168` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15919 | `0x3e8168` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15920 | `0x3e816c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 15921 | `0x3e816c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15922 | `0x3e8170` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 15923 | `0x3e8170` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15924 | `0x3e8174` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15925 | `0x3e8174` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15926 | `0x3e8174` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15927 | `0x3e8174` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15928 | `0x3e8178` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15929 | `0x3e8178` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15930 | `0x3e8178` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15931 | `0x3e8178` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15932 | `0x3e817c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15933 | `0x3e817c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15934 | `0x3e8180` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15935 | `0x3e8180` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15936 | `0x3e8180` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15937 | `0x3e8180` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15938 | `0x3e8184` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 15939 | `0x3e8184` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15940 | `0x3e8188` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15941 | `0x3e8188` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15942 | `0x3e8188` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15943 | `0x3e8188` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15944 | `0x3e818c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 15945 | `0x3e818c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15946 | `0x3e8190` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15947 | `0x3e8190` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15948 | `0x3e8190` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15949 | `0x3e8190` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15950 | `0x3e8194` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 15951 | `0x3e8194` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15952 | `0x3e8198` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15953 | `0x3e8198` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15954 | `0x3e8198` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15955 | `0x3e8198` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15956 | `0x3e819c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 15957 | `0x3e819c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15958 | `0x3e81a0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15959 | `0x3e81a0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15960 | `0x3e81a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15961 | `0x3e81a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15962 | `0x3e81a4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 15963 | `0x3e81a4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15964 | `0x3e81a8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15965 | `0x3e81a8` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 15966 | `0x3e81a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15967 | `0x3e81a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15968 | `0x3e81ac` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 15969 | `0x3e81ac` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15970 | `0x3e81b0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 15971 | `0x3e81b0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15972 | `0x3e81b4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 15973 | `0x3e81b4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15974 | `0x3e81b8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 15975 | `0x3e81b8` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 15976 | `0x3e81bc` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 15977 | `0x3e81c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 15978 | `0x3e81c4` | **CBRANCH** | `` | `(ram, 0x3e81d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15979 | `0x3e81c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 15980 | `0x3e81c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x64eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15981 | `0x3e81d0` | **BRANCH** | `` | `(ram, 0x3e81f0, 1)` | Unconditional jump to target address |
| 15982 | `0x3e81d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 15983 | `0x3e81d8` | **CBRANCH** | `` | `(ram, 0x3e81e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15984 | `0x3e81dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 15985 | `0x3e81dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15986 | `0x3e81e4` | **BRANCH** | `` | `(ram, 0x3e81f0, 1)` | Unconditional jump to target address |
| 15987 | `0x3e81e8` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 15988 | `0x3e81ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 4)` | Store value to memory address |
| 15989 | `0x3e81ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15990 | `0x3e81f0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15991 | `0x3e81f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15992 | `0x3e81f4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 15993 | `0x3e81f8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15994 | `0x3e81fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15995 | `0x3e81fc` | **CBRANCH** | `` | `(ram, 0x3e8138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15996 | `0x3e81fc` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15997 | `0x3e8200` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15998 | `0x3e8200` | **CBRANCH** | `` | `(ram, 0x3e8210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15999 | `0x3e8204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 16000 | `0x3e8208` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer addition |
| 16001 | `0x3e820c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 16002 | `0x3e820c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x650b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16003 | `0x3e8210` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16004 | `0x3e8224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16005 | `0x3e8224` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 16006 | `0x3e8228` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 16007 | `0x3e8250` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10018ed1, 8)` | Load value from memory address |
| 16008 | `0x3e8250` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001ca23, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16009 | `0x3e8250` | **PTRSUB** | `(unique, 0x10018ed1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16010 | `0x3e8250` | **CAST** | `(unique, 0x1001ca23, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16011 | `0x3e8254` | **LOAD** | `(unique, 0x1001bf02, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16012 | `0x3e8254` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 16013 | `0x3e8254` | **PTRSUB** | `(unique, 0x10018ed9, 8)` | `(unique, 0x1001ca2b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16014 | `0x3e8254` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10018ed9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16015 | `0x3e8254` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001bf02, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16016 | `0x3e8254` | **CAST** | `(unique, 0x1001ca2b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16017 | `0x3e8258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018ef1, 8), (unique, 0x1001ca3b, 8)` | Store value to memory address |
| 16018 | `0x3e8258` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16019 | `0x3e8258` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001ca33, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16020 | `0x3e8258` | **PTRSUB** | `(unique, 0x10018ef1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16021 | `0x3e8258` | **CAST** | `(unique, 0x1001ca33, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16022 | `0x3e8258` | **CAST** | `(unique, 0x1001ca3b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 16023 | `0x3e825c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 16024 | `0x3e825c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16025 | `0x3e825c` | **PTRSUB** | `(unique, 0x10018ef9, 8)` | `(unique, 0x1001ca43, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16026 | `0x3e825c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10018ef9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16027 | `0x3e825c` | **CAST** | `(unique, 0x1001ca43, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16028 | `0x3e8264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16029 | `0x3e8264` | **PTRSUB** | `(unique, 0x10018f09, 8)` | `(unique, 0x1001ca4b, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 16030 | `0x3e8264` | **PTRSUB** | `(unique, 0x1001b672, 8)` | `(unique, 0x10018f09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16031 | `0x3e8264` | **PTRSUB** | `(unique, 0x1001bcfb, 8)` | `(unique, 0x1001b672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16032 | `0x3e8264` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bcfb, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16033 | `0x3e8264` | **CAST** | `(unique, 0x1001ca4b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16034 | `0x3e8274` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001ca53, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 16035 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16036 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16037 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16038 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16039 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16040 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16041 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16042 | `0x3e8274` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16043 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16044 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16045 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16046 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16047 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16048 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16049 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16050 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16051 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16052 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16053 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16054 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16055 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16056 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16057 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16058 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16059 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16060 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16061 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff72, 2), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16062 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16063 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16064 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16065 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16066 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16067 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16068 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16069 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16070 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16071 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16072 | `0x3e8274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16073 | `0x3e8274` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16074 | `0x3e8274` | **CAST** | `(unique, 0x1001ca53, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16075 | `0x3e8274` | **CAST** | `(unique, 0x1001ca5b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16076 | `0x3e8278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10018f21, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 16077 | `0x3e8278` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16078 | `0x3e8278` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001ca63, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16079 | `0x3e8278` | **PTRSUB** | `(unique, 0x10018f21, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16080 | `0x3e8278` | **CAST** | `(unique, 0x1001ca63, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16081 | `0x3e8280` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16082 | `0x3e8284` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8)` | Integer addition |
| 16083 | `0x3e8288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ca6b, 8), (stack, 0xfffffffffffffec...` | Store value to memory address |
| 16084 | `0x3e8288` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16085 | `0x3e8288` | **CAST** | `(unique, 0x1001ca6b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 16086 | `0x3e8290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ca73, 8), (stack, 0xfffffffffffffec...` | Store value to memory address |
| 16087 | `0x3e8290` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16088 | `0x3e8290` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16089 | `0x3e8290` | **CAST** | `(unique, 0x1001ca73, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16090 | `0x3e8298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ca7b, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 16091 | `0x3e8298` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16092 | `0x3e8298` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16093 | `0x3e8298` | **CAST** | `(unique, 0x1001ca7b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16094 | `0x3e82a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ca83, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 16095 | `0x3e82a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16096 | `0x3e82a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16097 | `0x3e82a0` | **CAST** | `(unique, 0x1001ca83, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16098 | `0x3e82a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ca8b, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 16099 | `0x3e82a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16100 | `0x3e82a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16101 | `0x3e82a8` | **CAST** | `(unique, 0x1001ca8b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16102 | `0x3e82b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ca93, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 16103 | `0x3e82b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16104 | `0x3e82b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16105 | `0x3e82b0` | **CAST** | `(unique, 0x1001ca93, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16106 | `0x3e82b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001ca9b, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 16107 | `0x3e82b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16108 | `0x3e82b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16109 | `0x3e82b8` | **CAST** | `(unique, 0x1001ca9b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16110 | `0x3e82c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001caa3, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 16111 | `0x3e82c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16112 | `0x3e82c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16113 | `0x3e82c0` | **CAST** | `(unique, 0x1001caa3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16114 | `0x3e82c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001caab, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 16115 | `0x3e82c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16116 | `0x3e82c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16117 | `0x3e82c8` | **CAST** | `(unique, 0x1001caab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16118 | `0x3e82d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cab3, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 16119 | `0x3e82d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16120 | `0x3e82d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16121 | `0x3e82d0` | **CAST** | `(unique, 0x1001cab3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16122 | `0x3e82d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cabb, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 16123 | `0x3e82d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16124 | `0x3e82d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16125 | `0x3e82d8` | **CAST** | `(unique, 0x1001cabb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16126 | `0x3e82e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cac3, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 16127 | `0x3e82e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16128 | `0x3e82e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16129 | `0x3e82e0` | **CAST** | `(unique, 0x1001cac3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16130 | `0x3e82e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cacb, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 16131 | `0x3e82e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16132 | `0x3e82e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16133 | `0x3e82e8` | **CAST** | `(unique, 0x1001cacb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16134 | `0x3e82f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cad3, 8), (stack, 0xffffffffffffff2...` | Store value to memory address |
| 16135 | `0x3e82f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16136 | `0x3e82f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16137 | `0x3e82f0` | **CAST** | `(unique, 0x1001cad3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16138 | `0x3e82f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cadb, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 16139 | `0x3e82f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16140 | `0x3e82f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16141 | `0x3e82f8` | **CAST** | `(unique, 0x1001cadb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16142 | `0x3e8300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cae3, 8), (stack, 0xffffffffffffff3...` | Store value to memory address |
| 16143 | `0x3e8300` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16144 | `0x3e8300` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16145 | `0x3e8300` | **CAST** | `(unique, 0x1001cae3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16146 | `0x3e8304` | **PIECE** | `(unique, 0x10012caa, 4)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 16147 | `0x3e8308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001caeb, 8), (unique, 0x10012caa, 4)` | Store value to memory address |
| 16148 | `0x3e8308` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16149 | `0x3e8308` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16150 | `0x3e8308` | **CAST** | `(unique, 0x1001caeb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16151 | `0x3e8310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001caf3, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 16152 | `0x3e8310` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16153 | `0x3e8310` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16154 | `0x3e8310` | **CAST** | `(unique, 0x1001caf3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16155 | `0x3e8314` | **PIECE** | `(unique, 0x10012ce8, 4)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2)` | Concatenate two values into a larger one |
| 16156 | `0x3e8318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cafb, 8), (unique, 0x10012ce8, 4)` | Store value to memory address |
| 16157 | `0x3e8318` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16158 | `0x3e8318` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16159 | `0x3e8318` | **CAST** | `(unique, 0x1001cafb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16160 | `0x3e8320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb03, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 16161 | `0x3e8320` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16162 | `0x3e8320` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16163 | `0x3e8320` | **CAST** | `(unique, 0x1001cb03, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16164 | `0x3e8324` | **PIECE** | `(unique, 0x10012d26, 4)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 16165 | `0x3e8328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb0b, 8), (unique, 0x10012d26, 4)` | Store value to memory address |
| 16166 | `0x3e8328` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16167 | `0x3e8328` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16168 | `0x3e8328` | **CAST** | `(unique, 0x1001cb0b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16169 | `0x3e8330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb13, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 16170 | `0x3e8330` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16171 | `0x3e8330` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16172 | `0x3e8330` | **CAST** | `(unique, 0x1001cb13, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16173 | `0x3e8334` | **PIECE** | `(unique, 0x10012d64, 4)` | `(stack, 0xffffffffffffff72, 2), (stack, 0xffffffffffffff70, 2)` | Concatenate two values into a larger one |
| 16174 | `0x3e8338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb1b, 8), (unique, 0x10012d64, 4)` | Store value to memory address |
| 16175 | `0x3e8338` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16176 | `0x3e8338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16177 | `0x3e8338` | **CAST** | `(unique, 0x1001cb1b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16178 | `0x3e8340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb23, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 16179 | `0x3e8340` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16180 | `0x3e8340` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16181 | `0x3e8340` | **CAST** | `(unique, 0x1001cb23, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16182 | `0x3e8344` | **PIECE** | `(unique, 0x10012daa, 2)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 16183 | `0x3e8344` | **PIECE** | `(unique, 0x10012dac, 3)` | `(stack, 0xffffffffffffff82, 1), (unique, 0x10012daa, 2)` | Concatenate two values into a larger one |
| 16184 | `0x3e8344` | **PIECE** | `(unique, 0x10012da6, 4)` | `(stack, 0xffffffffffffff83, 1), (unique, 0x10012dac, 3)` | Concatenate two values into a larger one |
| 16185 | `0x3e8348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb2b, 8), (unique, 0x10012da6, 4)` | Store value to memory address |
| 16186 | `0x3e8348` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16187 | `0x3e8348` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16188 | `0x3e8348` | **CAST** | `(unique, 0x1001cb2b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16189 | `0x3e8350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb33, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 16190 | `0x3e8350` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16191 | `0x3e8350` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16192 | `0x3e8350` | **CAST** | `(unique, 0x1001cb33, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16193 | `0x3e8354` | **PIECE** | `(unique, 0x10012e36, 2)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 16194 | `0x3e8354` | **PIECE** | `(unique, 0x10012e38, 3)` | `(stack, 0xffffffffffffff92, 1), (unique, 0x10012e36, 2)` | Concatenate two values into a larger one |
| 16195 | `0x3e8354` | **PIECE** | `(unique, 0x10012e32, 4)` | `(stack, 0xffffffffffffff93, 1), (unique, 0x10012e38, 3)` | Concatenate two values into a larger one |
| 16196 | `0x3e8358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb3b, 8), (unique, 0x10012e32, 4)` | Store value to memory address |
| 16197 | `0x3e8358` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16198 | `0x3e8358` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16199 | `0x3e8358` | **CAST** | `(unique, 0x1001cb3b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16200 | `0x3e8360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb43, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 16201 | `0x3e8360` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16202 | `0x3e8360` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16203 | `0x3e8360` | **CAST** | `(unique, 0x1001cb43, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16204 | `0x3e8368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb4b, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 16205 | `0x3e8368` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16206 | `0x3e8368` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16207 | `0x3e8368` | **CAST** | `(unique, 0x1001cb4b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16208 | `0x3e8370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb53, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 16209 | `0x3e8370` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16210 | `0x3e8370` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16211 | `0x3e8370` | **CAST** | `(unique, 0x1001cb53, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16212 | `0x3e8378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb5b, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 16213 | `0x3e8378` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16214 | `0x3e8378` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16215 | `0x3e8378` | **CAST** | `(unique, 0x1001cb5b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16216 | `0x3e8380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001cb63, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 16217 | `0x3e8380` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16218 | `0x3e8380` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x7c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16219 | `0x3e8380` | **CAST** | `(unique, 0x1001cb63, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16220 | `0x3e8384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 16221 | `0x3e8384` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16222 | `0x3e8384` | **PTRSUB** | `(unique, 0x10019021, 8)` | `(unique, 0x1001cb6b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16223 | `0x3e8384` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10019021, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16224 | `0x3e8384` | **CAST** | `(unique, 0x1001cb6b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16225 | `0x3e839c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16226 | `0x3e839c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 16227 | `0x3e83b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10019039, 8)` | Load value from memory address |
| 16228 | `0x3e83b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001d4e3, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16229 | `0x3e83b8` | **PTRSUB** | `(unique, 0x10019039, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16230 | `0x3e83b8` | **CAST** | `(unique, 0x1001d4e3, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16231 | `0x3e83bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16232 | `0x3e83bc` | **PTRSUB** | `(unique, 0x10019041, 8)` | `(unique, 0x1001d4eb, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 16233 | `0x3e83bc` | **PTRSUB** | `(unique, 0x1001b68a, 8)` | `(unique, 0x10019041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16234 | `0x3e83bc` | **PTRSUB** | `(unique, 0x1001bd0b, 8)` | `(unique, 0x1001b68a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16235 | `0x3e83bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bd0b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16236 | `0x3e83bc` | **CAST** | `(unique, 0x1001d4eb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16237 | `0x3e83cc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001d4f3, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 16238 | `0x3e83cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16239 | `0x3e83cc` | **CAST** | `(unique, 0x1001d4f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16240 | `0x3e83cc` | **CAST** | `(unique, 0x1001d4fb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16241 | `0x3e83d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16242 | `0x3e83d4` | **PTRSUB** | `(unique, 0x10019051, 8)` | `(unique, 0x1001d503, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 16243 | `0x3e83d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10019051, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16244 | `0x3e83d4` | **CAST** | `(unique, 0x1001d503, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 16245 | `0x3e83dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16246 | `0x3e83dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d50b, 8)` | Load value from memory address |
| 16247 | `0x3e83dc` | **INT_SUB** | `(unique, 0x1001b6a2, 8)` | `(register, 0x4040, 8), (const, 0x100, 8)` | Integer subtraction |
| 16248 | `0x3e83dc` | **CAST** | `(unique, 0x1001d50b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16249 | `0x3e83e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16250 | `0x3e83e0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d513, 8)` | Load value from memory address |
| 16251 | `0x3e83e0` | **INT_SUB** | `(unique, 0x1001b6aa, 8)` | `(register, 0x4040, 8), (const, 0xf8, 8)` | Integer subtraction |
| 16252 | `0x3e83e0` | **CAST** | `(unique, 0x1001d513, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16253 | `0x3e83e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16254 | `0x3e83e4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d51b, 8)` | Load value from memory address |
| 16255 | `0x3e83e4` | **INT_SUB** | `(unique, 0x1001b6b2, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Integer subtraction |
| 16256 | `0x3e83e4` | **CAST** | `(unique, 0x1001d51b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16257 | `0x3e83e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16258 | `0x3e83e8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d523, 8)` | Load value from memory address |
| 16259 | `0x3e83e8` | **INT_SUB** | `(unique, 0x1001b6ba, 8)` | `(register, 0x4040, 8), (const, 0xe8, 8)` | Integer subtraction |
| 16260 | `0x3e83e8` | **CAST** | `(unique, 0x1001d523, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16261 | `0x3e83ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16262 | `0x3e83ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d52b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16263 | `0x3e83ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16264 | `0x3e83ec` | **INT_SUB** | `(unique, 0x1001b6c2, 8)` | `(register, 0x4040, 8), (const, 0xfc, 8)` | Integer subtraction |
| 16265 | `0x3e83ec` | **CAST** | `(unique, 0x1001d52b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16266 | `0x3e83f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16267 | `0x3e83f0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d533, 8)` | Load value from memory address |
| 16268 | `0x3e83f0` | **INT_SUB** | `(unique, 0x1001b6ca, 8)` | `(register, 0x4040, 8), (const, 0xe0, 8)` | Integer subtraction |
| 16269 | `0x3e83f0` | **CAST** | `(unique, 0x1001d533, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16270 | `0x3e83f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16271 | `0x3e83f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d53b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16272 | `0x3e83f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x161f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16273 | `0x3e83f4` | **INT_SUB** | `(unique, 0x1001b6d2, 8)` | `(register, 0x4040, 8), (const, 0xf4, 8)` | Integer subtraction |
| 16274 | `0x3e83f4` | **CAST** | `(unique, 0x1001d53b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16275 | `0x3e83f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16276 | `0x3e83f8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d543, 8)` | Load value from memory address |
| 16277 | `0x3e83f8` | **INT_SUB** | `(unique, 0x1001b6da, 8)` | `(register, 0x4040, 8), (const, 0xd8, 8)` | Integer subtraction |
| 16278 | `0x3e83f8` | **CAST** | `(unique, 0x1001d543, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16279 | `0x3e83fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16280 | `0x3e83fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d54b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16281 | `0x3e83fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16282 | `0x3e83fc` | **INT_SUB** | `(unique, 0x1001b6e2, 8)` | `(register, 0x4040, 8), (const, 0xec, 8)` | Integer subtraction |
| 16283 | `0x3e83fc` | **CAST** | `(unique, 0x1001d54b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16284 | `0x3e8400` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16285 | `0x3e8400` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d553, 8)` | Load value from memory address |
| 16286 | `0x3e8400` | **INT_SUB** | `(unique, 0x1001b6ea, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Integer subtraction |
| 16287 | `0x3e8400` | **CAST** | `(unique, 0x1001d553, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16288 | `0x3e8404` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16289 | `0x3e8404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d55b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16290 | `0x3e8404` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x162b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16291 | `0x3e8404` | **INT_SUB** | `(unique, 0x1001b6f2, 8)` | `(register, 0x4040, 8), (const, 0xe4, 8)` | Integer subtraction |
| 16292 | `0x3e8404` | **CAST** | `(unique, 0x1001d55b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16293 | `0x3e8408` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b6fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16294 | `0x3e8408` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d563, 8)` | Load value from memory address |
| 16295 | `0x3e8408` | **INT_SUB** | `(unique, 0x1001b6fa, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer subtraction |
| 16296 | `0x3e8408` | **CAST** | `(unique, 0x1001d563, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16297 | `0x3e840c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b702, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16298 | `0x3e840c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d56b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16299 | `0x3e840c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16300 | `0x3e840c` | **INT_SUB** | `(unique, 0x1001b702, 8)` | `(register, 0x4040, 8), (const, 0xdc, 8)` | Integer subtraction |
| 16301 | `0x3e840c` | **CAST** | `(unique, 0x1001d56b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16302 | `0x3e8410` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b70a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16303 | `0x3e8410` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d573, 8)` | Load value from memory address |
| 16304 | `0x3e8410` | **INT_SUB** | `(unique, 0x1001b70a, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer subtraction |
| 16305 | `0x3e8410` | **CAST** | `(unique, 0x1001d573, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16306 | `0x3e8414` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b712, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16307 | `0x3e8414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d57b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16308 | `0x3e8414` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16309 | `0x3e8414` | **INT_SUB** | `(unique, 0x1001b712, 8)` | `(register, 0x4040, 8), (const, 0xd4, 8)` | Integer subtraction |
| 16310 | `0x3e8414` | **CAST** | `(unique, 0x1001d57b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16311 | `0x3e8418` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b71a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16312 | `0x3e8418` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d583, 8)` | Load value from memory address |
| 16313 | `0x3e8418` | **INT_SUB** | `(unique, 0x1001b71a, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Integer subtraction |
| 16314 | `0x3e8418` | **CAST** | `(unique, 0x1001d583, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16315 | `0x3e841c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b722, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16316 | `0x3e841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d58b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16317 | `0x3e841c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x163d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16318 | `0x3e841c` | **INT_SUB** | `(unique, 0x1001b722, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Integer subtraction |
| 16319 | `0x3e841c` | **CAST** | `(unique, 0x1001d58b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16320 | `0x3e8420` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b72a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16321 | `0x3e8420` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d593, 8)` | Load value from memory address |
| 16322 | `0x3e8420` | **INT_SUB** | `(unique, 0x1001b72a, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Integer subtraction |
| 16323 | `0x3e8420` | **CAST** | `(unique, 0x1001d593, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16324 | `0x3e8424` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b732, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16325 | `0x3e8424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d59b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16326 | `0x3e8424` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16327 | `0x3e8424` | **INT_SUB** | `(unique, 0x1001b732, 8)` | `(register, 0x4040, 8), (const, 0xc4, 8)` | Integer subtraction |
| 16328 | `0x3e8424` | **CAST** | `(unique, 0x1001d59b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16329 | `0x3e8428` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b73a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16330 | `0x3e8428` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d5a3, 8)` | Load value from memory address |
| 16331 | `0x3e8428` | **INT_SUB** | `(unique, 0x1001b73a, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Integer subtraction |
| 16332 | `0x3e8428` | **CAST** | `(unique, 0x1001d5a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16333 | `0x3e842c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b742, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16334 | `0x3e842c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d5ab, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16335 | `0x3e842c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16336 | `0x3e842c` | **INT_SUB** | `(unique, 0x1001b742, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Integer subtraction |
| 16337 | `0x3e842c` | **CAST** | `(unique, 0x1001d5ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16338 | `0x3e8430` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b74a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16339 | `0x3e8430` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d5b3, 8)` | Load value from memory address |
| 16340 | `0x3e8430` | **INT_SUB** | `(unique, 0x1001b74a, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Integer subtraction |
| 16341 | `0x3e8430` | **CAST** | `(unique, 0x1001d5b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16342 | `0x3e8434` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b752, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16343 | `0x3e8434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d5bb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16344 | `0x3e8434` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x164f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16345 | `0x3e8434` | **INT_SUB** | `(unique, 0x1001b752, 8)` | `(register, 0x4040, 8), (const, 0xb4, 8)` | Integer subtraction |
| 16346 | `0x3e8434` | **CAST** | `(unique, 0x1001d5bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16347 | `0x3e8438` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b75a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16348 | `0x3e8438` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d5c3, 8)` | Load value from memory address |
| 16349 | `0x3e8438` | **INT_SUB** | `(unique, 0x1001b75a, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer subtraction |
| 16350 | `0x3e8438` | **CAST** | `(unique, 0x1001d5c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16351 | `0x3e843c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b762, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16352 | `0x3e843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d5cb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16353 | `0x3e843c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16354 | `0x3e843c` | **INT_SUB** | `(unique, 0x1001b762, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Integer subtraction |
| 16355 | `0x3e843c` | **CAST** | `(unique, 0x1001d5cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16356 | `0x3e8440` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b76a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16357 | `0x3e8440` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d5d3, 8)` | Load value from memory address |
| 16358 | `0x3e8440` | **INT_SUB** | `(unique, 0x1001b76a, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Integer subtraction |
| 16359 | `0x3e8440` | **CAST** | `(unique, 0x1001d5d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16360 | `0x3e8444` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b772, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16361 | `0x3e8444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d5db, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16362 | `0x3e8444` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x165b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16363 | `0x3e8444` | **INT_SUB** | `(unique, 0x1001b772, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Integer subtraction |
| 16364 | `0x3e8444` | **CAST** | `(unique, 0x1001d5db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16365 | `0x3e8448` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b77a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16366 | `0x3e8448` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d5e3, 8)` | Load value from memory address |
| 16367 | `0x3e8448` | **INT_SUB** | `(unique, 0x1001b77a, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer subtraction |
| 16368 | `0x3e8448` | **CAST** | `(unique, 0x1001d5e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16369 | `0x3e844c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b782, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16370 | `0x3e844c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d5eb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16371 | `0x3e844c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16372 | `0x3e844c` | **INT_SUB** | `(unique, 0x1001b782, 8)` | `(register, 0x4040, 8), (const, 0x9c, 8)` | Integer subtraction |
| 16373 | `0x3e844c` | **CAST** | `(unique, 0x1001d5eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16374 | `0x3e8450` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b78a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16375 | `0x3e8450` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d5f3, 8)` | Load value from memory address |
| 16376 | `0x3e8450` | **INT_SUB** | `(unique, 0x1001b78a, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 16377 | `0x3e8450` | **CAST** | `(unique, 0x1001d5f3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16378 | `0x3e8454` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b792, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16379 | `0x3e8454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d5fb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16380 | `0x3e8454` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16381 | `0x3e8454` | **INT_SUB** | `(unique, 0x1001b792, 8)` | `(register, 0x4040, 8), (const, 0x94, 8)` | Integer subtraction |
| 16382 | `0x3e8454` | **CAST** | `(unique, 0x1001d5fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16383 | `0x3e8458` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b79a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16384 | `0x3e8458` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d603, 8)` | Load value from memory address |
| 16385 | `0x3e8458` | **INT_SUB** | `(unique, 0x1001b79a, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 16386 | `0x3e8458` | **CAST** | `(unique, 0x1001d603, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16387 | `0x3e845c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16388 | `0x3e845c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d60b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16389 | `0x3e845c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x166d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16390 | `0x3e845c` | **INT_SUB** | `(unique, 0x1001b7a2, 8)` | `(register, 0x4040, 8), (const, 0x8c, 8)` | Integer subtraction |
| 16391 | `0x3e845c` | **CAST** | `(unique, 0x1001d60b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16392 | `0x3e8460` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16393 | `0x3e8460` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d613, 8)` | Load value from memory address |
| 16394 | `0x3e8460` | **INT_SUB** | `(unique, 0x1001b7aa, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 16395 | `0x3e8460` | **CAST** | `(unique, 0x1001d613, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16396 | `0x3e8464` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16397 | `0x3e8464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d61b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16398 | `0x3e8464` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16399 | `0x3e8464` | **INT_SUB** | `(unique, 0x1001b7b2, 8)` | `(register, 0x4040, 8), (const, 0x84, 8)` | Integer subtraction |
| 16400 | `0x3e8464` | **CAST** | `(unique, 0x1001d61b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16401 | `0x3e8468` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16402 | `0x3e8468` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d623, 8)` | Load value from memory address |
| 16403 | `0x3e8468` | **INT_SUB** | `(unique, 0x1001b7ba, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 16404 | `0x3e8468` | **CAST** | `(unique, 0x1001d623, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16405 | `0x3e846c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16406 | `0x3e846c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d62b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16407 | `0x3e846c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16408 | `0x3e846c` | **INT_SUB** | `(unique, 0x1001b7c2, 8)` | `(register, 0x4040, 8), (const, 0x7c, 8)` | Integer subtraction |
| 16409 | `0x3e846c` | **CAST** | `(unique, 0x1001d62b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16410 | `0x3e8470` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16411 | `0x3e8470` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d633, 8)` | Load value from memory address |
| 16412 | `0x3e8470` | **INT_SUB** | `(unique, 0x1001b7ca, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 16413 | `0x3e8470` | **CAST** | `(unique, 0x1001d633, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16414 | `0x3e8474` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16415 | `0x3e8474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d63b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16416 | `0x3e8474` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x167f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16417 | `0x3e8474` | **INT_SUB** | `(unique, 0x1001b7d2, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Integer subtraction |
| 16418 | `0x3e8474` | **CAST** | `(unique, 0x1001d63b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16419 | `0x3e8478` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16420 | `0x3e8478` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d643, 8)` | Load value from memory address |
| 16421 | `0x3e8478` | **INT_SUB** | `(unique, 0x1001b7da, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 16422 | `0x3e8478` | **CAST** | `(unique, 0x1001d643, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16423 | `0x3e847c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16424 | `0x3e847c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d64b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16425 | `0x3e847c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16426 | `0x3e847c` | **INT_SUB** | `(unique, 0x1001b7e2, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Integer subtraction |
| 16427 | `0x3e847c` | **CAST** | `(unique, 0x1001d64b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16428 | `0x3e8480` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16429 | `0x3e8480` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d653, 8)` | Load value from memory address |
| 16430 | `0x3e8480` | **INT_SUB** | `(unique, 0x1001b7ea, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 16431 | `0x3e8480` | **CAST** | `(unique, 0x1001d653, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16432 | `0x3e8484` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16433 | `0x3e8484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d65b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16434 | `0x3e8484` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x168b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16435 | `0x3e8484` | **INT_SUB** | `(unique, 0x1001b7f2, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer subtraction |
| 16436 | `0x3e8484` | **CAST** | `(unique, 0x1001d65b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16437 | `0x3e8488` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b7fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16438 | `0x3e8488` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d663, 8)` | Load value from memory address |
| 16439 | `0x3e8488` | **INT_SUB** | `(unique, 0x1001b7fa, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 16440 | `0x3e8488` | **CAST** | `(unique, 0x1001d663, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16441 | `0x3e848c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b802, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16442 | `0x3e848c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d66b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16443 | `0x3e848c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16444 | `0x3e848c` | **INT_SUB** | `(unique, 0x1001b802, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Integer subtraction |
| 16445 | `0x3e848c` | **CAST** | `(unique, 0x1001d66b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16446 | `0x3e8490` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b80a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16447 | `0x3e8490` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d673, 8)` | Load value from memory address |
| 16448 | `0x3e8490` | **INT_SUB** | `(unique, 0x1001b80a, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 16449 | `0x3e8490` | **CAST** | `(unique, 0x1001d673, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16450 | `0x3e8494` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b812, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16451 | `0x3e8494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d67b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16452 | `0x3e8494` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16453 | `0x3e8494` | **INT_SUB** | `(unique, 0x1001b812, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Integer subtraction |
| 16454 | `0x3e8494` | **CAST** | `(unique, 0x1001d67b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16455 | `0x3e8498` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b81a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16456 | `0x3e8498` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d683, 8)` | Load value from memory address |
| 16457 | `0x3e8498` | **INT_SUB** | `(unique, 0x1001b81a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 16458 | `0x3e8498` | **CAST** | `(unique, 0x1001d683, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16459 | `0x3e849c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b822, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16460 | `0x3e849c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d68b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16461 | `0x3e849c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16462 | `0x3e849c` | **INT_SUB** | `(unique, 0x1001b822, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Integer subtraction |
| 16463 | `0x3e849c` | **CAST** | `(unique, 0x1001d68b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16464 | `0x3e84a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b82a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16465 | `0x3e84a0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d693, 8)` | Load value from memory address |
| 16466 | `0x3e84a0` | **INT_SUB** | `(unique, 0x1001b82a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 16467 | `0x3e84a0` | **CAST** | `(unique, 0x1001d693, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16468 | `0x3e84a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b832, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16469 | `0x3e84a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d69b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16470 | `0x3e84a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16471 | `0x3e84a4` | **INT_SUB** | `(unique, 0x1001b832, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Integer subtraction |
| 16472 | `0x3e84a4` | **CAST** | `(unique, 0x1001d69b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16473 | `0x3e84a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b83a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16474 | `0x3e84a8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d6a3, 8)` | Load value from memory address |
| 16475 | `0x3e84a8` | **INT_SUB** | `(unique, 0x1001b83a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 16476 | `0x3e84a8` | **CAST** | `(unique, 0x1001d6a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16477 | `0x3e84ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b842, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16478 | `0x3e84ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d6ab, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16479 | `0x3e84ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16480 | `0x3e84ac` | **INT_SUB** | `(unique, 0x1001b842, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 16481 | `0x3e84ac` | **CAST** | `(unique, 0x1001d6ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16482 | `0x3e84b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b84a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16483 | `0x3e84b0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d6b3, 8)` | Load value from memory address |
| 16484 | `0x3e84b0` | **INT_SUB** | `(unique, 0x1001b84a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 16485 | `0x3e84b0` | **CAST** | `(unique, 0x1001d6b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16486 | `0x3e84b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b852, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16487 | `0x3e84b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d6bb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16488 | `0x3e84b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16489 | `0x3e84b4` | **INT_SUB** | `(unique, 0x1001b852, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 16490 | `0x3e84b4` | **CAST** | `(unique, 0x1001d6bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16491 | `0x3e84b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b85a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16492 | `0x3e84b8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d6c3, 8)` | Load value from memory address |
| 16493 | `0x3e84b8` | **INT_SUB** | `(unique, 0x1001b85a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 16494 | `0x3e84b8` | **CAST** | `(unique, 0x1001d6c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16495 | `0x3e84bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b862, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16496 | `0x3e84bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d6cb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16497 | `0x3e84bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16498 | `0x3e84bc` | **INT_SUB** | `(unique, 0x1001b862, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 16499 | `0x3e84bc` | **CAST** | `(unique, 0x1001d6cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16500 | `0x3e84c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b86a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16501 | `0x3e84c0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d6d3, 8)` | Load value from memory address |
| 16502 | `0x3e84c0` | **INT_SUB** | `(unique, 0x1001b86a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 16503 | `0x3e84c0` | **CAST** | `(unique, 0x1001d6d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16504 | `0x3e84c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b872, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16505 | `0x3e84c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d6db, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16506 | `0x3e84c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16507 | `0x3e84c4` | **INT_SUB** | `(unique, 0x1001b872, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 16508 | `0x3e84c4` | **CAST** | `(unique, 0x1001d6db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16509 | `0x3e84c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b87a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16510 | `0x3e84c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d6e3, 8)` | Load value from memory address |
| 16511 | `0x3e84c8` | **INT_SUB** | `(unique, 0x1001b87a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 16512 | `0x3e84c8` | **CAST** | `(unique, 0x1001d6e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16513 | `0x3e84cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b882, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16514 | `0x3e84cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d6eb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16515 | `0x3e84cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16516 | `0x3e84cc` | **INT_SUB** | `(unique, 0x1001b882, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 16517 | `0x3e84cc` | **CAST** | `(unique, 0x1001d6eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16518 | `0x3e84d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b88a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16519 | `0x3e84d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d6f3, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16520 | `0x3e84d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16521 | `0x3e84d0` | **INT_SUB** | `(unique, 0x1001b88a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 16522 | `0x3e84d0` | **CAST** | `(unique, 0x1001d6f3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16523 | `0x3e84d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b892, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16524 | `0x3e84d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d6fb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16525 | `0x3e84d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16526 | `0x3e84d4` | **INT_SUB** | `(unique, 0x1001b892, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 16527 | `0x3e84d4` | **CAST** | `(unique, 0x1001d6fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16528 | `0x3e84d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b89a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16529 | `0x3e84d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d703, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 16530 | `0x3e84d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16531 | `0x3e84d8` | **INT_SUB** | `(unique, 0x1001b89a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 16532 | `0x3e84d8` | **CAST** | `(unique, 0x1001d703, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16533 | `0x3e84e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16534 | `0x3e84e4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 16535 | `0x3e8510` | **INT_ADD** | `(unique, 0x10020153, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 16536 | `0x3e8510` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020153, 8)` | Type cast without changing bit representation |
| 16537 | `0x3e8514` | **INT_ADD** | `(unique, 0x1002015b, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 16538 | `0x3e8514` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16539 | `0x3e8514` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1002015b, 8)` | Type cast without changing bit representation |
| 16540 | `0x3e8518` | **INT_ADD** | `(unique, 0x10020163, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 16541 | `0x3e8518` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16542 | `0x3e8518` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020163, 8)` | Type cast without changing bit representation |
| 16543 | `0x3e851c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 16544 | `0x3e8528` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16545 | `0x3e8528` | **CBRANCH** | `` | `(ram, 0x3e8584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16546 | `0x3e852c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16547 | `0x3e8530` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 16548 | `0x3e8530` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 16549 | `0x3e8538` | **INT_ADD** | `(unique, 0x1002016b, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 16550 | `0x3e8538` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002016b, 8)` | Type cast without changing bit representation |
| 16551 | `0x3e8540` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 16552 | `0x3e8540` | **CBRANCH** | `` | `(ram, 0x3e85a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 16553 | `0x3e8548` | **PTRADD** | `(unique, 0x10019061, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16554 | `0x3e8548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10019061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16555 | `0x3e854c` | **INT_ADD** | `(unique, 0x10020173, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 16556 | `0x3e854c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10020173, 8)` | Type cast without changing bit representation |
| 16557 | `0x3e8550` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 16558 | `0x3e8554` | **CBRANCH** | `` | `(ram, 0x3e85a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16559 | `0x3e8558` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 16560 | `0x3e8558` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 16561 | `0x3e8560` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16562 | `0x3e8564` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 16563 | `0x3e8568` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 16564 | `0x3e8568` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16565 | `0x3e8568` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16566 | `0x3e8568` | **PTRSUB** | `(unique, 0x10019071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16567 | `0x3e8568` | **INT_ADD** | `(unique, 0x10020183, 8)` | `(unique, 0x1002017b, 8), (register, 0x4058, 8)` | Integer addition |
| 16568 | `0x3e8568` | **CAST** | `(unique, 0x1002017b, 8)` | `(unique, 0x10019071, 8)` | Type cast without changing bit representation |
| 16569 | `0x3e8568` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10020183, 8)` | Type cast without changing bit representation |
| 16570 | `0x3e856c` | **INT_ADD** | `(unique, 0x1002018b, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 16571 | `0x3e856c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 16572 | `0x3e856c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1002018b, 8)` | Type cast without changing bit representation |
| 16573 | `0x3e8570` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 16574 | `0x3e8574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16575 | `0x3e8574` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4c60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16576 | `0x3e8574` | **PTRSUB** | `(unique, 0x10019081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16577 | `0x3e8574` | **INT_ADD** | `(unique, 0x1002019b, 8)` | `(unique, 0x10020193, 8), (register, 0x4058, 8)` | Integer addition |
| 16578 | `0x3e8574` | **CAST** | `(unique, 0x10020193, 8)` | `(unique, 0x10019081, 8)` | Type cast without changing bit representation |
| 16579 | `0x3e8574` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1002019b, 8)` | Type cast without changing bit representation |
| 16580 | `0x3e8578` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 16581 | `0x3e857c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 16582 | `0x3e8580` | **CBRANCH** | `` | `(ram, 0x3e8568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16583 | `0x3e8584` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 16584 | `0x3e8584` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16585 | `0x3e8588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16586 | `0x3e8588` | **CBRANCH** | `` | `(ram, 0x3e8688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16587 | `0x3e858c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 16588 | `0x3e858c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16589 | `0x3e8590` | **INT_ADD** | `(unique, 0x100204b3, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 16590 | `0x3e8590` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16591 | `0x3e8590` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000bdee, 4)` | Zero-extend integer to a larger bit-width |
| 16592 | `0x3e8590` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100204b3, 8)` | Type cast without changing bit representation |
| 16593 | `0x3e8594` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 16594 | `0x3e8598` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 16595 | `0x3e859c` | **BRANCH** | `` | `(ram, 0x3e86a0, 1)` | Unconditional jump to target address |
| 16596 | `0x3e85a0` | **INT_ADD** | `(unique, 0x100201a3, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 16597 | `0x3e85a0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8)` | Load value from memory address |
| 16598 | `0x3e85a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16599 | `0x3e85a0` | **INT_ADD** | `(unique, 0x100201ab, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 16600 | `0x3e85a0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100201a3, 8)` | Type cast without changing bit representation |
| 16601 | `0x3e85a0` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0x100201ab, 8)` | Type cast without changing bit representation |
| 16602 | `0x3e85a4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10019099, 8)` | Load value from memory address |
| 16603 | `0x3e85a4` | **LOAD** | `(unique, 0x100201b3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 16604 | `0x3e85a4` | **LOAD** | `(unique, 0x1001136a, 8)` | `(const, 0x1b1, 4), (unique, 0x100190a9, 8)` | Load value from memory address |
| 16605 | `0x3e85a4` | **LOAD** | `(unique, 0x10011372, 8)` | `(const, 0x1b1, 4), (unique, 0x1001137a, 8)` | Load value from memory address |
| 16606 | `0x3e85a4` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16607 | `0x3e85a4` | **PTRSUB** | `(unique, 0x10019099, 8)` | `(unique, 0x10001a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16608 | `0x3e85a4` | **PTRADD** | `(unique, 0x10001a9c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16609 | `0x3e85a4` | **PTRSUB** | `(unique, 0x100190a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16610 | `0x3e85a4` | **PTRSUB** | `(unique, 0x1001137a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16611 | `0x3e85a4` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100201b3, 8)` | Type cast without changing bit representation |
| 16612 | `0x3e85a8` | **FLOAT_MULT** | `(unique, 0x100201c3, 8)` | `(unique, 0x100201bb, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 16613 | `0x3e85a8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100201cb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16614 | `0x3e85a8` | **CAST** | `(unique, 0x100201bb, 8)` | `(unique, 0x1001136a, 8)` | Type cast without changing bit representation |
| 16615 | `0x3e85a8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100201c3, 8)` | Type cast without changing bit representation |
| 16616 | `0x3e85a8` | **CAST** | `(unique, 0x100201cb, 8)` | `(unique, 0x10011372, 8)` | Type cast without changing bit representation |
| 16617 | `0x3e85ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8), (unique, 0x100201d3, 8)` | Store value to memory address |
| 16618 | `0x3e85ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100190b9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16619 | `0x3e85ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16620 | `0x3e85ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16621 | `0x3e85ac` | **PTRSUB** | `(unique, 0x100190b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16622 | `0x3e85ac` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16623 | `0x3e85ac` | **CAST** | `(unique, 0x100201d3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16624 | `0x3e85b0` | **INT_ADD** | `(unique, 0x100201db, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 16625 | `0x3e85b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009e4, 8)` | Load value from memory address |
| 16626 | `0x3e85b0` | **INT_ADD** | `(unique, 0x100201e3, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 16627 | `0x3e85b0` | **LOAD** | `(unique, 0x100127f2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16628 | `0x3e85b0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100201db, 8)` | Type cast without changing bit representation |
| 16629 | `0x3e85b0` | **CAST** | `(unique, 0x100009e4, 8)` | `(unique, 0x100201e3, 8)` | Type cast without changing bit representation |
| 16630 | `0x3e85b4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100127f2, 8)` | Floating-point multiplication |
| 16631 | `0x3e85b4` | **FLOAT_MULT** | `(unique, 0x100201f3, 8)` | `(unique, 0x100201eb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16632 | `0x3e85b4` | **CAST** | `(unique, 0x100201eb, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 16633 | `0x3e85b4` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100201f3, 8)` | Type cast without changing bit representation |
| 16634 | `0x3e85b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100190d1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 16635 | `0x3e85b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100201fb, 8)` | Store value to memory address |
| 16636 | `0x3e85b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16637 | `0x3e85b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16638 | `0x3e85b8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16639 | `0x3e85b8` | **PTRSUB** | `(unique, 0x100190d1, 8)` | `(unique, 0x10000f64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16640 | `0x3e85b8` | **PTRADD** | `(unique, 0x10000f64, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16641 | `0x3e85b8` | **CAST** | `(unique, 0x100201fb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16642 | `0x3e85bc` | **INT_ADD** | `(unique, 0x10020203, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 16643 | `0x3e85bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8)` | Load value from memory address |
| 16644 | `0x3e85bc` | **INT_ADD** | `(unique, 0x1002020b, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 16645 | `0x3e85bc` | **LOAD** | `(unique, 0x1001280a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16646 | `0x3e85bc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020203, 8)` | Type cast without changing bit representation |
| 16647 | `0x3e85bc` | **CAST** | `(unique, 0x100009ec, 8)` | `(unique, 0x1002020b, 8)` | Type cast without changing bit representation |
| 16648 | `0x3e85c0` | **LOAD** | `(unique, 0x10020213, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aa4, 8)` | Load value from memory address |
| 16649 | `0x3e85c0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100190f9, 8)` | Load value from memory address |
| 16650 | `0x3e85c0` | **LOAD** | `(unique, 0x10011382, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16651 | `0x3e85c0` | **LOAD** | `(unique, 0x1001138a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011392, 8)` | Load value from memory address |
| 16652 | `0x3e85c0` | **PTRADD** | `(unique, 0x100190e1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16653 | `0x3e85c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100190e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16654 | `0x3e85c0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16655 | `0x3e85c0` | **PTRSUB** | `(unique, 0x100190f9, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16656 | `0x3e85c0` | **PTRADD** | `(unique, 0x10019101, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16657 | `0x3e85c0` | **PTRSUB** | `(unique, 0x10001aa4, 8)` | `(unique, 0x10019101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16658 | `0x3e85c0` | **PTRADD** | `(unique, 0x10019111, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16659 | `0x3e85c0` | **PTRSUB** | `(unique, 0x10011392, 8)` | `(unique, 0x10019111, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16660 | `0x3e85c0` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10020213, 8)` | Type cast without changing bit representation |
| 16661 | `0x3e85c4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1002021b, 8), (unique, 0x1001280a, 8)` | Floating-point multiplication |
| 16662 | `0x3e85c4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020223, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16663 | `0x3e85c4` | **CAST** | `(unique, 0x1002021b, 8)` | `(unique, 0x10011382, 8)` | Type cast without changing bit representation |
| 16664 | `0x3e85c4` | **CAST** | `(unique, 0x10020223, 8)` | `(unique, 0x1001138a, 8)` | Type cast without changing bit representation |
| 16665 | `0x3e85c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6c, 8), (unique, 0x1002022b, 8)` | Store value to memory address |
| 16666 | `0x3e85c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020233, 8)` | Store value to memory address |
| 16667 | `0x3e85c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16668 | `0x3e85c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16669 | `0x3e85c8` | **PTRADD** | `(unique, 0x10019121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16670 | `0x3e85c8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16671 | `0x3e85c8` | **PTRADD** | `(unique, 0x10019131, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16672 | `0x3e85c8` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10019131, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16673 | `0x3e85c8` | **CAST** | `(unique, 0x1002022b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16674 | `0x3e85c8` | **CAST** | `(unique, 0x10020233, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16675 | `0x3e85cc` | **INT_ADD** | `(unique, 0x1002023b, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 16676 | `0x3e85cc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f4, 8)` | Load value from memory address |
| 16677 | `0x3e85cc` | **INT_ADD** | `(unique, 0x10020243, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 16678 | `0x3e85cc` | **LOAD** | `(unique, 0x10012822, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16679 | `0x3e85cc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002023b, 8)` | Type cast without changing bit representation |
| 16680 | `0x3e85cc` | **CAST** | `(unique, 0x100009f4, 8)` | `(unique, 0x10020243, 8)` | Type cast without changing bit representation |
| 16681 | `0x3e85d0` | **FLOAT_MULT** | `(unique, 0x10020253, 8)` | `(unique, 0x1002024b, 8), (unique, 0x10012822, 8)` | Floating-point multiplication |
| 16682 | `0x3e85d0` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16683 | `0x3e85d0` | **CAST** | `(unique, 0x1002024b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 16684 | `0x3e85d0` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020253, 8)` | Type cast without changing bit representation |
| 16685 | `0x3e85d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8), (unique, 0x1002025b, 8)` | Store value to memory address |
| 16686 | `0x3e85d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019149, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16687 | `0x3e85d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16688 | `0x3e85d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16689 | `0x3e85d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16690 | `0x3e85d4` | **PTRSUB** | `(unique, 0x10019149, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16691 | `0x3e85d4` | **PTRADD** | `(unique, 0x10019151, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16692 | `0x3e85d4` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0x10019151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16693 | `0x3e85d4` | **CAST** | `(unique, 0x1002025b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16694 | `0x3e85d8` | **INT_ADD** | `(unique, 0x10020263, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 16695 | `0x3e85d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8)` | Load value from memory address |
| 16696 | `0x3e85d8` | **INT_ADD** | `(unique, 0x1002026b, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 16697 | `0x3e85d8` | **LOAD** | `(unique, 0x1001283a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16698 | `0x3e85d8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020263, 8)` | Type cast without changing bit representation |
| 16699 | `0x3e85d8` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x1002026b, 8)` | Type cast without changing bit representation |
| 16700 | `0x3e85dc` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aac, 8)` | Load value from memory address |
| 16701 | `0x3e85dc` | **LOAD** | `(unique, 0x1002027b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 16702 | `0x3e85dc` | **LOAD** | `(unique, 0x10020273, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16703 | `0x3e85dc` | **LOAD** | `(unique, 0x100113a2, 8)` | `(const, 0x1b1, 4), (unique, 0x10019191, 8)` | Load value from memory address |
| 16704 | `0x3e85dc` | **PTRADD** | `(unique, 0x10019161, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16705 | `0x3e85dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10019161, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16706 | `0x3e85dc` | **PTRADD** | `(unique, 0x10019171, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16707 | `0x3e85dc` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10019171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16708 | `0x3e85dc` | **PTRADD** | `(unique, 0x10019181, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16709 | `0x3e85dc` | **PTRSUB** | `(unique, 0x10001aac, 8)` | `(unique, 0x10019181, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16710 | `0x3e85dc` | **PTRSUB** | `(unique, 0x10019191, 8)` | `(unique, 0x100113aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16711 | `0x3e85dc` | **PTRADD** | `(unique, 0x100113aa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16712 | `0x3e85dc` | **CAST** | `(unique, 0x1001139a, 8)` | `(unique, 0x10020273, 8)` | Type cast without changing bit representation |
| 16713 | `0x3e85dc` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1002027b, 8)` | Type cast without changing bit representation |
| 16714 | `0x3e85e0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001139a, 8), (unique, 0x1001283a, 8)` | Floating-point multiplication |
| 16715 | `0x3e85e0` | **FLOAT_MULT** | `(unique, 0x1002028b, 8)` | `(unique, 0x10020283, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16716 | `0x3e85e0` | **CAST** | `(unique, 0x10020283, 8)` | `(unique, 0x100113a2, 8)` | Type cast without changing bit representation |
| 16717 | `0x3e85e0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1002028b, 8)` | Type cast without changing bit representation |
| 16718 | `0x3e85e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100191b1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 16719 | `0x3e85e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020293, 8)` | Store value to memory address |
| 16720 | `0x3e85e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16721 | `0x3e85e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16722 | `0x3e85e4` | **PTRADD** | `(unique, 0x100191a1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16723 | `0x3e85e4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100191a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16724 | `0x3e85e4` | **PTRSUB** | `(unique, 0x100191b1, 8)` | `(unique, 0x10000f7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16725 | `0x3e85e4` | **PTRADD** | `(unique, 0x10000f7c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16726 | `0x3e85e4` | **CAST** | `(unique, 0x10020293, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16727 | `0x3e85e8` | **INT_ADD** | `(unique, 0x1002029b, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 16728 | `0x3e85e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 16729 | `0x3e85e8` | **INT_ADD** | `(unique, 0x100202a3, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 16730 | `0x3e85e8` | **LOAD** | `(unique, 0x10012852, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16731 | `0x3e85e8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002029b, 8)` | Type cast without changing bit representation |
| 16732 | `0x3e85e8` | **CAST** | `(unique, 0x10000a04, 8)` | `(unique, 0x100202a3, 8)` | Type cast without changing bit representation |
| 16733 | `0x3e85ec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012852, 8)` | Floating-point multiplication |
| 16734 | `0x3e85ec` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100202ab, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16735 | `0x3e85ec` | **CAST** | `(unique, 0x100202ab, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 16736 | `0x3e85f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f84, 8), (unique, 0x100202b3, 8)` | Store value to memory address |
| 16737 | `0x3e85f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100202bb, 8)` | Store value to memory address |
| 16738 | `0x3e85f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16739 | `0x3e85f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16740 | `0x3e85f0` | **PTRADD** | `(unique, 0x100191c1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16741 | `0x3e85f0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100191c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16742 | `0x3e85f0` | **PTRADD** | `(unique, 0x100191d1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16743 | `0x3e85f0` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(unique, 0x100191d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16744 | `0x3e85f0` | **CAST** | `(unique, 0x100202b3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16745 | `0x3e85f0` | **CAST** | `(unique, 0x100202bb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16746 | `0x3e85f4` | **INT_ADD** | `(unique, 0x100202c3, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 16747 | `0x3e85f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a0c, 8)` | Load value from memory address |
| 16748 | `0x3e85f4` | **INT_ADD** | `(unique, 0x100202cb, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 16749 | `0x3e85f4` | **LOAD** | `(unique, 0x1001286a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16750 | `0x3e85f4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100202c3, 8)` | Type cast without changing bit representation |
| 16751 | `0x3e85f4` | **CAST** | `(unique, 0x10000a0c, 8)` | `(unique, 0x100202cb, 8)` | Type cast without changing bit representation |
| 16752 | `0x3e85f8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100191f9, 8)` | Load value from memory address |
| 16753 | `0x3e85f8` | **LOAD** | `(unique, 0x100202d3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 16754 | `0x3e85f8` | **LOAD** | `(unique, 0x100113b2, 8)` | `(const, 0x1b1, 4), (unique, 0x10019209, 8)` | Load value from memory address |
| 16755 | `0x3e85f8` | **LOAD** | `(unique, 0x100113ba, 8)` | `(const, 0x1b1, 4), (unique, 0x100113c2, 8)` | Load value from memory address |
| 16756 | `0x3e85f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16757 | `0x3e85f8` | **PTRADD** | `(unique, 0x100191e9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16758 | `0x3e85f8` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100191e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16759 | `0x3e85f8` | **PTRSUB** | `(unique, 0x100191f9, 8)` | `(unique, 0x10001ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16760 | `0x3e85f8` | **PTRADD** | `(unique, 0x10001ab4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16761 | `0x3e85f8` | **PTRSUB** | `(unique, 0x10019209, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16762 | `0x3e85f8` | **PTRADD** | `(unique, 0x10019211, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16763 | `0x3e85f8` | **PTRSUB** | `(unique, 0x100113c2, 8)` | `(unique, 0x10019211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16764 | `0x3e85f8` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100202d3, 8)` | Type cast without changing bit representation |
| 16765 | `0x3e85fc` | **FLOAT_MULT** | `(unique, 0x100202e3, 8)` | `(unique, 0x100202db, 8), (unique, 0x1001286a, 8)` | Floating-point multiplication |
| 16766 | `0x3e85fc` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100202eb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16767 | `0x3e85fc` | **CAST** | `(unique, 0x100202db, 8)` | `(unique, 0x100113b2, 8)` | Type cast without changing bit representation |
| 16768 | `0x3e85fc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100202e3, 8)` | Type cast without changing bit representation |
| 16769 | `0x3e85fc` | **CAST** | `(unique, 0x100202eb, 8)` | `(unique, 0x100113ba, 8)` | Type cast without changing bit representation |
| 16770 | `0x3e8600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8c, 8), (unique, 0x100202f3, 8)` | Store value to memory address |
| 16771 | `0x3e8600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019229, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16772 | `0x3e8600` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16773 | `0x3e8600` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16774 | `0x3e8600` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16775 | `0x3e8600` | **PTRSUB** | `(unique, 0x10019229, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16776 | `0x3e8600` | **PTRADD** | `(unique, 0x10019231, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16777 | `0x3e8600` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10019231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16778 | `0x3e8600` | **CAST** | `(unique, 0x100202f3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16779 | `0x3e8604` | **INT_ADD** | `(unique, 0x100202fb, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 16780 | `0x3e8604` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a14, 8)` | Load value from memory address |
| 16781 | `0x3e8604` | **INT_ADD** | `(unique, 0x10020303, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 16782 | `0x3e8604` | **LOAD** | `(unique, 0x10012882, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16783 | `0x3e8604` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100202fb, 8)` | Type cast without changing bit representation |
| 16784 | `0x3e8604` | **CAST** | `(unique, 0x10000a14, 8)` | `(unique, 0x10020303, 8)` | Type cast without changing bit representation |
| 16785 | `0x3e8608` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012882, 8)` | Floating-point multiplication |
| 16786 | `0x3e8608` | **FLOAT_MULT** | `(unique, 0x10020313, 8)` | `(unique, 0x1002030b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16787 | `0x3e8608` | **CAST** | `(unique, 0x1002030b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 16788 | `0x3e8608` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10020313, 8)` | Type cast without changing bit representation |
| 16789 | `0x3e860c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019251, 8), (register, 0x5008, 8)` | Store value to memory address |
| 16790 | `0x3e860c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002031b, 8)` | Store value to memory address |
| 16791 | `0x3e860c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16792 | `0x3e860c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16793 | `0x3e860c` | **PTRADD** | `(unique, 0x10019241, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16794 | `0x3e860c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019241, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16795 | `0x3e860c` | **PTRSUB** | `(unique, 0x10019251, 8)` | `(unique, 0x10000f94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16796 | `0x3e860c` | **PTRADD** | `(unique, 0x10000f94, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16797 | `0x3e860c` | **CAST** | `(unique, 0x1002031b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16798 | `0x3e8610` | **INT_ADD** | `(unique, 0x10020323, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 16799 | `0x3e8610` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8)` | Load value from memory address |
| 16800 | `0x3e8610` | **INT_ADD** | `(unique, 0x1002032b, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 16801 | `0x3e8610` | **LOAD** | `(unique, 0x1001289a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16802 | `0x3e8610` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020323, 8)` | Type cast without changing bit representation |
| 16803 | `0x3e8610` | **CAST** | `(unique, 0x10000a1c, 8)` | `(unique, 0x1002032b, 8)` | Type cast without changing bit representation |
| 16804 | `0x3e8614` | **LOAD** | `(unique, 0x10020333, 8)` | `(const, 0x1b1, 4), (unique, 0x10001abc, 8)` | Load value from memory address |
| 16805 | `0x3e8614` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10019279, 8)` | Load value from memory address |
| 16806 | `0x3e8614` | **LOAD** | `(unique, 0x100113ca, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16807 | `0x3e8614` | **LOAD** | `(unique, 0x100113d2, 8)` | `(const, 0x1b1, 4), (unique, 0x100113da, 8)` | Load value from memory address |
| 16808 | `0x3e8614` | **PTRADD** | `(unique, 0x10019261, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16809 | `0x3e8614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10019261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16810 | `0x3e8614` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16811 | `0x3e8614` | **PTRSUB** | `(unique, 0x10019279, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16812 | `0x3e8614` | **PTRADD** | `(unique, 0x10019281, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16813 | `0x3e8614` | **PTRSUB** | `(unique, 0x10001abc, 8)` | `(unique, 0x10019281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16814 | `0x3e8614` | **PTRADD** | `(unique, 0x10019291, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16815 | `0x3e8614` | **PTRSUB** | `(unique, 0x100113da, 8)` | `(unique, 0x10019291, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16816 | `0x3e8614` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10020333, 8)` | Type cast without changing bit representation |
| 16817 | `0x3e8618` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1002033b, 8), (unique, 0x1001289a, 8)` | Floating-point multiplication |
| 16818 | `0x3e8618` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020343, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16819 | `0x3e8618` | **CAST** | `(unique, 0x1002033b, 8)` | `(unique, 0x100113ca, 8)` | Type cast without changing bit representation |
| 16820 | `0x3e8618` | **CAST** | `(unique, 0x10020343, 8)` | `(unique, 0x100113d2, 8)` | Type cast without changing bit representation |
| 16821 | `0x3e861c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8), (unique, 0x1002034b, 8)` | Store value to memory address |
| 16822 | `0x3e861c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020353, 8)` | Store value to memory address |
| 16823 | `0x3e861c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16824 | `0x3e861c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16825 | `0x3e861c` | **PTRADD** | `(unique, 0x100192a1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16826 | `0x3e861c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100192a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16827 | `0x3e861c` | **PTRADD** | `(unique, 0x100192b1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16828 | `0x3e861c` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x100192b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16829 | `0x3e861c` | **CAST** | `(unique, 0x1002034b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16830 | `0x3e861c` | **CAST** | `(unique, 0x10020353, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16831 | `0x3e8620` | **INT_ADD** | `(unique, 0x1002035b, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 16832 | `0x3e8620` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a24, 8)` | Load value from memory address |
| 16833 | `0x3e8620` | **INT_ADD** | `(unique, 0x10020363, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 16834 | `0x3e8620` | **LOAD** | `(unique, 0x100128b2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16835 | `0x3e8620` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002035b, 8)` | Type cast without changing bit representation |
| 16836 | `0x3e8620` | **CAST** | `(unique, 0x10000a24, 8)` | `(unique, 0x10020363, 8)` | Type cast without changing bit representation |
| 16837 | `0x3e8624` | **FLOAT_MULT** | `(unique, 0x10020373, 8)` | `(unique, 0x1002036b, 8), (unique, 0x100128b2, 8)` | Floating-point multiplication |
| 16838 | `0x3e8624` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16839 | `0x3e8624` | **CAST** | `(unique, 0x1002036b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 16840 | `0x3e8624` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020373, 8)` | Type cast without changing bit representation |
| 16841 | `0x3e8628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa4, 8), (unique, 0x1002037b, 8)` | Store value to memory address |
| 16842 | `0x3e8628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100192c9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16843 | `0x3e8628` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16844 | `0x3e8628` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16845 | `0x3e8628` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16846 | `0x3e8628` | **PTRSUB** | `(unique, 0x100192c9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16847 | `0x3e8628` | **PTRADD** | `(unique, 0x100192d1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16848 | `0x3e8628` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x100192d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16849 | `0x3e8628` | **CAST** | `(unique, 0x1002037b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16850 | `0x3e862c` | **INT_ADD** | `(unique, 0x10020383, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 16851 | `0x3e862c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8)` | Load value from memory address |
| 16852 | `0x3e862c` | **INT_ADD** | `(unique, 0x1002038b, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 16853 | `0x3e862c` | **LOAD** | `(unique, 0x100128ca, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16854 | `0x3e862c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020383, 8)` | Type cast without changing bit representation |
| 16855 | `0x3e862c` | **CAST** | `(unique, 0x10000a2c, 8)` | `(unique, 0x1002038b, 8)` | Type cast without changing bit representation |
| 16856 | `0x3e8630` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ac4, 8)` | Load value from memory address |
| 16857 | `0x3e8630` | **LOAD** | `(unique, 0x1002039b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 16858 | `0x3e8630` | **LOAD** | `(unique, 0x10020393, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16859 | `0x3e8630` | **LOAD** | `(unique, 0x100113ea, 8)` | `(const, 0x1b1, 4), (unique, 0x10019311, 8)` | Load value from memory address |
| 16860 | `0x3e8630` | **PTRADD** | `(unique, 0x100192e1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16861 | `0x3e8630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100192e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16862 | `0x3e8630` | **PTRADD** | `(unique, 0x100192f1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16863 | `0x3e8630` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100192f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16864 | `0x3e8630` | **PTRADD** | `(unique, 0x10019301, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16865 | `0x3e8630` | **PTRSUB** | `(unique, 0x10001ac4, 8)` | `(unique, 0x10019301, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16866 | `0x3e8630` | **PTRSUB** | `(unique, 0x10019311, 8)` | `(unique, 0x100113f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16867 | `0x3e8630` | **PTRADD** | `(unique, 0x100113f2, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16868 | `0x3e8630` | **CAST** | `(unique, 0x100113e2, 8)` | `(unique, 0x10020393, 8)` | Type cast without changing bit representation |
| 16869 | `0x3e8630` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1002039b, 8)` | Type cast without changing bit representation |
| 16870 | `0x3e8634` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100113e2, 8), (unique, 0x100128ca, 8)` | Floating-point multiplication |
| 16871 | `0x3e8634` | **FLOAT_MULT** | `(unique, 0x100203ab, 8)` | `(unique, 0x100203a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16872 | `0x3e8634` | **CAST** | `(unique, 0x100203a3, 8)` | `(unique, 0x100113ea, 8)` | Type cast without changing bit representation |
| 16873 | `0x3e8634` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100203ab, 8)` | Type cast without changing bit representation |
| 16874 | `0x3e8638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019331, 8), (register, 0x5008, 8)` | Store value to memory address |
| 16875 | `0x3e8638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100203b3, 8)` | Store value to memory address |
| 16876 | `0x3e8638` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16877 | `0x3e8638` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16878 | `0x3e8638` | **PTRADD** | `(unique, 0x10019321, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16879 | `0x3e8638` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019321, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16880 | `0x3e8638` | **PTRSUB** | `(unique, 0x10019331, 8)` | `(unique, 0x10000fac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16881 | `0x3e8638` | **PTRADD** | `(unique, 0x10000fac, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16882 | `0x3e8638` | **CAST** | `(unique, 0x100203b3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16883 | `0x3e863c` | **INT_ADD** | `(unique, 0x100203bb, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 16884 | `0x3e863c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a34, 8)` | Load value from memory address |
| 16885 | `0x3e863c` | **INT_ADD** | `(unique, 0x100203c3, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 16886 | `0x3e863c` | **LOAD** | `(unique, 0x100128e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16887 | `0x3e863c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100203bb, 8)` | Type cast without changing bit representation |
| 16888 | `0x3e863c` | **CAST** | `(unique, 0x10000a34, 8)` | `(unique, 0x100203c3, 8)` | Type cast without changing bit representation |
| 16889 | `0x3e8640` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100128e2, 8)` | Floating-point multiplication |
| 16890 | `0x3e8640` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x100203cb, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16891 | `0x3e8640` | **CAST** | `(unique, 0x100203cb, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 16892 | `0x3e8644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb4, 8), (unique, 0x100203d3, 8)` | Store value to memory address |
| 16893 | `0x3e8644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100203db, 8)` | Store value to memory address |
| 16894 | `0x3e8644` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x810a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16895 | `0x3e8644` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x810b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16896 | `0x3e8644` | **PTRADD** | `(unique, 0x10019341, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16897 | `0x3e8644` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16898 | `0x3e8644` | **PTRADD** | `(unique, 0x10019351, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16899 | `0x3e8644` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10019351, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16900 | `0x3e8644` | **CAST** | `(unique, 0x100203d3, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16901 | `0x3e8644` | **CAST** | `(unique, 0x100203db, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16902 | `0x3e8648` | **INT_ADD** | `(unique, 0x100203e3, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 16903 | `0x3e8648` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8)` | Load value from memory address |
| 16904 | `0x3e8648` | **INT_ADD** | `(unique, 0x100203eb, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 16905 | `0x3e8648` | **LOAD** | `(unique, 0x100128fa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16906 | `0x3e8648` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100203e3, 8)` | Type cast without changing bit representation |
| 16907 | `0x3e8648` | **CAST** | `(unique, 0x10000a3c, 8)` | `(unique, 0x100203eb, 8)` | Type cast without changing bit representation |
| 16908 | `0x3e864c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10019379, 8)` | Load value from memory address |
| 16909 | `0x3e864c` | **LOAD** | `(unique, 0x100203f3, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 16910 | `0x3e864c` | **LOAD** | `(unique, 0x100113fa, 8)` | `(const, 0x1b1, 4), (unique, 0x10019389, 8)` | Load value from memory address |
| 16911 | `0x3e864c` | **LOAD** | `(unique, 0x10011402, 8)` | `(const, 0x1b1, 4), (unique, 0x1001140a, 8)` | Load value from memory address |
| 16912 | `0x3e864c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16913 | `0x3e864c` | **PTRADD** | `(unique, 0x10019369, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16914 | `0x3e864c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10019369, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16915 | `0x3e864c` | **PTRSUB** | `(unique, 0x10019379, 8)` | `(unique, 0x10001acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16916 | `0x3e864c` | **PTRADD** | `(unique, 0x10001acc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16917 | `0x3e864c` | **PTRSUB** | `(unique, 0x10019389, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16918 | `0x3e864c` | **PTRADD** | `(unique, 0x10019391, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16919 | `0x3e864c` | **PTRSUB** | `(unique, 0x1001140a, 8)` | `(unique, 0x10019391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16920 | `0x3e864c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x100203f3, 8)` | Type cast without changing bit representation |
| 16921 | `0x3e8650` | **FLOAT_MULT** | `(unique, 0x10020403, 8)` | `(unique, 0x100203fb, 8), (unique, 0x100128fa, 8)` | Floating-point multiplication |
| 16922 | `0x3e8650` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1002040b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16923 | `0x3e8650` | **CAST** | `(unique, 0x100203fb, 8)` | `(unique, 0x100113fa, 8)` | Type cast without changing bit representation |
| 16924 | `0x3e8650` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020403, 8)` | Type cast without changing bit representation |
| 16925 | `0x3e8650` | **CAST** | `(unique, 0x1002040b, 8)` | `(unique, 0x10011402, 8)` | Type cast without changing bit representation |
| 16926 | `0x3e8654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbc, 8), (unique, 0x10020413, 8)` | Store value to memory address |
| 16927 | `0x3e8654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100193a9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16928 | `0x3e8654` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x810d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16929 | `0x3e8654` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x810e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16930 | `0x3e8654` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16931 | `0x3e8654` | **PTRSUB** | `(unique, 0x100193a9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16932 | `0x3e8654` | **PTRADD** | `(unique, 0x100193b1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16933 | `0x3e8654` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x100193b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16934 | `0x3e8654` | **CAST** | `(unique, 0x10020413, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16935 | `0x3e8658` | **INT_ADD** | `(unique, 0x1002041b, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 16936 | `0x3e8658` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a44, 8)` | Load value from memory address |
| 16937 | `0x3e8658` | **INT_ADD** | `(unique, 0x10020423, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 16938 | `0x3e8658` | **LOAD** | `(unique, 0x10012912, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16939 | `0x3e8658` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002041b, 8)` | Type cast without changing bit representation |
| 16940 | `0x3e8658` | **CAST** | `(unique, 0x10000a44, 8)` | `(unique, 0x10020423, 8)` | Type cast without changing bit representation |
| 16941 | `0x3e865c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012912, 8)` | Floating-point multiplication |
| 16942 | `0x3e865c` | **FLOAT_MULT** | `(unique, 0x10020433, 8)` | `(unique, 0x1002042b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16943 | `0x3e865c` | **CAST** | `(unique, 0x1002042b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 16944 | `0x3e865c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10020433, 8)` | Type cast without changing bit representation |
| 16945 | `0x3e8660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100193d1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 16946 | `0x3e8660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1002043b, 8)` | Store value to memory address |
| 16947 | `0x3e8660` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16948 | `0x3e8660` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16949 | `0x3e8660` | **PTRADD** | `(unique, 0x100193c1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16950 | `0x3e8660` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100193c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16951 | `0x3e8660` | **PTRSUB** | `(unique, 0x100193d1, 8)` | `(unique, 0x10000fc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16952 | `0x3e8660` | **PTRADD** | `(unique, 0x10000fc4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16953 | `0x3e8660` | **CAST** | `(unique, 0x1002043b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16954 | `0x3e8664` | **INT_ADD** | `(unique, 0x10020443, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 16955 | `0x3e8664` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a4c, 8)` | Load value from memory address |
| 16956 | `0x3e8664` | **INT_ADD** | `(unique, 0x1002044b, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 16957 | `0x3e8664` | **LOAD** | `(unique, 0x1001292a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16958 | `0x3e8664` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10020443, 8)` | Type cast without changing bit representation |
| 16959 | `0x3e8664` | **CAST** | `(unique, 0x10000a4c, 8)` | `(unique, 0x1002044b, 8)` | Type cast without changing bit representation |
| 16960 | `0x3e8668` | **LOAD** | `(unique, 0x10020453, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ad4, 8)` | Load value from memory address |
| 16961 | `0x3e8668` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100193f9, 8)` | Load value from memory address |
| 16962 | `0x3e8668` | **LOAD** | `(unique, 0x10011412, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16963 | `0x3e8668` | **LOAD** | `(unique, 0x1001141a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011422, 8)` | Load value from memory address |
| 16964 | `0x3e8668` | **PTRADD** | `(unique, 0x100193e1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16965 | `0x3e8668` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100193e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16966 | `0x3e8668` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16967 | `0x3e8668` | **PTRSUB** | `(unique, 0x100193f9, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16968 | `0x3e8668` | **PTRADD** | `(unique, 0x10019401, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16969 | `0x3e8668` | **PTRSUB** | `(unique, 0x10001ad4, 8)` | `(unique, 0x10019401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16970 | `0x3e8668` | **PTRADD** | `(unique, 0x10019411, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16971 | `0x3e8668` | **PTRSUB** | `(unique, 0x10011422, 8)` | `(unique, 0x10019411, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16972 | `0x3e8668` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x10020453, 8)` | Type cast without changing bit representation |
| 16973 | `0x3e866c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1002045b, 8), (unique, 0x1001292a, 8)` | Floating-point multiplication |
| 16974 | `0x3e866c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x10020463, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16975 | `0x3e866c` | **CAST** | `(unique, 0x1002045b, 8)` | `(unique, 0x10011412, 8)` | Type cast without changing bit representation |
| 16976 | `0x3e866c` | **CAST** | `(unique, 0x10020463, 8)` | `(unique, 0x1001141a, 8)` | Type cast without changing bit representation |
| 16977 | `0x3e8670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fcc, 8), (unique, 0x1002046b, 8)` | Store value to memory address |
| 16978 | `0x3e8670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10020473, 8)` | Store value to memory address |
| 16979 | `0x3e8670` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16980 | `0x3e8670` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16981 | `0x3e8670` | **PTRADD** | `(unique, 0x10019421, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16982 | `0x3e8670` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019421, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16983 | `0x3e8670` | **PTRADD** | `(unique, 0x10019431, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16984 | `0x3e8670` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10019431, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16985 | `0x3e8670` | **CAST** | `(unique, 0x1002046b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 16986 | `0x3e8670` | **CAST** | `(unique, 0x10020473, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16987 | `0x3e8674` | **INT_ADD** | `(unique, 0x1002047b, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 16988 | `0x3e8674` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a54, 8)` | Load value from memory address |
| 16989 | `0x3e8674` | **INT_ADD** | `(unique, 0x10020483, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 16990 | `0x3e8674` | **LOAD** | `(unique, 0x10012942, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 16991 | `0x3e8674` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1002047b, 8)` | Type cast without changing bit representation |
| 16992 | `0x3e8674` | **CAST** | `(unique, 0x10000a54, 8)` | `(unique, 0x10020483, 8)` | Type cast without changing bit representation |
| 16993 | `0x3e8678` | **FLOAT_MULT** | `(unique, 0x10020493, 8)` | `(unique, 0x1002048b, 8), (unique, 0x10012942, 8)` | Floating-point multiplication |
| 16994 | `0x3e8678` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 16995 | `0x3e8678` | **CAST** | `(unique, 0x1002048b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 16996 | `0x3e8678` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10020493, 8)` | Type cast without changing bit representation |
| 16997 | `0x3e867c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd4, 8), (unique, 0x1002049b, 8)` | Store value to memory address |
| 16998 | `0x3e867c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019449, 8), (register, 0x5000, 8)` | Store value to memory address |
| 16999 | `0x3e867c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17000 | `0x3e867c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17001 | `0x3e867c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17002 | `0x3e867c` | **PTRSUB** | `(unique, 0x10019449, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17003 | `0x3e867c` | **PTRADD** | `(unique, 0x10019451, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17004 | `0x3e867c` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10019451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17005 | `0x3e867c` | **CAST** | `(unique, 0x1002049b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 17006 | `0x3e8684` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17007 | `0x3e8684` | **CBRANCH** | `` | `(ram, 0x3e858c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17008 | `0x3e8688` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17009 | `0x3e868c` | **INT_ADD** | `(unique, 0x100204a3, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 17010 | `0x3e868c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17011 | `0x3e868c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100204a3, 8)` | Type cast without changing bit representation |
| 17012 | `0x3e8690` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17013 | `0x3e8694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 17014 | `0x3e8698` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 17015 | `0x3e869c` | **INT_ADD** | `(unique, 0x100204ab, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 17016 | `0x3e869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 17017 | `0x3e869c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17018 | `0x3e869c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100204ab, 8)` | Type cast without changing bit representation |
| 17019 | `0x3e86a0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 17020 | `0x3e86a0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 17021 | `0x3e86a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17022 | `0x3e86a0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17023 | `0x3e86a0` | **MULTIEQUAL** | `(unique, 0x1000bdee, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17024 | `0x3e86a0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17025 | `0x3e86a8` | **INT_ADD** | `(unique, 0x100204bb, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 17026 | `0x3e86a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100204bb, 8)` | Type cast without changing bit representation |
| 17027 | `0x3e86ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100102bb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17028 | `0x3e86ac` | **CBRANCH** | `` | `(ram, 0x3e86dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17029 | `0x3e86ac` | **INT_AND** | `(unique, 0x100102bb, 4)` | `(unique, 0x1000bdee, 4), (const, 0x1, 4)` | Bitwise AND |
| 17030 | `0x3e86b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17031 | `0x3e86b4` | **INT_ADD** | `(unique, 0x100204e7, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 17032 | `0x3e86b4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17033 | `0x3e86b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100204e7, 8)` | Type cast without changing bit representation |
| 17034 | `0x3e86b8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 17035 | `0x3e86b8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000be06, 4)` | Zero-extend integer to a larger bit-width |
| 17036 | `0x3e86b8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 17037 | `0x3e86b8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 17038 | `0x3e86b8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 17039 | `0x3e86b8` | **INT_RIGHT** | `(unique, 0x1000be06, 4)` | `(unique, 0x1000bdee, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 17040 | `0x3e86c0` | **INT_ADD** | `(unique, 0x100204ef, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 17041 | `0x3e86c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100204ef, 8)` | Type cast without changing bit representation |
| 17042 | `0x3e86c8` | **INT_ADD** | `(unique, 0x100204ff, 8)` | `(unique, 0x100204f7, 8), (unique, 0x10019461, 8)` | Integer addition |
| 17043 | `0x3e86c8` | **INT_ADD** | `(unique, 0x10019461, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 17044 | `0x3e86c8` | **CAST** | `(unique, 0x100204f7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 17045 | `0x3e86c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100204ff, 8)` | Type cast without changing bit representation |
| 17046 | `0x3e86cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000bdee, 4), (const, 0x1, 4)` | Integer addition |
| 17047 | `0x3e86d0` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 17048 | `0x3e86d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4cd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17049 | `0x3e86d0` | **CAST** | `(unique, 0x10020507, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17050 | `0x3e86d8` | **BRANCH** | `` | `(ram, 0x3e86fc, 1)` | Unconditional jump to target address |
| 17051 | `0x3e86dc` | **INT_ADD** | `(unique, 0x100204c3, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 17052 | `0x3e86dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17053 | `0x3e86dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100204c3, 8)` | Type cast without changing bit representation |
| 17054 | `0x3e86e0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100204cb, 8)` | Load value from memory address |
| 17055 | `0x3e86e0` | **CAST** | `(unique, 0x100204cb, 8)` | `(unique, 0x100204bb, 8)` | Type cast without changing bit representation |
| 17056 | `0x3e86e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000bdee, 4), (const, 0x1, 4)` | Integer addition |
| 17057 | `0x3e86e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 17058 | `0x3e86ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17059 | `0x3e86ec` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 17060 | `0x3e86ec` | **INT_ADD** | `(unique, 0x100204d3, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 17061 | `0x3e86ec` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100204d3, 8)` | Type cast without changing bit representation |
| 17062 | `0x3e86f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100204db, 4)` | Sign-extend integer to a larger bit-width |
| 17063 | `0x3e86f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17064 | `0x3e86f0` | **CAST** | `(unique, 0x100204db, 4)` | `(unique, 0x1000bdee, 4)` | Type cast without changing bit representation |
| 17065 | `0x3e86f8` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 17066 | `0x3e86f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x504b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17067 | `0x3e86f8` | **CAST** | `(unique, 0x100204df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17068 | `0x3e86fc` | **INT_ADD** | `(unique, 0x1002050f, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 17069 | `0x3e86fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17070 | `0x3e86fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17071 | `0x3e86fc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000bdee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17072 | `0x3e86fc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17073 | `0x3e86fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002050f, 8)` | Type cast without changing bit representation |
| 17074 | `0x3e8718` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10020517, 4)` | Sign-extend integer to a larger bit-width |
| 17075 | `0x3e8718` | **CAST** | `(unique, 0x10020517, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 17076 | `0x3e8724` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x1d0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 17077 | `0x3e8728` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1002051b, 4)` | Sign-extend integer to a larger bit-width |
| 17078 | `0x3e8728` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4040, 8), (unique, 0x1000be12, 8)` | Integer addition |
| 17079 | `0x3e8728` | **INT_MULT** | `(unique, 0x1000be12, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 17080 | `0x3e8728` | **CAST** | `(unique, 0x1002051b, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 17081 | `0x3e872c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17082 | `0x3e8738` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 17083 | `0x3e873c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 17084 | `0x3e873c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 17085 | `0x3e8740` | **INT_ADD** | `(unique, 0x1002051f, 8)` | `(register, 0x4070, 8), (const, 0x80, 8)` | Integer addition |
| 17086 | `0x3e8740` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1002051f, 8)` | Type cast without changing bit representation |
| 17087 | `0x3e8748` | **COPY** | `(unique, 0x1001c1aa, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 17088 | `0x3e874c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 17089 | `0x3e874c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17090 | `0x3e874c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17091 | `0x3e874c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17092 | `0x3e874c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001c1aa, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17093 | `0x3e874c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17094 | `0x3e874c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17095 | `0x3e8750` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 17096 | `0x3e8750` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17097 | `0x3e8750` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17098 | `0x3e8754` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17099 | `0x3e8754` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17100 | `0x3e8754` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17101 | `0x3e8754` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17102 | `0x3e8758` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17103 | `0x3e8758` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17104 | `0x3e8758` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17105 | `0x3e8758` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17106 | `0x3e875c` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 17107 | `0x3e8760` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17108 | `0x3e8760` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17109 | `0x3e8760` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17110 | `0x3e8760` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17111 | `0x3e8764` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5060, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 17112 | `0x3e8764` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199a00, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 17113 | `0x3e8768` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17114 | `0x3e8768` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17115 | `0x3e8768` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17116 | `0x3e8768` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17117 | `0x3e876c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17118 | `0x3e876c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17119 | `0x3e8770` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17120 | `0x3e8770` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17121 | `0x3e8770` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17122 | `0x3e8770` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17123 | `0x3e8774` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 17124 | `0x3e8774` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17125 | `0x3e8778` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17126 | `0x3e8778` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17127 | `0x3e8778` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17128 | `0x3e8778` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17129 | `0x3e877c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 17130 | `0x3e877c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17131 | `0x3e8780` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17132 | `0x3e8780` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17133 | `0x3e8780` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17134 | `0x3e8780` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17135 | `0x3e8784` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50a0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 17136 | `0x3e8784` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17137 | `0x3e8788` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17138 | `0x3e8788` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17139 | `0x3e8788` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17140 | `0x3e8788` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17141 | `0x3e878c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17142 | `0x3e878c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17143 | `0x3e8790` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17144 | `0x3e8790` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17145 | `0x3e8790` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17146 | `0x3e8790` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17147 | `0x3e8794` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 17148 | `0x3e8794` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17149 | `0x3e8798` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17150 | `0x3e8798` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17151 | `0x3e8798` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17152 | `0x3e8798` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17153 | `0x3e879c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 17154 | `0x3e879c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17155 | `0x3e87a0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17156 | `0x3e87a0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17157 | `0x3e87a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17158 | `0x3e87a0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17159 | `0x3e87a4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 17160 | `0x3e87a4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17161 | `0x3e87a8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17162 | `0x3e87a8` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17163 | `0x3e87a8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17164 | `0x3e87a8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17165 | `0x3e87ac` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5220, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17166 | `0x3e87ac` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17167 | `0x3e87b0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17168 | `0x3e87b0` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17169 | `0x3e87b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17170 | `0x3e87b0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17171 | `0x3e87b4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 17172 | `0x3e87b4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17173 | `0x3e87b8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17174 | `0x3e87b8` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17175 | `0x3e87b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17176 | `0x3e87b8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17177 | `0x3e87bc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 17178 | `0x3e87bc` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17179 | `0x3e87c0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 17180 | `0x3e87c0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17181 | `0x3e87c4` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17182 | `0x3e87c4` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17183 | `0x3e87c8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 17184 | `0x3e87c8` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17185 | `0x3e87cc` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 17186 | `0x3e87d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 17187 | `0x3e87d4` | **CBRANCH** | `` | `(ram, 0x3e87e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17188 | `0x3e87d8` | **INT_ADD** | `(unique, 0x10020537, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 17189 | `0x3e87d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 17190 | `0x3e87d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4de7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17191 | `0x3e87d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020537, 8)` | Type cast without changing bit representation |
| 17192 | `0x3e87e0` | **BRANCH** | `` | `(ram, 0x3e8800, 1)` | Unconditional jump to target address |
| 17193 | `0x3e87e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 17194 | `0x3e87e8` | **CBRANCH** | `` | `(ram, 0x3e87f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17195 | `0x3e87ec` | **INT_ADD** | `(unique, 0x1002052f, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 17196 | `0x3e87ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 17197 | `0x3e87ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17198 | `0x3e87ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1002052f, 8)` | Type cast without changing bit representation |
| 17199 | `0x3e87f4` | **BRANCH** | `` | `(ram, 0x3e8800, 1)` | Unconditional jump to target address |
| 17200 | `0x3e87f8` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 17201 | `0x3e87fc` | **INT_ADD** | `(unique, 0x10020527, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8)` | Integer addition |
| 17202 | `0x3e87fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4088, 4)` | Store value to memory address |
| 17203 | `0x3e87fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5027, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17204 | `0x3e87fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10020527, 8)` | Type cast without changing bit representation |
| 17205 | `0x3e8800` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 17206 | `0x3e8800` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17207 | `0x3e8804` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17208 | `0x3e8808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 17209 | `0x3e8808` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17210 | `0x3e880c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17211 | `0x3e8810` | **CBRANCH** | `` | `(ram, 0x3e874c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17212 | `0x3e8814` | **INT_ADD** | `(unique, 0x1002053f, 8)` | `(unique, 0x24100, 8), (const, 0x210, 8)` | Integer addition |
| 17213 | `0x3e8814` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17214 | `0x3e8814` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002053f, 8)` | Type cast without changing bit representation |
| 17215 | `0x3e8818` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17216 | `0x3e8818` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x102, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17217 | `0x3e881c` | **INT_MULT** | `(unique, 0x1a6300, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer multiplication |
| 17218 | `0x3e881c` | **INT_ADD** | `(unique, 0x10020547, 8)` | `(register, 0x4040, 8), (unique, 0x1a6300, 8)` | Integer addition |
| 17219 | `0x3e881c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 17220 | `0x3e881c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10020547, 8)` | Type cast without changing bit representation |
| 17221 | `0x3e8820` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17222 | `0x3e8820` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17223 | `0x3e8824` | **INT_ADD** | `(unique, 0x1002054f, 8)` | `(unique, 0x24100, 8), (const, 0x220, 8)` | Integer addition |
| 17224 | `0x3e8824` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17225 | `0x3e8824` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002054f, 8)` | Type cast without changing bit representation |
| 17226 | `0x3e8828` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17227 | `0x3e8828` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17228 | `0x3e882c` | **INT_ADD** | `(unique, 0x10020557, 8)` | `(unique, 0x24100, 8), (const, 0x230, 8)` | Integer addition |
| 17229 | `0x3e882c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17230 | `0x3e882c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020557, 8)` | Type cast without changing bit representation |
| 17231 | `0x3e8830` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17232 | `0x3e8830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x106, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17233 | `0x3e8834` | **INT_ADD** | `(unique, 0x1002055f, 8)` | `(unique, 0x24100, 8), (const, 0x240, 8)` | Integer addition |
| 17234 | `0x3e8834` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17235 | `0x3e8834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002055f, 8)` | Type cast without changing bit representation |
| 17236 | `0x3e8838` | **FLOAT_MULT** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 17237 | `0x3e883c` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17238 | `0x3e883c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x108, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17239 | `0x3e8840` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5080, 8), (register, 0x5060, 8)` | Floating-point multiplication |
| 17240 | `0x3e8840` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x50a0, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17241 | `0x3e8844` | **INT_ADD** | `(unique, 0x10020567, 8)` | `(unique, 0x24100, 8), (const, 0x250, 8)` | Integer addition |
| 17242 | `0x3e8844` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17243 | `0x3e8844` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020567, 8)` | Type cast without changing bit representation |
| 17244 | `0x3e8848` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17245 | `0x3e8848` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17246 | `0x3e884c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17247 | `0x3e884c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17248 | `0x3e8850` | **INT_ADD** | `(unique, 0x1002056f, 8)` | `(unique, 0x24100, 8), (const, 0x260, 8)` | Integer addition |
| 17249 | `0x3e8850` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17250 | `0x3e8850` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1002056f, 8)` | Type cast without changing bit representation |
| 17251 | `0x3e8854` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17252 | `0x3e8854` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17253 | `0x3e8858` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 17254 | `0x3e8858` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17255 | `0x3e885c` | **INT_ADD** | `(unique, 0x10020577, 8)` | `(unique, 0x24100, 8), (const, 0x270, 8)` | Integer addition |
| 17256 | `0x3e885c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17257 | `0x3e885c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10020577, 8)` | Type cast without changing bit representation |
| 17258 | `0x3e8860` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17259 | `0x3e8860` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17260 | `0x3e8864` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50c0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 17261 | `0x3e8864` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17262 | `0x3e8868` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x50a0, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 17263 | `0x3e8868` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17264 | `0x3e886c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17265 | `0x3e886c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17266 | `0x3e8870` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5240, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 17267 | `0x3e8870` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 17268 | `0x3e8874` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 17269 | `0x3e887c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 17270 | `0x3e887c` | **CBRANCH** | `` | `(ram, 0x3e8888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17271 | `0x3e8880` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 17272 | `0x3e8884` | **BRANCH** | `` | `(ram, 0x3e8894, 1)` | Unconditional jump to target address |
| 17273 | `0x3e8888` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 17274 | `0x3e888c` | **CBRANCH** | `` | `(ram, 0x3e88a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17275 | `0x3e8890` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 17276 | `0x3e8894` | **INT_ADD** | `(unique, 0x10020587, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 17277 | `0x3e8894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 17278 | `0x3e8894` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17279 | `0x3e8894` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4e8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17280 | `0x3e8894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10020587, 8)` | Type cast without changing bit representation |
| 17281 | `0x3e889c` | **BRANCH** | `` | `(ram, 0x3e88a8, 1)` | Unconditional jump to target address |
| 17282 | `0x3e88a0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 17283 | `0x3e88a4` | **INT_ADD** | `(unique, 0x1002057f, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 17284 | `0x3e88a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 17285 | `0x3e88a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17286 | `0x3e88a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1002057f, 8)` | Type cast without changing bit representation |
| 17287 | `0x3e88a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Left bit shift |
| 17288 | `0x3e88a8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17289 | `0x3e88ac` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x1002058f, 4)` | Sign-extend integer to a larger bit-width |
| 17290 | `0x3e88ac` | **CAST** | `(unique, 0x1002058f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 17291 | `0x3e88b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1cf, 8)` | Integer addition |
| 17292 | `0x3e88b4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 17293 | `0x3e88b8` | **INT_ADD** | `(unique, 0x10020593, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Integer addition |
| 17294 | `0x3e88b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10020593, 8)` | Type cast without changing bit representation |
| 17295 | `0x3e88bc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x700, 8)` | Direct copy/assignment of a value |
| 17296 | `0x3e88c4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 17297 | `0x3e88c4` | **INT_ADD** | `(unique, 0x1002059b, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 17298 | `0x3e88c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1002059b, 8)` | Type cast without changing bit representation |
| 17299 | `0x3e88cc` | **INT_ADD** | `(unique, 0x100205ab, 8)` | `(unique, 0x100205a3, 8), (register, 0x4058, 8)` | Integer addition |
| 17300 | `0x3e88cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17301 | `0x3e88cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17302 | `0x3e88cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17303 | `0x3e88cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17304 | `0x3e88cc` | **CAST** | `(unique, 0x100205a3, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 17305 | `0x3e88cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100205ab, 8)` | Type cast without changing bit representation |
| 17306 | `0x3e88d0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17307 | `0x3e88d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17308 | `0x3e88d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17309 | `0x3e88d4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17310 | `0x3e88d4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17311 | `0x3e88d4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17312 | `0x3e88d8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17313 | `0x3e88d8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17314 | `0x3e88d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17315 | `0x3e88d8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17316 | `0x3e88dc` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17317 | `0x3e88dc` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17318 | `0x3e88dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17319 | `0x3e88dc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17320 | `0x3e88e0` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17321 | `0x3e88e4` | **FLOAT_MULT** | `(unique, 0x199100, 8)` | `(register, 0x5080, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 17322 | `0x3e88e4` | **FLOAT_NEG** | `(unique, 0x199200, 8)` | `(unique, 0x199100, 8)` | Floating-point negation (unary minus) |
| 17323 | `0x3e88e4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(unique, 0x199200, 8), (register, 0x5060, 8)` | Floating-point subtraction |
| 17324 | `0x3e88e8` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17325 | `0x3e88e8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17326 | `0x3e88e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17327 | `0x3e88e8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17328 | `0x3e88ec` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17329 | `0x3e88ec` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17330 | `0x3e88ec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17331 | `0x3e88ec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17332 | `0x3e88f0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x50c0, 8)` | Floating-point multiplication |
| 17333 | `0x3e88f0` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17334 | `0x3e88f4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17335 | `0x3e88f4` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17336 | `0x3e88f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17337 | `0x3e88f4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17338 | `0x3e88f8` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 17339 | `0x3e88f8` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17340 | `0x3e88fc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17341 | `0x3e88fc` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17342 | `0x3e88fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17343 | `0x3e88fc` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17344 | `0x3e8900` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 17345 | `0x3e8900` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17346 | `0x3e8904` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 17347 | `0x3e8904` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17348 | `0x3e8908` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17349 | `0x3e8908` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17350 | `0x3e8908` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17351 | `0x3e8908` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17352 | `0x3e890c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17353 | `0x3e890c` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17354 | `0x3e890c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17355 | `0x3e890c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17356 | `0x3e8910` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17357 | `0x3e8910` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17358 | `0x3e8914` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17359 | `0x3e8914` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17360 | `0x3e8914` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17361 | `0x3e8914` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17362 | `0x3e8918` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5260, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 17363 | `0x3e8918` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17364 | `0x3e891c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17365 | `0x3e891c` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17366 | `0x3e891c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17367 | `0x3e891c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17368 | `0x3e8920` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5200, 8)` | Floating-point multiplication |
| 17369 | `0x3e8920` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17370 | `0x3e8924` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17371 | `0x3e8924` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17372 | `0x3e8924` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17373 | `0x3e8924` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17374 | `0x3e8928` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50e0, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 17375 | `0x3e8928` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17376 | `0x3e892c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17377 | `0x3e892c` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17378 | `0x3e892c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17379 | `0x3e892c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17380 | `0x3e8930` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5240, 8)` | Floating-point multiplication |
| 17381 | `0x3e8930` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17382 | `0x3e8934` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17383 | `0x3e8934` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17384 | `0x3e8934` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17385 | `0x3e8934` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17386 | `0x3e8938` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x5220, 8)` | Floating-point multiplication |
| 17387 | `0x3e8938` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17388 | `0x3e893c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17389 | `0x3e893c` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 17390 | `0x3e893c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17391 | `0x3e893c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17392 | `0x3e8940` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x50c0, 8), (register, 0x5260, 8)` | Floating-point multiplication |
| 17393 | `0x3e8940` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17394 | `0x3e8944` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5240, 8), (register, 0x5080, 8)` | Floating-point multiplication |
| 17395 | `0x3e8944` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17396 | `0x3e8948` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5200, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 17397 | `0x3e8948` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17398 | `0x3e894c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5220, 8), (register, 0x50a0, 8)` | Floating-point multiplication |
| 17399 | `0x3e894c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 17400 | `0x3e8950` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x40f0000000000000, 8)` | Floating-point multiplication |
| 17401 | `0x3e8958` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 8), (const, 0x41dfffffffc00000, 8)` | Floating-point less-than-or-equal |
| 17402 | `0x3e8958` | **CBRANCH** | `` | `(ram, 0x3e8968, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17403 | `0x3e895c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x7fffffff, 4)` | Store value to memory address |
| 17404 | `0x3e895c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4f97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17405 | `0x3e8964` | **BRANCH** | `` | `(ram, 0x3e8984, 1)` | Unconditional jump to target address |
| 17406 | `0x3e8968` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1e0000000000000, 8), (register, 0x5060, 8)` | Floating-point less-than-or-equal |
| 17407 | `0x3e896c` | **CBRANCH** | `` | `(ram, 0x3e897c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17408 | `0x3e8970` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x80000000, 4)` | Store value to memory address |
| 17409 | `0x3e8970` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4fe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17410 | `0x3e8978` | **BRANCH** | `` | `(ram, 0x3e8984, 1)` | Unconditional jump to target address |
| 17411 | `0x3e897c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 17412 | `0x3e8980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4068, 4)` | Store value to memory address |
| 17413 | `0x3e8980` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4ff0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17414 | `0x3e8984` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17415 | `0x3e8984` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17416 | `0x3e8988` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffff00, 8)` | Integer addition |
| 17417 | `0x3e898c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17418 | `0x3e8990` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17419 | `0x3e8990` | **CBRANCH** | `` | `(ram, 0x3e88cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17420 | `0x3e8990` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17421 | `0x3e8994` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17422 | `0x3e8994` | **CBRANCH** | `` | `(ram, 0x3e89a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17423 | `0x3e8998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17424 | `0x3e899c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 17425 | `0x3e89a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17426 | `0x3e89a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4fb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17427 | `0x3e89a4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17428 | `0x3e89b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17429 | `0x3e89b8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 17430 | `0x3e89bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 17431 | `0x3e89e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100196c1, 8)` | Load value from memory address |
| 17432 | `0x3e89e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c75b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17433 | `0x3e89e4` | **PTRSUB** | `(unique, 0x100196c1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17434 | `0x3e89e4` | **CAST** | `(unique, 0x1001c75b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17435 | `0x3e89e8` | **LOAD** | `(unique, 0x1001bf0a, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17436 | `0x3e89e8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 17437 | `0x3e89e8` | **PTRSUB** | `(unique, 0x100196c9, 8)` | `(unique, 0x1001c763, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17438 | `0x3e89e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100196c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17439 | `0x3e89e8` | **SUBPIECE** | `(unique, 0x4d100, 4)` | `(unique, 0x1001bf0a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17440 | `0x3e89e8` | **CAST** | `(unique, 0x1001c763, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17441 | `0x3e89ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100196e1, 8), (unique, 0x1001c773, 8)` | Store value to memory address |
| 17442 | `0x3e89ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17443 | `0x3e89ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c76b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17444 | `0x3e89ec` | **PTRSUB** | `(unique, 0x100196e1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17445 | `0x3e89ec` | **CAST** | `(unique, 0x1001c76b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17446 | `0x3e89ec` | **CAST** | `(unique, 0x1001c773, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 17447 | `0x3e89f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17448 | `0x3e89f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17449 | `0x3e89f0` | **PTRSUB** | `(unique, 0x100196e9, 8)` | `(unique, 0x1001c77b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17450 | `0x3e89f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100196e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17451 | `0x3e89f0` | **CAST** | `(unique, 0x1001c77b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17452 | `0x3e89f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17453 | `0x3e89f8` | **PTRSUB** | `(unique, 0x100196f9, 8)` | `(unique, 0x1001c783, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 17454 | `0x3e89f8` | **PTRSUB** | `(unique, 0x1001b8b2, 8)` | `(unique, 0x100196f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17455 | `0x3e89f8` | **PTRADD** | `(unique, 0x1001bd1b, 8)` | `(unique, 0x1001b8b2, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17456 | `0x3e89f8` | **PTRSUB** | `(unique, 0x1001bd23, 8)` | `(unique, 0x1001bd1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17457 | `0x3e89f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bd23, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17458 | `0x3e89f8` | **CAST** | `(unique, 0x1001c783, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17459 | `0x3e8a08` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001c78b, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 17460 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17461 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17462 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17463 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17464 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17465 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17466 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17467 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17468 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17469 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17470 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff72, 2), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17471 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17472 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17473 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17474 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17475 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17476 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17477 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17478 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17479 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17480 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17481 | `0x3e8a08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17482 | `0x3e8a08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17483 | `0x3e8a08` | **CAST** | `(unique, 0x1001c78b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17484 | `0x3e8a08` | **CAST** | `(unique, 0x1001c793, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17485 | `0x3e8a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019711, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 17486 | `0x3e8a0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17487 | `0x3e8a0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001c79b, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17488 | `0x3e8a0c` | **PTRSUB** | `(unique, 0x10019711, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17489 | `0x3e8a0c` | **CAST** | `(unique, 0x1001c79b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17490 | `0x3e8a10` | **PIECE** | `(unique, 0x10012cae, 4)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 17491 | `0x3e8a14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17492 | `0x3e8a18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8)` | Integer addition |
| 17493 | `0x3e8a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7a3, 8), (unique, 0x10012cae, 4)` | Store value to memory address |
| 17494 | `0x3e8a1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17495 | `0x3e8a1c` | **CAST** | `(unique, 0x1001c7a3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 17496 | `0x3e8a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7ab, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 17497 | `0x3e8a24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17498 | `0x3e8a24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17499 | `0x3e8a24` | **CAST** | `(unique, 0x1001c7ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17500 | `0x3e8a28` | **PIECE** | `(unique, 0x10012cec, 4)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2)` | Concatenate two values into a larger one |
| 17501 | `0x3e8a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7b3, 8), (unique, 0x10012cec, 4)` | Store value to memory address |
| 17502 | `0x3e8a2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17503 | `0x3e8a2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17504 | `0x3e8a2c` | **CAST** | `(unique, 0x1001c7b3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17505 | `0x3e8a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7bb, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 17506 | `0x3e8a34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17507 | `0x3e8a34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17508 | `0x3e8a34` | **CAST** | `(unique, 0x1001c7bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17509 | `0x3e8a38` | **PIECE** | `(unique, 0x10012d2a, 4)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff60, 2)` | Concatenate two values into a larger one |
| 17510 | `0x3e8a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7c3, 8), (unique, 0x10012d2a, 4)` | Store value to memory address |
| 17511 | `0x3e8a3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17512 | `0x3e8a3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17513 | `0x3e8a3c` | **CAST** | `(unique, 0x1001c7c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17514 | `0x3e8a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7cb, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 17515 | `0x3e8a44` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17516 | `0x3e8a44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17517 | `0x3e8a44` | **CAST** | `(unique, 0x1001c7cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17518 | `0x3e8a48` | **PIECE** | `(unique, 0x10012d68, 4)` | `(stack, 0xffffffffffffff72, 2), (stack, 0xffffffffffffff70, 2)` | Concatenate two values into a larger one |
| 17519 | `0x3e8a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7d3, 8), (unique, 0x10012d68, 4)` | Store value to memory address |
| 17520 | `0x3e8a4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17521 | `0x3e8a4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17522 | `0x3e8a4c` | **CAST** | `(unique, 0x1001c7d3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17523 | `0x3e8a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7db, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 17524 | `0x3e8a54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17525 | `0x3e8a54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17526 | `0x3e8a54` | **CAST** | `(unique, 0x1001c7db, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17527 | `0x3e8a58` | **PIECE** | `(unique, 0x10012db3, 2)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 17528 | `0x3e8a58` | **PIECE** | `(unique, 0x10012db5, 3)` | `(stack, 0xffffffffffffff82, 1), (unique, 0x10012db3, 2)` | Concatenate two values into a larger one |
| 17529 | `0x3e8a58` | **PIECE** | `(unique, 0x10012daf, 4)` | `(stack, 0xffffffffffffff83, 1), (unique, 0x10012db5, 3)` | Concatenate two values into a larger one |
| 17530 | `0x3e8a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7e3, 8), (unique, 0x10012daf, 4)` | Store value to memory address |
| 17531 | `0x3e8a5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17532 | `0x3e8a5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17533 | `0x3e8a5c` | **CAST** | `(unique, 0x1001c7e3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17534 | `0x3e8a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7eb, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 17535 | `0x3e8a64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17536 | `0x3e8a64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17537 | `0x3e8a64` | **CAST** | `(unique, 0x1001c7eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17538 | `0x3e8a68` | **PIECE** | `(unique, 0x10012e3f, 2)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 17539 | `0x3e8a68` | **PIECE** | `(unique, 0x10012e41, 3)` | `(stack, 0xffffffffffffff92, 1), (unique, 0x10012e3f, 2)` | Concatenate two values into a larger one |
| 17540 | `0x3e8a68` | **PIECE** | `(unique, 0x10012e3b, 4)` | `(stack, 0xffffffffffffff93, 1), (unique, 0x10012e41, 3)` | Concatenate two values into a larger one |
| 17541 | `0x3e8a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7f3, 8), (unique, 0x10012e3b, 4)` | Store value to memory address |
| 17542 | `0x3e8a6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17543 | `0x3e8a6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17544 | `0x3e8a6c` | **CAST** | `(unique, 0x1001c7f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17545 | `0x3e8a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c7fb, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 17546 | `0x3e8a74` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17547 | `0x3e8a74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17548 | `0x3e8a74` | **CAST** | `(unique, 0x1001c7fb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17549 | `0x3e8a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c803, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 17550 | `0x3e8a7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x814, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17551 | `0x3e8a7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17552 | `0x3e8a7c` | **CAST** | `(unique, 0x1001c803, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17553 | `0x3e8a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c80b, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 17554 | `0x3e8a84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17555 | `0x3e8a84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17556 | `0x3e8a84` | **CAST** | `(unique, 0x1001c80b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17557 | `0x3e8a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c813, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 17558 | `0x3e8a8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17559 | `0x3e8a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17560 | `0x3e8a8c` | **CAST** | `(unique, 0x1001c813, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17561 | `0x3e8a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001c81b, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 17562 | `0x3e8a94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17563 | `0x3e8a94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17564 | `0x3e8a94` | **CAST** | `(unique, 0x1001c81b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17565 | `0x3e8a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17566 | `0x3e8a98` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17567 | `0x3e8a98` | **PTRSUB** | `(unique, 0x10019791, 8)` | `(unique, 0x1001c823, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17568 | `0x3e8a98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10019791, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17569 | `0x3e8a98` | **CAST** | `(unique, 0x1001c823, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17570 | `0x3e8ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17571 | `0x3e8ab0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 17572 | `0x3e8acc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100197a9, 8)` | Load value from memory address |
| 17573 | `0x3e8acc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1001d143, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17574 | `0x3e8acc` | **PTRSUB** | `(unique, 0x100197a9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17575 | `0x3e8acc` | **CAST** | `(unique, 0x1001d143, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17576 | `0x3e8ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17577 | `0x3e8ad0` | **PTRSUB** | `(unique, 0x100197b1, 8)` | `(unique, 0x1001d14b, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 17578 | `0x3e8ad0` | **PTRSUB** | `(unique, 0x1001b8ca, 8)` | `(unique, 0x100197b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17579 | `0x3e8ad0` | **PTRADD** | `(unique, 0x1001bd33, 8)` | `(unique, 0x1001b8ca, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17580 | `0x3e8ad0` | **PTRSUB** | `(unique, 0x1001bd3b, 8)` | `(unique, 0x1001bd33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17581 | `0x3e8ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1001bd3b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17582 | `0x3e8ad0` | **CAST** | `(unique, 0x1001d14b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17583 | `0x3e8ae0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1001d153, 8), (const, 0x0, 4), (uni...` | Indirect (virtual/computed) function call |
| 17584 | `0x3e8ae0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17585 | `0x3e8ae0` | **CAST** | `(unique, 0x1001d153, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17586 | `0x3e8ae0` | **CAST** | `(unique, 0x1001d15b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17587 | `0x3e8ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17588 | `0x3e8ae8` | **PTRSUB** | `(unique, 0x100197c1, 8)` | `(unique, 0x1001d163, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 17589 | `0x3e8ae8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100197c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17590 | `0x3e8ae8` | **CAST** | `(unique, 0x1001d163, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 17591 | `0x3e8af0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b8e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17592 | `0x3e8af0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d16b, 8)` | Load value from memory address |
| 17593 | `0x3e8af0` | **INT_SUB** | `(unique, 0x1001b8e2, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer subtraction |
| 17594 | `0x3e8af0` | **CAST** | `(unique, 0x1001d16b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17595 | `0x3e8af4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b8ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17596 | `0x3e8af4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d173, 8)` | Load value from memory address |
| 17597 | `0x3e8af4` | **INT_SUB** | `(unique, 0x1001b8ea, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer subtraction |
| 17598 | `0x3e8af4` | **CAST** | `(unique, 0x1001d173, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17599 | `0x3e8af8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b8f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17600 | `0x3e8af8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d17b, 8)` | Load value from memory address |
| 17601 | `0x3e8af8` | **INT_SUB** | `(unique, 0x1001b8f2, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer subtraction |
| 17602 | `0x3e8af8` | **CAST** | `(unique, 0x1001d17b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17603 | `0x3e8afc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b8fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17604 | `0x3e8afc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d183, 8)` | Load value from memory address |
| 17605 | `0x3e8afc` | **INT_SUB** | `(unique, 0x1001b8fa, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer subtraction |
| 17606 | `0x3e8afc` | **CAST** | `(unique, 0x1001d183, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17607 | `0x3e8b00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b902, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17608 | `0x3e8b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d18b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17609 | `0x3e8b00` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17610 | `0x3e8b00` | **INT_SUB** | `(unique, 0x1001b902, 8)` | `(register, 0x4040, 8), (const, 0x7c, 8)` | Integer subtraction |
| 17611 | `0x3e8b00` | **CAST** | `(unique, 0x1001d18b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17612 | `0x3e8b04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b90a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17613 | `0x3e8b04` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d193, 8)` | Load value from memory address |
| 17614 | `0x3e8b04` | **INT_SUB** | `(unique, 0x1001b90a, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer subtraction |
| 17615 | `0x3e8b04` | **CAST** | `(unique, 0x1001d193, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17616 | `0x3e8b08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b912, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17617 | `0x3e8b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d19b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17618 | `0x3e8b08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17619 | `0x3e8b08` | **INT_SUB** | `(unique, 0x1001b912, 8)` | `(register, 0x4040, 8), (const, 0x74, 8)` | Integer subtraction |
| 17620 | `0x3e8b08` | **CAST** | `(unique, 0x1001d19b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17621 | `0x3e8b0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b91a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17622 | `0x3e8b0c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d1a3, 8)` | Load value from memory address |
| 17623 | `0x3e8b0c` | **INT_SUB** | `(unique, 0x1001b91a, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer subtraction |
| 17624 | `0x3e8b0c` | **CAST** | `(unique, 0x1001d1a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17625 | `0x3e8b10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b922, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17626 | `0x3e8b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d1ab, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17627 | `0x3e8b10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17628 | `0x3e8b10` | **INT_SUB** | `(unique, 0x1001b922, 8)` | `(register, 0x4040, 8), (const, 0x6c, 8)` | Integer subtraction |
| 17629 | `0x3e8b10` | **CAST** | `(unique, 0x1001d1ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17630 | `0x3e8b14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b92a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17631 | `0x3e8b14` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d1b3, 8)` | Load value from memory address |
| 17632 | `0x3e8b14` | **INT_SUB** | `(unique, 0x1001b92a, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer subtraction |
| 17633 | `0x3e8b14` | **CAST** | `(unique, 0x1001d1b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17634 | `0x3e8b18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b932, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17635 | `0x3e8b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d1bb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17636 | `0x3e8b18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17637 | `0x3e8b18` | **INT_SUB** | `(unique, 0x1001b932, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Integer subtraction |
| 17638 | `0x3e8b18` | **CAST** | `(unique, 0x1001d1bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17639 | `0x3e8b1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b93a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17640 | `0x3e8b1c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d1c3, 8)` | Load value from memory address |
| 17641 | `0x3e8b1c` | **INT_SUB** | `(unique, 0x1001b93a, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer subtraction |
| 17642 | `0x3e8b1c` | **CAST** | `(unique, 0x1001d1c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17643 | `0x3e8b20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b942, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17644 | `0x3e8b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d1cb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17645 | `0x3e8b20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17646 | `0x3e8b20` | **INT_SUB** | `(unique, 0x1001b942, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Integer subtraction |
| 17647 | `0x3e8b20` | **CAST** | `(unique, 0x1001d1cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17648 | `0x3e8b24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b94a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17649 | `0x3e8b24` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d1d3, 8)` | Load value from memory address |
| 17650 | `0x3e8b24` | **INT_SUB** | `(unique, 0x1001b94a, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer subtraction |
| 17651 | `0x3e8b24` | **CAST** | `(unique, 0x1001d1d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17652 | `0x3e8b28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b952, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17653 | `0x3e8b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d1db, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17654 | `0x3e8b28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17655 | `0x3e8b28` | **INT_SUB** | `(unique, 0x1001b952, 8)` | `(register, 0x4040, 8), (const, 0x54, 8)` | Integer subtraction |
| 17656 | `0x3e8b28` | **CAST** | `(unique, 0x1001d1db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17657 | `0x3e8b2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b95a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17658 | `0x3e8b2c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d1e3, 8)` | Load value from memory address |
| 17659 | `0x3e8b2c` | **INT_SUB** | `(unique, 0x1001b95a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 17660 | `0x3e8b2c` | **CAST** | `(unique, 0x1001d1e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17661 | `0x3e8b30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b962, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17662 | `0x3e8b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d1eb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17663 | `0x3e8b30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17664 | `0x3e8b30` | **INT_SUB** | `(unique, 0x1001b962, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Integer subtraction |
| 17665 | `0x3e8b30` | **CAST** | `(unique, 0x1001d1eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17666 | `0x3e8b34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b96a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17667 | `0x3e8b34` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d1f3, 8)` | Load value from memory address |
| 17668 | `0x3e8b34` | **INT_SUB** | `(unique, 0x1001b96a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 17669 | `0x3e8b34` | **CAST** | `(unique, 0x1001d1f3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17670 | `0x3e8b38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b972, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17671 | `0x3e8b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d1fb, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17672 | `0x3e8b38` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17673 | `0x3e8b38` | **INT_SUB** | `(unique, 0x1001b972, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Integer subtraction |
| 17674 | `0x3e8b38` | **CAST** | `(unique, 0x1001d1fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17675 | `0x3e8b3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b97a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17676 | `0x3e8b3c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d203, 8)` | Load value from memory address |
| 17677 | `0x3e8b3c` | **INT_SUB** | `(unique, 0x1001b97a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer subtraction |
| 17678 | `0x3e8b3c` | **CAST** | `(unique, 0x1001d203, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17679 | `0x3e8b40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b982, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17680 | `0x3e8b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d20b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17681 | `0x3e8b40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17682 | `0x3e8b40` | **INT_SUB** | `(unique, 0x1001b982, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Integer subtraction |
| 17683 | `0x3e8b40` | **CAST** | `(unique, 0x1001d20b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17684 | `0x3e8b44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b98a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17685 | `0x3e8b44` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d213, 8)` | Load value from memory address |
| 17686 | `0x3e8b44` | **INT_SUB** | `(unique, 0x1001b98a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer subtraction |
| 17687 | `0x3e8b44` | **CAST** | `(unique, 0x1001d213, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17688 | `0x3e8b48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b992, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17689 | `0x3e8b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d21b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17690 | `0x3e8b48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17691 | `0x3e8b48` | **INT_SUB** | `(unique, 0x1001b992, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer subtraction |
| 17692 | `0x3e8b48` | **CAST** | `(unique, 0x1001d21b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17693 | `0x3e8b4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b99a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17694 | `0x3e8b4c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d223, 8)` | Load value from memory address |
| 17695 | `0x3e8b4c` | **INT_SUB** | `(unique, 0x1001b99a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer subtraction |
| 17696 | `0x3e8b4c` | **CAST** | `(unique, 0x1001d223, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17697 | `0x3e8b50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17698 | `0x3e8b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d22b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17699 | `0x3e8b50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17700 | `0x3e8b50` | **INT_SUB** | `(unique, 0x1001b9a2, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer subtraction |
| 17701 | `0x3e8b50` | **CAST** | `(unique, 0x1001d22b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17702 | `0x3e8b54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17703 | `0x3e8b54` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d233, 8)` | Load value from memory address |
| 17704 | `0x3e8b54` | **INT_SUB** | `(unique, 0x1001b9aa, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer subtraction |
| 17705 | `0x3e8b54` | **CAST** | `(unique, 0x1001d233, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17706 | `0x3e8b58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17707 | `0x3e8b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d23b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17708 | `0x3e8b58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17709 | `0x3e8b58` | **INT_SUB** | `(unique, 0x1001b9b2, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer subtraction |
| 17710 | `0x3e8b58` | **CAST** | `(unique, 0x1001d23b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17711 | `0x3e8b5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17712 | `0x3e8b5c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1001d243, 8)` | Load value from memory address |
| 17713 | `0x3e8b5c` | **INT_SUB** | `(unique, 0x1001b9ba, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 17714 | `0x3e8b5c` | **CAST** | `(unique, 0x1001d243, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17715 | `0x3e8b60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17716 | `0x3e8b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d24b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17717 | `0x3e8b60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17718 | `0x3e8b60` | **INT_SUB** | `(unique, 0x1001b9c2, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer subtraction |
| 17719 | `0x3e8b60` | **CAST** | `(unique, 0x1001d24b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17720 | `0x3e8b64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17721 | `0x3e8b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d253, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17722 | `0x3e8b64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17723 | `0x3e8b64` | **INT_SUB** | `(unique, 0x1001b9ca, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer subtraction |
| 17724 | `0x3e8b64` | **CAST** | `(unique, 0x1001d253, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17725 | `0x3e8b68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17726 | `0x3e8b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d25b, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17727 | `0x3e8b68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17728 | `0x3e8b68` | **INT_SUB** | `(unique, 0x1001b9d2, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer subtraction |
| 17729 | `0x3e8b68` | **CAST** | `(unique, 0x1001d25b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17730 | `0x3e8b6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (unique, 0x1001b9da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17731 | `0x3e8b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1001d263, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17732 | `0x3e8b6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17733 | `0x3e8b6c` | **INT_SUB** | `(unique, 0x1001b9da, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer subtraction |
| 17734 | `0x3e8b6c` | **CAST** | `(unique, 0x1001d263, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 17735 | `0x3e8b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17736 | `0x3e8b78` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 17737 | `0x3e8ba4` | **INT_ADD** | `(unique, 0x1001efd3, 8)` | `(register, 0x40b0, 8), (const, 0xb468, 8)` | Integer addition |
| 17738 | `0x3e8ba4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001efd3, 8)` | Type cast without changing bit representation |
| 17739 | `0x3e8ba8` | **INT_ADD** | `(unique, 0x1001efdb, 8)` | `(register, 0x40b0, 8), (const, 0xb458, 8)` | Integer addition |
| 17740 | `0x3e8ba8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17741 | `0x3e8ba8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001efdb, 8)` | Type cast without changing bit representation |
| 17742 | `0x3e8bac` | **INT_ADD** | `(unique, 0x1001efe3, 8)` | `(register, 0x40b0, 8), (const, 0x4878, 8)` | Integer addition |
| 17743 | `0x3e8bac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17744 | `0x3e8bac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001efe3, 8)` | Type cast without changing bit representation |
| 17745 | `0x3e8bb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17746 | `0x3e8bbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17747 | `0x3e8bbc` | **CBRANCH** | `` | `(ram, 0x3e8c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17748 | `0x3e8bc0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17749 | `0x3e8bc4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 17750 | `0x3e8bc4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 17751 | `0x3e8bcc` | **INT_ADD** | `(unique, 0x1001efeb, 8)` | `(unique, 0x24100, 8), (const, 0x4980, 8)` | Integer addition |
| 17752 | `0x3e8bcc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001efeb, 8)` | Type cast without changing bit representation |
| 17753 | `0x3e8bd4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 17754 | `0x3e8bd4` | **CBRANCH** | `` | `(ram, 0x3e8c34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17755 | `0x3e8bdc` | **PTRADD** | `(unique, 0x100197d1, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17756 | `0x3e8bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100197d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17757 | `0x3e8be0` | **INT_ADD** | `(unique, 0x1001eff3, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 17758 | `0x3e8be0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001eff3, 8)` | Type cast without changing bit representation |
| 17759 | `0x3e8be4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 17760 | `0x3e8be8` | **CBRANCH** | `` | `(ram, 0x3e8c34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17761 | `0x3e8bec` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x100, 8)` | Integer multiplication |
| 17762 | `0x3e8bec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 17763 | `0x3e8bf4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17764 | `0x3e8bf8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 17765 | `0x3e8bfc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 17766 | `0x3e8bfc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17767 | `0x3e8bfc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17768 | `0x3e8bfc` | **PTRSUB** | `(unique, 0x100197e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17769 | `0x3e8bfc` | **INT_ADD** | `(unique, 0x1001f003, 8)` | `(unique, 0x1001effb, 8), (register, 0x4058, 8)` | Integer addition |
| 17770 | `0x3e8bfc` | **CAST** | `(unique, 0x1001effb, 8)` | `(unique, 0x100197e1, 8)` | Type cast without changing bit representation |
| 17771 | `0x3e8bfc` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001f003, 8)` | Type cast without changing bit representation |
| 17772 | `0x3e8c00` | **INT_ADD** | `(unique, 0x1001f00b, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 17773 | `0x3e8c00` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 17774 | `0x3e8c00` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x1001f00b, 8)` | Type cast without changing bit representation |
| 17775 | `0x3e8c04` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 17776 | `0x3e8c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 17777 | `0x3e8c08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x370e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17778 | `0x3e8c08` | **PTRSUB** | `(unique, 0x100197f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17779 | `0x3e8c08` | **INT_ADD** | `(unique, 0x1001f01b, 8)` | `(unique, 0x1001f013, 8), (register, 0x4058, 8)` | Integer addition |
| 17780 | `0x3e8c08` | **CAST** | `(unique, 0x1001f013, 8)` | `(unique, 0x100197f1, 8)` | Type cast without changing bit representation |
| 17781 | `0x3e8c08` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1001f01b, 8)` | Type cast without changing bit representation |
| 17782 | `0x3e8c0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 17783 | `0x3e8c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 17784 | `0x3e8c14` | **CBRANCH** | `` | `(ram, 0x3e8bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17785 | `0x3e8c18` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 17786 | `0x3e8c18` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17787 | `0x3e8c1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17788 | `0x3e8c1c` | **CBRANCH** | `` | `(ram, 0x3e8d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17789 | `0x3e8c20` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 17790 | `0x3e8c20` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17791 | `0x3e8c24` | **INT_ADD** | `(unique, 0x1001f333, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 17792 | `0x3e8c24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17793 | `0x3e8c24` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000caf9, 4)` | Zero-extend integer to a larger bit-width |
| 17794 | `0x3e8c24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f333, 8)` | Type cast without changing bit representation |
| 17795 | `0x3e8c28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 17796 | `0x3e8c2c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 17797 | `0x3e8c30` | **BRANCH** | `` | `(ram, 0x3e8d34, 1)` | Unconditional jump to target address |
| 17798 | `0x3e8c34` | **INT_ADD** | `(unique, 0x1001f023, 8)` | `(unique, 0x24100, 8), (const, 0x4880, 8)` | Integer addition |
| 17799 | `0x3e8c34` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8)` | Load value from memory address |
| 17800 | `0x3e8c34` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17801 | `0x3e8c34` | **INT_ADD** | `(unique, 0x1001f02b, 8)` | `(unique, 0x24100, 8), (const, 0x4888, 8)` | Integer addition |
| 17802 | `0x3e8c34` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f023, 8)` | Type cast without changing bit representation |
| 17803 | `0x3e8c34` | **CAST** | `(unique, 0x10000a5c, 8)` | `(unique, 0x1001f02b, 8)` | Type cast without changing bit representation |
| 17804 | `0x3e8c38` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10019809, 8)` | Load value from memory address |
| 17805 | `0x3e8c38` | **LOAD** | `(unique, 0x1001f033, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 17806 | `0x3e8c38` | **LOAD** | `(unique, 0x1001142a, 8)` | `(const, 0x1b1, 4), (unique, 0x10019819, 8)` | Load value from memory address |
| 17807 | `0x3e8c38` | **LOAD** | `(unique, 0x10011432, 8)` | `(const, 0x1b1, 4), (unique, 0x1001143a, 8)` | Load value from memory address |
| 17808 | `0x3e8c38` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17809 | `0x3e8c38` | **PTRSUB** | `(unique, 0x10019809, 8)` | `(unique, 0x10001adc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17810 | `0x3e8c38` | **PTRADD** | `(unique, 0x10001adc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17811 | `0x3e8c38` | **PTRSUB** | `(unique, 0x10019819, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17812 | `0x3e8c38` | **PTRSUB** | `(unique, 0x1001143a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17813 | `0x3e8c38` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f033, 8)` | Type cast without changing bit representation |
| 17814 | `0x3e8c3c` | **FLOAT_MULT** | `(unique, 0x1001f043, 8)` | `(unique, 0x1001f03b, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 17815 | `0x3e8c3c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f04b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17816 | `0x3e8c3c` | **CAST** | `(unique, 0x1001f03b, 8)` | `(unique, 0x1001142a, 8)` | Type cast without changing bit representation |
| 17817 | `0x3e8c3c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f043, 8)` | Type cast without changing bit representation |
| 17818 | `0x3e8c3c` | **CAST** | `(unique, 0x1001f04b, 8)` | `(unique, 0x10011432, 8)` | Type cast without changing bit representation |
| 17819 | `0x3e8c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5c, 8), (unique, 0x1001f053, 8)` | Store value to memory address |
| 17820 | `0x3e8c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019829, 8), (register, 0x5000, 8)` | Store value to memory address |
| 17821 | `0x3e8c40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17822 | `0x3e8c40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x802a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17823 | `0x3e8c40` | **PTRSUB** | `(unique, 0x10019829, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17824 | `0x3e8c40` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17825 | `0x3e8c40` | **CAST** | `(unique, 0x1001f053, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 17826 | `0x3e8c44` | **INT_ADD** | `(unique, 0x1001f05b, 8)` | `(unique, 0x24100, 8), (const, 0x4890, 8)` | Integer addition |
| 17827 | `0x3e8c44` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8)` | Load value from memory address |
| 17828 | `0x3e8c44` | **INT_ADD** | `(unique, 0x1001f063, 8)` | `(unique, 0x24100, 8), (const, 0x4898, 8)` | Integer addition |
| 17829 | `0x3e8c44` | **LOAD** | `(unique, 0x1001295a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17830 | `0x3e8c44` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f05b, 8)` | Type cast without changing bit representation |
| 17831 | `0x3e8c44` | **CAST** | `(unique, 0x10000a64, 8)` | `(unique, 0x1001f063, 8)` | Type cast without changing bit representation |
| 17832 | `0x3e8c48` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x1001295a, 8)` | Floating-point multiplication |
| 17833 | `0x3e8c48` | **FLOAT_MULT** | `(unique, 0x1001f073, 8)` | `(unique, 0x1001f06b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17834 | `0x3e8c48` | **CAST** | `(unique, 0x1001f06b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 17835 | `0x3e8c48` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f073, 8)` | Type cast without changing bit representation |
| 17836 | `0x3e8c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019841, 8), (register, 0x5008, 8)` | Store value to memory address |
| 17837 | `0x3e8c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f07b, 8)` | Store value to memory address |
| 17838 | `0x3e8c4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x802c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17839 | `0x3e8c4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x802d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17840 | `0x3e8c4c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17841 | `0x3e8c4c` | **PTRSUB** | `(unique, 0x10019841, 8)` | `(unique, 0x10000d64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17842 | `0x3e8c4c` | **PTRADD** | `(unique, 0x10000d64, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17843 | `0x3e8c4c` | **CAST** | `(unique, 0x1001f07b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 17844 | `0x3e8c50` | **INT_ADD** | `(unique, 0x1001f083, 8)` | `(unique, 0x24100, 8), (const, 0x48a0, 8)` | Integer addition |
| 17845 | `0x3e8c50` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6c, 8)` | Load value from memory address |
| 17846 | `0x3e8c50` | **INT_ADD** | `(unique, 0x1001f08b, 8)` | `(unique, 0x24100, 8), (const, 0x48a8, 8)` | Integer addition |
| 17847 | `0x3e8c50` | **LOAD** | `(unique, 0x10012972, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17848 | `0x3e8c50` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f083, 8)` | Type cast without changing bit representation |
| 17849 | `0x3e8c50` | **CAST** | `(unique, 0x10000a6c, 8)` | `(unique, 0x1001f08b, 8)` | Type cast without changing bit representation |
| 17850 | `0x3e8c54` | **LOAD** | `(unique, 0x1001f093, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ae4, 8)` | Load value from memory address |
| 17851 | `0x3e8c54` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10019869, 8)` | Load value from memory address |
| 17852 | `0x3e8c54` | **LOAD** | `(unique, 0x10011442, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17853 | `0x3e8c54` | **LOAD** | `(unique, 0x1001144a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011452, 8)` | Load value from memory address |
| 17854 | `0x3e8c54` | **PTRADD** | `(unique, 0x10019851, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17855 | `0x3e8c54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10019851, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17856 | `0x3e8c54` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17857 | `0x3e8c54` | **PTRSUB** | `(unique, 0x10019869, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17858 | `0x3e8c54` | **PTRADD** | `(unique, 0x10019871, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17859 | `0x3e8c54` | **PTRSUB** | `(unique, 0x10001ae4, 8)` | `(unique, 0x10019871, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17860 | `0x3e8c54` | **PTRADD** | `(unique, 0x10019881, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17861 | `0x3e8c54` | **PTRSUB** | `(unique, 0x10011452, 8)` | `(unique, 0x10019881, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17862 | `0x3e8c54` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001f093, 8)` | Type cast without changing bit representation |
| 17863 | `0x3e8c58` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001f09b, 8), (unique, 0x10012972, 8)` | Floating-point multiplication |
| 17864 | `0x3e8c58` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f0a3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17865 | `0x3e8c58` | **CAST** | `(unique, 0x1001f09b, 8)` | `(unique, 0x10011442, 8)` | Type cast without changing bit representation |
| 17866 | `0x3e8c58` | **CAST** | `(unique, 0x1001f0a3, 8)` | `(unique, 0x1001144a, 8)` | Type cast without changing bit representation |
| 17867 | `0x3e8c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6c, 8), (unique, 0x1001f0ab, 8)` | Store value to memory address |
| 17868 | `0x3e8c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f0b3, 8)` | Store value to memory address |
| 17869 | `0x3e8c5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x802f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17870 | `0x3e8c5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17871 | `0x3e8c5c` | **PTRADD** | `(unique, 0x10019891, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17872 | `0x3e8c5c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019891, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17873 | `0x3e8c5c` | **PTRADD** | `(unique, 0x100198a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17874 | `0x3e8c5c` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x100198a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17875 | `0x3e8c5c` | **CAST** | `(unique, 0x1001f0ab, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 17876 | `0x3e8c5c` | **CAST** | `(unique, 0x1001f0b3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 17877 | `0x3e8c60` | **INT_ADD** | `(unique, 0x1001f0bb, 8)` | `(unique, 0x24100, 8), (const, 0x48b0, 8)` | Integer addition |
| 17878 | `0x3e8c60` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a74, 8)` | Load value from memory address |
| 17879 | `0x3e8c60` | **INT_ADD** | `(unique, 0x1001f0c3, 8)` | `(unique, 0x24100, 8), (const, 0x48b8, 8)` | Integer addition |
| 17880 | `0x3e8c60` | **LOAD** | `(unique, 0x1001298a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17881 | `0x3e8c60` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f0bb, 8)` | Type cast without changing bit representation |
| 17882 | `0x3e8c60` | **CAST** | `(unique, 0x10000a74, 8)` | `(unique, 0x1001f0c3, 8)` | Type cast without changing bit representation |
| 17883 | `0x3e8c64` | **FLOAT_MULT** | `(unique, 0x1001f0d3, 8)` | `(unique, 0x1001f0cb, 8), (unique, 0x1001298a, 8)` | Floating-point multiplication |
| 17884 | `0x3e8c64` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17885 | `0x3e8c64` | **CAST** | `(unique, 0x1001f0cb, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 17886 | `0x3e8c64` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f0d3, 8)` | Type cast without changing bit representation |
| 17887 | `0x3e8c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d74, 8), (unique, 0x1001f0db, 8)` | Store value to memory address |
| 17888 | `0x3e8c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100198b9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 17889 | `0x3e8c68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17890 | `0x3e8c68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8033, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17891 | `0x3e8c68` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17892 | `0x3e8c68` | **PTRSUB** | `(unique, 0x100198b9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17893 | `0x3e8c68` | **PTRADD** | `(unique, 0x100198c1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17894 | `0x3e8c68` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x100198c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17895 | `0x3e8c68` | **CAST** | `(unique, 0x1001f0db, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 17896 | `0x3e8c6c` | **INT_ADD** | `(unique, 0x1001f0e3, 8)` | `(unique, 0x24100, 8), (const, 0x48c0, 8)` | Integer addition |
| 17897 | `0x3e8c6c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8)` | Load value from memory address |
| 17898 | `0x3e8c6c` | **INT_ADD** | `(unique, 0x1001f0eb, 8)` | `(unique, 0x24100, 8), (const, 0x48c8, 8)` | Integer addition |
| 17899 | `0x3e8c6c` | **LOAD** | `(unique, 0x100129a2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17900 | `0x3e8c6c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f0e3, 8)` | Type cast without changing bit representation |
| 17901 | `0x3e8c6c` | **CAST** | `(unique, 0x10000a7c, 8)` | `(unique, 0x1001f0eb, 8)` | Type cast without changing bit representation |
| 17902 | `0x3e8c70` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001aec, 8)` | Load value from memory address |
| 17903 | `0x3e8c70` | **LOAD** | `(unique, 0x1001f0fb, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 17904 | `0x3e8c70` | **LOAD** | `(unique, 0x1001f0f3, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17905 | `0x3e8c70` | **LOAD** | `(unique, 0x10011462, 8)` | `(const, 0x1b1, 4), (unique, 0x10019901, 8)` | Load value from memory address |
| 17906 | `0x3e8c70` | **PTRADD** | `(unique, 0x100198d1, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17907 | `0x3e8c70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100198d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17908 | `0x3e8c70` | **PTRADD** | `(unique, 0x100198e1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17909 | `0x3e8c70` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100198e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17910 | `0x3e8c70` | **PTRADD** | `(unique, 0x100198f1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17911 | `0x3e8c70` | **PTRSUB** | `(unique, 0x10001aec, 8)` | `(unique, 0x100198f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17912 | `0x3e8c70` | **PTRSUB** | `(unique, 0x10019901, 8)` | `(unique, 0x1001146a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17913 | `0x3e8c70` | **PTRADD** | `(unique, 0x1001146a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17914 | `0x3e8c70` | **CAST** | `(unique, 0x1001145a, 8)` | `(unique, 0x1001f0f3, 8)` | Type cast without changing bit representation |
| 17915 | `0x3e8c70` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f0fb, 8)` | Type cast without changing bit representation |
| 17916 | `0x3e8c74` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001145a, 8), (unique, 0x100129a2, 8)` | Floating-point multiplication |
| 17917 | `0x3e8c74` | **FLOAT_MULT** | `(unique, 0x1001f10b, 8)` | `(unique, 0x1001f103, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17918 | `0x3e8c74` | **CAST** | `(unique, 0x1001f103, 8)` | `(unique, 0x10011462, 8)` | Type cast without changing bit representation |
| 17919 | `0x3e8c74` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f10b, 8)` | Type cast without changing bit representation |
| 17920 | `0x3e8c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019921, 8), (register, 0x5008, 8)` | Store value to memory address |
| 17921 | `0x3e8c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f113, 8)` | Store value to memory address |
| 17922 | `0x3e8c78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8035, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17923 | `0x3e8c78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17924 | `0x3e8c78` | **PTRADD** | `(unique, 0x10019911, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17925 | `0x3e8c78` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019911, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17926 | `0x3e8c78` | **PTRSUB** | `(unique, 0x10019921, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17927 | `0x3e8c78` | **PTRADD** | `(unique, 0x10000d7c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17928 | `0x3e8c78` | **CAST** | `(unique, 0x1001f113, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 17929 | `0x3e8c7c` | **INT_ADD** | `(unique, 0x1001f11b, 8)` | `(unique, 0x24100, 8), (const, 0x48d0, 8)` | Integer addition |
| 17930 | `0x3e8c7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a84, 8)` | Load value from memory address |
| 17931 | `0x3e8c7c` | **INT_ADD** | `(unique, 0x1001f123, 8)` | `(unique, 0x24100, 8), (const, 0x48d8, 8)` | Integer addition |
| 17932 | `0x3e8c7c` | **LOAD** | `(unique, 0x100129ba, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17933 | `0x3e8c7c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f11b, 8)` | Type cast without changing bit representation |
| 17934 | `0x3e8c7c` | **CAST** | `(unique, 0x10000a84, 8)` | `(unique, 0x1001f123, 8)` | Type cast without changing bit representation |
| 17935 | `0x3e8c80` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100129ba, 8)` | Floating-point multiplication |
| 17936 | `0x3e8c80` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f12b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17937 | `0x3e8c80` | **CAST** | `(unique, 0x1001f12b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 17938 | `0x3e8c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d84, 8), (unique, 0x1001f133, 8)` | Store value to memory address |
| 17939 | `0x3e8c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f13b, 8)` | Store value to memory address |
| 17940 | `0x3e8c84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8038, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17941 | `0x3e8c84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8039, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17942 | `0x3e8c84` | **PTRADD** | `(unique, 0x10019931, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17943 | `0x3e8c84` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019931, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17944 | `0x3e8c84` | **PTRADD** | `(unique, 0x10019941, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17945 | `0x3e8c84` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10019941, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17946 | `0x3e8c84` | **CAST** | `(unique, 0x1001f133, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 17947 | `0x3e8c84` | **CAST** | `(unique, 0x1001f13b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 17948 | `0x3e8c88` | **INT_ADD** | `(unique, 0x1001f143, 8)` | `(unique, 0x24100, 8), (const, 0x48e0, 8)` | Integer addition |
| 17949 | `0x3e8c88` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8)` | Load value from memory address |
| 17950 | `0x3e8c88` | **INT_ADD** | `(unique, 0x1001f14b, 8)` | `(unique, 0x24100, 8), (const, 0x48e8, 8)` | Integer addition |
| 17951 | `0x3e8c88` | **LOAD** | `(unique, 0x100129d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17952 | `0x3e8c88` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f143, 8)` | Type cast without changing bit representation |
| 17953 | `0x3e8c88` | **CAST** | `(unique, 0x10000a8c, 8)` | `(unique, 0x1001f14b, 8)` | Type cast without changing bit representation |
| 17954 | `0x3e8c8c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10019969, 8)` | Load value from memory address |
| 17955 | `0x3e8c8c` | **LOAD** | `(unique, 0x1001f153, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 17956 | `0x3e8c8c` | **LOAD** | `(unique, 0x10011472, 8)` | `(const, 0x1b1, 4), (unique, 0x10019979, 8)` | Load value from memory address |
| 17957 | `0x3e8c8c` | **LOAD** | `(unique, 0x1001147a, 8)` | `(const, 0x1b1, 4), (unique, 0x10011482, 8)` | Load value from memory address |
| 17958 | `0x3e8c8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17959 | `0x3e8c8c` | **PTRADD** | `(unique, 0x10019959, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17960 | `0x3e8c8c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10019959, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17961 | `0x3e8c8c` | **PTRSUB** | `(unique, 0x10019969, 8)` | `(unique, 0x10001af4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17962 | `0x3e8c8c` | **PTRADD** | `(unique, 0x10001af4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17963 | `0x3e8c8c` | **PTRSUB** | `(unique, 0x10019979, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17964 | `0x3e8c8c` | **PTRADD** | `(unique, 0x10019981, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17965 | `0x3e8c8c` | **PTRSUB** | `(unique, 0x10011482, 8)` | `(unique, 0x10019981, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17966 | `0x3e8c8c` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f153, 8)` | Type cast without changing bit representation |
| 17967 | `0x3e8c90` | **FLOAT_MULT** | `(unique, 0x1001f163, 8)` | `(unique, 0x1001f15b, 8), (unique, 0x100129d2, 8)` | Floating-point multiplication |
| 17968 | `0x3e8c90` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f16b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17969 | `0x3e8c90` | **CAST** | `(unique, 0x1001f15b, 8)` | `(unique, 0x10011472, 8)` | Type cast without changing bit representation |
| 17970 | `0x3e8c90` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f163, 8)` | Type cast without changing bit representation |
| 17971 | `0x3e8c90` | **CAST** | `(unique, 0x1001f16b, 8)` | `(unique, 0x1001147a, 8)` | Type cast without changing bit representation |
| 17972 | `0x3e8c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8c, 8), (unique, 0x1001f173, 8)` | Store value to memory address |
| 17973 | `0x3e8c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019999, 8), (register, 0x5000, 8)` | Store value to memory address |
| 17974 | `0x3e8c94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x803b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17975 | `0x3e8c94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x803c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17976 | `0x3e8c94` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17977 | `0x3e8c94` | **PTRSUB** | `(unique, 0x10019999, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17978 | `0x3e8c94` | **PTRADD** | `(unique, 0x100199a1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17979 | `0x3e8c94` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x100199a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17980 | `0x3e8c94` | **CAST** | `(unique, 0x1001f173, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 17981 | `0x3e8c98` | **INT_ADD** | `(unique, 0x1001f17b, 8)` | `(unique, 0x24100, 8), (const, 0x48f0, 8)` | Integer addition |
| 17982 | `0x3e8c98` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a94, 8)` | Load value from memory address |
| 17983 | `0x3e8c98` | **INT_ADD** | `(unique, 0x1001f183, 8)` | `(unique, 0x24100, 8), (const, 0x48f8, 8)` | Integer addition |
| 17984 | `0x3e8c98` | **LOAD** | `(unique, 0x100129ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 17985 | `0x3e8c98` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f17b, 8)` | Type cast without changing bit representation |
| 17986 | `0x3e8c98` | **CAST** | `(unique, 0x10000a94, 8)` | `(unique, 0x1001f183, 8)` | Type cast without changing bit representation |
| 17987 | `0x3e8c9c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x100129ea, 8)` | Floating-point multiplication |
| 17988 | `0x3e8c9c` | **FLOAT_MULT** | `(unique, 0x1001f193, 8)` | `(unique, 0x1001f18b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 17989 | `0x3e8c9c` | **CAST** | `(unique, 0x1001f18b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 17990 | `0x3e8c9c` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f193, 8)` | Type cast without changing bit representation |
| 17991 | `0x3e8ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100199c1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 17992 | `0x3e8ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f19b, 8)` | Store value to memory address |
| 17993 | `0x3e8ca0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x803e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17994 | `0x3e8ca0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x803f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17995 | `0x3e8ca0` | **PTRADD** | `(unique, 0x100199b1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17996 | `0x3e8ca0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100199b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17997 | `0x3e8ca0` | **PTRSUB** | `(unique, 0x100199c1, 8)` | `(unique, 0x10000d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17998 | `0x3e8ca0` | **PTRADD** | `(unique, 0x10000d94, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17999 | `0x3e8ca0` | **CAST** | `(unique, 0x1001f19b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 18000 | `0x3e8ca4` | **INT_ADD** | `(unique, 0x1001f1a3, 8)` | `(unique, 0x24100, 8), (const, 0x4900, 8)` | Integer addition |
| 18001 | `0x3e8ca4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a9c, 8)` | Load value from memory address |
| 18002 | `0x3e8ca4` | **INT_ADD** | `(unique, 0x1001f1ab, 8)` | `(unique, 0x24100, 8), (const, 0x4908, 8)` | Integer addition |
| 18003 | `0x3e8ca4` | **LOAD** | `(unique, 0x10012a02, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18004 | `0x3e8ca4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f1a3, 8)` | Type cast without changing bit representation |
| 18005 | `0x3e8ca4` | **CAST** | `(unique, 0x10000a9c, 8)` | `(unique, 0x1001f1ab, 8)` | Type cast without changing bit representation |
| 18006 | `0x3e8ca8` | **LOAD** | `(unique, 0x1001f1b3, 8)` | `(const, 0x1b1, 4), (unique, 0x10001afc, 8)` | Load value from memory address |
| 18007 | `0x3e8ca8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100199e9, 8)` | Load value from memory address |
| 18008 | `0x3e8ca8` | **LOAD** | `(unique, 0x1001148a, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18009 | `0x3e8ca8` | **LOAD** | `(unique, 0x10011492, 8)` | `(const, 0x1b1, 4), (unique, 0x1001149a, 8)` | Load value from memory address |
| 18010 | `0x3e8ca8` | **PTRADD** | `(unique, 0x100199d1, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18011 | `0x3e8ca8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100199d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18012 | `0x3e8ca8` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18013 | `0x3e8ca8` | **PTRSUB** | `(unique, 0x100199e9, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18014 | `0x3e8ca8` | **PTRADD** | `(unique, 0x100199f1, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18015 | `0x3e8ca8` | **PTRSUB** | `(unique, 0x10001afc, 8)` | `(unique, 0x100199f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18016 | `0x3e8ca8` | **PTRADD** | `(unique, 0x10019a01, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18017 | `0x3e8ca8` | **PTRSUB** | `(unique, 0x1001149a, 8)` | `(unique, 0x10019a01, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18018 | `0x3e8ca8` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001f1b3, 8)` | Type cast without changing bit representation |
| 18019 | `0x3e8cac` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001f1bb, 8), (unique, 0x10012a02, 8)` | Floating-point multiplication |
| 18020 | `0x3e8cac` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f1c3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18021 | `0x3e8cac` | **CAST** | `(unique, 0x1001f1bb, 8)` | `(unique, 0x1001148a, 8)` | Type cast without changing bit representation |
| 18022 | `0x3e8cac` | **CAST** | `(unique, 0x1001f1c3, 8)` | `(unique, 0x10011492, 8)` | Type cast without changing bit representation |
| 18023 | `0x3e8cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9c, 8), (unique, 0x1001f1cb, 8)` | Store value to memory address |
| 18024 | `0x3e8cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f1d3, 8)` | Store value to memory address |
| 18025 | `0x3e8cb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8041, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18026 | `0x3e8cb0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8042, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18027 | `0x3e8cb0` | **PTRADD** | `(unique, 0x10019a11, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18028 | `0x3e8cb0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019a11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18029 | `0x3e8cb0` | **PTRADD** | `(unique, 0x10019a21, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18030 | `0x3e8cb0` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10019a21, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18031 | `0x3e8cb0` | **CAST** | `(unique, 0x1001f1cb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 18032 | `0x3e8cb0` | **CAST** | `(unique, 0x1001f1d3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 18033 | `0x3e8cb4` | **INT_ADD** | `(unique, 0x1001f1db, 8)` | `(unique, 0x24100, 8), (const, 0x4910, 8)` | Integer addition |
| 18034 | `0x3e8cb4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 18035 | `0x3e8cb4` | **INT_ADD** | `(unique, 0x1001f1e3, 8)` | `(unique, 0x24100, 8), (const, 0x4918, 8)` | Integer addition |
| 18036 | `0x3e8cb4` | **LOAD** | `(unique, 0x10012a1a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18037 | `0x3e8cb4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f1db, 8)` | Type cast without changing bit representation |
| 18038 | `0x3e8cb4` | **CAST** | `(unique, 0x10000aa4, 8)` | `(unique, 0x1001f1e3, 8)` | Type cast without changing bit representation |
| 18039 | `0x3e8cb8` | **FLOAT_MULT** | `(unique, 0x1001f1f3, 8)` | `(unique, 0x1001f1eb, 8), (unique, 0x10012a1a, 8)` | Floating-point multiplication |
| 18040 | `0x3e8cb8` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18041 | `0x3e8cb8` | **CAST** | `(unique, 0x1001f1eb, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 18042 | `0x3e8cb8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f1f3, 8)` | Type cast without changing bit representation |
| 18043 | `0x3e8cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da4, 8), (unique, 0x1001f1fb, 8)` | Store value to memory address |
| 18044 | `0x3e8cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019a39, 8), (register, 0x5000, 8)` | Store value to memory address |
| 18045 | `0x3e8cbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18046 | `0x3e8cbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8045, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18047 | `0x3e8cbc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18048 | `0x3e8cbc` | **PTRSUB** | `(unique, 0x10019a39, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18049 | `0x3e8cbc` | **PTRADD** | `(unique, 0x10019a41, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18050 | `0x3e8cbc` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10019a41, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18051 | `0x3e8cbc` | **CAST** | `(unique, 0x1001f1fb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 18052 | `0x3e8cc0` | **INT_ADD** | `(unique, 0x1001f203, 8)` | `(unique, 0x24100, 8), (const, 0x4920, 8)` | Integer addition |
| 18053 | `0x3e8cc0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aac, 8)` | Load value from memory address |
| 18054 | `0x3e8cc0` | **INT_ADD** | `(unique, 0x1001f20b, 8)` | `(unique, 0x24100, 8), (const, 0x4928, 8)` | Integer addition |
| 18055 | `0x3e8cc0` | **LOAD** | `(unique, 0x10012a32, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18056 | `0x3e8cc0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f203, 8)` | Type cast without changing bit representation |
| 18057 | `0x3e8cc0` | **CAST** | `(unique, 0x10000aac, 8)` | `(unique, 0x1001f20b, 8)` | Type cast without changing bit representation |
| 18058 | `0x3e8cc4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b04, 8)` | Load value from memory address |
| 18059 | `0x3e8cc4` | **LOAD** | `(unique, 0x1001f21b, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 18060 | `0x3e8cc4` | **LOAD** | `(unique, 0x1001f213, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18061 | `0x3e8cc4` | **LOAD** | `(unique, 0x100114aa, 8)` | `(const, 0x1b1, 4), (unique, 0x10019a81, 8)` | Load value from memory address |
| 18062 | `0x3e8cc4` | **PTRADD** | `(unique, 0x10019a51, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18063 | `0x3e8cc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10019a51, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18064 | `0x3e8cc4` | **PTRADD** | `(unique, 0x10019a61, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18065 | `0x3e8cc4` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10019a61, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18066 | `0x3e8cc4` | **PTRADD** | `(unique, 0x10019a71, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18067 | `0x3e8cc4` | **PTRSUB** | `(unique, 0x10001b04, 8)` | `(unique, 0x10019a71, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18068 | `0x3e8cc4` | **PTRSUB** | `(unique, 0x10019a81, 8)` | `(unique, 0x100114b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18069 | `0x3e8cc4` | **PTRADD** | `(unique, 0x100114b2, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18070 | `0x3e8cc4` | **CAST** | `(unique, 0x100114a2, 8)` | `(unique, 0x1001f213, 8)` | Type cast without changing bit representation |
| 18071 | `0x3e8cc4` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f21b, 8)` | Type cast without changing bit representation |
| 18072 | `0x3e8cc8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x100114a2, 8), (unique, 0x10012a32, 8)` | Floating-point multiplication |
| 18073 | `0x3e8cc8` | **FLOAT_MULT** | `(unique, 0x1001f22b, 8)` | `(unique, 0x1001f223, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18074 | `0x3e8cc8` | **CAST** | `(unique, 0x1001f223, 8)` | `(unique, 0x100114aa, 8)` | Type cast without changing bit representation |
| 18075 | `0x3e8cc8` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f22b, 8)` | Type cast without changing bit representation |
| 18076 | `0x3e8ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019aa1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 18077 | `0x3e8ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f233, 8)` | Store value to memory address |
| 18078 | `0x3e8ccc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8047, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18079 | `0x3e8ccc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8048, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18080 | `0x3e8ccc` | **PTRADD** | `(unique, 0x10019a91, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18081 | `0x3e8ccc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019a91, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18082 | `0x3e8ccc` | **PTRSUB** | `(unique, 0x10019aa1, 8)` | `(unique, 0x10000dac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18083 | `0x3e8ccc` | **PTRADD** | `(unique, 0x10000dac, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18084 | `0x3e8ccc` | **CAST** | `(unique, 0x1001f233, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 18085 | `0x3e8cd0` | **INT_ADD** | `(unique, 0x1001f23b, 8)` | `(unique, 0x24100, 8), (const, 0x4930, 8)` | Integer addition |
| 18086 | `0x3e8cd0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 18087 | `0x3e8cd0` | **INT_ADD** | `(unique, 0x1001f243, 8)` | `(unique, 0x24100, 8), (const, 0x4938, 8)` | Integer addition |
| 18088 | `0x3e8cd0` | **LOAD** | `(unique, 0x10012a4a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18089 | `0x3e8cd0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f23b, 8)` | Type cast without changing bit representation |
| 18090 | `0x3e8cd0` | **CAST** | `(unique, 0x10000ab4, 8)` | `(unique, 0x1001f243, 8)` | Type cast without changing bit representation |
| 18091 | `0x3e8cd4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012a4a, 8)` | Floating-point multiplication |
| 18092 | `0x3e8cd4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f24b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18093 | `0x3e8cd4` | **CAST** | `(unique, 0x1001f24b, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 18094 | `0x3e8cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db4, 8), (unique, 0x1001f253, 8)` | Store value to memory address |
| 18095 | `0x3e8cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f25b, 8)` | Store value to memory address |
| 18096 | `0x3e8cd8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x804a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18097 | `0x3e8cd8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x804b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18098 | `0x3e8cd8` | **PTRADD** | `(unique, 0x10019ab1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18099 | `0x3e8cd8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019ab1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18100 | `0x3e8cd8` | **PTRADD** | `(unique, 0x10019ac1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18101 | `0x3e8cd8` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10019ac1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18102 | `0x3e8cd8` | **CAST** | `(unique, 0x1001f253, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 18103 | `0x3e8cd8` | **CAST** | `(unique, 0x1001f25b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 18104 | `0x3e8cdc` | **INT_ADD** | `(unique, 0x1001f263, 8)` | `(unique, 0x24100, 8), (const, 0x4940, 8)` | Integer addition |
| 18105 | `0x3e8cdc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000abc, 8)` | Load value from memory address |
| 18106 | `0x3e8cdc` | **INT_ADD** | `(unique, 0x1001f26b, 8)` | `(unique, 0x24100, 8), (const, 0x4948, 8)` | Integer addition |
| 18107 | `0x3e8cdc` | **LOAD** | `(unique, 0x10012a62, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18108 | `0x3e8cdc` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f263, 8)` | Type cast without changing bit representation |
| 18109 | `0x3e8cdc` | **CAST** | `(unique, 0x10000abc, 8)` | `(unique, 0x1001f26b, 8)` | Type cast without changing bit representation |
| 18110 | `0x3e8ce0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10019ae9, 8)` | Load value from memory address |
| 18111 | `0x3e8ce0` | **LOAD** | `(unique, 0x1001f273, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 18112 | `0x3e8ce0` | **LOAD** | `(unique, 0x100114ba, 8)` | `(const, 0x1b1, 4), (unique, 0x10019af9, 8)` | Load value from memory address |
| 18113 | `0x3e8ce0` | **LOAD** | `(unique, 0x100114c2, 8)` | `(const, 0x1b1, 4), (unique, 0x100114ca, 8)` | Load value from memory address |
| 18114 | `0x3e8ce0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18115 | `0x3e8ce0` | **PTRADD** | `(unique, 0x10019ad9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18116 | `0x3e8ce0` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10019ad9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18117 | `0x3e8ce0` | **PTRSUB** | `(unique, 0x10019ae9, 8)` | `(unique, 0x10001b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18118 | `0x3e8ce0` | **PTRADD** | `(unique, 0x10001b0c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18119 | `0x3e8ce0` | **PTRSUB** | `(unique, 0x10019af9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18120 | `0x3e8ce0` | **PTRADD** | `(unique, 0x10019b01, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18121 | `0x3e8ce0` | **PTRSUB** | `(unique, 0x100114ca, 8)` | `(unique, 0x10019b01, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18122 | `0x3e8ce0` | **CAST** | `(register, 0x5040, 8)` | `(unique, 0x1001f273, 8)` | Type cast without changing bit representation |
| 18123 | `0x3e8ce4` | **FLOAT_MULT** | `(unique, 0x1001f283, 8)` | `(unique, 0x1001f27b, 8), (unique, 0x10012a62, 8)` | Floating-point multiplication |
| 18124 | `0x3e8ce4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f28b, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18125 | `0x3e8ce4` | **CAST** | `(unique, 0x1001f27b, 8)` | `(unique, 0x100114ba, 8)` | Type cast without changing bit representation |
| 18126 | `0x3e8ce4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f283, 8)` | Type cast without changing bit representation |
| 18127 | `0x3e8ce4` | **CAST** | `(unique, 0x1001f28b, 8)` | `(unique, 0x100114c2, 8)` | Type cast without changing bit representation |
| 18128 | `0x3e8ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbc, 8), (unique, 0x1001f293, 8)` | Store value to memory address |
| 18129 | `0x3e8ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019b19, 8), (register, 0x5000, 8)` | Store value to memory address |
| 18130 | `0x3e8ce8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x804d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18131 | `0x3e8ce8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x804e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18132 | `0x3e8ce8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18133 | `0x3e8ce8` | **PTRSUB** | `(unique, 0x10019b19, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18134 | `0x3e8ce8` | **PTRADD** | `(unique, 0x10019b21, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18135 | `0x3e8ce8` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10019b21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18136 | `0x3e8ce8` | **CAST** | `(unique, 0x1001f293, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 18137 | `0x3e8cec` | **INT_ADD** | `(unique, 0x1001f29b, 8)` | `(unique, 0x24100, 8), (const, 0x4950, 8)` | Integer addition |
| 18138 | `0x3e8cec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac4, 8)` | Load value from memory address |
| 18139 | `0x3e8cec` | **INT_ADD** | `(unique, 0x1001f2a3, 8)` | `(unique, 0x24100, 8), (const, 0x4958, 8)` | Integer addition |
| 18140 | `0x3e8cec` | **LOAD** | `(unique, 0x10012a7a, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18141 | `0x3e8cec` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f29b, 8)` | Type cast without changing bit representation |
| 18142 | `0x3e8cec` | **CAST** | `(unique, 0x10000ac4, 8)` | `(unique, 0x1001f2a3, 8)` | Type cast without changing bit representation |
| 18143 | `0x3e8cf0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (unique, 0x10012a7a, 8)` | Floating-point multiplication |
| 18144 | `0x3e8cf0` | **FLOAT_MULT** | `(unique, 0x1001f2b3, 8)` | `(unique, 0x1001f2ab, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18145 | `0x3e8cf0` | **CAST** | `(unique, 0x1001f2ab, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 18146 | `0x3e8cf0` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x1001f2b3, 8)` | Type cast without changing bit representation |
| 18147 | `0x3e8cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019b41, 8), (register, 0x5008, 8)` | Store value to memory address |
| 18148 | `0x3e8cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f2bb, 8)` | Store value to memory address |
| 18149 | `0x3e8cf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18150 | `0x3e8cf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8051, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18151 | `0x3e8cf4` | **PTRADD** | `(unique, 0x10019b31, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18152 | `0x3e8cf4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019b31, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18153 | `0x3e8cf4` | **PTRSUB** | `(unique, 0x10019b41, 8)` | `(unique, 0x10000dc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18154 | `0x3e8cf4` | **PTRADD** | `(unique, 0x10000dc4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18155 | `0x3e8cf4` | **CAST** | `(unique, 0x1001f2bb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 18156 | `0x3e8cf8` | **INT_ADD** | `(unique, 0x1001f2c3, 8)` | `(unique, 0x24100, 8), (const, 0x4960, 8)` | Integer addition |
| 18157 | `0x3e8cf8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000acc, 8)` | Load value from memory address |
| 18158 | `0x3e8cf8` | **INT_ADD** | `(unique, 0x1001f2cb, 8)` | `(unique, 0x24100, 8), (const, 0x4968, 8)` | Integer addition |
| 18159 | `0x3e8cf8` | **LOAD** | `(unique, 0x10012a92, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18160 | `0x3e8cf8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f2c3, 8)` | Type cast without changing bit representation |
| 18161 | `0x3e8cf8` | **CAST** | `(unique, 0x10000acc, 8)` | `(unique, 0x1001f2cb, 8)` | Type cast without changing bit representation |
| 18162 | `0x3e8cfc` | **LOAD** | `(unique, 0x1001f2d3, 8)` | `(const, 0x1b1, 4), (unique, 0x10001b14, 8)` | Load value from memory address |
| 18163 | `0x3e8cfc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10019b69, 8)` | Load value from memory address |
| 18164 | `0x3e8cfc` | **LOAD** | `(unique, 0x100114d2, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18165 | `0x3e8cfc` | **LOAD** | `(unique, 0x100114da, 8)` | `(const, 0x1b1, 4), (unique, 0x100114e2, 8)` | Load value from memory address |
| 18166 | `0x3e8cfc` | **PTRADD** | `(unique, 0x10019b51, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18167 | `0x3e8cfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10019b51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18168 | `0x3e8cfc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18169 | `0x3e8cfc` | **PTRSUB** | `(unique, 0x10019b69, 8)` | `(unique, 0x1a1f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18170 | `0x3e8cfc` | **PTRADD** | `(unique, 0x10019b71, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18171 | `0x3e8cfc` | **PTRSUB** | `(unique, 0x10001b14, 8)` | `(unique, 0x10019b71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18172 | `0x3e8cfc` | **PTRADD** | `(unique, 0x10019b81, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18173 | `0x3e8cfc` | **PTRSUB** | `(unique, 0x100114e2, 8)` | `(unique, 0x10019b81, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18174 | `0x3e8cfc` | **CAST** | `(register, 0x5048, 8)` | `(unique, 0x1001f2d3, 8)` | Type cast without changing bit representation |
| 18175 | `0x3e8d00` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x1001f2db, 8), (unique, 0x10012a92, 8)` | Floating-point multiplication |
| 18176 | `0x3e8d00` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(unique, 0x1001f2e3, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18177 | `0x3e8d00` | **CAST** | `(unique, 0x1001f2db, 8)` | `(unique, 0x100114d2, 8)` | Type cast without changing bit representation |
| 18178 | `0x3e8d00` | **CAST** | `(unique, 0x1001f2e3, 8)` | `(unique, 0x100114da, 8)` | Type cast without changing bit representation |
| 18179 | `0x3e8d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dcc, 8), (unique, 0x1001f2eb, 8)` | Store value to memory address |
| 18180 | `0x3e8d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1001f2f3, 8)` | Store value to memory address |
| 18181 | `0x3e8d04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18182 | `0x3e8d04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8054, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18183 | `0x3e8d04` | **PTRADD** | `(unique, 0x10019b91, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18184 | `0x3e8d04` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10019b91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18185 | `0x3e8d04` | **PTRADD** | `(unique, 0x10019ba1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18186 | `0x3e8d04` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x10019ba1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18187 | `0x3e8d04` | **CAST** | `(unique, 0x1001f2eb, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 18188 | `0x3e8d04` | **CAST** | `(unique, 0x1001f2f3, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 18189 | `0x3e8d08` | **INT_ADD** | `(unique, 0x1001f2fb, 8)` | `(unique, 0x24100, 8), (const, 0x4970, 8)` | Integer addition |
| 18190 | `0x3e8d08` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad4, 8)` | Load value from memory address |
| 18191 | `0x3e8d08` | **INT_ADD** | `(unique, 0x1001f303, 8)` | `(unique, 0x24100, 8), (const, 0x4978, 8)` | Integer addition |
| 18192 | `0x3e8d08` | **LOAD** | `(unique, 0x10012aaa, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 18193 | `0x3e8d08` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1001f2fb, 8)` | Type cast without changing bit representation |
| 18194 | `0x3e8d08` | **CAST** | `(unique, 0x10000ad4, 8)` | `(unique, 0x1001f303, 8)` | Type cast without changing bit representation |
| 18195 | `0x3e8d0c` | **FLOAT_MULT** | `(unique, 0x1001f313, 8)` | `(unique, 0x1001f30b, 8), (unique, 0x10012aaa, 8)` | Floating-point multiplication |
| 18196 | `0x3e8d0c` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5048, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 18197 | `0x3e8d0c` | **CAST** | `(unique, 0x1001f30b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 18198 | `0x3e8d0c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1001f313, 8)` | Type cast without changing bit representation |
| 18199 | `0x3e8d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd4, 8), (unique, 0x1001f31b, 8)` | Store value to memory address |
| 18200 | `0x3e8d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10019bb9, 8), (register, 0x5000, 8)` | Store value to memory address |
| 18201 | `0x3e8d10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8056, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18202 | `0x3e8d10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18203 | `0x3e8d10` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18204 | `0x3e8d10` | **PTRSUB** | `(unique, 0x10019bb9, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18205 | `0x3e8d10` | **PTRADD** | `(unique, 0x10019bc1, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18206 | `0x3e8d10` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10019bc1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18207 | `0x3e8d10` | **CAST** | `(unique, 0x1001f31b, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 18208 | `0x3e8d18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18209 | `0x3e8d18` | **CBRANCH** | `` | `(ram, 0x3e8c20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18210 | `0x3e8d1c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18211 | `0x3e8d20` | **INT_ADD** | `(unique, 0x1001f323, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 18212 | `0x3e8d20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18213 | `0x3e8d20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f323, 8)` | Type cast without changing bit representation |
| 18214 | `0x3e8d24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18215 | `0x3e8d28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer addition |
| 18216 | `0x3e8d2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 18217 | `0x3e8d30` | **INT_ADD** | `(unique, 0x1001f32b, 8)` | `(register, 0x40b0, 8), (const, 0x485c, 8)` | Integer addition |
| 18218 | `0x3e8d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 18219 | `0x3e8d30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3b10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18220 | `0x3e8d30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1001f32b, 8)` | Type cast without changing bit representation |
| 18221 | `0x3e8d34` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer multiplication |
| 18222 | `0x3e8d34` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x8800, 8)` | Integer addition |
| 18223 | `0x3e8d34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18224 | `0x3e8d34` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18225 | `0x3e8d34` | **MULTIEQUAL** | `(unique, 0x1000caf9, 4)` | `(unique, 0x49a00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18226 | `0x3e8d34` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18227 | `0x3e8d3c` | **INT_ADD** | `(unique, 0x1001f33b, 8)` | `(unique, 0x24100, 8), (const, 0x4830, 8)` | Integer addition |
| 18228 | `0x3e8d3c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f33b, 8)` | Type cast without changing bit representation |
| 18229 | `0x3e8d40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10010517, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18230 | `0x3e8d40` | **CBRANCH** | `` | `(ram, 0x3e8d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18231 | `0x3e8d40` | **INT_AND** | `(unique, 0x10010517, 4)` | `(unique, 0x1000caf9, 4), (const, 0x1, 4)` | Bitwise AND |
| 18232 | `0x3e8d44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 18233 | `0x3e8d48` | **INT_ADD** | `(unique, 0x1001f367, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 18234 | `0x3e8d48` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18235 | `0x3e8d48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f367, 8)` | Type cast without changing bit representation |
| 18236 | `0x3e8d4c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 18237 | `0x3e8d4c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000cb11, 4)` | Zero-extend integer to a larger bit-width |
| 18238 | `0x3e8d4c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 18239 | `0x3e8d4c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 18240 | `0x3e8d4c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 18241 | `0x3e8d4c` | **INT_RIGHT** | `(unique, 0x1000cb11, 4)` | `(unique, 0x1000caf9, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 18242 | `0x3e8d54` | **INT_ADD** | `(unique, 0x1001f36f, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 18243 | `0x3e8d54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1001f36f, 8)` | Type cast without changing bit representation |
| 18244 | `0x3e8d5c` | **INT_ADD** | `(unique, 0x1001f37f, 8)` | `(unique, 0x1001f377, 8), (unique, 0x10019bd1, 8)` | Integer addition |
| 18245 | `0x3e8d5c` | **INT_ADD** | `(unique, 0x10019bd1, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 18246 | `0x3e8d5c` | **CAST** | `(unique, 0x1001f377, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 18247 | `0x3e8d5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001f37f, 8)` | Type cast without changing bit representation |
| 18248 | `0x3e8d60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000caf9, 4), (const, 0x1, 4)` | Integer addition |
| 18249 | `0x3e8d64` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 18250 | `0x3e8d64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18251 | `0x3e8d64` | **CAST** | `(unique, 0x1001f387, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18252 | `0x3e8d6c` | **BRANCH** | `` | `(ram, 0x3e8d90, 1)` | Unconditional jump to target address |
| 18253 | `0x3e8d70` | **INT_ADD** | `(unique, 0x1001f343, 8)` | `(unique, 0x24100, 8), (const, 0x4838, 8)` | Integer addition |
| 18254 | `0x3e8d70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18255 | `0x3e8d70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f343, 8)` | Type cast without changing bit representation |
| 18256 | `0x3e8d74` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1001f34b, 8)` | Load value from memory address |
| 18257 | `0x3e8d74` | **CAST** | `(unique, 0x1001f34b, 8)` | `(unique, 0x1001f33b, 8)` | Type cast without changing bit representation |
| 18258 | `0x3e8d78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000caf9, 4), (const, 0x1, 4)` | Integer addition |
| 18259 | `0x3e8d7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 18260 | `0x3e8d80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18261 | `0x3e8d80` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 18262 | `0x3e8d80` | **INT_ADD** | `(unique, 0x1001f353, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 18263 | `0x3e8d80` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1001f353, 8)` | Type cast without changing bit representation |
| 18264 | `0x3e8d84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001f35b, 4)` | Sign-extend integer to a larger bit-width |
| 18265 | `0x3e8d84` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18266 | `0x3e8d84` | **CAST** | `(unique, 0x1001f35b, 4)` | `(unique, 0x1000caf9, 4)` | Type cast without changing bit representation |
| 18267 | `0x3e8d8c` | **CALL** | `` | `(ram, 0x3cdd94, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (uniq...` | Direct function call |
| 18268 | `0x3e8d8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3af9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18269 | `0x3e8d8c` | **CAST** | `(unique, 0x1001f35f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18270 | `0x3e8d90` | **INT_ADD** | `(unique, 0x1001f38f, 8)` | `(register, 0x40b0, 8), (const, 0x4870, 8)` | Integer addition |
| 18271 | `0x3e8d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18272 | `0x3e8d90` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18273 | `0x3e8d90` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x22f00, 4), (unique, 0x1000caf9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18274 | `0x3e8d90` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18275 | `0x3e8d90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1001f38f, 8)` | Type cast without changing bit representation |
| 18276 | `0x3e8dac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1001f397, 4)` | Sign-extend integer to a larger bit-width |
| 18277 | `0x3e8dac` | **CAST** | `(unique, 0x1001f397, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 18278 | `0x3e8db8` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x190, 8), (register, 0x4048, 8)` | Integer subtraction |
| 18279 | `0x3e8dbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1001f39b, 4)` | Sign-extend integer to a larger bit-width |
| 18280 | `0x3e8dbc` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4040, 8), (unique, 0x1000cb1d, 8)` | Integer addition |
| 18281 | `0x3e8dbc` | **INT_MULT** | `(unique, 0x1000cb1d, 8)` | `(unique, 0xb700, 8), (const, 0xfffffffffffffff8, 8)` | Integer multiplication |
| 18282 | `0x3e8dbc` | **CAST** | `(unique, 0x1001f39b, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 18283 | `0x3e8dc0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18284 | `0x3e8dcc` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0x210, 8), (register, 0x4048, 8)` | Integer subtraction |
| 18285 | `0x3e8dd0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer multiplication |
| 18286 | `0x3e8dd0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 18287 | `0x3e8dd4` | **INT_ADD** | `(unique, 0x1001f39f, 8)` | `(register, 0x4070, 8), (const, 0x80, 8)` | Integer addition |
| 18288 | `0x3e8dd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001f39f, 8)` | Type cast without changing bit representation |
| 18289 | `0x3e8ddc` | **COPY** | `(unique, 0x1001c1a2, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 18290 | `0x3e8de0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 18291 | `0x3e8de0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 18292 | `0x3e8de0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18293 | `0x3e8de0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18294 | `0x3e8de0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1001c1a2, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18295 | `0x3e8de0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18296 | `0x3e8de0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18297 | `0x3e8de4` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 18298 | `0x3e8de4` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 18299 | `0x3e8de4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18300 | `0x3e8de8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18301 | `0x3e8de8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 18302 | `0x3e8de8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18303 | `0x3e8de8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18304 | `0x3e8dec` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18305 | `0x3e8dec` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 18306 | `0x3e8dec` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18307 | `0x3e8dec` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4080, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18308 | `0x3e8df0` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point multiplication |

---

[Next part →](INT123_id3_to_utf8_0x3d2b14_5.md)
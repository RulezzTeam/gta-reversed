_Part 9 of 14_ | [Previous part](pcode_8.md) | [Next part](pcode_10.md)

---

| 7328 | `0x54c6fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7329 | `0x54c703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7330 | `0x54c703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7331 | `0x54c706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7332 | `0x54c706` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7333 | `0x54c710` | **LOAD** | `(unique, 0x100014d2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7334 | `0x54c710` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7335 | `0x54c710` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7336 | `0x54c716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7337 | `0x54c71c` | **INT_ADD** | `(unique, 0x100014d6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7338 | `0x54c71c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7339 | `0x54c71f` | **CBRANCH** | `` | `(ram, 0x54c724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7340 | `0x54c721` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7341 | `0x54c724` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7342 | `0x54c724` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7343 | `0x54c724` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7344 | `0x54c72d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100014da, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 7345 | `0x54c72d` | **CAST** | `(unique, 0x100014da, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7346 | `0x54c730` | **CBRANCH** | `` | `(ram, 0x54c77d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7347 | `0x54c732` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7348 | `0x54c73b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 7349 | `0x54c73b` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7350 | `0x54c73b` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7351 | `0x54c73b` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7352 | `0x54c73b` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7353 | `0x54c73b` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7354 | `0x54c73b` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7355 | `0x54c73b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7356 | `0x54c73b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7357 | `0x54c73b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7358 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7359 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7360 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7361 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7362 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7363 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7364 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7365 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7366 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7367 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7368 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7369 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7370 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7371 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7372 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7373 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7374 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7375 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7376 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7377 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7378 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7379 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7380 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7381 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7382 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7383 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x17200, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7384 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x17200, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7385 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x17200, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7386 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7387 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7388 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7389 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7390 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7391 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7392 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7393 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7394 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7395 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7396 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7397 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7398 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7399 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7400 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7401 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7402 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7403 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7404 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7405 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7406 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7407 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7408 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7409 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7410 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7411 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7412 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7413 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7414 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7415 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7416 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7417 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7418 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7419 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7420 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7421 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7422 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7423 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7424 | `0x54c73b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7425 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7426 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7427 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 7428 | `0x54c73b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7429 | `0x54c74b` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 7430 | `0x54c74b` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7431 | `0x54c74b` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7432 | `0x54c74b` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7433 | `0x54c74b` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7434 | `0x54c74b` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7435 | `0x54c74b` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7436 | `0x54c74b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7437 | `0x54c74b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7438 | `0x54c74b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7439 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7440 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7441 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7442 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7443 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7444 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7445 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7446 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7447 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7448 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7449 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7450 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7451 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7452 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7453 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7454 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7455 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7456 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7457 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7458 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7459 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7460 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7461 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7462 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7463 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7464 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7465 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7466 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7467 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7468 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7469 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7470 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7471 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7472 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7473 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7474 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7475 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7476 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7477 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7478 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7479 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7480 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7481 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7482 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7483 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7484 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7485 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7486 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7487 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7488 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7489 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7490 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7491 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7492 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7493 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7494 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7495 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7496 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7497 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7498 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7499 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7500 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7501 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7502 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7503 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7504 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7505 | `0x54c74b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7506 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7507 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7508 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| 7509 | `0x54c74b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7510 | `0x54c750` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7511 | `0x54c755` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7512 | `0x54c75d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7513 | `0x54c765` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 7514 | `0x54c765` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7515 | `0x54c765` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7516 | `0x54c765` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7517 | `0x54c765` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7518 | `0x54c765` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7519 | `0x54c765` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7520 | `0x54c765` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7521 | `0x54c765` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7522 | `0x54c765` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7523 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7524 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7525 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7526 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7527 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7528 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7529 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7530 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7531 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7532 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7533 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7534 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7535 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7536 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7537 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7538 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7539 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7540 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7541 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7542 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7543 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7544 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7545 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7546 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7547 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7548 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7549 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7550 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7551 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7552 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7553 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7554 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7555 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7556 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7557 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7558 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7559 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7560 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7561 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7562 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7563 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7564 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7565 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7566 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7567 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7568 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7569 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7570 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7571 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7572 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7573 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7574 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7575 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7576 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7577 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7578 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7579 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7580 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7581 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7582 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7583 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7584 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7585 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7586 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7587 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7588 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7589 | `0x54c765` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7590 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7591 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7592 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 7593 | `0x54c765` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7594 | `0x54c76a` | **INT_ADD** | `(unique, 0x100014de, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 7595 | `0x54c76a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7596 | `0x54c76a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7597 | `0x54c76d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7598 | `0x54c77b` | **CBRANCH** | `` | `(ram, 0x54c796, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7599 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7600 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 7601 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7602 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7603 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (ram, 0xb73c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 7604 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7605 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 7606 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 7607 | `0x54c77d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 7608 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7609 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7610 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7611 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7612 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 7613 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7614 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7615 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7616 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7617 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7618 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 7619 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 7620 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 7621 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 7622 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 7623 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 7624 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 7625 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 7626 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 7627 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 7628 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 7629 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 7630 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 7631 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 7632 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 7633 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple contro... |
| 7634 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7635 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple contro... |
| 7636 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 7637 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 7638 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 7639 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 7640 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 7641 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 7642 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 7643 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 7644 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 7645 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 7646 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 7647 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 7648 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 7649 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 7650 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 7651 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 7652 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 7653 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 7654 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 7655 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 7656 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 7657 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 7658 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 7659 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 7660 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 7661 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 7662 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 7663 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 7664 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 7665 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 7666 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 7667 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 7668 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 7669 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 7670 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7671 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 7672 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7673 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 7674 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 7675 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7676 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7677 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7678 | `0x54c77d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7679 | `0x54c791` | **CALL** | `` | `(ram, 0x5a0d90, 8), (const, 0x42480000, 4), (unique, 0x10...` | Direct function call |
| 7680 | `0x54c791` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7681 | `0x54c791` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7682 | `0x54c791` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7683 | `0x54c791` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7684 | `0x54c791` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7685 | `0x54c791` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7686 | `0x54c791` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7687 | `0x54c791` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7688 | `0x54c791` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7689 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7690 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7691 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7692 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7693 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7694 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7695 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7696 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7697 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7698 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7699 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7700 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7701 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7702 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7703 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7704 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7705 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7706 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7707 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7708 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7709 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7710 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7711 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7712 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7713 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7714 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7715 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7716 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7717 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7718 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7719 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7720 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7721 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7722 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7723 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7724 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7725 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7726 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7727 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7728 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7729 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7730 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7731 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7732 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7733 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7734 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7735 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7736 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7737 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7738 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7739 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7740 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7741 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7742 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7743 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7744 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7745 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7746 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7747 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7748 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7749 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7750 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7751 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7752 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7753 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7754 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7755 | `0x54c791` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7756 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7757 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7758 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7759 | `0x54c791` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 7760 | `0x54c791` | **PTRSUB** | `(unique, 0x10000d1e, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| 7761 | `0x54c791` | **PTRSUB** | `(unique, 0x10000d3a, 4)` | `(const, 0x0, 4), (const, 0xb73720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7762 | `0x54c7a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7763 | `0x54c7a5` | **CBRANCH** | `` | `(ram, 0x54c900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7764 | `0x54c7ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001496, 4)` | Load value from memory address |
| 7765 | `0x54c7ab` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 7766 | `0x54c7ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7767 | `0x54c7ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7768 | `0x54c7ab` | **CAST** | `(unique, 0x10001496, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7769 | `0x54c7af` | **CBRANCH** | `` | `(ram, 0x54c900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7770 | `0x54c7b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7771 | `0x54c7b7` | **CBRANCH** | `` | `(ram, 0x54c900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7772 | `0x54c7bd` | **LOAD** | `(unique, 0x1000117c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7773 | `0x54c7bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7774 | `0x54c7bd` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000117c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7775 | `0x54c7c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7776 | `0x54c7c5` | **CBRANCH** | `` | `(ram, 0x54c7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7777 | `0x54c7d3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (stack, 0xfffffffffffffe3c, 4)` | Floating-point less-than |
| | | | | | |
| 7778 | `0x54c7d6` | **CBRANCH** | `` | `(ram, 0x54c7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7779 | `0x54c7ec` | **CALL** | `` | `(ram, 0x5a0d90, 8), (stack, 0xfffffffffffffe3c, 4), (uniq...` | Direct function call |
| 7780 | `0x54c7ec` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7781 | `0x54c7ec` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7782 | `0x54c7ec` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7783 | `0x54c7ec` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7784 | `0x54c7ec` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7785 | `0x54c7ec` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7786 | `0x54c7ec` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7787 | `0x54c7ec` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7788 | `0x54c7ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7789 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7790 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7791 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7792 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7793 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7794 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7795 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7796 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7797 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7798 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7799 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7800 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7801 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7802 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7803 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7804 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7805 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7806 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7807 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7808 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7809 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7810 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7811 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7812 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7813 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7814 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7815 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7816 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7817 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7818 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7819 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7820 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7821 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7822 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7823 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7824 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7825 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7826 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7827 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7828 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7829 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7830 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7831 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7832 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7833 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7834 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7835 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7836 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7837 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7838 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7839 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7840 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7841 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7842 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7843 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7844 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7845 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7846 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7847 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7848 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7849 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7850 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7851 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7852 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7853 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7854 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7855 | `0x54c7ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7856 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7857 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7858 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7859 | `0x54c7ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified thro... |
| 7860 | `0x54c7ec` | **PTRSUB** | `(unique, 0x10000d22, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| 7861 | `0x54c7ec` | **PTRSUB** | `(unique, 0x10000d3e, 4)` | `(const, 0x0, 4), (const, 0xb73720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7862 | `0x54c7f1` | **BRANCH** | `` | `(ram, 0x54c900, 1)` | Unconditional jump to target address |
| | | | | | |
| 7863 | `0x54c7f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000149a, 4)` | Load value from memory address |
| 7864 | `0x54c7f6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x14, 1)` | Unsigned integer less-than (<) |
| 7865 | `0x54c7f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7866 | `0x54c7f6` | **CAST** | `(unique, 0x1000149a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7867 | `0x54c7fd` | **CBRANCH** | `` | `(ram, 0x54c900, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7868 | `0x54c805` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7869 | `0x54c80c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7870 | `0x54c813` | **INT_ADD** | `(unique, 0x100014a2, 4)` | `(unique, 0x1000149e, 4), (const, 0x22, 4)` | Integer addition |
| 7871 | `0x54c813` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7872 | `0x54c813` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7873 | `0x54c813` | **CAST** | `(unique, 0x1000149e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 7874 | `0x54c813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7875 | `0x54c817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7876 | `0x54c817` | **PTRSUB** | `(unique, 0x10000d12, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7877 | `0x54c817` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d12, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7878 | `0x54c81e` | **INT_ADD** | `(unique, 0x100014a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7879 | `0x54c81e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7880 | `0x54c81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7881 | `0x54c824` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 7882 | `0x54c828` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7883 | `0x54c82d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7884 | `0x54c838` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 7885 | `0x54c838` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7886 | `0x54c838` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7887 | `0x54c838` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7888 | `0x54c838` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7889 | `0x54c838` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7890 | `0x54c838` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7891 | `0x54c838` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7892 | `0x54c838` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7893 | `0x54c838` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7894 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7895 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7896 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7897 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7898 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7899 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7900 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7901 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7902 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7903 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7904 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7905 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7906 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7907 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7908 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7909 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7910 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7911 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7912 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7913 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7914 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7915 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7916 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7917 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7918 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7919 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7920 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7921 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7922 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7923 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7924 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7925 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7926 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7927 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7928 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7929 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7930 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7931 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7932 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7933 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7934 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7935 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7936 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7937 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7938 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7939 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7940 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7941 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7942 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7943 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7944 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7945 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7946 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7947 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7948 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7949 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7950 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7951 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7952 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7953 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7954 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7955 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7956 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7957 | `0x54c838` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7958 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7959 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7960 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| 7961 | `0x54c838` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7962 | `0x54c83d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7963 | `0x54c83d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7964 | `0x54c840` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7965 | `0x54c846` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7966 | `0x54c84e` | **CALL** | `(unique, 0x100014aa, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 7967 | `0x54c84e` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7968 | `0x54c84e` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7969 | `0x54c84e` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7970 | `0x54c84e` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7971 | `0x54c84e` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7972 | `0x54c84e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7973 | `0x54c84e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7974 | `0x54c84e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7975 | `0x54c84e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7976 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7977 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7978 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7979 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7980 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7981 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7982 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7983 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7984 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7985 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7986 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7987 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7988 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7989 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7990 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7991 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7992 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7993 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7994 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7995 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7996 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7997 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7998 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 7999 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8000 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8001 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8002 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8003 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8004 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8005 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8006 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8007 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8008 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8009 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8010 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8011 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8012 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8013 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8014 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8015 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8016 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8017 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8018 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8019 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8020 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8021 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8022 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8023 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8024 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8025 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8026 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8027 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8028 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8029 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8030 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8031 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8032 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8033 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8034 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8035 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8036 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8037 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8038 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8039 | `0x54c84e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8040 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8041 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8042 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8043 | `0x54c84e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 8044 | `0x54c84e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100014aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8045 | `0x54c853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8046 | `0x54c859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8047 | `0x54c859` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8048 | `0x54c85c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8049 | `0x54c85c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8050 | `0x54c863` | **LOAD** | `(unique, 0x100014ae, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8051 | `0x54c863` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8052 | `0x54c863` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8053 | `0x54c869` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8054 | `0x54c86f` | **INT_ADD** | `(unique, 0x100014b2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8055 | `0x54c86f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8056 | `0x54c872` | **CBRANCH** | `` | `(ram, 0x54c877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8057 | `0x54c874` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8058 | `0x54c877` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8059 | `0x54c87b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8060 | `0x54c87b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100014b6, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 8061 | `0x54c87b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8062 | `0x54c87b` | **CAST** | `(unique, 0x100014b6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8063 | `0x54c883` | **CBRANCH** | `` | `(ram, 0x54c8d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8064 | `0x54c885` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8065 | `0x54c88e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 8066 | `0x54c88e` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8067 | `0x54c88e` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8068 | `0x54c88e` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8069 | `0x54c88e` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8070 | `0x54c88e` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8071 | `0x54c88e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8072 | `0x54c88e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8073 | `0x54c88e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8074 | `0x54c88e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8075 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8076 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8077 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8078 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8079 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8080 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8081 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8082 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8083 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8084 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8085 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8086 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8087 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8088 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8089 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8090 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8091 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8092 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8093 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8094 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8095 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8096 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8097 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x17200, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8098 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x17200, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8099 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x17200, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8100 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8101 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8102 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8103 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8104 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8105 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8106 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8107 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8108 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8109 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8110 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8111 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8112 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8113 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8114 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8115 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8116 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8117 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8118 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8119 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8120 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8121 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8122 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8123 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8124 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8125 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8126 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8127 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8128 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8129 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8130 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8131 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8132 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8133 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8134 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8135 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8136 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8137 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8138 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8139 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8140 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8141 | `0x54c88e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8142 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8143 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8144 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 8145 | `0x54c88e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8146 | `0x54c89e` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 8147 | `0x54c89e` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8148 | `0x54c89e` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8149 | `0x54c89e` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8150 | `0x54c89e` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8151 | `0x54c89e` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8152 | `0x54c89e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8153 | `0x54c89e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8154 | `0x54c89e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8155 | `0x54c89e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8156 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8157 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8158 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8159 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8160 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8161 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8162 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8163 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8164 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8165 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8166 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8167 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8168 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8169 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8170 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8171 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8172 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8173 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8174 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8175 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8176 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8177 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8178 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8179 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8180 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8181 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8182 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8183 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8184 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8185 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8186 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8187 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8188 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8189 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8190 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8191 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8192 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8193 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8194 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8195 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8196 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8197 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8198 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8199 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8200 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8201 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8202 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8203 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8204 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8205 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8206 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8207 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8208 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8209 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8210 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8211 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8212 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8213 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8214 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8215 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8216 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8217 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8218 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8219 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8220 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8221 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8222 | `0x54c89e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8223 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8224 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8225 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| 8226 | `0x54c89e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8227 | `0x54c8a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8228 | `0x54c8a8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8229 | `0x54c8b0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8230 | `0x54c8b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 8231 | `0x54c8b8` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8232 | `0x54c8b8` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8233 | `0x54c8b8` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8234 | `0x54c8b8` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8235 | `0x54c8b8` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8236 | `0x54c8b8` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8237 | `0x54c8b8` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8238 | `0x54c8b8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8239 | `0x54c8b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8240 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8241 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8242 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8243 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8244 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8245 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8246 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8247 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8248 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8249 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8250 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8251 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8252 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8253 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8254 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8255 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8256 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8257 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8258 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |
| 8259 | `0x54c8b8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_10.md)
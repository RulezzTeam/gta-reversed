_Part 7 of 11_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5310 | `0x6ac0dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5311 | `0x6ac0dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5312 | `0x6ac0dc` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5313 | `0x6ac0df` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5314 | `0x6ac0df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5315 | `0x6ac0e0` | **CBRANCH** | `` | `(ram, 0x6ac080, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5316 | `0x6ac0e7` | **INT_ADD** | `(unique, 0x10001c94, 4)` | `(unique, 0x10001c90, 4), (const, 0x22, 4)` | Integer addition |
| 5317 | `0x6ac0e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5318 | `0x6ac0e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x220, 2)` | Integer equality comparison (==) |
| 5319 | `0x6ac0e7` | **CAST** | `(unique, 0x10001c90, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5320 | `0x6ac0e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5321 | `0x6ac0eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5322 | `0x6ac0f0` | **CBRANCH** | `` | `(ram, 0x6ac0f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5323 | `0x6ac0f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5324 | `0x6ac0f7` | **INT_ADD** | `(unique, 0x10001c9c, 4)` | `(unique, 0x10001c98, 4), (const, 0x717, 4)` | Integer addition |
| 5325 | `0x6ac0f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5326 | `0x6ac0f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5327 | `0x6ac0f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5328 | `0x6ac0f7` | **CAST** | `(unique, 0x10001c98, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5329 | `0x6ac0f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001c9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5330 | `0x6ac0fe` | **CBRANCH** | `` | `(ram, 0x6ac232, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5331 | `0x6ac104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5332 | `0x6ac104` | **INT_ADD** | `(unique, 0x10001630, 4)` | `(register, 0x0, 4), (const, 0x192, 4)` | Integer addition |
| 5333 | `0x6ac104` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10001630, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5334 | `0x6ac10b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5335 | `0x6ac10d` | **CBRANCH** | `` | `(ram, 0x6ac232, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5336 | `0x6ac115` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 5337 | `0x6ac120` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 5338 | `0x6ac120` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x6ac120` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x6ac120` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x6ac120` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x6ac120` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x6ac120` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x6ac120` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x6ac120` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x6ac120` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x6ac120` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x6ac120` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x6ac120` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x6ac120` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5351 | `0x6ac120` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5352 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5353 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5366 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5367 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5368 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5369 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5371 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5372 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5390 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5391 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5392 | `0x6ac120` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5393 | `0x6ac120` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5394 | `0x6ac13a` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5395 | `0x6ac13e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5396 | `0x6ac142` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5397 | `0x6ac146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5398 | `0x6ac146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5399 | `0x6ac14a` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5400 | `0x6ac14f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5401 | `0x6ac157` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5402 | `0x6ac15f` | **COPY** | `(stack, 0xfffffffffffffe98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5403 | `0x6ac167` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5404 | `0x6ac16f` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 5405 | `0x6ac16f` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x6ac16f` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x6ac16f` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x6ac16f` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x6ac16f` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x6ac16f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x6ac16f` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x6ac16f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x6ac16f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x6ac16f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x6ac16f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x6ac16f` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x6ac16f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x6ac16f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5438 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5439 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5440 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5441 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5442 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5443 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5444 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5445 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x6ac16f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x6ac16f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5461 | `0x6ac194` | **CALL** | `` | `(ram, 0x6f4040, 8)` | Direct function call |
| 5462 | `0x6ac194` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x6ac194` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x6ac194` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x6ac194` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x6ac194` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x6ac194` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x6ac194` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x6ac194` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x6ac194` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x6ac194` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x6ac194` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x6ac194` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x6ac194` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5475 | `0x6ac194` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5476 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5477 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5478 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5479 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5480 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5481 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5482 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5483 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5484 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5485 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5486 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5487 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5488 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5489 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5490 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5491 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5492 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5493 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5494 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5495 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5496 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5497 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5498 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5499 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5500 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5501 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5502 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5503 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5504 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5505 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5506 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5507 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5508 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5512 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5513 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5514 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5515 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5516 | `0x6ac194` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 5517 | `0x6ac194` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5518 | `0x6ac199` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5519 | `0x6ac199` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5520 | `0x6ac19f` | **INT_ADD** | `(unique, 0x10001ca4, 4)` | `(unique, 0x10001ca0, 4), (const, 0x716, 4)` | Integer addition |
| 5521 | `0x6ac19f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5522 | `0x6ac19f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5523 | `0x6ac19f` | **CAST** | `(unique, 0x10001ca0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5524 | `0x6ac19f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ca4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5525 | `0x6ac1a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x10001c...` | Store value to memory address |
| 5526 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5527 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5542 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5543 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5554 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5555 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5556 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5557 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5558 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5559 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5560 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5561 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5562 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5563 | `0x6ac1a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified thro... |
| 5564 | `0x6ac1a6` | **PTRSUB** | `(unique, 0x10001650, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| 5565 | `0x6ac1a6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10001650, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5566 | `0x6ac1a6` | **CAST** | `(unique, 0x10001ca8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5567 | `0x6ac1c0` | **CALL** | `` | `(ram, 0x59b120, 8), (stack, 0xfffffffffffffe94, 4), (stac...` | Direct function call |
| 5568 | `0x6ac1c0` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5569 | `0x6ac1c0` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5570 | `0x6ac1c0` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5571 | `0x6ac1c0` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5572 | `0x6ac1c0` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5573 | `0x6ac1c0` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5574 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5575 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5576 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5577 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5578 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5579 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5580 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5581 | `0x6ac1c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5582 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5583 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5584 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5585 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5586 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5587 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5588 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5589 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5590 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5591 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5592 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5593 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5594 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5595 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5596 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5597 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5598 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5599 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5600 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5601 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5602 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5603 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5604 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5605 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5606 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5607 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5608 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5609 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5610 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5611 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5612 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5613 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5614 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5615 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5616 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5617 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5618 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5619 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5620 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x6ac1c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5624 | `0x6ac1c5` | **INT_ADD** | `(unique, 0x10001cb0, 4)` | `(unique, 0x10001cac, 4), (const, 0x22, 4)` | Integer addition |
| 5625 | `0x6ac1c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5626 | `0x6ac1c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x220, 2)` | Integer equality comparison (==) |
| 5627 | `0x6ac1c5` | **CAST** | `(unique, 0x10001cac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5628 | `0x6ac1c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5629 | `0x6ac1c9` | **CBRANCH** | `` | `(ram, 0x6ac1f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5630 | `0x6ac1cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001cb4, 4)` | Load value from memory address |
| 5631 | `0x6ac1cb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 5632 | `0x6ac1cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5633 | `0x6ac1cb` | **CAST** | `(unique, 0x10001cb4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5634 | `0x6ac1de` | **INT2FLOAT** | `(unique, 0x10000ae0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 5635 | `0x6ac1e2` | **FLOAT_MULT** | `(unique, 0x10000adc, 4)` | `(unique, 0x10000ae0, 4), (const, 0xb8d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 5636 | `0x6ac1eb` | **CALL** | `` | `(ram, 0x59b1e0, 8), (unique, 0x10000adc, 4)` | Direct function call |
| 5637 | `0x6ac1eb` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x6ac1eb` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x6ac1eb` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5640 | `0x6ac1eb` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5641 | `0x6ac1eb` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5642 | `0x6ac1eb` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5643 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5644 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5645 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5646 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5647 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5648 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5649 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5650 | `0x6ac1eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5651 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5652 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5653 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5654 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5655 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5656 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5657 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5658 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5659 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5660 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5661 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5662 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5663 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5664 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5665 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5666 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5667 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5668 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5669 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5670 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5671 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5672 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5673 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5674 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5675 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5676 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5677 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5678 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5679 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5680 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5681 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5682 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5683 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5684 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5685 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5686 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5687 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5688 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5689 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5690 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5691 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| 5692 | `0x6ac1eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5693 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 5694 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 5695 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 5696 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 5697 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5698 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 5699 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 5700 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 5701 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 5702 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5703 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5704 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5705 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 5706 | `0x6ac1f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 5707 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 5708 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 5709 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 5710 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5711 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5712 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5713 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5714 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5715 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5716 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5717 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5718 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5719 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5720 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5721 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5722 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5723 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5724 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5725 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5726 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5727 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5728 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5729 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5730 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5731 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5732 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5733 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5734 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5735 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5736 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5737 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5738 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5739 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5740 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5741 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5742 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5743 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5744 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5745 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5746 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5747 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5748 | `0x6ac1f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5749 | `0x6ac1fb` | **FLOAT_ADD** | `(unique, 0x10000aec, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xffffffffffffff1...` | Floating-point addition |
| | | | | | |
| 5750 | `0x6ac20d` | **FLOAT_ADD** | `(unique, 0x10000af8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xffffffffffffff1...` | Floating-point addition |
| | | | | | |
| 5751 | `0x6ac222` | **FLOAT_ADD** | `(unique, 0x10000b04, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xfffffffffffffeb...` | Floating-point addition |
| | | | | | |
| 5752 | `0x6ac22d` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 5753 | `0x6ac22d` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x6ac22d` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x6ac22d` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x6ac22d` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x6ac22d` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x6ac22d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x6ac22d` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5760 | `0x6ac22d` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x6ac22d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5762 | `0x6ac22d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x6ac22d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x6ac22d` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x6ac22d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x6ac22d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000aec, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000af8, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000b04, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5806 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x6ac22d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x6ac22d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5809 | `0x6ac232` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5810 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2), (ram, 0x8d313c, 2...` | SSA phi-node: merge values from multiple contro... |
| 5811 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4), (ram, 0x8d3144, 4...` | SSA phi-node: merge values from multiple contro... |
| 5812 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4), (ram, 0x8d3148, 4...` | SSA phi-node: merge values from multiple contro... |
| 5813 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 5814 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 5815 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 5816 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4), (ram, 0xa9b910, 4...` | SSA phi-node: merge values from multiple contro... |
| 5817 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 5818 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 5819 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5820 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5821 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5822 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 5823 | `0x6ac232` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5824 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 5825 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 5826 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5827 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5828 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5829 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5830 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5831 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5832 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5833 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5834 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5835 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5836 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5837 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 5838 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5839 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5840 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5841 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5842 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5843 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5844 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5845 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5846 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5847 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5848 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5849 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5850 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5851 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5852 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5853 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5854 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5855 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5856 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5857 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5858 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5859 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5860 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5861 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5862 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5863 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5864 | `0x6ac232` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5865 | `0x6ac232` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5866 | `0x6ac235` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5867 | `0x6ac23b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5868 | `0x6ac23b` | **FLOAT_ADD** | `(unique, 0x10000b14, 4)` | `(unique, 0x10001cb8, 4), (unique, 0x10001cbc, 4)` | Floating-point addition |
| 5869 | `0x6ac23b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5870 | `0x6ac23b` | **CAST** | `(unique, 0x10001cb8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 5871 | `0x6ac23b` | **CAST** | `(unique, 0x10001cbc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5872 | `0x6ac23e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5873 | `0x6ac23e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5874 | `0x6ac241` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5875 | `0x6ac241` | **FLOAT_ADD** | `(unique, 0x10000b30, 4)` | `(unique, 0x10001cc0, 4), (unique, 0x10001cc4, 4)` | Floating-point addition |
| 5876 | `0x6ac241` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5877 | `0x6ac241` | **CAST** | `(unique, 0x10001cc0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 5878 | `0x6ac241` | **CAST** | `(unique, 0x10001cc4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5879 | `0x6ac244` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5880 | `0x6ac244` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5881 | `0x6ac247` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5882 | `0x6ac247` | **FLOAT_ADD** | `(unique, 0x10000b44, 4)` | `(unique, 0x10001cc8, 4), (unique, 0x10001ccc, 4)` | Floating-point addition |
| 5883 | `0x6ac247` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5884 | `0x6ac247` | **CAST** | `(unique, 0x10001cc8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 5885 | `0x6ac247` | **CAST** | `(unique, 0x10001ccc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5886 | `0x6ac252` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10001c...` | Store value to memory address |
| 5887 | `0x6ac252` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x6ac252` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x6ac252` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x6ac252` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x6ac252` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x6ac252` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x6ac252` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x6ac252` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x6ac252` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x6ac252` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x6ac252` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x6ac252` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x6ac252` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x6ac252` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132b, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x6ac252` | **CAST** | `(unique, 0x10001cd0, 4)` | `(unique, 0x10000b44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5902 | `0x6ac25c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10001c...` | Store value to memory address |
| 5903 | `0x6ac25c` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x6ac25c` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x6ac25c` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x6ac25c` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x6ac25c` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x6ac25c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x6ac25c` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x6ac25c` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x6ac25c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x6ac25c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x6ac25c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x6ac25c` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x6ac25c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x6ac25c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x6ac25c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x22e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5918 | `0x6ac25c` | **CAST** | `(unique, 0x10001cd4, 4)` | `(unique, 0x10000b30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5919 | `0x6ac267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10001c...` | Store value to memory address |
| 5920 | `0x6ac267` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5921 | `0x6ac267` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5922 | `0x6ac267` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5923 | `0x6ac267` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5924 | `0x6ac267` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5925 | `0x6ac267` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5926 | `0x6ac267` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5927 | `0x6ac267` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x6ac267` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x6ac267` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x6ac267` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x6ac267` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x6ac267` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5933 | `0x6ac267` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134d, 4)` | Indirect effect: value implicitly modified thro... |
| 5934 | `0x6ac267` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x22f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5935 | `0x6ac267` | **CAST** | `(unique, 0x10001cd8, 4)` | `(unique, 0x10000b14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5936 | `0x6ac26a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5937 | `0x6ac26a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5938 | `0x6ac26d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5939 | `0x6ac26d` | **FLOAT_ADD** | `(unique, 0x10000b50, 4)` | `(unique, 0x10001cdc, 4), (unique, 0x10001ce0, 4)` | Floating-point addition |
| 5940 | `0x6ac26d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5941 | `0x6ac26d` | **CAST** | `(unique, 0x10001cdc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 5942 | `0x6ac26d` | **CAST** | `(unique, 0x10001ce0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5943 | `0x6ac270` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x230, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5944 | `0x6ac276` | **LOAD** | `(unique, 0x10001ce4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5945 | `0x6ac276` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5946 | `0x6ac276` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001ce4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5947 | `0x6ac279` | **LOAD** | `(unique, 0x10001ce8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5948 | `0x6ac279` | **FLOAT_ADD** | `(unique, 0x10000b6c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 5949 | `0x6ac279` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5950 | `0x6ac279` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001ce8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5951 | `0x6ac27c` | **LOAD** | `(unique, 0x10001cec, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5952 | `0x6ac27c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5953 | `0x6ac27c` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001cec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5954 | `0x6ac27f` | **LOAD** | `(unique, 0x10001cf0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5955 | `0x6ac27f` | **FLOAT_ADD** | `(unique, 0x10000b80, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 5956 | `0x6ac27f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5957 | `0x6ac27f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001cf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5958 | `0x6ac28a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10001c...` | Store value to memory address |
| 5959 | `0x6ac28a` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5960 | `0x6ac28a` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5961 | `0x6ac28a` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5962 | `0x6ac28a` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5963 | `0x6ac28a` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5964 | `0x6ac28a` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5965 | `0x6ac28a` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x6ac28a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5967 | `0x6ac28a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5968 | `0x6ac28a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5969 | `0x6ac28a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5970 | `0x6ac28a` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5971 | `0x6ac28a` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5972 | `0x6ac28a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified thro... |
| 5973 | `0x6ac28a` | **CAST** | `(unique, 0x10001cf4, 4)` | `(unique, 0x10000b80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5974 | `0x6ac294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10001c...` | Store value to memory address |
| 5975 | `0x6ac294` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x6ac294` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5977 | `0x6ac294` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5978 | `0x6ac294` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5979 | `0x6ac294` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5980 | `0x6ac294` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5981 | `0x6ac294` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x6ac294` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5983 | `0x6ac294` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x6ac294` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x6ac294` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x6ac294` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5987 | `0x6ac294` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x6ac294` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x6ac294` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x231, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5990 | `0x6ac294` | **CAST** | `(unique, 0x10001cf8, 4)` | `(unique, 0x10000b6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5991 | `0x6ac297` | **INT_ADD** | `(unique, 0x10001d00, 4)` | `(unique, 0x10001cfc, 4), (const, 0x22, 4)` | Integer addition |
| 5992 | `0x6ac297` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5993 | `0x6ac297` | **CAST** | `(unique, 0x10001cfc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5994 | `0x6ac297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5995 | `0x6ac29f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5996 | `0x6ac2a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10001d...` | Store value to memory address |
| 5997 | `0x6ac2a7` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x6ac2a7` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x6ac2a7` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x6ac2a7` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x6ac2a7` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x6ac2a7` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6006 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6007 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6008 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6009 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x6ac2a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13c3, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x6ac2a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x232, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6012 | `0x6ac2a7` | **CAST** | `(unique, 0x10001d04, 4)` | `(unique, 0x10000b50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6013 | `0x6ac2aa` | **CBRANCH** | `` | `(ram, 0x6ac40c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6014 | `0x6ac2b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6015 | `0x6ac2b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x127, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6016 | `0x6ac2b6` | **FLOAT_ABS** | `(unique, 0x10000b8e, 4)` | `(unique, 0x10001d08, 4)` | Floating-point absolute value |
| 6017 | `0x6ac2b6` | **CAST** | `(unique, 0x10001d08, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6018 | `0x6ac2c6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b8e, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6019 | `0x6ac2c9` | **CBRANCH** | `` | `(ram, 0x6ac2d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6020 | `0x6ac2cb` | **FLOAT_MULT** | `(unique, 0x100011da, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x100011de, 4)` | Floating-point multiplication |
| 6021 | `0x6ac2cb` | **COPY** | `(unique, 0x100011e6, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6022 | `0x6ac2d1` | **BRANCH** | `` | `(ram, 0x6ac2d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 6023 | `0x6ac2d3` | **COPY** | `(unique, 0x100011e2, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6024 | `0x6ac2d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6025 | `0x6ac2d9` | **MULTIEQUAL** | `(unique, 0x100011de, 4)` | `(unique, 0x100011e6, 4), (unique, 0x100011e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 6026 | `0x6ac2d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6027 | `0x6ac2ef` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 6028 | `0x6ac2ef` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x6ac2ef` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x6ac2ef` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x6ac2ef` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x6ac2ef` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x6ac2ef` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6037 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6038 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6039 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6040 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6041 | `0x6ac2ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6042 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000b50, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6043 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6044 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6053 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x100011da, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6054 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6055 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6056 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6057 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6062 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6063 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6064 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6065 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6066 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6067 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6068 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6069 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6070 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6071 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6072 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6073 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6074 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6075 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6076 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6077 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6078 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x6ac2ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x142c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6080 | `0x6ac2f8` | **FLOAT_MULT** | `(unique, 0x10000bb2, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 6081 | `0x6ac2fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6082 | `0x6ac2fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1aa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6083 | `0x6ac30f` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 6084 | `0x6ac30f` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x6ac30f` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x6ac30f` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x6ac30f` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6088 | `0x6ac30f` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6089 | `0x6ac30f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6090 | `0x6ac30f` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6091 | `0x6ac30f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6092 | `0x6ac30f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6093 | `0x6ac30f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6094 | `0x6ac30f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x6ac30f` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x6ac30f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x6ac30f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6108 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6109 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6110 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6111 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6112 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6113 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6114 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6118 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6119 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6120 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6121 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6123 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6124 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6131 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6132 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6133 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6134 | `0x6ac30f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 6135 | `0x6ac30f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6136 | `0x6ac316` | **CALL** | `` | `(ram, 0x535300, 8)` | Direct function call |
| 6137 | `0x6ac316` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6138 | `0x6ac316` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6139 | `0x6ac316` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6140 | `0x6ac316` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6141 | `0x6ac316` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6142 | `0x6ac316` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6143 | `0x6ac316` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6144 | `0x6ac316` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6145 | `0x6ac316` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6146 | `0x6ac316` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6147 | `0x6ac316` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6148 | `0x6ac316` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6149 | `0x6ac316` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6150 | `0x6ac316` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6151 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6152 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6153 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6154 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6155 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6156 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6157 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6158 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6159 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6160 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6161 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6162 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6163 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6164 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6165 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6166 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6167 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6168 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6169 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6170 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6171 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6172 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6173 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6174 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6175 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6176 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6177 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6178 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6179 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6180 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6186 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6187 | `0x6ac316` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x6ac316` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6189 | `0x6ac31b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6190 | `0x6ac31d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8d31f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6191 | `0x6ac322` | **PTRADD** | `(unique, 0x10001d0c, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6192 | `0x6ac322` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001d0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6193 | `0x6ac328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 6194 | `0x6ac328` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6195 | `0x6ac328` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6196 | `0x6ac328` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6197 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 6198 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 6199 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 6200 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 6201 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 6202 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 6203 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 6204 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 6205 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 6206 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6207 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6208 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6209 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 6210 | `0x6ac328` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6211 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 6212 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 6213 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 6214 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6215 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6216 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6217 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 6218 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6219 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6220 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6221 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 6222 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6223 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6224 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6225 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 6226 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6227 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6228 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6229 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6230 | `0x6ac328` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_8.md)
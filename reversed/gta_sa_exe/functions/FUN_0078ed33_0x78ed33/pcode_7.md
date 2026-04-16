_Part 7 of 7_ | [Previous part](pcode_6.md)

---

| 5299 | `0x78f868` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000187f, 4), (const, 0x4, 4)` | Integer multiplication |
| 5300 | `0x78f868` | **INT_ADD** | `(unique, 0x10001883, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5301 | `0x78f868` | **CAST** | `(unique, 0x1000187f, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 5302 | `0x78f868` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001883, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5303 | `0x78f86b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 5304 | `0x78f86d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5305 | `0x78f86d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 5306 | `0x78f86d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 5307 | `0x78f86f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 5308 | `0x78f875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5309 | `0x78f875` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5310 | `0x78f878` | **LOAD** | `(unique, 0x10001887, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5311 | `0x78f878` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 5312 | `0x78f878` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001887, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5313 | `0x78f87e` | **LOAD** | `(unique, 0x1000188b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5314 | `0x78f87e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 5315 | `0x78f87e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000188b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5316 | `0x78f886` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 5317 | `0x78f886` | **COPY** | `(unique, 0x10000f1f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 5318 | `0x78f886` | **COPY** | `(unique, 0x10001157, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5319 | `0x78f889` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5320 | `0x78f889` | **CBRANCH** | `` | `(ram, 0x78f88b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5321 | `0x78f889` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5322 | `0x78f889` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5323 | `0x78f889` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5324 | `0x78f889` | **BRANCH** | `` | `(ram, 0x78f889, 1)` | Unconditional jump to target address |
| 5325 | `0x78f889` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5326 | `0x78f889` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f1f, 4), (unique, 0x10000f23, 4)` | SSA phi-node: merge values from multiple contro... |
| 5327 | `0x78f889` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001157, 4), (unique, 0x1000115b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5328 | `0x78f889` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5329 | `0x78f889` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5330 | `0x78f889` | **COPY** | `(unique, 0x10000f23, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5331 | `0x78f889` | **COPY** | `(unique, 0x1000115b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5332 | `0x78f890` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5333 | `0x78f890` | **COPY** | `(unique, 0x10000ef7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5334 | `0x78f890` | **COPY** | `(unique, 0x1000112f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5335 | `0x78f893` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5336 | `0x78f893` | **CBRANCH** | `` | `(ram, 0x78f895, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5337 | `0x78f893` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5338 | `0x78f893` | **INT_ADD** | `(unique, 0x10001893, 4)` | `(unique, 0x1000188f, 4), (const, 0x1, 4)` | Integer addition |
| 5339 | `0x78f893` | **INT_ADD** | `(unique, 0x1000189b, 4)` | `(unique, 0x10001897, 4), (const, 0x1, 4)` | Integer addition |
| 5340 | `0x78f893` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000189f, 4)` | Load value from memory address |
| 5341 | `0x78f893` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018a3, 4), (unique, 0x12...` | Store value to memory address |
| 5342 | `0x78f893` | **BRANCH** | `` | `(ram, 0x78f893, 1)` | Unconditional jump to target address |
| 5343 | `0x78f893` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5344 | `0x78f893` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ef7, 4), (unique, 0x10000efb, 4)` | SSA phi-node: merge values from multiple contro... |
| 5345 | `0x78f893` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000112f, 4), (unique, 0x10001133, 4)` | SSA phi-node: merge values from multiple contro... |
| 5346 | `0x78f893` | **COPY** | `(unique, 0x10000efb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5347 | `0x78f893` | **COPY** | `(unique, 0x10001133, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5348 | `0x78f893` | **CAST** | `(unique, 0x1000188f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5349 | `0x78f893` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001893, 4)` | Type cast without changing bit representation |
| 5350 | `0x78f893` | **CAST** | `(unique, 0x10001897, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5351 | `0x78f893` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000189b, 4)` | Type cast without changing bit representation |
| 5352 | `0x78f893` | **CAST** | `(unique, 0x1000189f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5353 | `0x78f893` | **CAST** | `(unique, 0x100018a3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5354 | `0x78f895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5355 | `0x78f895` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5356 | `0x78f898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5357 | `0x78f898` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5358 | `0x78f89e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5359 | `0x78f89e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5360 | `0x78f8a1` | **LOAD** | `(unique, 0x100018a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5361 | `0x78f8a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 5362 | `0x78f8a1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100018a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5363 | `0x78f8a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 5364 | `0x78f8a7` | **INT_ADD** | `(unique, 0x100018ab, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5365 | `0x78f8a7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100018ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5366 | `0x78f8ac` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 5367 | `0x78f8ac` | **COPY** | `(unique, 0x10000edf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 5368 | `0x78f8ac` | **COPY** | `(unique, 0x10001117, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5369 | `0x78f8af` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5370 | `0x78f8af` | **CBRANCH** | `` | `(ram, 0x78f8b1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5371 | `0x78f8af` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5372 | `0x78f8af` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5373 | `0x78f8af` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5374 | `0x78f8af` | **BRANCH** | `` | `(ram, 0x78f8af, 1)` | Unconditional jump to target address |
| 5375 | `0x78f8af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5376 | `0x78f8af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000edf, 4), (unique, 0x10000ee3, 4)` | SSA phi-node: merge values from multiple contro... |
| 5377 | `0x78f8af` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001117, 4), (unique, 0x1000111b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5378 | `0x78f8af` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5379 | `0x78f8af` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5380 | `0x78f8af` | **COPY** | `(unique, 0x10000ee3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5381 | `0x78f8af` | **COPY** | `(unique, 0x1000111b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5382 | `0x78f8b3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5383 | `0x78f8b3` | **COPY** | `(unique, 0x10000ebf, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5384 | `0x78f8b3` | **COPY** | `(unique, 0x100010f7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5385 | `0x78f8b6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5386 | `0x78f8b6` | **CBRANCH** | `` | `(ram, 0x78f8b8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5387 | `0x78f8b6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5388 | `0x78f8b6` | **INT_ADD** | `(unique, 0x100018b3, 4)` | `(unique, 0x100018af, 4), (const, 0x1, 4)` | Integer addition |
| 5389 | `0x78f8b6` | **INT_ADD** | `(unique, 0x100018bb, 4)` | `(unique, 0x100018b7, 4), (const, 0x1, 4)` | Integer addition |
| 5390 | `0x78f8b6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100018bf, 4)` | Load value from memory address |
| 5391 | `0x78f8b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018c3, 4), (unique, 0x12...` | Store value to memory address |
| 5392 | `0x78f8b6` | **BRANCH** | `` | `(ram, 0x78f8b6, 1)` | Unconditional jump to target address |
| 5393 | `0x78f8b6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5394 | `0x78f8b6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ebf, 4), (unique, 0x10000ec3, 4)` | SSA phi-node: merge values from multiple contro... |
| 5395 | `0x78f8b6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010f7, 4), (unique, 0x100010fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 5396 | `0x78f8b6` | **COPY** | `(unique, 0x10000ec3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5397 | `0x78f8b6` | **COPY** | `(unique, 0x100010fb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5398 | `0x78f8b6` | **CAST** | `(unique, 0x100018af, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5399 | `0x78f8b6` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100018b3, 4)` | Type cast without changing bit representation |
| 5400 | `0x78f8b6` | **CAST** | `(unique, 0x100018b7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5401 | `0x78f8b6` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100018bb, 4)` | Type cast without changing bit representation |
| 5402 | `0x78f8b6` | **CAST** | `(unique, 0x100018bf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5403 | `0x78f8b6` | **CAST** | `(unique, 0x100018c3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5404 | `0x78f8ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| 5405 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x78f8ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x78f8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x78f8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x78f8ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5427 | `0x78f8bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5428 | `0x78f8c1` | **CBRANCH** | `` | `(ram, 0x78f8d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5429 | `0x78f8c9` | **LOAD** | `(unique, 0x100018c7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5430 | `0x78f8c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 5431 | `0x78f8c9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100018c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5432 | `0x78f8cc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 5433 | `0x78f8cc` | **COPY** | `(unique, 0x10000d5b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 5434 | `0x78f8cc` | **COPY** | `(unique, 0x10000e8f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 5435 | `0x78f8cc` | **COPY** | `(unique, 0x100010c7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5436 | `0x78f8cf` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5437 | `0x78f8cf` | **CBRANCH** | `` | `(ram, 0x78f8d1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5438 | `0x78f8cf` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5439 | `0x78f8cf` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5440 | `0x78f8cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5441 | `0x78f8cf` | **BRANCH** | `` | `(ram, 0x78f8cf, 1)` | Unconditional jump to target address |
| 5442 | `0x78f8cf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d5b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5443 | `0x78f8cf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e8f, 4), (unique, 0x10000e93, 4)` | SSA phi-node: merge values from multiple contro... |
| 5444 | `0x78f8cf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010c7, 4), (unique, 0x100010cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 5445 | `0x78f8cf` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5446 | `0x78f8cf` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5447 | `0x78f8cf` | **COPY** | `(unique, 0x10000e93, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5448 | `0x78f8cf` | **COPY** | `(unique, 0x100010cb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5449 | `0x78f8d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| 5450 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x78f8d4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x78f8d4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x78f8d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x78f8d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5472 | `0x78f8d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5473 | `0x78f8db` | **CBRANCH** | `` | `(ram, 0x78f91d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5474 | `0x78f8dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5475 | `0x78f8e1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5476 | `0x78f8e4` | **CBRANCH** | `` | `(ram, 0x78f8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5477 | `0x78f8e6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5478 | `0x78f8e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5479 | `0x78f8ef` | **LOAD** | `(unique, 0x100018ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5480 | `0x78f8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 5481 | `0x78f8ef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100018ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5482 | `0x78f8f2` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 5483 | `0x78f8f9` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 5484 | `0x78f8f9` | **COPY** | `(unique, 0x10000e5f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5485 | `0x78f8f9` | **COPY** | `(unique, 0x10001097, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5486 | `0x78f8fc` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5487 | `0x78f8fc` | **CBRANCH** | `` | `(ram, 0x78f8fe, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5488 | `0x78f8fc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5489 | `0x78f8fc` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5490 | `0x78f8fc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5491 | `0x78f8fc` | **BRANCH** | `` | `(ram, 0x78f8fc, 1)` | Unconditional jump to target address |
| 5492 | `0x78f8fc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5493 | `0x78f8fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e5f, 4), (unique, 0x10000e63, 4)` | SSA phi-node: merge values from multiple contro... |
| 5494 | `0x78f8fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001097, 4), (unique, 0x1000109b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5495 | `0x78f8fc` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5496 | `0x78f8fc` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5497 | `0x78f8fc` | **COPY** | `(unique, 0x10000e63, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5498 | `0x78f8fc` | **COPY** | `(unique, 0x1000109b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5499 | `0x78f900` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5500 | `0x78f903` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5501 | `0x78f903` | **COPY** | `(unique, 0x10000e2f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5502 | `0x78f903` | **COPY** | `(unique, 0x10001067, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5503 | `0x78f907` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5504 | `0x78f907` | **CBRANCH** | `` | `(ram, 0x78f909, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5505 | `0x78f907` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5506 | `0x78f907` | **INT_ADD** | `(unique, 0x10001907, 4)` | `(unique, 0x10001903, 4), (const, 0x1, 4)` | Integer addition |
| 5507 | `0x78f907` | **INT_ADD** | `(unique, 0x1000190f, 4)` | `(unique, 0x1000190b, 4), (const, 0x1, 4)` | Integer addition |
| 5508 | `0x78f907` | **LOAD** | `(unique, 0x10000ca7, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5509 | `0x78f907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001913, 4), (unique, 0x12...` | Store value to memory address |
| 5510 | `0x78f907` | **BRANCH** | `` | `(ram, 0x78f907, 1)` | Unconditional jump to target address |
| 5511 | `0x78f907` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5512 | `0x78f907` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e2f, 4), (unique, 0x10000e33, 4)` | SSA phi-node: merge values from multiple contro... |
| 5513 | `0x78f907` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001067, 4), (unique, 0x1000106b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5514 | `0x78f907` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000ca7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5515 | `0x78f907` | **COPY** | `(unique, 0x10000e33, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5516 | `0x78f907` | **COPY** | `(unique, 0x1000106b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5517 | `0x78f907` | **CAST** | `(unique, 0x10001903, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5518 | `0x78f907` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001907, 4)` | Type cast without changing bit representation |
| 5519 | `0x78f907` | **CAST** | `(unique, 0x1000190b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5520 | `0x78f907` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000190f, 4)` | Type cast without changing bit representation |
| 5521 | `0x78f907` | **CAST** | `(unique, 0x10001913, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5522 | `0x78f909` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5523 | `0x78f90c` | **CBRANCH** | `` | `(ram, 0x78f911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5524 | `0x78f90e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5525 | `0x78f911` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5526 | `0x78f914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5527 | `0x78f914` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5528 | `0x78f919` | **INT_ADD** | `(unique, 0x10001917, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 5529 | `0x78f919` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10001917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5530 | `0x78f91b` | **BRANCH** | `` | `(ram, 0x78f973, 1)` | Unconditional jump to target address |
| | | | | | |
| 5531 | `0x78f920` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| 5532 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5542 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5543 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x78f920` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x78f920` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x78f920` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x78f920` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5554 | `0x78f925` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5555 | `0x78f927` | **CBRANCH** | `` | `(ram, 0x78f981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5556 | `0x78f92f` | **LOAD** | `(unique, 0x100018cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5557 | `0x78f92f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 5558 | `0x78f92f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100018cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5559 | `0x78f937` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 5560 | `0x78f93a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 5561 | `0x78f93a` | **COPY** | `(unique, 0x10000e57, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 5562 | `0x78f93a` | **COPY** | `(unique, 0x1000108f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5563 | `0x78f93d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5564 | `0x78f93d` | **CBRANCH** | `` | `(ram, 0x78f93f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5565 | `0x78f93d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5566 | `0x78f93d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5567 | `0x78f93d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5568 | `0x78f93d` | **BRANCH** | `` | `(ram, 0x78f93d, 1)` | Unconditional jump to target address |
| 5569 | `0x78f93d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5570 | `0x78f93d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e57, 4), (unique, 0x10000e5b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5571 | `0x78f93d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000108f, 4), (unique, 0x10001093, 4)` | SSA phi-node: merge values from multiple contro... |
| 5572 | `0x78f93d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5573 | `0x78f93d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5574 | `0x78f93d` | **COPY** | `(unique, 0x10000e5b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5575 | `0x78f93d` | **COPY** | `(unique, 0x10001093, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5576 | `0x78f941` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5577 | `0x78f941` | **COPY** | `(unique, 0x10000e27, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5578 | `0x78f941` | **COPY** | `(unique, 0x1000105f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5579 | `0x78f944` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5580 | `0x78f944` | **CBRANCH** | `` | `(ram, 0x78f946, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5581 | `0x78f944` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5582 | `0x78f944` | **INT_ADD** | `(unique, 0x100018d3, 4)` | `(unique, 0x100018cf, 4), (const, 0x1, 4)` | Integer addition |
| 5583 | `0x78f944` | **INT_ADD** | `(unique, 0x100018db, 4)` | `(unique, 0x100018d7, 4), (const, 0x1, 4)` | Integer addition |
| 5584 | `0x78f944` | **LOAD** | `(unique, 0x10000cab, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5585 | `0x78f944` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018df, 4), (unique, 0x12...` | Store value to memory address |
| 5586 | `0x78f944` | **BRANCH** | `` | `(ram, 0x78f944, 1)` | Unconditional jump to target address |
| 5587 | `0x78f944` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5588 | `0x78f944` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e27, 4), (unique, 0x10000e2b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5589 | `0x78f944` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000105f, 4), (unique, 0x10001063, 4)` | SSA phi-node: merge values from multiple contro... |
| 5590 | `0x78f944` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000cab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5591 | `0x78f944` | **COPY** | `(unique, 0x10000e2b, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5592 | `0x78f944` | **COPY** | `(unique, 0x10001063, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5593 | `0x78f944` | **CAST** | `(unique, 0x100018cf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5594 | `0x78f944` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100018d3, 4)` | Type cast without changing bit representation |
| 5595 | `0x78f944` | **CAST** | `(unique, 0x100018d7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5596 | `0x78f944` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100018db, 4)` | Type cast without changing bit representation |
| 5597 | `0x78f944` | **CAST** | `(unique, 0x100018df, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5598 | `0x78f946` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5599 | `0x78f946` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5600 | `0x78f94c` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 5601 | `0x78f94f` | **INT_ADD** | `(unique, 0x100018e3, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 5602 | `0x78f94f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100018e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5603 | `0x78f953` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 5604 | `0x78f956` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 5605 | `0x78f956` | **COPY** | `(unique, 0x10000df7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 5606 | `0x78f956` | **COPY** | `(unique, 0x1000102f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5607 | `0x78f959` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5608 | `0x78f959` | **CBRANCH** | `` | `(ram, 0x78f95b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5609 | `0x78f959` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5610 | `0x78f959` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5611 | `0x78f959` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5612 | `0x78f959` | **BRANCH** | `` | `(ram, 0x78f959, 1)` | Unconditional jump to target address |
| 5613 | `0x78f959` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5614 | `0x78f959` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000df7, 4), (unique, 0x10000dfb, 4)` | SSA phi-node: merge values from multiple contro... |
| 5615 | `0x78f959` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000102f, 4), (unique, 0x10001033, 4)` | SSA phi-node: merge values from multiple contro... |
| 5616 | `0x78f959` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5617 | `0x78f959` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5618 | `0x78f959` | **COPY** | `(unique, 0x10000dfb, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5619 | `0x78f959` | **COPY** | `(unique, 0x10001033, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5620 | `0x78f960` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5621 | `0x78f960` | **COPY** | `(unique, 0x10000dc7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5622 | `0x78f960` | **COPY** | `(unique, 0x10000fff, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5623 | `0x78f963` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5624 | `0x78f963` | **CBRANCH** | `` | `(ram, 0x78f965, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5625 | `0x78f963` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5626 | `0x78f963` | **INT_ADD** | `(unique, 0x100018eb, 4)` | `(unique, 0x100018e7, 4), (const, 0x1, 4)` | Integer addition |
| 5627 | `0x78f963` | **INT_ADD** | `(unique, 0x100018f3, 4)` | `(unique, 0x100018ef, 4), (const, 0x1, 4)` | Integer addition |
| 5628 | `0x78f963` | **LOAD** | `(unique, 0x10000caf, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5629 | `0x78f963` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018f7, 4), (unique, 0x12...` | Store value to memory address |
| 5630 | `0x78f963` | **BRANCH** | `` | `(ram, 0x78f963, 1)` | Unconditional jump to target address |
| 5631 | `0x78f963` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5632 | `0x78f963` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dc7, 4), (unique, 0x10000dcb, 4)` | SSA phi-node: merge values from multiple contro... |
| 5633 | `0x78f963` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fff, 4), (unique, 0x10001003, 4)` | SSA phi-node: merge values from multiple contro... |
| 5634 | `0x78f963` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000caf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5635 | `0x78f963` | **COPY** | `(unique, 0x10000dcb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5636 | `0x78f963` | **COPY** | `(unique, 0x10001003, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5637 | `0x78f963` | **CAST** | `(unique, 0x100018e7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5638 | `0x78f963` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100018eb, 4)` | Type cast without changing bit representation |
| 5639 | `0x78f963` | **CAST** | `(unique, 0x100018ef, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5640 | `0x78f963` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100018f3, 4)` | Type cast without changing bit representation |
| 5641 | `0x78f963` | **CAST** | `(unique, 0x100018f7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5642 | `0x78f965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5643 | `0x78f965` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5644 | `0x78f96a` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 5645 | `0x78f96d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5646 | `0x78f970` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8, 4)` | Integer multiplication |
| 5647 | `0x78f970` | **INT_ADD** | `(unique, 0x100018fb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5648 | `0x78f970` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100018fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5649 | `0x78f973` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5650 | `0x78f973` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5651 | `0x78f973` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 5652 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5653 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5654 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5655 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5656 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5657 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5658 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5659 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5660 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5661 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5662 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5663 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5664 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5665 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5666 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5667 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5668 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5669 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5670 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5671 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5672 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5673 | `0x78f973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5674 | `0x78f975` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5675 | `0x78f975` | **COPY** | `(unique, 0x10000e77, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5676 | `0x78f975` | **COPY** | `(unique, 0x100010af, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5677 | `0x78f978` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5678 | `0x78f978` | **CBRANCH** | `` | `(ram, 0x78f97a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5679 | `0x78f978` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5680 | `0x78f978` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5681 | `0x78f978` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5682 | `0x78f978` | **BRANCH** | `` | `(ram, 0x78f978, 1)` | Unconditional jump to target address |
| 5683 | `0x78f978` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5684 | `0x78f978` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e77, 4), (unique, 0x10000e7b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5685 | `0x78f978` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010af, 4), (unique, 0x100010b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 5686 | `0x78f978` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5687 | `0x78f978` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5688 | `0x78f978` | **COPY** | `(unique, 0x10000e7b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5689 | `0x78f978` | **COPY** | `(unique, 0x100010b3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5690 | `0x78f97c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5691 | `0x78f97c` | **COPY** | `(unique, 0x10000e3f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5692 | `0x78f97c` | **COPY** | `(unique, 0x10001077, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5693 | `0x78f97f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5694 | `0x78f97f` | **CBRANCH** | `` | `(ram, 0x78f981, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5695 | `0x78f97f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5696 | `0x78f97f` | **INT_ADD** | `(unique, 0x1000191f, 4)` | `(unique, 0x1000191b, 4), (const, 0x1, 4)` | Integer addition |
| 5697 | `0x78f97f` | **INT_ADD** | `(unique, 0x10001927, 4)` | `(unique, 0x10001923, 4), (const, 0x1, 4)` | Integer addition |
| 5698 | `0x78f97f` | **LOAD** | `(unique, 0x10000cb3, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5699 | `0x78f97f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000192b, 4), (unique, 0x12...` | Store value to memory address |
| 5700 | `0x78f97f` | **BRANCH** | `` | `(ram, 0x78f97f, 1)` | Unconditional jump to target address |
| 5701 | `0x78f97f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5702 | `0x78f97f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e3f, 4), (unique, 0x10000e43, 4)` | SSA phi-node: merge values from multiple contro... |
| 5703 | `0x78f97f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001077, 4), (unique, 0x1000107b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5704 | `0x78f97f` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000cb3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5705 | `0x78f97f` | **COPY** | `(unique, 0x10000e43, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5706 | `0x78f97f` | **COPY** | `(unique, 0x1000107b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5707 | `0x78f97f` | **CAST** | `(unique, 0x1000191b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5708 | `0x78f97f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000191f, 4)` | Type cast without changing bit representation |
| 5709 | `0x78f97f` | **CAST** | `(unique, 0x10001923, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5710 | `0x78f97f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10001927, 4)` | Type cast without changing bit representation |
| 5711 | `0x78f97f` | **CAST** | `(unique, 0x1000192b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5712 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5713 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5714 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5715 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5716 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5717 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5718 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5719 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5720 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5721 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5722 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5723 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5724 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5725 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5726 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5727 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5728 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5729 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5730 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5731 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5732 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5733 | `0x78f981` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5734 | `0x78f986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5735 | `0x78f988` | **CBRANCH** | `` | `(ram, 0x78f991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5736 | `0x78f98c` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 5737 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x78f98c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x78f98c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x78f98c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x78f98c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1056, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5759 | `0x78f991` | **INT_ADD** | `(unique, 0x1000192f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5760 | `0x78f991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5761 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5762 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5763 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5764 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5765 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5766 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5767 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5768 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5769 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5770 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5771 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5772 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5773 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5774 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5775 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5776 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5777 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5778 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5779 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5780 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5781 | `0x78f991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5782 | `0x78f991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000192f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5783 | `0x78f99a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10001933, 4), (const, 0x4, 4)` | Integer multiplication |
| 5784 | `0x78f99a` | **CAST** | `(unique, 0x10001933, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5785 | `0x78f99d` | **INT_ADD** | `(unique, 0x10001937, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 5786 | `0x78f99d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 5787 | `0x78f99d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5788 | `0x78f9a6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc0, 4), (const...` | Store value to memory address |
| | | | | | |
| 5789 | `0x78f9a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5790 | `0x78f9a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5791 | `0x78f9ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5792 | `0x78f9ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5793 | `0x78f9ae` | **INT_ADD** | `(unique, 0x1000193b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 5794 | `0x78f9ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5795 | `0x78f9ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000193b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5796 | `0x78f9b4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 5797 | `0x78f9b4` | **CBRANCH** | `` | `(ram, 0x78fa3a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5798 | `0x78f9ba` | **INT_SUB** | `(unique, 0x10001947, 4)` | `(unique, 0x1000193f, 4), (unique, 0x10001943, 4)` | Integer subtraction |
| 5799 | `0x78f9ba` | **CAST** | `(unique, 0x1000193f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 5800 | `0x78f9ba` | **CAST** | `(unique, 0x10001943, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 5801 | `0x78f9ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5802 | `0x78f9c0` | **INT_MULT** | `(unique, 0x1000194f, 4)` | `(unique, 0x1000194b, 4), (const, 0x4, 4)` | Integer multiplication |
| 5803 | `0x78f9c0` | **CAST** | `(unique, 0x1000194b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 5804 | `0x78f9c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000194f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5805 | `0x78f9c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x10001953, 4)` | Direct function call |
| 5806 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5809 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x0, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x78f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x78f9c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5826 | `0x78f9c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x78f9c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5828 | `0x78f9c7` | **CAST** | `(unique, 0x10001953, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5829 | `0x78f9cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5830 | `0x78f9d2` | **CBRANCH** | `` | `(ram, 0x78fa7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5831 | `0x78f9d8` | **INT_ADD** | `(unique, 0x10001957, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5832 | `0x78f9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5833 | `0x78f9d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5834 | `0x78f9e4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000195b, 4), (const, 0x4, 4)` | Integer multiplication |
| 5835 | `0x78f9e4` | **INT_ADD** | `(unique, 0x1000195f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5836 | `0x78f9e4` | **CAST** | `(unique, 0x1000195b, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 5837 | `0x78f9e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000195f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5838 | `0x78f9e9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10001963, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5839 | `0x78f9e9` | **COPY** | `(unique, 0x10000e1f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 5840 | `0x78f9e9` | **COPY** | `(unique, 0x10001057, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5841 | `0x78f9e9` | **CAST** | `(unique, 0x10001963, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5842 | `0x78f9ec` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5843 | `0x78f9ec` | **CBRANCH** | `` | `(ram, 0x78f9ee, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5844 | `0x78f9ec` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5845 | `0x78f9ec` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5846 | `0x78f9ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5847 | `0x78f9ec` | **BRANCH** | `` | `(ram, 0x78f9ec, 1)` | Unconditional jump to target address |
| 5848 | `0x78f9ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5849 | `0x78f9ec` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e1f, 4), (unique, 0x10000e23, 4)` | SSA phi-node: merge values from multiple contro... |
| 5850 | `0x78f9ec` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001057, 4), (unique, 0x1000105b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5851 | `0x78f9ec` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5852 | `0x78f9ec` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5853 | `0x78f9ec` | **COPY** | `(unique, 0x10000e23, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5854 | `0x78f9ec` | **COPY** | `(unique, 0x1000105b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5855 | `0x78f9f0` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10001967, 4), (const, 0x3, 4)` | Bitwise AND |
| 5856 | `0x78f9f0` | **COPY** | `(unique, 0x10000def, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5857 | `0x78f9f0` | **COPY** | `(unique, 0x10001027, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 5858 | `0x78f9f0` | **CAST** | `(unique, 0x10001967, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5859 | `0x78f9f3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5860 | `0x78f9f3` | **CBRANCH** | `` | `(ram, 0x78f9f5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5861 | `0x78f9f3` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5862 | `0x78f9f3` | **INT_ADD** | `(unique, 0x1000196f, 4)` | `(unique, 0x1000196b, 4), (const, 0x1, 4)` | Integer addition |
| 5863 | `0x78f9f3` | **INT_ADD** | `(unique, 0x10001977, 4)` | `(unique, 0x10001973, 4), (const, 0x1, 4)` | Integer addition |
| 5864 | `0x78f9f3` | **LOAD** | `(unique, 0x10000cb7, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5865 | `0x78f9f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000197b, 4), (unique, 0x12...` | Store value to memory address |
| 5866 | `0x78f9f3` | **BRANCH** | `` | `(ram, 0x78f9f3, 1)` | Unconditional jump to target address |
| 5867 | `0x78f9f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5868 | `0x78f9f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000def, 4), (unique, 0x10000df3, 4)` | SSA phi-node: merge values from multiple contro... |
| 5869 | `0x78f9f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001027, 4), (unique, 0x1000102b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5870 | `0x78f9f3` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000cb7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5871 | `0x78f9f3` | **COPY** | `(unique, 0x10000df3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5872 | `0x78f9f3` | **COPY** | `(unique, 0x1000102b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5873 | `0x78f9f3` | **CAST** | `(unique, 0x1000196b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5874 | `0x78f9f3` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000196f, 4)` | Type cast without changing bit representation |
| 5875 | `0x78f9f3` | **CAST** | `(unique, 0x10001973, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5876 | `0x78f9f3` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10001977, 4)` | Type cast without changing bit representation |
| 5877 | `0x78f9f3` | **CAST** | `(unique, 0x1000197b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5878 | `0x78f9f8` | **INT_ADD** | `(unique, 0x1000197f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5879 | `0x78f9f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5880 | `0x78f9f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000197f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5881 | `0x78f9fb` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10001983, 4), (unique, 0x10001987, 4)` | Integer subtraction |
| 5882 | `0x78f9fb` | **CAST** | `(unique, 0x10001983, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 5883 | `0x78f9fb` | **CAST** | `(unique, 0x10001987, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5884 | `0x78f9fd` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 5885 | `0x78fa04` | **INT_ADD** | `(unique, 0x1000198b, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x17200, 4)` | Integer addition |
| 5886 | `0x78fa04` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000198b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5887 | `0x78fa0a` | **INT_ADD** | `(unique, 0x10001997, 4)` | `(unique, 0x1000198f, 4), (unique, 0x10001993, 4)` | Integer addition |
| 5888 | `0x78fa0a` | **CAST** | `(unique, 0x1000198f, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 5889 | `0x78fa0a` | **CAST** | `(unique, 0x10001993, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 5890 | `0x78fa0a` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001997, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5891 | `0x78fa0c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 5892 | `0x78fa0c` | **INT_ADD** | `(unique, 0x1000199b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5893 | `0x78fa0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000199b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5894 | `0x78fa10` | **CALL** | `` | `(ram, 0x822a20, 8), (unique, 0x6c00, 4), (register, 0x8, ...` | Direct function call |
| 5895 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x78fa10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x78fa10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x78fa10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x78fa10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5917 | `0x78fa15` | **INT_ADD** | `(unique, 0x1000199f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5918 | `0x78fa15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5919 | `0x78fa15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000199f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5920 | `0x78fa1b` | **INT_ADD** | `(unique, 0x100019a3, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc4, 4)` | Integer addition |
| 5921 | `0x78fa1b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100019a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5922 | `0x78fa26` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100019a7, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5923 | `0x78fa26` | **COPY** | `(unique, 0x10000dbf, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 5924 | `0x78fa26` | **COPY** | `(unique, 0x10000ff7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 5925 | `0x78fa26` | **CAST** | `(unique, 0x100019a7, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5926 | `0x78fa29` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5927 | `0x78fa29` | **CBRANCH** | `` | `(ram, 0x78fa2b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5928 | `0x78fa29` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5929 | `0x78fa29` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5930 | `0x78fa29` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 5931 | `0x78fa29` | **BRANCH** | `` | `(ram, 0x78fa29, 1)` | Unconditional jump to target address |
| 5932 | `0x78fa29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5933 | `0x78fa29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dbf, 4), (unique, 0x10000dc3, 4)` | SSA phi-node: merge values from multiple contro... |
| 5934 | `0x78fa29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ff7, 4), (unique, 0x10000ffb, 4)` | SSA phi-node: merge values from multiple contro... |
| 5935 | `0x78fa29` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5936 | `0x78fa29` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5937 | `0x78fa29` | **COPY** | `(unique, 0x10000dc3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 5938 | `0x78fa29` | **COPY** | `(unique, 0x10000ffb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5939 | `0x78fa2d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100019ab, 4), (const, 0x3, 4)` | Bitwise AND |
| 5940 | `0x78fa2d` | **COPY** | `(unique, 0x10000d9f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 5941 | `0x78fa2d` | **COPY** | `(unique, 0x10000fd7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 5942 | `0x78fa2d` | **CAST** | `(unique, 0x100019ab, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5943 | `0x78fa30` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5944 | `0x78fa30` | **CBRANCH** | `` | `(ram, 0x78fa32, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5945 | `0x78fa30` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5946 | `0x78fa30` | **INT_ADD** | `(unique, 0x100019b3, 4)` | `(unique, 0x100019af, 4), (const, 0x1, 4)` | Integer addition |
| 5947 | `0x78fa30` | **INT_ADD** | `(unique, 0x100019bb, 4)` | `(unique, 0x100019b7, 4), (const, 0x1, 4)` | Integer addition |
| 5948 | `0x78fa30` | **LOAD** | `(unique, 0x10000cbb, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5949 | `0x78fa30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100019bf, 4), (unique, 0x12...` | Store value to memory address |
| 5950 | `0x78fa30` | **BRANCH** | `` | `(ram, 0x78fa30, 1)` | Unconditional jump to target address |
| 5951 | `0x78fa30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5952 | `0x78fa30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d9f, 4), (unique, 0x10000da3, 4)` | SSA phi-node: merge values from multiple contro... |
| 5953 | `0x78fa30` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fd7, 4), (unique, 0x10000fdb, 4)` | SSA phi-node: merge values from multiple contro... |
| 5954 | `0x78fa30` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000cbb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5955 | `0x78fa30` | **COPY** | `(unique, 0x10000da3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 5956 | `0x78fa30` | **COPY** | `(unique, 0x10000fdb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 5957 | `0x78fa30` | **CAST** | `(unique, 0x100019af, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 5958 | `0x78fa30` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100019b3, 4)` | Type cast without changing bit representation |
| 5959 | `0x78fa30` | **CAST** | `(unique, 0x100019b7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5960 | `0x78fa30` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100019bb, 4)` | Type cast without changing bit representation |
| 5961 | `0x78fa30` | **CAST** | `(unique, 0x100019bf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5962 | `0x78fa32` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffc0, 4)` | Direct function call |
| 5963 | `0x78fa32` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 5964 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5965 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5967 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5968 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5969 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5970 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5971 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5972 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5973 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5974 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5975 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5977 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5978 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5979 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5980 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5981 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x78fa32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5983 | `0x78fa32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x78fa32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x78fa32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5986 | `0x78fa3c` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| 5987 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5990 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5991 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5992 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5993 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5995 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5997 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x78fa3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6006 | `0x78fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6007 | `0x78fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| 6008 | `0x78fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6009 | `0x78fa44` | **INT_SUB** | `(unique, 0x100019c7, 4)` | `(unique, 0x100019c3, 4), (const, 0x1, 4)` | Integer subtraction |
| 6010 | `0x78fa44` | **CAST** | `(unique, 0x100019c3, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 6011 | `0x78fa44` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100019c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6012 | `0x78fa45` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6013 | `0x78fa4f` | **INT_ADD** | `(unique, 0x100019cf, 4)` | `(unique, 0x100019cb, 4), (const, 0x1, 4)` | Integer addition |
| 6014 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6015 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6016 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6017 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6018 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6019 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6020 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6021 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6022 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6023 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6024 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6025 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6026 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6027 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6028 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6029 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6030 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6031 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6032 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6033 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6034 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6035 | `0x78fa4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6036 | `0x78fa4f` | **CAST** | `(unique, 0x100019cb, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 6037 | `0x78fa4f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100019cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6038 | `0x78fa55` | **INT_ADD** | `(unique, 0x100019d3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 6039 | `0x78fa55` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6040 | `0x78fa55` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 6041 | `0x78fa55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100019d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6042 | `0x78fa58` | **CBRANCH** | `` | `(ram, 0x78f1d4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6043 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6044 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6045 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 6046 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6047 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6048 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6049 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6050 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6051 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6052 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6053 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6054 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6055 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6056 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6057 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6058 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6059 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6060 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6061 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6062 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6063 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6064 | `0x78fa68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6065 | `0x78fa6b` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffff8c, 4)` | Direct function call |
| 6066 | `0x78fa6b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6067 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6068 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6069 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6070 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6071 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6072 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6073 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6074 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6075 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6076 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6077 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6078 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6080 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6081 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6082 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6083 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6084 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x78fa6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x78fa6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x78fa6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6088 | `0x78fa6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6089 | `0x78fa7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |
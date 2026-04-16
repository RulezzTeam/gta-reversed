_Part 37 of 46_ | [Previous part](pcode_36.md) | [Next part](pcode_38.md)

---

| 33364 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33365 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33366 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33367 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33368 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33369 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33370 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33371 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33372 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33373 | `0x77aab1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33374 | `0x77aab1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33375 | `0x77aab1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| 33376 | `0x77aab1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33377 | `0x77aab6` | **BRANCH** | `` | `(ram, 0x77b3bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 33378 | `0x77aabb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000735e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33379 | `0x77aabb` | **CAST** | `(unique, 0x1000735e, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33380 | `0x77aabe` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33381 | `0x77aabe` | **COPY** | `(unique, 0x10006c7a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33382 | `0x77aac6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33383 | `0x77aac9` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33384 | `0x77aad1` | **INT_ADD** | `(unique, 0x10007362, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 33385 | `0x77aad1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33386 | `0x77aad1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10007362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33387 | `0x77aae9` | **INT_ADD** | `(unique, 0x10007366, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 33388 | `0x77aae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33389 | `0x77aae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10007366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33390 | `0x77aaec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 33391 | `0x77aaec` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33392 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33393 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33394 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33395 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33396 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33397 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33398 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33399 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33400 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33401 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33402 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33403 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33404 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33405 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33406 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33407 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33408 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33409 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33410 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33411 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33412 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33413 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33414 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33415 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33416 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33417 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33418 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33419 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33420 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33421 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33422 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33423 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33424 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33425 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33426 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33427 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33428 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33429 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33430 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33431 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33432 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33433 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33434 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33435 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33436 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33437 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33438 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33439 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33440 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33441 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33442 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33443 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33444 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33445 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33446 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33447 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33448 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33449 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33450 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33451 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33452 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33453 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33454 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33455 | `0x77aaec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33456 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33457 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| 33458 | `0x77aaec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1958, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33459 | `0x77aaf7` | **INT_ADD** | `(unique, 0x1000736a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 33460 | `0x77aaf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33461 | `0x77aaf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000736a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33462 | `0x77ab01` | **INT_ADD** | `(unique, 0x1000736e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 33463 | `0x77ab01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33464 | `0x77ab01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000736e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33465 | `0x77ab06` | **CALL** | `(unique, 0x10007372, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 33466 | `0x77ab06` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33467 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33468 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33469 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33470 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33471 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33472 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33473 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33474 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33475 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33476 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33477 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33478 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33479 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33480 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33481 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33482 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33483 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33484 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33485 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33486 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33487 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33488 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33489 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33490 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33491 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33492 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33493 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33494 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33495 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33496 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33497 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33498 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33499 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33500 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33501 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33502 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33503 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33504 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33505 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33506 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33507 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33508 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33509 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33510 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33511 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33512 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33513 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33514 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33515 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33516 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33517 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33518 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33519 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33520 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33521 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33522 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33523 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33524 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33525 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33526 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33527 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33528 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33529 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33530 | `0x77ab06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33531 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33532 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33533 | `0x77ab06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1985, 4)` | Indirect effect: value implicitly modified thro... |
| 33534 | `0x77ab06` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10007372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33535 | `0x77ab11` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10007376, 4), (const, 0x5, 4)` | Left bit shift |
| 33536 | `0x77ab11` | **CAST** | `(unique, 0x10007376, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33537 | `0x77ab15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 33538 | `0x77ab15` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33539 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33540 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33541 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33542 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33543 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33544 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33545 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33546 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33547 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33548 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33549 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33550 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33551 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33552 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33553 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33554 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33555 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33556 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33557 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33558 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33559 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33560 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33561 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33562 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33563 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33564 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33565 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33566 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33567 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33568 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33569 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33570 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33571 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33572 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33573 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33574 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33575 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33576 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33577 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33578 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33579 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33580 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33581 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33582 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33583 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33584 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33585 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33586 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33587 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33588 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33589 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33590 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33591 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33592 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33593 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33594 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33595 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33596 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33597 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33598 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33599 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33600 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33601 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33602 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33603 | `0x77ab15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33604 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33605 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| 33606 | `0x77ab15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33607 | `0x77ab1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33608 | `0x77ab20` | **CBRANCH** | `` | `(ram, 0x77b176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33609 | `0x77ab2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33610 | `0x77ab30` | **COPY** | `(unique, 0x1000620a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33611 | `0x77ab33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 33612 | `0x77ab33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33613 | `0x77ab33` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000620a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33614 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33615 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33616 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33617 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33618 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33619 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33620 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33621 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33622 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33623 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33624 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33625 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33626 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33627 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33628 | `0x77ab33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a02, 4)` | Indirect effect: value implicitly modified thro... |
| 33629 | `0x77ab33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 33630 | `0x77ab33` | **PTRSUB** | `(unique, 0x10005d63, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 33631 | `0x77ab33` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10005d63, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33632 | `0x77ab37` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33633 | `0x77ab38` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000737a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33634 | `0x77ab38` | **CAST** | `(unique, 0x1000737a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33635 | `0x77ab3a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 33636 | `0x77ab3d` | **CBRANCH** | `` | `(ram, 0x77ab33, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33637 | `0x77ab3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33638 | `0x77ab44` | **CBRANCH** | `` | `(ram, 0x77ab59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33639 | `0x77ab49` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000737e, 4), (unique, 0x10007382, 4)` | Integer subtraction |
| 33640 | `0x77ab49` | **COPY** | `(unique, 0x1000618a, 4)` | `(unique, 0x10007386, 4)` | Direct copy/assignment of a value |
| 33641 | `0x77ab49` | **COPY** | `(unique, 0x1000629e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 33642 | `0x77ab49` | **CAST** | `(unique, 0x1000737e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 33643 | `0x77ab49` | **CAST** | `(unique, 0x10007382, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 33644 | `0x77ab49` | **CAST** | `(unique, 0x10007386, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33645 | `0x77ab4b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000618a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33646 | `0x77ab4b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000629e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33647 | `0x77ab4e` | **INT_ADD** | `(unique, 0x1000738e, 4)` | `(register, 0x4, 4), (unique, 0x1000738a, 4)` | Integer addition |
| 33648 | `0x77ab4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 33649 | `0x77ab4e` | **CAST** | `(unique, 0x1000738a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 33650 | `0x77ab4e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000738e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33651 | `0x77ab51` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000739...` | Store value to memory address |
| 33652 | `0x77ab51` | **CAST** | `(unique, 0x10007392, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33653 | `0x77ab53` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33654 | `0x77ab56` | **INT_ADD** | `(unique, 0x1000739a, 4)` | `(unique, 0x10007396, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33655 | `0x77ab56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33656 | `0x77ab56` | **CAST** | `(unique, 0x10007396, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 33657 | `0x77ab56` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000739a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33658 | `0x77ab57` | **CBRANCH** | `` | `(ram, 0x77ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33659 | `0x77ab61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 33660 | `0x77ab61` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33661 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33662 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33663 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33664 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33665 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33666 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33667 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33668 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33669 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33670 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33671 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33672 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33673 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33674 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33675 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33676 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33677 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33678 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33679 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33680 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33681 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33682 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33683 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33684 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33685 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33686 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33687 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33688 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33689 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33690 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33691 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33692 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33693 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33694 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33695 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33696 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33697 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33698 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33699 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33700 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33701 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33702 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33703 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33704 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33705 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33706 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33707 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33708 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33709 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33710 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33711 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33712 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33713 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33714 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33715 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33716 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33717 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33718 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33719 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33720 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33721 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33722 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33723 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33724 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33725 | `0x77ab61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33726 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33727 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| 33728 | `0x77ab61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33729 | `0x77ab68` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33730 | `0x77ab6a` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 33731 | `0x77ab6a` | **COPY** | `(unique, 0x100066a6, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 33732 | `0x77ab6a` | **COPY** | `(unique, 0x10006dae, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33733 | `0x77ab78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 33734 | `0x77ab78` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33735 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33736 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33737 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33738 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33739 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33740 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33741 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33742 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33743 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33744 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33745 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33746 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33747 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33748 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33749 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33750 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33751 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33752 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33753 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33754 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33755 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33756 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33757 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33758 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33759 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33760 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33761 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33762 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33763 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33764 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33765 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33766 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33767 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33768 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33769 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33770 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33771 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33772 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33773 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33774 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33775 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33776 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33777 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33778 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33779 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33780 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33781 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33782 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33783 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33784 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33785 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33786 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33787 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33788 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33789 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33790 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33791 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33792 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33793 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33794 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33795 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33796 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33797 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33798 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33799 | `0x77ab78` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33800 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33801 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| 33802 | `0x77ab78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33803 | `0x77ab7f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33804 | `0x77ab81` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 33805 | `0x77ab81` | **COPY** | `(unique, 0x100066aa, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 33806 | `0x77ab81` | **COPY** | `(unique, 0x10006db2, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33807 | `0x77ab8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd8, 4), (stac...` | Direct function call |
| 33808 | `0x77ab8f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33809 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33810 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33811 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33812 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33813 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33814 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33815 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33816 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33817 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33818 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33819 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33820 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33821 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33822 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33823 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33824 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33825 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33826 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33827 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33828 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33829 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33830 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33831 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33832 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33833 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33834 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33835 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33836 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33837 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33838 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33839 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33840 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33841 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33842 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33843 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33844 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33845 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33846 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33847 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33848 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33849 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33850 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33851 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33852 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33853 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33854 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33855 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33856 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33857 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33858 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33859 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33860 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33861 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33862 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33863 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33864 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33865 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33866 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33867 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33868 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33869 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33870 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33871 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33872 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33873 | `0x77ab8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33874 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33875 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| 33876 | `0x77ab8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33877 | `0x77ab96` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33878 | `0x77ab98` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 33879 | `0x77ab98` | **COPY** | `(unique, 0x100066ae, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 33880 | `0x77ab98` | **COPY** | `(unique, 0x10006db6, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33881 | `0x77aba6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 33882 | `0x77aba6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33883 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33884 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33885 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33886 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33887 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33888 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33889 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33890 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33891 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33892 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33893 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33894 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33895 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33896 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33897 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33898 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33899 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33900 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33901 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33902 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33903 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33904 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33905 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33906 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33907 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33908 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33909 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33910 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33911 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33912 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33913 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33914 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33915 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33916 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33917 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33918 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33919 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33920 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33921 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33922 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33923 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33924 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33925 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33926 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33927 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33928 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33929 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33930 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33931 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33932 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33933 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33934 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33935 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33936 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33937 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33938 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33939 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33940 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33941 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33942 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33943 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33944 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33945 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33946 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33947 | `0x77aba6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33948 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33949 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| 33950 | `0x77aba6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33951 | `0x77abad` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 33952 | `0x77abaf` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 33953 | `0x77abaf` | **COPY** | `(unique, 0x100066b2, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 33954 | `0x77abaf` | **COPY** | `(unique, 0x10006dba, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33955 | `0x77abbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 33956 | `0x77abbd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33957 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33958 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33959 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33960 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33961 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33962 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33963 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33964 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33965 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33966 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33967 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33968 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33969 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33970 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33971 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33972 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33973 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33974 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33975 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33976 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33977 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33978 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33979 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33980 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33981 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33982 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33983 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33984 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33985 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33986 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33987 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33988 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33989 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33990 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33991 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33992 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33993 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33994 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33995 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33996 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33997 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33998 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 33999 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34000 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34001 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34002 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34003 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34004 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34005 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34006 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34007 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34008 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34009 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34010 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34011 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34012 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34013 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34014 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34015 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34016 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34017 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34018 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34019 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34020 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34021 | `0x77abbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34022 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34023 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| 34024 | `0x77abbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34025 | `0x77abc4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34026 | `0x77abc6` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 34027 | `0x77abc6` | **COPY** | `(unique, 0x100066b6, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 34028 | `0x77abc6` | **COPY** | `(unique, 0x10006dbe, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34029 | `0x77abd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 34030 | `0x77abd4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34031 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34032 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34033 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34034 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34035 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34036 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34037 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34038 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34039 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34040 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34041 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34042 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34043 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34044 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34045 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34046 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34047 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34048 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34049 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34050 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34051 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34052 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34053 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34054 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34055 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34056 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34057 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34058 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34059 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34060 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34061 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34062 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34063 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34064 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34065 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34066 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34067 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34068 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34069 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34070 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34071 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34072 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34073 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34074 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34075 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34076 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34077 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34078 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34079 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34080 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34081 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34082 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34083 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34084 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34085 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34086 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34087 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34088 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34089 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34090 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34091 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34092 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34093 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34094 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34095 | `0x77abd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34096 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34097 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| 34098 | `0x77abd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34099 | `0x77abdb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34100 | `0x77abdd` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 34101 | `0x77abdd` | **COPY** | `(unique, 0x100066ba, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 34102 | `0x77abdd` | **COPY** | `(unique, 0x10006dc2, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34103 | `0x77abeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 34104 | `0x77abeb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34105 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34106 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34107 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34108 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34109 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34110 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34111 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34112 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34113 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34114 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34115 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34116 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34117 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34118 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34119 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34120 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34121 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34122 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34123 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34124 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34125 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34126 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34127 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34128 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34129 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34130 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34131 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34132 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34133 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34134 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34135 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34136 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34137 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34138 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34139 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34140 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34141 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34142 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34143 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34144 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34145 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34146 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34147 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34148 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34149 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34150 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34151 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34152 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34153 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34154 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34155 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34156 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34157 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34158 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34159 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34160 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34161 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34162 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34163 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34164 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34165 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34166 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34167 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34168 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34169 | `0x77abeb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34170 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34171 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 34172 | `0x77abeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34173 | `0x77abf2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34174 | `0x77abf4` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 34175 | `0x77abf4` | **COPY** | `(unique, 0x100066be, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 34176 | `0x77abf4` | **COPY** | `(unique, 0x10006dc6, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34177 | `0x77ac02` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x1000739e, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 34178 | `0x77ac02` | **CAST** | `(unique, 0x1000739e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34179 | `0x77ac11` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34180 | `0x77ac11` | **PIECE** | `(unique, 0x100073a2, 4)` | `(const, 0x25, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| 34181 | `0x77ac11` | **COPY** | `(unique, 0x10006154, 3)` | `(stack, 0xfffffffffffffff8, 3)` | Direct copy/assignment of a value |
| 34182 | `0x77ac11` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100073a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34183 | `0x77ac1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 34184 | `0x77ac1d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34185 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34186 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34187 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34188 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34189 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34190 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34191 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34192 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34193 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34194 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34195 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34196 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34197 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34198 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34199 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34200 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34201 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34202 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34203 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34204 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34205 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34206 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34207 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34208 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34209 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34210 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34211 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34212 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34213 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34214 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34215 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34216 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34217 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34218 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34219 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34220 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34221 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34222 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34223 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34224 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34225 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34226 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34227 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34228 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34229 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34230 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34231 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34232 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34233 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34234 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34235 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34236 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34237 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34238 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34239 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34240 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34241 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34242 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34243 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34244 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34245 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34246 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34247 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34248 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34249 | `0x77ac1d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34250 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34251 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 34252 | `0x77ac1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34253 | `0x77ac24` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34254 | `0x77ac26` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 34255 | `0x77ac26` | **COPY** | `(unique, 0x100066c2, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 34256 | `0x77ac26` | **COPY** | `(unique, 0x10006dca, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34257 | `0x77ac39` | **PIECE** | `(unique, 0x100073a6, 4)` | `(const, 0x14, 1), (unique, 0x10006154, 3)` | Concatenate two values into a larger one |
| 34258 | `0x77ac39` | **CAST** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100073a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34259 | `0x77ac45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 34260 | `0x77ac45` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34261 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34262 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34263 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34264 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34265 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34266 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34267 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34268 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34269 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34270 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34271 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34272 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34273 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34274 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34275 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34276 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34277 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34278 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34279 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34280 | `0x77ac45` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34281 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34282 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34283 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34284 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34285 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34286 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34287 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34288 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34289 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34290 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34291 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34292 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34293 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34294 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34295 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34296 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34297 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34298 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34299 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34300 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34301 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34302 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34303 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |
| 34304 | `0x77ac45` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b84, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_38.md)
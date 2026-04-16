_Part 5 of 11_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3392 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3393 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3394 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3395 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3396 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3397 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3398 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3402 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3403 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3404 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3405 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3406 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3407 | `0x6b2202` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x6b2202` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3409 | `0x6b2202` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10001aae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3410 | `0x6b2208` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3411 | `0x6b220a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3412 | `0x6b220c` | **CBRANCH** | `` | `(ram, 0x6b2239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3413 | `0x6b220e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3414 | `0x6b2214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3415 | `0x6b2214` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3416 | `0x6b2214` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3417 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3419 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3420 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3421 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 3423 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3424 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3425 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3426 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3427 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3428 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3429 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3430 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3431 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3432 | `0x6b2214` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 3433 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3434 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3435 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3436 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3438 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3439 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3440 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3441 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3442 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3443 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3444 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3445 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3446 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3447 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3448 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3449 | `0x6b2214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3450 | `0x6b2216` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3451 | `0x6b2218` | **CBRANCH** | `` | `(ram, 0x6b222a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3452 | `0x6b221a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 3453 | `0x6b221a` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x6b221a` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x6b221a` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x6b221a` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x6b221a` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x6b221a` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x6b221a` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x6b221a` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x6b221a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x6b221a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x6b221a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x6b221a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x6b221a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x6b221a` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x6b221a` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x6b221a` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x6b221a` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x33b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3486 | `0x6b221f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3487 | `0x6b2221` | **CBRANCH** | `` | `(ram, 0x6b222a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3488 | `0x6b2225` | **CALL** | `` | `(ram, 0x60a8a0, 8)` | Direct function call |
| 3489 | `0x6b2225` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x6b2225` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x6b2225` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x6b2225` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x6b2225` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x6b2225` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x6b2225` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x6b2225` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x6b2225` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x6b2225` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x6b2225` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x6b2225` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x6b2225` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x6b2225` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x6b2225` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x6b2225` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x6b2225` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x33c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3522 | `0x6b222a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001d9a, 4)` | Load value from memory address |
| 3523 | `0x6b222a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3524 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 3525 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3526 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3527 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3528 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3529 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 3530 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3531 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3532 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3533 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3534 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3535 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3536 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3537 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3538 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3539 | `0x6b222a` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 3540 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3541 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3542 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3543 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3544 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3545 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3546 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3547 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3548 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3549 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3550 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3551 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3552 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3553 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3554 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3555 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3556 | `0x6b222a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3557 | `0x6b222a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3558 | `0x6b222a` | **CAST** | `(unique, 0x10001d9a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3559 | `0x6b2231` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3560 | `0x6b2232` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3561 | `0x6b2237` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10001d9e, 4)` | Signed integer less-than (<) |
| 3562 | `0x6b2237` | **CBRANCH** | `` | `(ram, 0x6b2214, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 3563 | `0x6b2237` | **CAST** | `(unique, 0x10001d9e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3564 | `0x6b2239` | **INT_ADD** | `(unique, 0x10001da6, 4)` | `(unique, 0x10001da2, 4), (const, 0x22, 4)` | Integer addition |
| 3565 | `0x6b2239` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3566 | `0x6b2239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 3567 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4...` | SSA phi-node: merge values from multiple contro... |
| 3568 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4...` | SSA phi-node: merge values from multiple contro... |
| 3569 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3570 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3571 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 3572 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1...` | SSA phi-node: merge values from multiple contro... |
| 3573 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1...` | SSA phi-node: merge values from multiple contro... |
| 3574 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3575 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3576 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 3577 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3578 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3579 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3580 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 3581 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4...` | SSA phi-node: merge values from multiple contro... |
| 3582 | `0x6b2239` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 3583 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3584 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3585 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3586 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3587 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3588 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3589 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3590 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3591 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3592 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3593 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3594 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3595 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3596 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3597 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3598 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3599 | `0x6b2239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3600 | `0x6b2239` | **CAST** | `(unique, 0x10001da2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3601 | `0x6b2239` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001da6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3602 | `0x6b223f` | **CBRANCH** | `` | `(ram, 0x6b224b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3603 | `0x6b2241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3604 | `0x6b2245` | **INT_ADD** | `(unique, 0x10001daa, 4)` | `(unique, 0x17200, 4), (const, 0x110, 4)` | Integer addition |
| 3605 | `0x6b2245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3606 | `0x6b2245` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 3607 | `0x6b2245` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3608 | `0x6b2245` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3609 | `0x6b2245` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x6b2245` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x6b2245` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x6b2245` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x6b2245` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x6b2245` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x6b2245` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x6b2245` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x6b2245` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x6b2245` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x6b2245` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x6b2245` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x6b2245` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x6b2245` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x6b2245` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x6b2245` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001daa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3641 | `0x6b224b` | **LOAD** | `(unique, 0x10001ab2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3642 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 3643 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3644 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3645 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3646 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3647 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 3648 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3649 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3650 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3651 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3652 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3653 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3654 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3655 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3656 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3657 | `0x6b224b` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 3658 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3659 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3660 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3661 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3662 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3663 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3664 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3665 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3666 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3667 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3668 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3669 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3670 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3671 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3672 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3673 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3674 | `0x6b224b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3675 | `0x6b224b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3676 | `0x6b224b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10001ab2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3677 | `0x6b2251` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 3678 | `0x6b2253` | **CBRANCH** | `` | `(ram, 0x6b228c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3679 | `0x6b2255` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3680 | `0x6b225b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3681 | `0x6b225b` | **COPY** | `(unique, 0x10001ad6, 4)` | `(unique, 0x10001dae, 4)` | Direct copy/assignment of a value |
| 3682 | `0x6b225b` | **CAST** | `(unique, 0x10001dae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3683 | `0x6b2260` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3684 | `0x6b2260` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10001ad6, 4), (unique, 0x10001ada, 4)` | SSA phi-node: merge values from multiple contro... |
| 3685 | `0x6b2260` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3686 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 3687 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3688 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3689 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3690 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3691 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 3692 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3693 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3694 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3695 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3696 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3697 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3698 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3699 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3700 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3701 | `0x6b2260` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 3702 | `0x6b2260` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3703 | `0x6b2266` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3704 | `0x6b2269` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3705 | `0x6b2269` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3706 | `0x6b226a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3707 | `0x6b226a` | **FLOAT_DIV** | `(unique, 0x10000546, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 3708 | `0x6b226a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3709 | `0x6b2270` | **FLOAT_SUB** | `(unique, 0x1000054a, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000546, 4)` | Floating-point subtraction |
| | | | | | |
| 3710 | `0x6b2276` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3711 | `0x6b2279` | **FLOAT_SUB** | `(unique, 0x10000552, 4)` | `(unique, 0xa900, 4), (unique, 0x1000054a, 4)` | Floating-point subtraction |
| | | | | | |
| 3712 | `0x6b2281` | **FLOAT_SUB** | `(unique, 0x1000055a, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000054a, 4)` | Floating-point subtraction |
| | | | | | |
| 3713 | `0x6b2283` | **FLOAT_DIV** | `(unique, 0x1000055e, 4)` | `(unique, 0x10000552, 4), (unique, 0x1000055a, 4)` | Floating-point division |
| | | | | | |
| 3714 | `0x6b2285` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000055...` | Store value to memory address |
| 3715 | `0x6b2285` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x6b2285` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x6b2285` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x6b2285` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x6b2285` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x6b2285` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x6b2285` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x6b2285` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x6b2285` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x6b2285` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x6b2285` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x6b2285` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x6b2285` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x6b2285` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x6b2285` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x6b2285` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x245e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3731 | `0x6b228a` | **CBRANCH** | `` | `(ram, 0x6b2260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3732 | `0x6b228a` | **COPY** | `(unique, 0x10001ada, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3733 | `0x6b228c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 3734 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 3735 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3736 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3737 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3738 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3739 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 3740 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3741 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3742 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3743 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3744 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3745 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3746 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3747 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3748 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3749 | `0x6b228c` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3750 | `0x6b2290` | **INT_ADD** | `(unique, 0x10001db2, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4)` | Integer addition |
| 3751 | `0x6b2290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3752 | `0x6b2290` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 3753 | `0x6b2290` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3754 | `0x6b2290` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3755 | `0x6b2290` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3756 | `0x6b2290` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3757 | `0x6b2290` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3758 | `0x6b2290` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x6b2290` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x6b2290` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x6b2290` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x6b2290` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x6b2290` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3764 | `0x6b2290` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3765 | `0x6b2290` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3766 | `0x6b2290` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x6b2290` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3768 | `0x6b2290` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3769 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3773 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3774 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3775 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3776 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3777 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x6b2290` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2479, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x6b2290` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001db2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3787 | `0x6b2298` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x204, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3788 | `0x6b229e` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3789 | `0x6b22a2` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3790 | `0x6b22a6` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3791 | `0x6b22aa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3792 | `0x6b22b5` | **PTRADD** | `(unique, 0x10001db6, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3793 | `0x6b22b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001db6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3794 | `0x6b22bb` | **BRANCH** | `` | `(ram, 0x6b22c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3795 | `0x6b22c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3796 | `0x6b22c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7f00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3797 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 3798 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3799 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3800 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3801 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3802 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 3803 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3804 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3805 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3806 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3807 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3808 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3809 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3810 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3811 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3812 | `0x6b22c0` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 3813 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3814 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3815 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3816 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3817 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3818 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3819 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3820 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3821 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3822 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3823 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3824 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3825 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3826 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3827 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3828 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3829 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3830 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3831 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3832 | `0x6b22c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3833 | `0x6b22c0` | **COPY** | `(unique, 0x10001ace, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3834 | `0x6b22c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3835 | `0x6b22c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfffffff1, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3836 | `0x6b22c7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10001dba, 4)` | Floating-point less-than-or-equal |
| 3837 | `0x6b22c7` | **CAST** | `(unique, 0x10001dba, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3838 | `0x6b22d2` | **CBRANCH** | `` | `(ram, 0x6b2349, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3839 | `0x6b22d8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x824, 4)` | Integer addition |
| 3840 | `0x6b22d8` | **INT_ADD** | `(unique, 0x10001de2, 4)` | `(unique, 0x7a00, 4), (unique, 0x10001dde, 4)` | Integer addition |
| 3841 | `0x6b22d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 3842 | `0x6b22d8` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x6b22d8` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x6b22d8` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x6b22d8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x6b22d8` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x6b22d8` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x6b22d8` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x6b22d8` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x6b22d8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x6b22d8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x6b22d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x6b22d8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x6b22d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x6b22d8` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x6b22d8` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x6b22d8` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x24d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x6b22d8` | **CAST** | `(unique, 0x10001dde, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3859 | `0x6b22d8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001de2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3860 | `0x6b22e0` | **INT_ADD** | `(unique, 0x10001dea, 4)` | `(unique, 0x10001de6, 4), (const, 0x1b, 4)` | Integer addition |
| 3861 | `0x6b22e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3862 | `0x6b22e0` | **CAST** | `(unique, 0x10001de6, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 3863 | `0x6b22e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3864 | `0x6b22ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e630, 8), (unique, 0x17000, 1)` | Direct function call |
| 3865 | `0x6b22ea` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x6b22ea` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x6b22ea` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x6b22ea` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x6b22ea` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x6b22ea` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x6b22ea` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x6b22ea` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x6b22ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3874 | `0x6b22ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3875 | `0x6b22ea` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3876 | `0x6b22ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3877 | `0x6b22ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3878 | `0x6b22ea` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3879 | `0x6b22ea` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3880 | `0x6b22ea` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x6b22ea` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x24de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3900 | `0x6b22ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3901 | `0x6b22f6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff14, 4), (regis...` | Store value to memory address |
| 3902 | `0x6b22f6` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x6b22f6` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x6b22f6` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x6b22f6` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x6b22f6` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x6b22f6` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x6b22f6` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x6b22f6` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x6b22f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x6b22f6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x6b22f6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x6b22f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x6b22f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x6b22f6` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x6b22f6` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x6b22f6` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x24ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3918 | `0x6b22f8` | **CBRANCH** | `` | `(ram, 0x6b2306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3919 | `0x6b22fe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x824, 4)` | Integer addition |
| 3920 | `0x6b22fe` | **INT_ADD** | `(unique, 0x10001df2, 4)` | `(unique, 0x7a00, 4), (unique, 0x10001dee, 4)` | Integer addition |
| 3921 | `0x6b22fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 3922 | `0x6b22fe` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x6b22fe` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x6b22fe` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x6b22fe` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x6b22fe` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x6b22fe` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x6b22fe` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x6b22fe` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x6b22fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x6b22fe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x6b22fe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x6b22fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x6b22fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x6b22fe` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x6b22fe` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x6b22fe` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x24f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x6b22fe` | **CAST** | `(unique, 0x10001dee, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3939 | `0x6b22fe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001df2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3940 | `0x6b2306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3941 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 3942 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 3943 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3944 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3945 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 3946 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 3947 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3948 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3949 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3950 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3951 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3952 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3953 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3954 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3955 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 3956 | `0x6b2306` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 3957 | `0x6b2306` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3958 | `0x6b2309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3959 | `0x6b230b` | **CBRANCH** | `` | `(ram, 0x6b2312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3960 | `0x6b230d` | **INT_ADD** | `(unique, 0x10001dfa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3961 | `0x6b230d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001dfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3962 | `0x6b2310` | **BRANCH** | `` | `(ram, 0x6b2315, 1)` | Unconditional jump to target address |
| | | | | | |
| 3963 | `0x6b2312` | **PTRADD** | `(unique, 0x10001df6, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3964 | `0x6b2312` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001df6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3965 | `0x6b2315` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3966 | `0x6b2315` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3967 | `0x6b2315` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3968 | `0x6b231a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3969 | `0x6b231a` | **FLOAT_SUB** | `(unique, 0x1000059a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3970 | `0x6b2324` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3971 | `0x6b2324` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3972 | `0x6b2327` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3973 | `0x6b2327` | **FLOAT_SUB** | `(unique, 0x100005a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3974 | `0x6b2327` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3975 | `0x6b232e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3976 | `0x6b2330` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3977 | `0x6b2330` | **FLOAT_SUB** | `(unique, 0x100005b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3978 | `0x6b2330` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3979 | `0x6b2337` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100005...` | Store value to memory address |
| 3980 | `0x6b2337` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2561, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x6b2337` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2561, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3982 | `0x6b2339` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 3983 | `0x6b2339` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2564, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x6b2339` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2564, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x6b2339` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3986 | `0x6b2344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 3987 | `0x6b2344` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2575, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x6b2344` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2575, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x6b2344` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3990 | `0x6b2347` | **BRANCH** | `` | `(ram, 0x6b23b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3991 | `0x6b234d` | **INT_ADD** | `(unique, 0x10001dc2, 4)` | `(unique, 0x10001dbe, 4), (const, 0x7, 4)` | Integer addition |
| 3992 | `0x6b234d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3993 | `0x6b234d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3994 | `0x6b234d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3995 | `0x6b234d` | **CAST** | `(unique, 0x10001dbe, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 3996 | `0x6b234d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3997 | `0x6b2353` | **INT_ADD** | `(unique, 0x10001dca, 4)` | `(unique, 0x10001dc6, 4), (const, 0x10, 4)` | Integer addition |
| 3998 | `0x6b2353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3999 | `0x6b2353` | **CAST** | `(unique, 0x10001dc6, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 4000 | `0x6b2353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4001 | `0x6b2356` | **CBRANCH** | `` | `(ram, 0x6b238d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4002 | `0x6b2358` | **INT_ADD** | `(unique, 0x10001dd6, 4)` | `(unique, 0x17200, 4), (unique, 0x10001dd2, 4)` | Integer addition |
| 4003 | `0x6b2358` | **CAST** | `(unique, 0x10001dd2, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| 4004 | `0x6b2358` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001dd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4005 | `0x6b235d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 4006 | `0x6b2361` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4007 | `0x6b2361` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x331c, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x6b2361` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x331c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4009 | `0x6b2363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4010 | `0x6b2363` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4011 | `0x6b2366` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4012 | `0x6b2366` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3322, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x6b2366` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3322, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x6b2366` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4015 | `0x6b2369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4016 | `0x6b2369` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4017 | `0x6b236c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4018 | `0x6b236c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3328, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x6b236c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3328, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x6b236c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4021 | `0x6b236f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4022 | `0x6b236f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4023 | `0x6b2372` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4024 | `0x6b2372` | **FLOAT_SUB** | `(unique, 0x100005be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4025 | `0x6b2372` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4026 | `0x6b2375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4027 | `0x6b2375` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4028 | `0x6b237a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4029 | `0x6b237e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 4030 | `0x6b237e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3349, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x6b237e` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3349, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x6b237e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4033 | `0x6b2382` | **CALL** | `(unique, 0x10001dda, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 4034 | `0x6b2382` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x6b2382` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x6b2382` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x6b2382` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x6b2382` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x6b2382` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x6b2382` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x6b2382` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x6b2382` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x6b2382` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x6b2382` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x6b2382` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x6b2382` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x6b2382` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x6b2382` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x6b2382` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x6b2382` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3356, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x6b2382` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001dda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4070 | `0x6b238b` | **BRANCH** | `` | `(ram, 0x6b23a4, 1)` | Unconditional jump to target address |
| 4071 | `0x6b238b` | **COPY** | `(unique, 0x10001ae2, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4072 | `0x6b2391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4073 | `0x6b2391` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4074 | `0x6b2394` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 4075 | `0x6b2394` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffff18, 4)` | Integer addition |
| | | | | | |
| 4076 | `0x6b239a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4077 | `0x6b239f` | **CALL** | `(unique, 0x10001dce, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 4078 | `0x6b239f` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x6b239f` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x6b239f` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x6b239f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x6b239f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x6b239f` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x6b239f` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x6b239f` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x6b239f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x6b239f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x6b239f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x6b239f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x6b239f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x6b239f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x6b239f` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x6b239f` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x6b239f` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x338c, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x6b239f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001dce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4114 | `0x6b23a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4115 | `0x6b23a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4116 | `0x6b23a4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10001ae2, 4), (unique, 0x10001ace, 4)` | SSA phi-node: merge values from multiple contro... |
| 4117 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 4118 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 4119 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4120 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4121 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 4122 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 4123 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 4124 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4125 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4126 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 4127 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4128 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4129 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4130 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4131 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 4132 | `0x6b23a4` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 4133 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4134 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4135 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4136 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4137 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4138 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4139 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4140 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4141 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4142 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4143 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4144 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4145 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4146 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4147 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4148 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4149 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4150 | `0x6b23a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4151 | `0x6b23a8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4152 | `0x6b23a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x335f, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x6b23a8` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x335f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4154 | `0x6b23aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4155 | `0x6b23aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4156 | `0x6b23ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4157 | `0x6b23ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3365, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x6b23ad` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3365, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x6b23ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4160 | `0x6b23b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4161 | `0x6b23b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4162 | `0x6b23b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4163 | `0x6b23b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3374, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x6b23b6` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3374, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x6b23b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4166 | `0x6b23b9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10001ace, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4167 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 4168 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 4169 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4170 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4171 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 4172 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 4173 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 4174 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4175 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4176 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 4177 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4178 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4179 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4180 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4181 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 4182 | `0x6b23b9` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 4183 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4184 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4185 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4186 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4187 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4188 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4189 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000059a, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple contro... |
| 4190 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100005a6, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple contro... |
| 4191 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100005b2, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4192 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4193 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4194 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4195 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4196 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4197 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4198 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4199 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4200 | `0x6b23b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4201 | `0x6b23c1` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4202 | `0x6b23cc` | **INT_ADD** | `(unique, 0x10001e02, 4)` | `(unique, 0x10001dfe, 4), (const, 0x24, 4)` | Integer addition |
| 4203 | `0x6b23cc` | **CAST** | `(unique, 0x10001dfe, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 4204 | `0x6b23cc` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10001e02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4205 | `0x6b23cf` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4206 | `0x6b23d0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 4207 | `0x6b23d3` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4208 | `0x6b23d6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4209 | `0x6b23eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10001e06, 4), (const, 0x90, 4)` | Signed integer less-than (<) |
| 4210 | `0x6b23eb` | **CBRANCH** | `` | `(ram, 0x6b22c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 4211 | `0x6b23eb` | **CAST** | `(unique, 0x10001e06, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4212 | `0x6b23f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4213 | `0x6b23f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4214 | `0x6b2401` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4215 | `0x6b2403` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4216 | `0x6b2403` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4217 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 4218 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 4219 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4220 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4221 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 4222 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 4223 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 4224 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4225 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4226 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 4227 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4228 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4229 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4230 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4231 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 4232 | `0x6b2403` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 4233 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4234 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4235 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4236 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4237 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4238 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4239 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4240 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4241 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple contro... |
| 4242 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4243 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4244 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4245 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4246 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4247 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4248 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4249 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4250 | `0x6b2403` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4251 | `0x6b2406` | **PTRSUB** | `(unique, 0x10001658, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 4252 | `0x6b2406` | **INT_ADD** | `(unique, 0x10001e0e, 4)` | `(unique, 0x10001e0a, 4), (register, 0x1c, 4)` | Integer addition |
| 4253 | `0x6b2406` | **CAST** | `(unique, 0x10001e0a, 4)` | `(unique, 0x10001658, 4)` | Type cast without changing bit representation |
| 4254 | `0x6b2406` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001e0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4255 | `0x6b240d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 4256 | `0x6b2413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4257 | `0x6b2413` | **INT_ADD** | `(unique, 0x10001a17, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 4258 | `0x6b2413` | **PTRSUB** | `(unique, 0x10001a1b, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 4259 | `0x6b2413` | **INT_ADD** | `(unique, 0x10001e16, 4)` | `(unique, 0x10001e12, 4), (unique, 0x10001a17, 4)` | Integer addition |
| 4260 | `0x6b2413` | **CAST** | `(unique, 0x10001e12, 4)` | `(unique, 0x10001a1b, 4)` | Type cast without changing bit representation |
| 4261 | `0x6b2413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001e16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4262 | `0x6b2416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4263 | `0x6b2416` | **INT_ADD** | `(unique, 0x10001a27, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 4264 | `0x6b2416` | **PTRSUB** | `(unique, 0x10001a2b, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 4265 | `0x6b2416` | **INT_ADD** | `(unique, 0x10001e1e, 4)` | `(unique, 0x10001e1a, 4), (unique, 0x10001a27, 4)` | Integer addition |
| 4266 | `0x6b2416` | **CAST** | `(unique, 0x10001e1a, 4)` | `(unique, 0x10001a2b, 4)` | Type cast without changing bit representation |
| 4267 | `0x6b2416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001e1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4268 | `0x6b241f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4269 | `0x6b2426` | **CALL** | `(unique, 0x10001e22, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 4270 | `0x6b2426` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2603, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x6b2426` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2603, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x6b2426` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2603, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x6b2426` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2603, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x6b2426` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2603, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x6b2426` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2603, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_6.md)
_Part 5 of 14_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3423 | `0x528c66` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 3424 | `0x528c66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3425 | `0x528c72` | **FLOAT_MULT** | `(unique, 0x10000d5f, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 3426 | `0x528c7d` | **CBRANCH** | `` | `(ram, 0x528c94, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3427 | `0x528c7f` | **INT_ADD** | `(unique, 0x100013c4, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3428 | `0x528c7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3429 | `0x528c7f` | **FLOAT_ADD** | `(unique, 0x10000d67, 4)` | `(unique, 0x10000d5f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 3430 | `0x528c7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3431 | `0x528c85` | **INT_ADD** | `(unique, 0x100013c8, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3432 | `0x528c85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3433 | `0x528c85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3434 | `0x528c8d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000d67, 4)` | Floating-point less-than |
| | | | | | |
| 3435 | `0x528c90` | **CBRANCH** | `` | `(ram, 0x528caf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3436 | `0x528c94` | **INT_ADD** | `(unique, 0x100013bc, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3437 | `0x528c94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3438 | `0x528c94` | **FLOAT_SUB** | `(unique, 0x10000d63, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d5f, 4)` | Floating-point subtraction |
| 3439 | `0x528c94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3440 | `0x528c9a` | **INT_ADD** | `(unique, 0x100013c0, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3441 | `0x528c9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3442 | `0x528c9a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000d63, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 3443 | `0x528c9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3444 | `0x528ca5` | **CBRANCH** | `` | `(ram, 0x528caf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3445 | `0x528ca9` | **INT_ADD** | `(unique, 0x100013cc, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3446 | `0x528ca9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3447 | `0x528ca9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3448 | `0x528caf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3449 | `0x528caf` | **MULTIEQUAL** | `(unique, 0x10000d6b, 4)` | `(unique, 0x10000d67, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3450 | `0x528cb2` | **INT_ADD** | `(unique, 0x100013d0, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3451 | `0x528cb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000d...` | Store value to memory address |
| 3452 | `0x528cb2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x528cb2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x528cb2` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x528cb2` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x528cb2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x528cb2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x528cb2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x528cb2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x528cb2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x528cb2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x528cb2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x528cb2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x528cb2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x528cb2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x528cb2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x208c, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x528cb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3473 | `0x528cb8` | **CBRANCH** | `` | `(ram, 0x528cd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3474 | `0x528cba` | **INT_ADD** | `(unique, 0x100013d4, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3475 | `0x528cba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3476 | `0x528cba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3477 | `0x528cc0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3478 | `0x528ccb` | **CBRANCH** | `` | `(ram, 0x528cd9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3479 | `0x528ccd` | **INT_ADD** | `(unique, 0x100013d8, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3480 | `0x528ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3481 | `0x528ccd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3482 | `0x528cd3` | **INT_ADD** | `(unique, 0x100013dc, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 3483 | `0x528cd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3484 | `0x528cd3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x528cd3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x528cd3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x528cd3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x528cd3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x528cd3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x528cd3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x528cd3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x528cd3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x528cd3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x528cd3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x528cd3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x528cd3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x528cd3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x528cd3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x20cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x528cd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3505 | `0x528cd9` | **INT_ADD** | `(unique, 0x10001414, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 3506 | `0x528cd9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3507 | `0x528cd9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3508 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3509 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3510 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 3511 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 3512 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 3513 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 3514 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3515 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 3516 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 3517 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3518 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 3519 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 3520 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3521 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 3522 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 3523 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 3524 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3525 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3526 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3527 | `0x528cd9` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 3528 | `0x528cd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3529 | `0x528cd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3530 | `0x528cdd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3531 | `0x528cea` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 3532 | `0x528ced` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x6c00, 4), (const, 0x1dc, 4)` | Integer addition |
| | | | | | |
| 3533 | `0x528cf9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x1d8, 4)` | Integer addition |
| | | | | | |
| 3534 | `0x528d04` | **CALL** | `` | `(ram, 0x509ae0, 8), (stack, 0xffffffffffffff5c, 4), (regi...` | Direct function call |
| 3535 | `0x528d04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x528d04` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x528d04` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x528d04` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x528d04` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x528d04` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x528d04` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x528d04` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x528d04` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x528d04` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x528d04` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x528d04` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x528d04` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x528d04` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x528d04` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x528d04` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x528d04` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x528d04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x528d04` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x528d04` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x528d04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ec3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3563 | `0x528d0c` | **BRANCH** | `` | `(ram, 0x52a002, 1)` | Unconditional jump to target address |
| 3564 | `0x528d0c` | **COPY** | `(unique, 0x1000106b, 2)` | `(unique, 0x1000104b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3565 | `0x528d11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3566 | `0x528d13` | **CBRANCH** | `` | `(ram, 0x529ffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3567 | `0x528d13` | **COPY** | `(unique, 0x10001073, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3568 | `0x528d1b` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3569 | `0x528d1b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x528d1b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x528d1b` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x528d1b` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x528d1b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x528d1b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x528d1b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x528d1b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x528d1b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x528d1b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x528d1b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x528d1b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x528d1b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x528d1b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x528d1b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x528d1b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x528d1b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x528d1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x528d1b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x528d1b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x528d1b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x528d1b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x528d1b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3592 | `0x528d25` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5404a0, 8)` | Direct function call |
| 3593 | `0x528d25` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x528d25` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x528d25` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x528d25` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x528d25` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x528d25` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x528d25` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x528d25` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x528d25` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x528d25` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x528d25` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x528d25` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x528d25` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x528d25` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3607 | `0x528d25` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3608 | `0x528d25` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3609 | `0x528d25` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x528d25` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x528d25` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x528d25` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x528d25` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x528d25` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x528d25` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3616 | `0x528d2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3617 | `0x528d2c` | **CBRANCH** | `` | `(ram, 0x528d43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3618 | `0x528d30` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3619 | `0x528d30` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x528d30` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x528d30` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x528d30` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x528d30` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x528d30` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x528d30` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x528d30` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x528d30` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x528d30` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x528d30` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x528d30` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x528d30` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x528d30` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x528d30` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x528d30` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x528d30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x528d30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x528d30` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x528d30` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x528d30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x528d30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x528d30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3642 | `0x528d3a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5404f0, 8)` | Direct function call |
| 3643 | `0x528d3a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x528d3a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x528d3a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x528d3a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x528d3a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3648 | `0x528d3a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x528d3a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x528d3a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x528d3a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x528d3a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x528d3a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x528d3a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x528d3a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x528d3a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x528d3a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x528d3a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x528d3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x528d3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x528d3a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x528d3a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x528d3a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x528d3a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x528d3a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3666 | `0x528d3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3667 | `0x528d41` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3668 | `0x528d43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 3669 | `0x528d43` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3670 | `0x528d43` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3671 | `0x528d43` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 3672 | `0x528d43` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3673 | `0x528d43` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3674 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 3675 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3676 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3677 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 3678 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3679 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3680 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3681 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3682 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3683 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 3684 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 3685 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3686 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3687 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3688 | `0x528d43` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3689 | `0x528d43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3690 | `0x528d43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3691 | `0x528d43` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3692 | `0x528d4a` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3693 | `0x528d4c` | **INT_ADD** | `(unique, 0x1000115c, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 3694 | `0x528d4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3695 | `0x528d4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000115c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3696 | `0x528d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3697 | `0x528d51` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3698 | `0x528d53` | **INT_ADD** | `(unique, 0x10001160, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 3699 | `0x528d53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3700 | `0x528d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3701 | `0x528d56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3702 | `0x528d58` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3703 | `0x528d5a` | **INT_ADD** | `(unique, 0x10001164, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer addition |
| 3704 | `0x528d5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3705 | `0x528d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3706 | `0x528d5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3707 | `0x528d5f` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3708 | `0x528d61` | **INT_ADD** | `(unique, 0x10001168, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 3709 | `0x528d61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3710 | `0x528d61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3711 | `0x528d61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3712 | `0x528d65` | **CBRANCH** | `` | `(ram, 0x528d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3713 | `0x528d67` | **INT_ADD** | `(unique, 0x1000116c, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 3714 | `0x528d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3715 | `0x528d67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3716 | `0x528d67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000116c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3717 | `0x528d6d` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3718 | `0x528d6f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 3719 | `0x528d6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x528d6f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x528d6f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x528d6f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x528d6f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x528d6f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x528d6f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x528d6f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x528d6f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x528d6f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x528d6f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x528d6f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x528d6f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x528d6f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x528d6f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x528d6f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x528d6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x528d6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x528d6f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x528d6f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x528d6f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x528d6f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x528d6f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3742 | `0x528d74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3743 | `0x528d76` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3744 | `0x528d7a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3745 | `0x528d7a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x528d7a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3747 | `0x528d7a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3748 | `0x528d7a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x528d7a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3750 | `0x528d7a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3751 | `0x528d7a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3752 | `0x528d7a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3753 | `0x528d7a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3754 | `0x528d7a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3755 | `0x528d7a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3756 | `0x528d7a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3757 | `0x528d7a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3758 | `0x528d7a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x528d7a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x528d7a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x528d7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x528d7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x528d7a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3764 | `0x528d7a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3765 | `0x528d7a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3766 | `0x528d7a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x528d7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3768 | `0x528d84` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5404a0, 8)` | Direct function call |
| 3769 | `0x528d84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x528d84` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x528d84` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x528d84` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3773 | `0x528d84` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3774 | `0x528d84` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3775 | `0x528d84` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3776 | `0x528d84` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3777 | `0x528d84` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x528d84` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x528d84` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x528d84` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x528d84` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x528d84` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x528d84` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x528d84` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x528d84` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x528d84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x528d84` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x528d84` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x528d84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x528d84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x528d84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3792 | `0x528d89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3793 | `0x528d8b` | **INT_ADD** | `(unique, 0x10001170, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 3794 | `0x528d8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3795 | `0x528d8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3796 | `0x528d91` | **CBRANCH** | `` | `(ram, 0x528d96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3797 | `0x528d93` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3798 | `0x528d94` | **BRANCH** | `` | `(ram, 0x528d97, 1)` | Unconditional jump to target address |
| | | | | | |
| 3799 | `0x528d96` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3800 | `0x528d97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3801 | `0x528d9a` | **INT_ADD** | `(unique, 0x10001174, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 3802 | `0x528d9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3803 | `0x528d9a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3804 | `0x528d9a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3805 | `0x528d9a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3806 | `0x528d9a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3807 | `0x528d9a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x528d9a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x528d9a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x528d9a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x528d9a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x528d9a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x528d9a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x528d9a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x528d9a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x528d9a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x528d9a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x528d9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x528d9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3820 | `0x528d9a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3821 | `0x528d9a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2787, 4)` | Indirect effect: value implicitly modified thro... |
| 3822 | `0x528d9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3823 | `0x528da0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 3824 | `0x528da0` | **CBRANCH** | `` | `(ram, 0x528dae, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3825 | `0x528da2` | **INT_ADD** | `(unique, 0x1000117c, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 3826 | `0x528da2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 3827 | `0x528da2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x528da2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x528da2` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x528da2` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x528da2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x528da2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x528da2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3834 | `0x528da2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x528da2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x528da2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x528da2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x528da2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x528da2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x528da2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x528da2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x528da2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x528da2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x528da2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x528da2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x278d, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x528da2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000117c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3847 | `0x528dac` | **BRANCH** | `` | `(ram, 0x528dbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 3848 | `0x528db1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3849 | `0x528db1` | **CBRANCH** | `` | `(ram, 0x528dbd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3850 | `0x528db3` | **INT_ADD** | `(unique, 0x10001178, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 3851 | `0x528db3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 4)` | Store value to memory address |
| 3852 | `0x528db3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x528db3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x528db3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x528db3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x528db3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x528db3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x528db3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x528db3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x528db3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x528db3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x528db3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x528db3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x528db3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x528db3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x528db3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x528db3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x528db3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x528db3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x528db3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2d5f, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x528db3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3872 | `0x528dbd` | **INT_ADD** | `(unique, 0x10001180, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 3873 | `0x528dbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3874 | `0x528dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3875 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3876 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3877 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 3880 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 3881 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3882 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 3883 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 3884 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3885 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 3886 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 3887 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3888 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 3889 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 3890 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3891 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3892 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3893 | `0x528dbd` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 3894 | `0x528dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3895 | `0x528dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3896 | `0x528dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3897 | `0x528dbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3898 | `0x528dc1` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3899 | `0x528dca` | **CBRANCH** | `` | `(ram, 0x528dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3900 | `0x528dcc` | **INT_ADD** | `(unique, 0x10001184, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 3901 | `0x528dcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3902 | `0x528dcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3903 | `0x528dcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3904 | `0x528dd1` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3905 | `0x528dd7` | **INT_ADD** | `(unique, 0x10001188, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 3906 | `0x528dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3907 | `0x528dd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3908 | `0x528ddd` | **INT_ADD** | `(unique, 0x1000118c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 3909 | `0x528ddd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3910 | `0x528ddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3911 | `0x528de0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3912 | `0x528de3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3913 | `0x528de6` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3914 | `0x528dec` | **INT_ADD** | `(unique, 0x10001190, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 3915 | `0x528dec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3916 | `0x528dec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3917 | `0x528def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3918 | `0x528df1` | **CBRANCH** | `` | `(ram, 0x528dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3919 | `0x528df3` | **INT_ADD** | `(unique, 0x10001194, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 3920 | `0x528df3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3921 | `0x528df3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3922 | `0x528df6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3923 | `0x528df8` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3924 | `0x528e04` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50a850, 8)` | Direct function call |
| 3925 | `0x528e04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x528e04` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x528e04` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x528e04` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x528e04` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x528e04` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x528e04` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x528e04` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x528e04` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x528e04` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x528e04` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x528e04` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x528e04` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x528e04` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x528e04` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x528e04` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x528e04` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x528e04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x528e04` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x528e04` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x528e04` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3946 | `0x528e04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| 3947 | `0x528e04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3948 | `0x528e09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3949 | `0x528e0b` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3950 | `0x528e13` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3951 | `0x528e13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x528e13` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x528e13` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3954 | `0x528e13` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x528e13` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x528e13` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x528e13` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x528e13` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x528e13` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x528e13` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x528e13` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x528e13` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x528e13` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x528e13` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x528e13` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x528e13` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3967 | `0x528e13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3968 | `0x528e13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3969 | `0x528e13` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3970 | `0x528e13` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x528e13` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x528e13` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x528e13` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3974 | `0x528e26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 3975 | `0x528e26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x528e26` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x528e26` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x528e26` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x528e26` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x528e26` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x528e26` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x528e26` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x528e26` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x528e26` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x528e26` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x528e26` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x528e26` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x528e26` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x528e26` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x528e26` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x528e26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x528e26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x528e26` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x528e26` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x528e26` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x528e26` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x528e26` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2808, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3998 | `0x528e2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3999 | `0x528e2d` | **CBRANCH** | `` | `(ram, 0x528e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4000 | `0x528e30` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4001 | `0x528e30` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x528e30` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x528e30` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x528e30` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x528e30` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x528e30` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x528e30` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x528e30` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x528e30` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x528e30` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x528e30` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x528e30` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x528e30` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x528e30` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x528e30` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x528e30` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x528e30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x528e30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x528e30` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x528e30` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x528e30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x528e30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x528e30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2819, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4024 | `0x528e3a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540e80, 8)` | Direct function call |
| 4025 | `0x528e3a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x528e3a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x528e3a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x528e3a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x528e3a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x528e3a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x528e3a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x528e3a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x528e3a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x528e3a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x528e3a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x528e3a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x528e3a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x528e3a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x528e3a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x528e3a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x528e3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x528e3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x528e3a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x528e3a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x528e3a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x528e3a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x528e3a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2826, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4048 | `0x528e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4049 | `0x528e42` | **CBRANCH** | `` | `(ram, 0x528e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4050 | `0x528e46` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4051 | `0x528e46` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x528e46` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x528e46` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x528e46` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x528e46` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x528e46` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x528e46` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x528e46` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x528e46` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x528e46` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x528e46` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x528e46` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x528e46` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x528e46` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x528e46` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x528e46` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x528e46` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x528e46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x528e46` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4070 | `0x528e46` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4071 | `0x528e46` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4072 | `0x528e46` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| 4073 | `0x528e46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2837, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4074 | `0x528e50` | **CALL** | `` | `(ram, 0x540f80, 8)` | Direct function call |
| 4075 | `0x528e50` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4076 | `0x528e50` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4077 | `0x528e50` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4078 | `0x528e50` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x528e50` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x528e50` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x528e50` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x528e50` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x528e50` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x528e50` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x528e50` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x528e50` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x528e50` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x528e50` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x528e50` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x528e50` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x528e50` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x528e50` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x528e50` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x528e50` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x528e50` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x528e50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x528e50` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2844, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4098 | `0x528e55` | **INT_ADD** | `(unique, 0x10001198, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Integer addition |
| 4099 | `0x528e55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4100 | `0x528e55` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4101 | `0x528e55` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4102 | `0x528e55` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 4103 | `0x528e55` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4104 | `0x528e55` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4105 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 4106 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4107 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4108 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 4109 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4110 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4111 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4112 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4113 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4114 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 4115 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 4116 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4117 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4118 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4119 | `0x528e55` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4120 | `0x528e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4121 | `0x528e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4122 | `0x528e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4123 | `0x528e55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4124 | `0x528e58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4125 | `0x528e5a` | **CBRANCH** | `` | `(ram, 0x528f31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4126 | `0x528e62` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4127 | `0x528e62` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x528e62` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x528e62` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x528e62` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x528e62` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x528e62` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x528e62` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x528e62` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x528e62` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x528e62` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x528e62` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4138 | `0x528e62` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4139 | `0x528e62` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4140 | `0x528e62` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4141 | `0x528e62` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x528e62` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x528e62` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x528e62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x528e62` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4146 | `0x528e62` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x528e62` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x528e62` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x528e62` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2857, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4150 | `0x528e6c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 4151 | `0x528e6c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x528e6c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x528e6c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x528e6c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x528e6c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x528e6c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x528e6c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x528e6c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x528e6c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x528e6c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x528e6c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x528e6c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x528e6c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x528e6c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x528e6c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x528e6c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x528e6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x528e6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x528e6c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x528e6c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x528e6c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x528e6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x528e6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2864, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4174 | `0x528e71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4175 | `0x528e74` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4176 | `0x528e7c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4177 | `0x528e7c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x528e7c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x528e7c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x528e7c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x528e7c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x528e7c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x528e7c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x528e7c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x528e7c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x528e7c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x528e7c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x528e7c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x528e7c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x528e7c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x528e7c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x528e7c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x528e7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x528e7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x528e7c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x528e7c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x528e7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x528e7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x528e7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2875, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4200 | `0x528e86` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 4201 | `0x528e86` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x528e86` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x528e86` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x528e86` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x528e86` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x528e86` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x528e86` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x528e86` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x528e86` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x528e86` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x528e86` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x528e86` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x528e86` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x528e86` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x528e86` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x528e86` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x528e86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x528e86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x528e86` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4220 | `0x528e86` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4221 | `0x528e86` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x528e86` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x528e86` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2882, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4224 | `0x528e8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4225 | `0x528e8e` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4226 | `0x528e96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4227 | `0x528e96` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x528e96` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x528e96` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x528e96` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x528e96` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x528e96` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x528e96` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x528e96` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x528e96` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x528e96` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x528e96` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x528e96` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x528e96` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x528e96` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x528e96` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x528e96` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x528e96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x528e96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x528e96` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x528e96` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x528e96` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x528e96` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x528e96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2893, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4250 | `0x528e9e` | **INT_ADD** | `(unique, 0x1000119c, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 4251 | `0x528e9e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4252 | `0x528e9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4253 | `0x528e9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4254 | `0x528ea3` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4255 | `0x528eab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4256 | `0x528eab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4257 | `0x528eab` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4258 | `0x528eab` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4259 | `0x528eab` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4260 | `0x528eab` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4261 | `0x528eab` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x528eab` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x528eab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x528eab` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x528eab` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x528eab` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4267 | `0x528eab` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4268 | `0x528eab` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4269 | `0x528eab` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4270 | `0x528eab` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x528eab` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x528eab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x528eab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x528eab` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x528eab` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x528eab` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x528eab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x528eab` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4279 | `0x528eb3` | **INT_ADD** | `(unique, 0x100011a0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 4280 | `0x528eb3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4281 | `0x528eb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4282 | `0x528eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4283 | `0x528eb8` | **CBRANCH** | `` | `(ram, 0x528f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4284 | `0x528ebc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4285 | `0x528ebc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x528ebc` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x528ebc` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4288 | `0x528ebc` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4289 | `0x528ebc` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4290 | `0x528ebc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4291 | `0x528ebc` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x528ebc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4293 | `0x528ebc` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x528ebc` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4295 | `0x528ebc` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x528ebc` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4297 | `0x528ebc` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x528ebc` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4299 | `0x528ebc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x528ebc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x528ebc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x528ebc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x528ebc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x528ebc` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4305 | `0x528ebc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |
| 4306 | `0x528ebc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28cd, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_6.md)
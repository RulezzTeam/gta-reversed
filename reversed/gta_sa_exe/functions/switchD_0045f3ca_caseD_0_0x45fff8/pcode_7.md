_Part 7 of 8_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5416 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x45fed1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x45fed1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x45fed1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x45fed1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x45fed1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x45fed1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x45fed1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x45fed1` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x45fed1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x45fed1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x45fed1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x45fed1` | **PTRSUB** | `(unique, 0x100005fc, 4)` | `(const, 0x0, 4), (const, 0xc7c750, 4)` | Pointer subtraction or struct field offset access |
| 5435 | `0x45fed1` | **INT_MULT** | `(unique, 0x10000754, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 5436 | `0x45fed1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005fc, 4), (unique, 0x10000754, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5437 | `0x45fed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5438 | `0x45fed7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5439 | `0x45fed7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000096c, 1)` | Zero-extend integer to a larger bit-width |
| 5440 | `0x45fed7` | **CAST** | `(unique, 0x1000096c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5441 | `0x45fedb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5442 | `0x45fedb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000096d, 4)` | Load value from memory address |
| 5443 | `0x45fedb` | **CAST** | `(unique, 0x1000096d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5444 | `0x45fee1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5445 | `0x45fee1` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x45fee1` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x45fee1` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x45fee1` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x45fee1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x45fee1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x45fee1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x45fee1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x45fee1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x45fee1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x45fee1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x45fee1` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x45fee1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x45fee1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x45fee1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x45fee1` | **PTRSUB** | `(unique, 0x10000600, 4)` | `(const, 0x0, 4), (const, 0xc7c754, 4)` | Pointer subtraction or struct field offset access |
| 5475 | `0x45fee1` | **INT_MULT** | `(unique, 0x1000075c, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Integer multiplication |
| 5476 | `0x45fee1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000600, 4), (unique, 0x1000075c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5477 | `0x45fee7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5478 | `0x45fee7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5479 | `0x45fee7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000971, 1)` | Zero-extend integer to a larger bit-width |
| 5480 | `0x45fee7` | **CAST** | `(unique, 0x10000971, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5481 | `0x45feeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5482 | `0x45feeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000972, 4)` | Load value from memory address |
| 5483 | `0x45feeb` | **CAST** | `(unique, 0x10000972, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5484 | `0x45fef1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5485 | `0x45fef1` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5486 | `0x45fef1` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5487 | `0x45fef1` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5488 | `0x45fef1` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5489 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5490 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5491 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5492 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5493 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5494 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5495 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5496 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5497 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5498 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5499 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5500 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5501 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5502 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5503 | `0x45fef1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5504 | `0x45fef1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5505 | `0x45fef1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5506 | `0x45fef1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5507 | `0x45fef1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5508 | `0x45fef1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x45fef1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x45fef1` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x45fef1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5512 | `0x45fef1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5513 | `0x45fef1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 5514 | `0x45fef1` | **PTRSUB** | `(unique, 0x10000604, 4)` | `(const, 0x0, 4), (const, 0xc7c758, 4)` | Pointer subtraction or struct field offset access |
| 5515 | `0x45fef1` | **INT_MULT** | `(unique, 0x10000764, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer multiplication |
| 5516 | `0x45fef1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000604, 4), (unique, 0x10000764, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5517 | `0x45fef7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5518 | `0x45fef7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5519 | `0x45fef7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000976, 1)` | Zero-extend integer to a larger bit-width |
| 5520 | `0x45fef7` | **CAST** | `(unique, 0x10000976, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5521 | `0x45fefb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5522 | `0x45fefb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000977, 4)` | Load value from memory address |
| 5523 | `0x45fefb` | **CAST** | `(unique, 0x10000977, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5524 | `0x45ff01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5525 | `0x45ff01` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5526 | `0x45ff01` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5527 | `0x45ff01` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x45ff01` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5542 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5543 | `0x45ff01` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x45ff01` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x45ff01` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x45ff01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x45ff01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x45ff01` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x45ff01` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x45ff01` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x45ff01` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x45ff01` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x45ff01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 5554 | `0x45ff01` | **PTRSUB** | `(unique, 0x10000608, 4)` | `(const, 0x0, 4), (const, 0xc7c75c, 4)` | Pointer subtraction or struct field offset access |
| 5555 | `0x45ff01` | **INT_MULT** | `(unique, 0x1000076c, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| 5556 | `0x45ff01` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000608, 4), (unique, 0x1000076c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5557 | `0x45ff07` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 5558 | `0x45ff07` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1c, 4)` | Integer addition |
| 5559 | `0x45ff07` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5560 | `0x45ff07` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5561 | `0x45ff07` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5562 | `0x45ff07` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5563 | `0x45ff07` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5564 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5565 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5566 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5567 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5568 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5569 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5570 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5571 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5572 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5573 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5574 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5575 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5576 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5577 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5578 | `0x45ff07` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5579 | `0x45ff07` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5580 | `0x45ff07` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5581 | `0x45ff07` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5582 | `0x45ff07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5583 | `0x45ff07` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5584 | `0x45ff07` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5585 | `0x45ff07` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5586 | `0x45ff07` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5587 | `0x45ff07` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 5588 | `0x45ff07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5589 | `0x45ff0a` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5590 | `0x45ff0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5591 | `0x45ff0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000952, 4)` | Load value from memory address |
| 5592 | `0x45ff0f` | **CAST** | `(unique, 0x10000952, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5593 | `0x45ff18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5594 | `0x45ff18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000956, 4)` | Load value from memory address |
| 5595 | `0x45ff18` | **CAST** | `(unique, 0x10000956, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5596 | `0x45ff20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5597 | `0x45ff20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5598 | `0x45ff23` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 5599 | `0x45ff2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5600 | `0x45ff2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5601 | `0x45ff2f` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x1000095a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5602 | `0x45ff2f` | **CAST** | `(unique, 0x1000095a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5603 | `0x45ff31` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 5604 | `0x45ff3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5605 | `0x45ff3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5606 | `0x45ff3a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000095b, 1)` | Zero-extend integer to a larger bit-width |
| 5607 | `0x45ff3a` | **CAST** | `(unique, 0x1000095b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5608 | `0x45ff43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 5609 | `0x45ff43` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Integer addition |
| 5610 | `0x45ff43` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5611 | `0x45ff43` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5612 | `0x45ff43` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5613 | `0x45ff43` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5614 | `0x45ff43` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5615 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(unique, 0x17200, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5616 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(unique, 0x17200, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5617 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5618 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5619 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5620 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5624 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5626 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5628 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5629 | `0x45ff43` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5630 | `0x45ff43` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(register, 0x0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x45ff43` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x45ff43` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x45ff43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x45ff43` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(register, 0x4, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x45ff43` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(register, 0x8, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x45ff43` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x45ff43` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x45ff43` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x45ff43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5640 | `0x45ff46` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5641 | `0x45ff4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5642 | `0x45ff4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000932, 4)` | Load value from memory address |
| 5643 | `0x45ff4b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5644 | `0x45ff4b` | **CAST** | `(unique, 0x10000932, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5645 | `0x45ff4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5646 | `0x45ff4f` | **PTRSUB** | `(unique, 0x100005e4, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 5647 | `0x45ff4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5648 | `0x45ff56` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5649 | `0x45ff58` | **CBRANCH** | `` | `(ram, 0x45ff88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5650 | `0x45ff60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5651 | `0x45ff60` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5652 | `0x45ff63` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 5653 | `0x45ff63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5654 | `0x45ff63` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 5655 | `0x45ff63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5656 | `0x45ff63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5657 | `0x45ff67` | **CBRANCH** | `` | `(ram, 0x45ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5658 | `0x45ff69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 5659 | `0x45ff6b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 5660 | `0x45ff71` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 5661 | `0x45ff71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5662 | `0x45ff71` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5663 | `0x45ff75` | **CBRANCH** | `` | `(ram, 0x45ff88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5664 | `0x45ff78` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x0, 4)` | Direct function call |
| 5665 | `0x45ff78` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5666 | `0x45ff78` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5667 | `0x45ff78` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5668 | `0x45ff78` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5669 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5670 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5671 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5672 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5673 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5674 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5675 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5676 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5677 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5678 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5679 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5680 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5681 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5682 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5683 | `0x45ff78` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5684 | `0x45ff78` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5685 | `0x45ff78` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5686 | `0x45ff78` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5687 | `0x45ff78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5688 | `0x45ff78` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5689 | `0x45ff78` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5690 | `0x45ff78` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5691 | `0x45ff78` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5692 | `0x45ff78` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5693 | `0x45ff78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5694 | `0x45ff78` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5695 | `0x45ff78` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5696 | `0x45ff78` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5697 | `0x45ff78` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5698 | `0x45ff78` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 5699 | `0x45ff78` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5700 | `0x45ff7d` | **LOAD** | `(unique, 0x1000093e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5701 | `0x45ff7d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5702 | `0x45ff86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 5703 | `0x45ff86` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 5704 | `0x45ff86` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5705 | `0x45ff86` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5706 | `0x45ff86` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5707 | `0x45ff86` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5708 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5709 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5710 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5711 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5712 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5713 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5714 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5722 | `0x45ff86` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5723 | `0x45ff86` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5724 | `0x45ff86` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5725 | `0x45ff86` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5726 | `0x45ff86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5727 | `0x45ff86` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5728 | `0x45ff86` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x45ff86` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x45ff86` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x45ff86` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x45ff86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x45ff86` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x45ff86` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x45ff86` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x45ff86` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x45ff86` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x45ff86` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5739 | `0x45ff88` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 5740 | `0x45ff88` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 5741 | `0x45ff88` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5742 | `0x45ff88` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1...` | SSA phi-node: merge values from multiple contro... |
| 5744 | `0x45ff88` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4...` | SSA phi-node: merge values from multiple contro... |
| 5746 | `0x45ff88` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4...` | SSA phi-node: merge values from multiple contro... |
| 5748 | `0x45ff88` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4...` | SSA phi-node: merge values from multiple contro... |
| 5750 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4...` | SSA phi-node: merge values from multiple contro... |
| 5752 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 5754 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5756 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5758 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5760 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5762 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 5764 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5766 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5768 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5770 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5772 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5774 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5776 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5778 | `0x45ff88` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5780 | `0x45ff88` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 5782 | `0x45ff88` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 5784 | `0x45ff88` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 5786 | `0x45ff88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5788 | `0x45ff88` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5790 | `0x45ff88` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1...` | SSA phi-node: merge values from multiple contro... |
| 5792 | `0x45ff88` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5794 | `0x45ff88` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 5796 | `0x45ff88` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 5798 | `0x45ff88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x45ff88` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5800 | `0x45ff88` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5801 | `0x45ff88` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5802 | `0x45ff88` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5803 | `0x45ff88` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5804 | `0x45ff88` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5805 | `0x45ff88` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5806 | `0x45ff8b` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5807 | `0x45ff90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5808 | `0x45ff90` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000942, 4)` | Load value from memory address |
| 5809 | `0x45ff90` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5810 | `0x45ff90` | **CAST** | `(unique, 0x10000942, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5811 | `0x45ff94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5812 | `0x45ff94` | **PTRSUB** | `(unique, 0x100005d0, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 5813 | `0x45ff94` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5814 | `0x45ff9b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5815 | `0x45ff9d` | **CBRANCH** | `` | `(ram, 0x45ffdc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5816 | `0x45ffa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5817 | `0x45ffa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5818 | `0x45ffa8` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 5819 | `0x45ffa8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5820 | `0x45ffa8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 5821 | `0x45ffa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5822 | `0x45ffa8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5823 | `0x45ffac` | **CBRANCH** | `` | `(ram, 0x45ffbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5824 | `0x45ffae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 5825 | `0x45ffb0` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5826 | `0x45ffb2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5827 | `0x45ffb5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 5828 | `0x45ffb5` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5829 | `0x45ffb5` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5830 | `0x45ffb5` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5831 | `0x45ffb5` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5832 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5833 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5834 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5835 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x45ffb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x45ffb5` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x45ffb5` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x45ffb5` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x45ffb5` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x45ffb5` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x45ffb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5857 | `0x45ffb7` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5858 | `0x45ffbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 5859 | `0x45ffbe` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 5860 | `0x45ffc4` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 5861 | `0x45ffc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5862 | `0x45ffc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5863 | `0x45ffc8` | **CBRANCH** | `` | `(ram, 0x45ffdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5864 | `0x45ffcb` | **CALL** | `` | `(ram, 0x563280, 8), (register, 0x0, 4)` | Direct function call |
| 5865 | `0x45ffcb` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x45ffcb` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x45ffcb` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x45ffcb` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5874 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5875 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5876 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5877 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5887 | `0x45ffcb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x45ffcb` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x45ffcb` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x45ffcb` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x45ffcb` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x45ffcb` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x45ffcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x45ffcb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x45ffcb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x45ffcb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x45ffcb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x45ffcb` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x45ffcb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5900 | `0x45ffd0` | **LOAD** | `(unique, 0x1000094e, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5901 | `0x45ffd0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5902 | `0x45ffda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 5903 | `0x45ffda` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 5904 | `0x45ffda` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x45ffda` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x45ffda` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x45ffda` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5921 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5922 | `0x45ffda` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5923 | `0x45ffda` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5924 | `0x45ffda` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5925 | `0x45ffda` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5926 | `0x45ffda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5927 | `0x45ffda` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x45ffda` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x45ffda` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x45ffda` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x45ffda` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x45ffda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5933 | `0x45ffda` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5934 | `0x45ffda` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5935 | `0x45ffda` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5936 | `0x45ffda` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5937 | `0x45ffda` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 5938 | `0x45ffda` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5939 | `0x45ffdc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 5940 | `0x45ffdc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 5941 | `0x45ffdc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5942 | `0x45ffdc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5943 | `0x45ffdc` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5944 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 5945 | `0x45ffdc` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5946 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 5947 | `0x45ffdc` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5948 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 5949 | `0x45ffdc` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5950 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 5951 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5952 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 5953 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5954 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 5955 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5956 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5957 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5958 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5959 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5960 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5961 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5962 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5963 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5964 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 5965 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5967 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5968 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5969 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5970 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5971 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5972 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5973 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5974 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5975 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5977 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5978 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5979 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5980 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5981 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 5983 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 5985 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 5987 | `0x45ffdc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5989 | `0x45ffdc` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5990 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5991 | `0x45ffdc` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5992 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 5993 | `0x45ffdc` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5995 | `0x45ffdc` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 5997 | `0x45ffdc` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 5999 | `0x45ffdc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x45ffdc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 6001 | `0x45ffdc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 6002 | `0x45ffdc` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6003 | `0x45ffdc` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 6004 | `0x45ffdc` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6005 | `0x45ffdc` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 6006 | `0x45ffdc` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6007 | `0x45ffdf` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6008 | `0x45ffe4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| | | | | | |
| 6009 | `0x45ffe7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| 6010 | `0x45ffe7` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x45ffe7` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x45ffe7` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x45ffe7` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6019 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6020 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6021 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x45ffe7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x45ffe7` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x45ffe7` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x45ffe7` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x45ffe7` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6037 | `0x45ffe7` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 6038 | `0x45ffe7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6039 | `0x45ffe9` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6040 | `0x45ffee` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 6041 | `0x45fff1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| 6042 | `0x45fff1` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6043 | `0x45fff1` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6044 | `0x45fff1` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x45fff1` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6053 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6054 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6055 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6056 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6057 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x45fff1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x45fff1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6062 | `0x45fff1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6063 | `0x45fff1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6064 | `0x45fff1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6065 | `0x45fff1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6066 | `0x45fff1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6067 | `0x45fff1` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6068 | `0x45fff1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6069 | `0x45fff1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 6070 | `0x45fff1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6071 | `0x45fff3` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6072 | `0x45fff8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007c2, 4)` | Load value from memory address |
| 6073 | `0x45fff8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6074 | `0x45fff8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6075 | `0x45fff8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6076 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 6077 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 6078 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 6079 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 6080 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 6081 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 6082 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6083 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6084 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6085 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6086 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 6087 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6088 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6089 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6090 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6091 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6092 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6093 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6094 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6095 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 6096 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6097 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 6098 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6099 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6100 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 6101 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6102 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 6103 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 6104 | `0x45fff8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6105 | `0x45fff8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 6106 | `0x45fff8` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6107 | `0x45fff8` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 6108 | `0x45fff8` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6109 | `0x45fff8` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 6110 | `0x45fff8` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 6111 | `0x45fff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6112 | `0x45fff8` | **CAST** | `(unique, 0x100007c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6113 | `0x45fffc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ec, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6114 | `0x45fffc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6115 | `0x45fffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 6116 | `0x45fffc` | **PTRSUB** | `(unique, 0x100005ec, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6117 | `0x460003` | **CBRANCH** | `` | `(ram, 0x460032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6118 | `0x460005` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6119 | `0x460006` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000007, 4)` | Bitwise AND |
| | | | | | |
| 6120 | `0x460015` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x186a0, 4)` | Integer multiplication |
| | | | | | |
| 6121 | `0x46001b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100005f0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6122 | `0x46001b` | **PTRSUB** | `(unique, 0x100005f0, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6123 | `0x460021` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007c6, 4), (register, 0x...` | Store value to memory address |
| 6124 | `0x460021` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6125 | `0x460021` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x460021` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x460021` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x460021` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x460021` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x460021` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6131 | `0x460021` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6132 | `0x460021` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6133 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6134 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6135 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6136 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6137 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6138 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6139 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6140 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6141 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6142 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6143 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6144 | `0x460021` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6145 | `0x460021` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6146 | `0x460021` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6147 | `0x460021` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6148 | `0x460021` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6149 | `0x460021` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6150 | `0x460021` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6151 | `0x460021` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6152 | `0x460021` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6153 | `0x460021` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 6154 | `0x460021` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6155 | `0x460021` | **CAST** | `(unique, 0x100007c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6156 | `0x460024` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 6157 | `0x460024` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6158 | `0x460024` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6159 | `0x460024` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6160 | `0x460024` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6161 | `0x460024` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6162 | `0x460024` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6163 | `0x460024` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6164 | `0x460024` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6165 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6166 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6167 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6168 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6169 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6170 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6171 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6172 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6173 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6174 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6175 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6176 | `0x460024` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6177 | `0x460024` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6178 | `0x460024` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6179 | `0x460024` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6180 | `0x460024` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x460024` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x460024` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x460024` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x460024` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x460024` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6186 | `0x46002a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 6187 | `0x46002a` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x46002a` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6189 | `0x46002a` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6190 | `0x46002a` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x46002a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x46002a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6208 | `0x46002a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6209 | `0x46002a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6210 | `0x46002a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6211 | `0x46002a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6212 | `0x46002a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6213 | `0x46002a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6214 | `0x46002a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6215 | `0x46002a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 6216 | `0x46002a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6217 | `0x46002a` | **CAST** | `(unique, 0x100007ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6218 | `0x46002d` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6219 | `0x460032` | **CALL** | `` | `(ram, 0x45f050, 8)` | Direct function call |
| 6220 | `0x460032` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x460032` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x460032` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x460032` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6224 | `0x460032` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6225 | `0x460032` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6226 | `0x460032` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6227 | `0x460032` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6228 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6229 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6230 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6231 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6232 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6233 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6234 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6238 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6239 | `0x460032` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6240 | `0x460032` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6241 | `0x460032` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6242 | `0x460032` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6243 | `0x460032` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6244 | `0x460032` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6245 | `0x460032` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6246 | `0x460032` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6247 | `0x460032` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6248 | `0x460032` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6249 | `0x460032` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6250 | `0x460032` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6251 | `0x460032` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6252 | `0x460032` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6253 | `0x460032` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x460032` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6255 | `0x46003a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6256 | `0x460041` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6257 | `0x46004b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6258 | `0x46004b` | **COPY** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1)` | Direct copy/assignment of a value |
| 6259 | `0x46004b` | **COPY** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4)` | Direct copy/assignment of a value |
| 6260 | `0x46004b` | **COPY** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4)` | Direct copy/assignment of a value |
| 6261 | `0x46004b` | **COPY** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4)` | Direct copy/assignment of a value |
| 6262 | `0x46004b` | **COPY** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4)` | Direct copy/assignment of a value |
| 6263 | `0x46004b` | **COPY** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4)` | Direct copy/assignment of a value |
| 6264 | `0x46004b` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 6265 | `0x46004b` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 6266 | `0x46004b` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 6267 | `0x46004b` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 6268 | `0x46004b` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 6269 | `0x46004b` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 6270 | `0x46004b` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 6271 | `0x46004b` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 6272 | `0x46004b` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 6273 | `0x46004b` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 6274 | `0x46004b` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4)` | Direct copy/assignment of a value |
| 6275 | `0x46004b` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4)` | Direct copy/assignment of a value |
| 6276 | `0x46004b` | **COPY** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4)` | Direct copy/assignment of a value |
| 6277 | `0x46004b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 6278 | `0x46004b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 6279 | `0x46004b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 6280 | `0x46004b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 6281 | `0x46004b` | **COPY** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1)` | Direct copy/assignment of a value |
| 6282 | `0x46004b` | **COPY** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1)` | Direct copy/assignment of a value |
| 6283 | `0x46004b` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 6284 | `0x46004b` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 6285 | `0x46004b` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 6286 | `0x46004b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6287 | `0x46004c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 6288 | `0x46004c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 6289 | `0x46004c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 6290 | `0x46004c` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6291 | `0x46004c` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6292 | `0x46004c` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6293 | `0x46004c` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6294 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6295 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6296 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6297 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6298 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6299 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6300 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6301 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6302 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6303 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6304 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6305 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6306 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6307 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6308 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6309 | `0x46004c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6310 | `0x46004c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6311 | `0x46004c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6312 | `0x46004c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6313 | `0x46004c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6314 | `0x46004c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6315 | `0x46004c` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6316 | `0x46004c` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6317 | `0x46004c` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 6318 | `0x46004c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6319 | `0x46004f` | **CALL** | `` | `(ram, 0x45d060, 8)` | Direct function call |
| 6320 | `0x46004f` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6321 | `0x46004f` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6322 | `0x46004f` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6323 | `0x46004f` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6324 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6325 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6326 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6327 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6328 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6329 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6330 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6331 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6332 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6333 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 6334 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_8.md)
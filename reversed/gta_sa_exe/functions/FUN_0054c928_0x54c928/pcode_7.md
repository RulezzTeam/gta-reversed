_Part 7 of 14_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5457 | `0x54c54d` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x54c54d` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x54c54d` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x54c54d` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x54c54d` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x54c54d` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x54c54d` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x54c54d` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x54c54d` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x54c54d` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x54c54d` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x54c54d` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x54c54d` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x54c54d` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x54c54d` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x54c54d` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x54c54d` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x54c54d` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5475 | `0x54c552` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5476 | `0x54c552` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5477 | `0x54c555` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 1), (unique, 0x100011e2, 1)` | Unsigned integer less-than (<) |
| 5478 | `0x54c555` | **CAST** | `(unique, 0x100011e2, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5479 | `0x54c557` | **CBRANCH** | `` | `(ram, 0x54c570, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5480 | `0x54c55b` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x100011e3, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 5481 | `0x54c55b` | **CBRANCH** | `` | `(ram, 0x54c570, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 5482 | `0x54c55b` | **CAST** | `(unique, 0x100011e3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5483 | `0x54c56b` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x1c, 4), (register, 0x18, 4)...` | Direct function call |
| 5484 | `0x54c56b` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5485 | `0x54c56b` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5486 | `0x54c56b` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5487 | `0x54c56b` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5488 | `0x54c56b` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5489 | `0x54c56b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5490 | `0x54c56b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5491 | `0x54c56b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5492 | `0x54c56b` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5493 | `0x54c56b` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5494 | `0x54c56b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5495 | `0x54c56b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5496 | `0x54c56b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5497 | `0x54c56b` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5498 | `0x54c56b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5499 | `0x54c56b` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5500 | `0x54c56b` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5501 | `0x54c56b` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5502 | `0x54c56b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5503 | `0x54c56b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5504 | `0x54c56b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5505 | `0x54c56b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5506 | `0x54c56b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5507 | `0x54c56b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5508 | `0x54c56b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x54c56b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x54c56b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x54c56b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5512 | `0x54c56b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5513 | `0x54c56b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5514 | `0x54c56b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5515 | `0x54c56b` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5516 | `0x54c56b` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5517 | `0x54c56b` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5518 | `0x54c56b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5519 | `0x54c56b` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5520 | `0x54c56b` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5521 | `0x54c56b` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5522 | `0x54c56b` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5523 | `0x54c56b` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5524 | `0x54c56b` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5525 | `0x54c56b` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5526 | `0x54c56b` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5527 | `0x54c56b` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x54c56b` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x54c56b` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x54c56b` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x54c56b` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x54c56b` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x54c56b` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x54c56b` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x54c56b` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x54c56b` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x54c56b` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x54c56b` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x54c56b` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x54c56b` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x54c56b` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5542 | `0x54c56b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5543 | `0x54c56b` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x54c56b` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x54c56b` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x54c56b` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x54c56b` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x54c56b` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x54c56b` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x54c56b` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x54c56b` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x54c56b` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x54c56b` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5554 | `0x54c56b` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5555 | `0x54c56b` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5556 | `0x54c56b` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5557 | `0x54c56b` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5558 | `0x54c56b` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5559 | `0x54c56b` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5560 | `0x54c56b` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5561 | `0x54c56b` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5562 | `0x54c570` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5563 | `0x54c570` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5564 | `0x54c570` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 5565 | `0x54c570` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5566 | `0x54c570` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5567 | `0x54c570` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5568 | `0x54c570` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 5569 | `0x54c570` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 5570 | `0x54c570` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5571 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5572 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5573 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5574 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5575 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5576 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5577 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5578 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5579 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5580 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5581 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5582 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5583 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5584 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5585 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5586 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5587 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5588 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5589 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5590 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5591 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5592 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5593 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5594 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5595 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5596 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5597 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5598 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5599 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5600 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5601 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5602 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5603 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5604 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5605 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5606 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5607 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5608 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5609 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5610 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5611 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5612 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5613 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5614 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5615 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5616 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5617 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5618 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5619 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5620 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5621 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5622 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5623 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5624 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5625 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5626 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5627 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5628 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5629 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5630 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5631 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5632 | `0x54c570` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5633 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5634 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5635 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5636 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5637 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5638 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5639 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5640 | `0x54c570` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5641 | `0x54c574` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5642 | `0x54c577` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x30, 4), (const, 0x1, 4)` | Integer subtraction |
| 5643 | `0x54c577` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5644 | `0x54c57c` | **CBRANCH** | `` | `(ram, 0x54c400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5645 | `0x54c582` | **COPY** | `(unique, 0x10001004, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5646 | `0x54c586` | **INT_ADD** | `(unique, 0x100012c2, 4)` | `(unique, 0x100012be, 4), (const, 0x36, 4)` | Integer addition |
| 5647 | `0x54c586` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5648 | `0x54c586` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5649 | `0x54c586` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 5650 | `0x54c586` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5651 | `0x54c586` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5652 | `0x54c586` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5653 | `0x54c586` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 5654 | `0x54c586` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 5655 | `0x54c586` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5656 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5657 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5658 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5659 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x10000fe8, 4), (unique, 0x10000fec, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5660 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5661 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5662 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x10000ca5, 4), (stack, 0x24, ...` | SSA phi-node: merge values from multiple contro... |
| 5663 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5664 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5665 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5666 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5667 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5668 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5669 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(register, 0x0, 4), (stack, 0x38, 4), (stack, 0x38, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 5670 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5671 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5672 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5673 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5674 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5675 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5676 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5677 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5678 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5679 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5680 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5681 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5682 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5683 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5684 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5685 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5686 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5687 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5688 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5689 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5690 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5691 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5692 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5693 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5694 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5695 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5696 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5697 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5698 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5699 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5700 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5701 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5702 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5703 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5704 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5705 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5706 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5707 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5708 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5709 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5710 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5711 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5712 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5713 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5714 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5715 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5716 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5717 | `0x54c586` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5718 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5719 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5720 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5721 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5722 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5723 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5724 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5725 | `0x54c586` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5726 | `0x54c586` | **COPY** | `(unique, 0x10000ca1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5727 | `0x54c586` | **CAST** | `(unique, 0x100012be, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 5728 | `0x54c586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5729 | `0x54c589` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5730 | `0x54c58b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5731 | `0x54c58d` | **CBRANCH** | `` | `(ram, 0x54c5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5732 | `0x54c58f` | **INT_ADD** | `(unique, 0x100012ca, 4)` | `(unique, 0x100012c6, 4), (const, 0x36, 4)` | Integer addition |
| 5733 | `0x54c58f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5734 | `0x54c58f` | **CAST** | `(unique, 0x100012c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 5735 | `0x54c58f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5736 | `0x54c592` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5737 | `0x54c595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5738 | `0x54c598` | **CBRANCH** | `` | `(ram, 0x54c5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5739 | `0x54c59c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 5740 | `0x54c59c` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x54c59c` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x54c59c` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x54c59c` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x54c59c` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x54c59c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x54c59c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x54c59c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x54c59c` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x54c59c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x54c59c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x54c59c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x54c59c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x54c59c` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x54c59c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x54c59c` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x54c59c` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x54c59c` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x54c59c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x54c59c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5760 | `0x54c59c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x54c59c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5762 | `0x54c59c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x54c59c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x54c59c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x54c59c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x54c59c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x54c59c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x54c59c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x54c59c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x54c59c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x54c59c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x54c59c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x54c59c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x54c59c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x54c59c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x54c59c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x54c59c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x54c59c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x54c59c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x54c59c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x54c59c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x54c59c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x54c59c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x54c59c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x54c59c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x54c59c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x54c59c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x54c59c` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x54c59c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x54c59c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x54c59c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x54c59c` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x54c59c` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x54c59c` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x54c59c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x54c59c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x54c59c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x54c59c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x54c59c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x54c59c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x54c59c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x54c59c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x54c59c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x54c59c` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x54c59c` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5806 | `0x54c59c` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x54c59c` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x54c59c` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5809 | `0x54c59c` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x54c59c` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x54c59c` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x54c59c` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x54c59c` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x54c59c` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x54c59c` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x54c59c` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x54c59c` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5818 | `0x54c5a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5819 | `0x54c5a3` | **CBRANCH** | `` | `(ram, 0x54c5c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5820 | `0x54c5a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5821 | `0x54c5a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5822 | `0x54c5a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004d1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5823 | `0x54c5a8` | **INT_AND** | `(unique, 0x100004d1, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 5824 | `0x54c5ab` | **CBRANCH** | `` | `(ram, 0x54c5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5825 | `0x54c5b0` | **CALL** | `(unique, 0x100012ce, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 5826 | `0x54c5b0` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x54c5b0` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5828 | `0x54c5b0` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5829 | `0x54c5b0` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5830 | `0x54c5b0` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5831 | `0x54c5b0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5832 | `0x54c5b0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5833 | `0x54c5b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5834 | `0x54c5b0` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5835 | `0x54c5b0` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x54c5b0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x54c5b0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x54c5b0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x54c5b0` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x54c5b0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x54c5b0` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x54c5b0` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x54c5b0` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x54c5b0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x54c5b0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x54c5b0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x54c5b0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x54c5b0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x54c5b0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x54c5b0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x54c5b0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x54c5b0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x54c5b0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x54c5b0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x54c5b0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x54c5b0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x54c5b0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x54c5b0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x54c5b0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x54c5b0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x54c5b0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x54c5b0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5863 | `0x54c5b0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5864 | `0x54c5b0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5865 | `0x54c5b0` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x54c5b0` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x54c5b0` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x54c5b0` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x54c5b0` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x54c5b0` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x54c5b0` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x54c5b0` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x54c5b0` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5874 | `0x54c5b0` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5875 | `0x54c5b0` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5876 | `0x54c5b0` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5877 | `0x54c5b0` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x54c5b0` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x54c5b0` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x54c5b0` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x54c5b0` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x54c5b0` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x54c5b0` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x54c5b0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x54c5b0` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x54c5b0` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5887 | `0x54c5b0` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x54c5b0` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x54c5b0` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x54c5b0` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x54c5b0` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x54c5b0` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x54c5b0` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x54c5b0` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x54c5b0` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x54c5b0` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x54c5b0` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x54c5b0` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x54c5b0` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x54c5b0` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x54c5b0` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x54c5b0` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x54c5b0` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x54c5b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5905 | `0x54c5b5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3b23d70b, 4)` | P-code operation |
| | | | | | |
| 5906 | `0x54c5bd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 5907 | `0x54c5c0` | **CBRANCH** | `` | `(ram, 0x54c5d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5908 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5909 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 5910 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5911 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5912 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5913 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 5914 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 5915 | `0x54c5c2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 5916 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 5917 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 5918 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5919 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5920 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5921 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 5922 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 5923 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 5924 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5925 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 5926 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5927 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 5928 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 5929 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 5930 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5931 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 5932 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 5933 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 5934 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5935 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 5936 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 5937 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 5938 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5939 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 5940 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 5941 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 5942 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5943 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 5944 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 5945 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5946 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5947 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 5948 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5949 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 5950 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5951 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 5952 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 5953 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 5954 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5955 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5956 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5957 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5958 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 5959 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5960 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5961 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5962 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5963 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5964 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5965 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5966 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5967 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5968 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5969 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5970 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5971 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5972 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5973 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5974 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5975 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5976 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5977 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5978 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 5979 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 5980 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 5981 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5982 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5983 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5984 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5985 | `0x54c5c2` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5986 | `0x54c5cc` | **CALL** | `` | `(ram, 0x5f0360, 8), (register, 0x18, 4), (stack, 0x2c, 4)...` | Direct function call |
| 5987 | `0x54c5cc` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x54c5cc` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x54c5cc` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5990 | `0x54c5cc` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5991 | `0x54c5cc` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5992 | `0x54c5cc` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5993 | `0x54c5cc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x54c5cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5995 | `0x54c5cc` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x54c5cc` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5997 | `0x54c5cc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x54c5cc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x54c5cc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x54c5cc` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x54c5cc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x54c5cc` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x54c5cc` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x54c5cc` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x54c5cc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6006 | `0x54c5cc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6007 | `0x54c5cc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6008 | `0x54c5cc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6009 | `0x54c5cc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x54c5cc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x54c5cc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x54c5cc` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x54c5cc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x54c5cc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x54c5cc` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x54c5cc` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x54c5cc` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x54c5cc` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6019 | `0x54c5cc` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6020 | `0x54c5cc` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6021 | `0x54c5cc` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x54c5cc` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x54c5cc` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x54c5cc` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x54c5cc` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x54c5cc` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x54c5cc` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x54c5cc` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x54c5cc` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x54c5cc` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x54c5cc` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x54c5cc` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x54c5cc` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x54c5cc` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x54c5cc` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x54c5cc` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6037 | `0x54c5cc` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6038 | `0x54c5cc` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6039 | `0x54c5cc` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6040 | `0x54c5cc` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6041 | `0x54c5cc` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6042 | `0x54c5cc` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6043 | `0x54c5cc` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6044 | `0x54c5cc` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x54c5cc` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x54c5cc` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x54c5cc` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x54c5cc` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x54c5cc` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x54c5cc` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x54c5cc` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x54c5cc` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6053 | `0x54c5cc` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6054 | `0x54c5cc` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6055 | `0x54c5cc` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6056 | `0x54c5cc` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6057 | `0x54c5cc` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x54c5cc` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x54c5cc` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x54c5cc` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x54c5cc` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6062 | `0x54c5cc` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6063 | `0x54c5cc` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 6064 | `0x54c5cc` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6065 | `0x54c5d1` | **BRANCH** | `` | `(ram, 0x54c900, 1)` | Unconditional jump to target address |
| | | | | | |
| 6066 | `0x54c5d6` | **INT_ADD** | `(unique, 0x100012dc, 4)` | `(unique, 0x100012d8, 4), (const, 0x36, 4)` | Integer addition |
| 6067 | `0x54c5d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6068 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6069 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 6070 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6071 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 6072 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 6073 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 6074 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 6075 | `0x54c5d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 6076 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 6077 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 6078 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6079 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6080 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6081 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 6082 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6083 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 6084 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 6085 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 6086 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6087 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6088 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6089 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6090 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6091 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6092 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6093 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6094 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6095 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6096 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6097 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6098 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6099 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6100 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6101 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6102 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6103 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6104 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6105 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6106 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6107 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6108 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6109 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6110 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6111 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6112 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6113 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6114 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6115 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6116 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6117 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6118 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6119 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6120 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6121 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6122 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6123 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6124 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6125 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6126 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6127 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6128 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6129 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6130 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6131 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6132 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6133 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6134 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6135 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6136 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6137 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6138 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6139 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6140 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6141 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6142 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6143 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6144 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6145 | `0x54c5d6` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6146 | `0x54c5d6` | **CAST** | `(unique, 0x100012d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 6147 | `0x54c5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6148 | `0x54c5d9` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 6149 | `0x54c5dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6150 | `0x54c5df` | **CBRANCH** | `` | `(ram, 0x54c64c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6151 | `0x54c5e1` | **INT_ADD** | `(unique, 0x100012e4, 4)` | `(unique, 0x100012e0, 4), (const, 0x36, 4)` | Integer addition |
| 6152 | `0x54c5e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6153 | `0x54c5e1` | **CAST** | `(unique, 0x100012e0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 6154 | `0x54c5e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6155 | `0x54c5e4` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 6156 | `0x54c5e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6157 | `0x54c5e8` | **CBRANCH** | `` | `(ram, 0x54c64c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6158 | `0x54c5ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6159 | `0x54c5ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 6160 | `0x54c5ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6161 | `0x54c5f1` | **CBRANCH** | `` | `(ram, 0x54c64c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6162 | `0x54c5f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6163 | `0x54c5fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6164 | `0x54c5fe` | **CALL** | `(unique, 0x100012e8, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (unique, 0x6800, 4)` | Direct function call |
| 6165 | `0x54c5fe` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6166 | `0x54c5fe` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6167 | `0x54c5fe` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6168 | `0x54c5fe` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6169 | `0x54c5fe` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6170 | `0x54c5fe` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6171 | `0x54c5fe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6172 | `0x54c5fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6173 | `0x54c5fe` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6174 | `0x54c5fe` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6175 | `0x54c5fe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6176 | `0x54c5fe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6177 | `0x54c5fe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6178 | `0x54c5fe` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6179 | `0x54c5fe` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6180 | `0x54c5fe` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x54c5fe` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x54c5fe` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x54c5fe` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x54c5fe` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x54c5fe` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6186 | `0x54c5fe` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6187 | `0x54c5fe` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x54c5fe` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6189 | `0x54c5fe` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6190 | `0x54c5fe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x54c5fe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x54c5fe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x54c5fe` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x54c5fe` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x54c5fe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x54c5fe` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x54c5fe` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x54c5fe` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x54c5fe` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x54c5fe` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x54c5fe` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x54c5fe` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x54c5fe` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x54c5fe` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x54c5fe` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x54c5fe` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x54c5fe` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6208 | `0x54c5fe` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6209 | `0x54c5fe` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6210 | `0x54c5fe` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6211 | `0x54c5fe` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6212 | `0x54c5fe` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6213 | `0x54c5fe` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6214 | `0x54c5fe` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6215 | `0x54c5fe` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6216 | `0x54c5fe` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6217 | `0x54c5fe` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6218 | `0x54c5fe` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6219 | `0x54c5fe` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6220 | `0x54c5fe` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x54c5fe` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x54c5fe` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x54c5fe` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6224 | `0x54c5fe` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6225 | `0x54c5fe` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6226 | `0x54c5fe` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6227 | `0x54c5fe` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6228 | `0x54c5fe` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6229 | `0x54c5fe` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6230 | `0x54c5fe` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6231 | `0x54c5fe` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6232 | `0x54c5fe` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6233 | `0x54c5fe` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6234 | `0x54c5fe` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x54c5fe` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x54c5fe` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x54c5fe` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6238 | `0x54c5fe` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6239 | `0x54c5fe` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6240 | `0x54c5fe` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6241 | `0x54c5fe` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6242 | `0x54c5fe` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 6243 | `0x54c5fe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012e8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6244 | `0x54c603` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| | | | | | |
| 6245 | `0x54c60e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 6246 | `0x54c611` | **CBRANCH** | `` | `(ram, 0x54c633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6247 | `0x54c613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6248 | `0x54c613` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 6249 | `0x54c613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6250 | `0x54c613` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6251 | `0x54c61d` | **CBRANCH** | `` | `(ram, 0x54c64c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6252 | `0x54c621` | **CALL** | `(unique, 0x100012f2, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 6253 | `0x54c621` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x54c621` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6255 | `0x54c621` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6256 | `0x54c621` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6257 | `0x54c621` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6258 | `0x54c621` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x54c621` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6260 | `0x54c621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6261 | `0x54c621` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6262 | `0x54c621` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6263 | `0x54c621` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6264 | `0x54c621` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6265 | `0x54c621` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6266 | `0x54c621` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6267 | `0x54c621` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6268 | `0x54c621` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6269 | `0x54c621` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6270 | `0x54c621` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6271 | `0x54c621` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6272 | `0x54c621` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6273 | `0x54c621` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6274 | `0x54c621` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6275 | `0x54c621` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6276 | `0x54c621` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6277 | `0x54c621` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6278 | `0x54c621` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6279 | `0x54c621` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6280 | `0x54c621` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6281 | `0x54c621` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6282 | `0x54c621` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6283 | `0x54c621` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6284 | `0x54c621` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6285 | `0x54c621` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6286 | `0x54c621` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6287 | `0x54c621` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6288 | `0x54c621` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6289 | `0x54c621` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6290 | `0x54c621` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6291 | `0x54c621` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6292 | `0x54c621` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6293 | `0x54c621` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6294 | `0x54c621` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6295 | `0x54c621` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6296 | `0x54c621` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6297 | `0x54c621` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6298 | `0x54c621` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6299 | `0x54c621` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6300 | `0x54c621` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6301 | `0x54c621` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6302 | `0x54c621` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6303 | `0x54c621` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6304 | `0x54c621` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6305 | `0x54c621` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6306 | `0x54c621` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6307 | `0x54c621` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6308 | `0x54c621` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6309 | `0x54c621` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6310 | `0x54c621` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6311 | `0x54c621` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6312 | `0x54c621` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6313 | `0x54c621` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6314 | `0x54c621` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6315 | `0x54c621` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6316 | `0x54c621` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6317 | `0x54c621` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6318 | `0x54c621` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6319 | `0x54c621` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6320 | `0x54c621` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6321 | `0x54c621` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6322 | `0x54c621` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6323 | `0x54c621` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6324 | `0x54c621` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6325 | `0x54c621` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6326 | `0x54c621` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6327 | `0x54c621` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6328 | `0x54c621` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6329 | `0x54c621` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6330 | `0x54c621` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 6331 | `0x54c621` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012f2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6332 | `0x54c626` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3a03126f, 4)` | P-code operation |
| | | | | | |
| 6333 | `0x54c62e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 6334 | `0x54c631` | **CBRANCH** | `` | `(ram, 0x54c64c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6335 | `0x54c633` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6336 | `0x54c633` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 6337 | `0x54c633` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6338 | `0x54c633` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6339 | `0x54c633` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6340 | `0x54c633` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 6341 | `0x54c633` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 6342 | `0x54c633` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6343 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 6344 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 6345 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6346 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6347 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6348 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 6349 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 6350 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 6351 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 6352 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 6353 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6354 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 6355 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 6356 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 6357 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6358 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 6359 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 6360 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 6361 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6362 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 6363 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 6364 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 6365 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6366 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 6367 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 6368 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 6369 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6370 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 6371 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 6372 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6373 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6374 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 6375 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6376 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 6377 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6378 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 6379 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 6380 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 6381 | `0x54c633` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6382 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6383 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6384 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6385 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 6386 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6387 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6388 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6389 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6390 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6391 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6392 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6393 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6394 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6395 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6396 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6397 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6398 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6399 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6400 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 6401 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6402 | `0x54c633` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_8.md)
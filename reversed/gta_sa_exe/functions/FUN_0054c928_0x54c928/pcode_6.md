_Part 6 of 14_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4512 | `0x54c435` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x54c435` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x54c435` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x54c435` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x54c435` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x54c435` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x54c435` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4519 | `0x54c43a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4520 | `0x54c43c` | **CBRANCH** | `` | `(ram, 0x54c570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4521 | `0x54c44c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 4522 | `0x54c44f` | **CBRANCH** | `` | `(ram, 0x54c459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4523 | `0x54c455` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4524 | `0x54c459` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4525 | `0x54c463` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| | | | | | |
| 4526 | `0x54c466` | **CBRANCH** | `` | `(ram, 0x54c470, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4527 | `0x54c46c` | **COPY** | `(stack, 0x2c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4528 | `0x54c470` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4529 | `0x54c47e` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x14, 4), (unique, 0x17200, 4...` | Direct function call |
| 4530 | `0x54c47e` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4531 | `0x54c47e` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4532 | `0x54c47e` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4533 | `0x54c47e` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x54c47e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x54c47e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x54c47e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x54c47e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x54c47e` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4539 | `0x54c47e` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4540 | `0x54c47e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x54c47e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x54c47e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x54c47e` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x54c47e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x54c47e` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x54c47e` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4547 | `0x54c47e` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x54c47e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x54c47e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x54c47e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x54c47e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x54c47e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x54c47e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x54c47e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x54c47e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x54c47e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x54c47e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x54c47e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x54c47e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x54c47e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x54c47e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x54c47e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x54c47e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x54c47e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x54c47e` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x54c47e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x54c47e` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x54c47e` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x54c47e` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x54c47e` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x54c47e` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x54c47e` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x54c47e` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x54c47e` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x54c47e` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x54c47e` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x54c47e` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x54c47e` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x54c47e` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x54c47e` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x54c47e` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x54c47e` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x54c47e` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x54c47e` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x54c47e` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x54c47e` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x54c47e` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x54c47e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x54c47e` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x54c47e` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x54c47e` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x54c47e` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x54c47e` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x54c47e` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x54c47e` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x54c47e` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x54c47e` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x54c47e` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x54c47e` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x54c47e` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x54c47e` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x54c47e` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x54c47e` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x54c47e` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x54c47e` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x54c47e` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x54c47e` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4608 | `0x54c491` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x1c, 4), (register, 0x18, 4)...` | Direct function call |
| 4609 | `0x54c491` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x54c491` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x54c491` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x54c491` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x54c491` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x54c491` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x54c491` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x54c491` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x54c491` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x54c491` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x54c491` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x54c491` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x54c491` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x54c491` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x54c491` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x54c491` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x54c491` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x54c491` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x54c491` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x54c491` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x54c491` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x54c491` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x54c491` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x54c491` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x54c491` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x54c491` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x54c491` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x54c491` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x54c491` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4638 | `0x54c491` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4639 | `0x54c491` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4640 | `0x54c491` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x54c491` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x54c491` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x54c491` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x54c491` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x54c491` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x54c491` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x54c491` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4648 | `0x54c491` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4649 | `0x54c491` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x54c491` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4651 | `0x54c491` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4652 | `0x54c491` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4653 | `0x54c491` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4654 | `0x54c491` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4655 | `0x54c491` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x54c491` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4657 | `0x54c491` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4658 | `0x54c491` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4659 | `0x54c491` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4660 | `0x54c491` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4661 | `0x54c491` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4662 | `0x54c491` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4663 | `0x54c491` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4664 | `0x54c491` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4665 | `0x54c491` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4666 | `0x54c491` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4667 | `0x54c491` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x54c491` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x54c491` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x54c491` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x54c491` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4672 | `0x54c491` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4673 | `0x54c491` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4674 | `0x54c491` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4675 | `0x54c491` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x54c491` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x54c491` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x54c491` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x54c491` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x54c491` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x54c491` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x54c491` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4683 | `0x54c491` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4684 | `0x54c491` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4685 | `0x54c491` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| 4686 | `0x54c491` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x112c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4687 | `0x54c49c` | **CALL** | `(unique, 0x100011e4, 10)` | `(ram, 0x55eb50, 8), (register, 0x14, 4)` | Direct function call |
| 4688 | `0x54c49c` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4689 | `0x54c49c` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4690 | `0x54c49c` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x54c49c` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x54c49c` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x54c49c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x54c49c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x54c49c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4696 | `0x54c49c` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4697 | `0x54c49c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4698 | `0x54c49c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4699 | `0x54c49c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4700 | `0x54c49c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4701 | `0x54c49c` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x54c49c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4703 | `0x54c49c` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4704 | `0x54c49c` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x54c49c` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x54c49c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x54c49c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x54c49c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x54c49c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x54c49c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x54c49c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x54c49c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x54c49c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x54c49c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x54c49c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x54c49c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x54c49c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x54c49c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x54c49c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x54c49c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x54c49c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x54c49c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x54c49c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x54c49c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x54c49c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x54c49c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x54c49c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x54c49c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x54c49c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x54c49c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x54c49c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x54c49c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x54c49c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x54c49c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x54c49c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x54c49c` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x54c49c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x54c49c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x54c49c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x54c49c` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x54c49c` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x54c49c` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x54c49c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x54c49c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x54c49c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x54c49c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x54c49c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x54c49c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x54c49c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x54c49c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x54c49c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x54c49c` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x54c49c` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x54c49c` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x54c49c` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x54c49c` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x54c49c` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x54c49c` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x54c49c` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x54c49c` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x54c49c` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x54c49c` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x54c49c` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x54c49c` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x54c49c` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1133, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x54c49c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4767 | `0x54c4a1` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(unique, 0x100011ee, 4)` | P-code operation |
| 4768 | `0x54c4a1` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| 4769 | `0x54c4a1` | **CAST** | `(unique, 0x100011ee, 4)` | `(stack, 0x38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4770 | `0x54c4a5` | **INT_ADD** | `(unique, 0x100011f6, 4)` | `(unique, 0x100011f2, 4), (const, 0x36, 4)` | Integer addition |
| 4771 | `0x54c4a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4772 | `0x54c4a5` | **CAST** | `(unique, 0x100011f2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 4773 | `0x54c4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4774 | `0x54c4a8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4775 | `0x54c4ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4776 | `0x54c4ae` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4777 | `0x54c4b2` | **CBRANCH** | `` | `(ram, 0x54c4f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4778 | `0x54c4b4` | **INT_ADD** | `(unique, 0x100011fe, 4)` | `(unique, 0x100011fa, 4), (const, 0x36, 4)` | Integer addition |
| 4779 | `0x54c4b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4780 | `0x54c4b4` | **CAST** | `(unique, 0x100011fa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 4781 | `0x54c4b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4782 | `0x54c4b7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4783 | `0x54c4b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4784 | `0x54c4bb` | **CBRANCH** | `` | `(ram, 0x54c4f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4785 | `0x54c4c0` | **CALL** | `(unique, 0x10001202, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 4786 | `0x54c4c0` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x54c4c0` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x54c4c0` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x54c4c0` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x54c4c0` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x54c4c0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x54c4c0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x54c4c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x54c4c0` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x54c4c0` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x54c4c0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x54c4c0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x54c4c0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4799 | `0x54c4c0` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x54c4c0` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0xa900, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x54c4c0` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x54c4c0` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x54c4c0` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x54c4c0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x54c4c0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x54c4c0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x54c4c0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x54c4c0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x54c4c0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x54c4c0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x54c4c0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x54c4c0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x54c4c0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x54c4c0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4815 | `0x54c4c0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x54c4c0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4817 | `0x54c4c0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x54c4c0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x54c4c0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x54c4c0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4821 | `0x54c4c0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x54c4c0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4823 | `0x54c4c0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x54c4c0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4825 | `0x54c4c0` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4826 | `0x54c4c0` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4827 | `0x54c4c0` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4828 | `0x54c4c0` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4829 | `0x54c4c0` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4830 | `0x54c4c0` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4831 | `0x54c4c0` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4832 | `0x54c4c0` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4833 | `0x54c4c0` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x54c4c0` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x54c4c0` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x54c4c0` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x54c4c0` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x54c4c0` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x54c4c0` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x54c4c0` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x54c4c0` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x54c4c0` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x54c4c0` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x54c4c0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x54c4c0` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x54c4c0` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x54c4c0` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x54c4c0` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x54c4c0` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4850 | `0x54c4c0` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4851 | `0x54c4c0` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4852 | `0x54c4c0` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4853 | `0x54c4c0` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x54c4c0` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x54c4c0` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x54c4c0` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x54c4c0` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4858 | `0x54c4c0` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4859 | `0x54c4c0` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4860 | `0x54c4c0` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4861 | `0x54c4c0` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4862 | `0x54c4c0` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x54c4c0` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x54c4c0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001202, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4865 | `0x54c4c5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8cd7b0, 4)` | P-code operation |
| | | | | | |
| 4866 | `0x54c4cd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4867 | `0x54c4d0` | **CBRANCH** | `` | `(ram, 0x54c4e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4868 | `0x54c4d5` | **CALL** | `(unique, 0x1000120c, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 4869 | `0x54c4d5` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4870 | `0x54c4d5` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4871 | `0x54c4d5` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4872 | `0x54c4d5` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4873 | `0x54c4d5` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4874 | `0x54c4d5` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4875 | `0x54c4d5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4876 | `0x54c4d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x54c4d5` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x54c4d5` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4879 | `0x54c4d5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4880 | `0x54c4d5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4881 | `0x54c4d5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4882 | `0x54c4d5` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4883 | `0x54c4d5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x54c4d5` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x54c4d5` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x54c4d5` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x54c4d5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x54c4d5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x54c4d5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x54c4d5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x54c4d5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4892 | `0x54c4d5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4893 | `0x54c4d5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4894 | `0x54c4d5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4895 | `0x54c4d5` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4896 | `0x54c4d5` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4897 | `0x54c4d5` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4898 | `0x54c4d5` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4899 | `0x54c4d5` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4900 | `0x54c4d5` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4901 | `0x54c4d5` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4902 | `0x54c4d5` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4903 | `0x54c4d5` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4904 | `0x54c4d5` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x54c4d5` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4906 | `0x54c4d5` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4907 | `0x54c4d5` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4908 | `0x54c4d5` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x54c4d5` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x54c4d5` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x54c4d5` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x54c4d5` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x54c4d5` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x54c4d5` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x54c4d5` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x54c4d5` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x54c4d5` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4918 | `0x54c4d5` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x54c4d5` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4920 | `0x54c4d5` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4921 | `0x54c4d5` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4922 | `0x54c4d5` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4923 | `0x54c4d5` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4924 | `0x54c4d5` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4925 | `0x54c4d5` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4926 | `0x54c4d5` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4927 | `0x54c4d5` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4928 | `0x54c4d5` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4929 | `0x54c4d5` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4930 | `0x54c4d5` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4931 | `0x54c4d5` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4932 | `0x54c4d5` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4933 | `0x54c4d5` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4934 | `0x54c4d5` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4935 | `0x54c4d5` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4936 | `0x54c4d5` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4937 | `0x54c4d5` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4938 | `0x54c4d5` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4939 | `0x54c4d5` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4940 | `0x54c4d5` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4941 | `0x54c4d5` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4942 | `0x54c4d5` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4943 | `0x54c4d5` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4944 | `0x54c4d5` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4945 | `0x54c4d5` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4946 | `0x54c4d5` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x11a4, 4)` | Indirect effect: value implicitly modified thro... |
| 4947 | `0x54c4d5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000120c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4948 | `0x54c4da` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8cd7b4, 4)` | P-code operation |
| | | | | | |
| 4949 | `0x54c4e2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4950 | `0x54c4e5` | **CBRANCH** | `` | `(ram, 0x54c4f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4951 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4952 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 4953 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4954 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4955 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4956 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 4957 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 4958 | `0x54c4e7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 4959 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 4960 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 4961 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4962 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4963 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4964 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 4965 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4966 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 4967 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4968 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 4969 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4970 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4971 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 4972 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 4973 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4974 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 4975 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 4976 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 4977 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4978 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 4979 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 4980 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 4981 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4982 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 4983 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 4984 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 4985 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4986 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 4987 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4988 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4989 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4990 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 4991 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4992 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 4993 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4994 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 4995 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 4996 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 4997 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4998 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4999 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5000 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5001 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 5002 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5003 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5004 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5005 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5006 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5007 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5008 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5009 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5010 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5011 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5012 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5013 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5014 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5015 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5016 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5017 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5018 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5019 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5020 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5021 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 5022 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 5023 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 5024 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5025 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5026 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5027 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5028 | `0x54c4e7` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5029 | `0x54c4eb` | **FLOAT_MULT** | `(unique, 0x10000be6, 4)` | `(stack, 0x24, 4), (ram, 0x8cd7ac, 4)` | Floating-point multiplication |
| | | | | | |
| 5030 | `0x54c4f1` | **FLOAT_MULT** | `(unique, 0x10000bea, 4)` | `(unique, 0x10000be6, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 5031 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5032 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 5033 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5034 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5035 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5036 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 5037 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 5038 | `0x54c4f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5039 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5040 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5041 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5042 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5043 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5044 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5045 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0x24, 4...` | SSA phi-node: merge values from multiple contro... |
| 5046 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5047 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5048 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 5049 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5050 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5051 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5052 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5053 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5054 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5055 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5056 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5057 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5058 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5059 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5060 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5061 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5062 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5063 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5064 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5065 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5066 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5067 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5068 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5069 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5070 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5071 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5072 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5073 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5074 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5075 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5076 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5077 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5078 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5079 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5080 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5081 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5082 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5083 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5084 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5085 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5086 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5087 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5088 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5089 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5090 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5091 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5092 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5093 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5094 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5095 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5096 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5097 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5098 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5099 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5100 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5101 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5102 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5103 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5104 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5105 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5106 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5107 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 5108 | `0x54c4f9` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5109 | `0x54c4fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 5110 | `0x54c4fb` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x54c4fb` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x54c4fb` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x54c4fb` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x54c4fb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x54c4fb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x54c4fb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5117 | `0x54c4fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5118 | `0x54c4fb` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5119 | `0x54c4fb` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5120 | `0x54c4fb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5121 | `0x54c4fb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5122 | `0x54c4fb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5123 | `0x54c4fb` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5124 | `0x54c4fb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5125 | `0x54c4fb` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5126 | `0x54c4fb` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x54c4fb` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x54c4fb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x54c4fb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x54c4fb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x54c4fb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x54c4fb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x54c4fb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x54c4fb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x54c4fb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x54c4fb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x54c4fb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x54c4fb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x54c4fb` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x54c4fb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5141 | `0x54c4fb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5142 | `0x54c4fb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5143 | `0x54c4fb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5144 | `0x54c4fb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5145 | `0x54c4fb` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5146 | `0x54c4fb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5147 | `0x54c4fb` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5148 | `0x54c4fb` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5149 | `0x54c4fb` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5150 | `0x54c4fb` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5151 | `0x54c4fb` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5152 | `0x54c4fb` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x54c4fb` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5154 | `0x54c4fb` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5155 | `0x54c4fb` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5156 | `0x54c4fb` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5157 | `0x54c4fb` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x54c4fb` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5159 | `0x54c4fb` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5160 | `0x54c4fb` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5161 | `0x54c4fb` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5162 | `0x54c4fb` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5163 | `0x54c4fb` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5164 | `0x54c4fb` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5165 | `0x54c4fb` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5166 | `0x54c4fb` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5167 | `0x54c4fb` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5168 | `0x54c4fb` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5169 | `0x54c4fb` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5170 | `0x54c4fb` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5171 | `0x54c4fb` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5172 | `0x54c4fb` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5173 | `0x54c4fb` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5174 | `0x54c4fb` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5175 | `0x54c4fb` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5176 | `0x54c4fb` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5177 | `0x54c4fb` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5178 | `0x54c4fb` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5179 | `0x54c4fb` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5180 | `0x54c4fb` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5181 | `0x54c4fb` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5182 | `0x54c4fb` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5183 | `0x54c4fb` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5184 | `0x54c4fb` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5185 | `0x54c4fb` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5186 | `0x54c4fb` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| 5187 | `0x54c4fb` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x11f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5188 | `0x54c500` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5189 | `0x54c503` | **CBRANCH** | `` | `(ram, 0x54c51b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5190 | `0x54c50c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5454c0, 8), (stack, 0x24, 4), (register, 0x14, 4)` | Direct function call |
| 5191 | `0x54c50c` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x54c50c` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5193 | `0x54c50c` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x54c50c` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x54c50c` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x54c50c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x54c50c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x54c50c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x54c50c` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x54c50c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x54c50c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x54c50c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x54c50c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5204 | `0x54c50c` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5205 | `0x54c50c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x54c50c` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x54c50c` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x54c50c` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x54c50c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x54c50c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x54c50c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5212 | `0x54c50c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5213 | `0x54c50c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5214 | `0x54c50c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x54c50c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x54c50c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x54c50c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x54c50c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5219 | `0x54c50c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5220 | `0x54c50c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5221 | `0x54c50c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5222 | `0x54c50c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5223 | `0x54c50c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5224 | `0x54c50c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5225 | `0x54c50c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x54c50c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5227 | `0x54c50c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5228 | `0x54c50c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5229 | `0x54c50c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5230 | `0x54c50c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5231 | `0x54c50c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5232 | `0x54c50c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5233 | `0x54c50c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5234 | `0x54c50c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5235 | `0x54c50c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x54c50c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x54c50c` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x54c50c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x54c50c` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x54c50c` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5241 | `0x54c50c` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5242 | `0x54c50c` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5243 | `0x54c50c` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5244 | `0x54c50c` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5245 | `0x54c50c` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5246 | `0x54c50c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5247 | `0x54c50c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5248 | `0x54c50c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5249 | `0x54c50c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5250 | `0x54c50c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5251 | `0x54c50c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5252 | `0x54c50c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5253 | `0x54c50c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5254 | `0x54c50c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5255 | `0x54c50c` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5256 | `0x54c50c` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5257 | `0x54c50c` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5258 | `0x54c50c` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5259 | `0x54c50c` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5260 | `0x54c50c` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5261 | `0x54c50c` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5262 | `0x54c50c` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5263 | `0x54c50c` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5264 | `0x54c50c` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5265 | `0x54c50c` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5266 | `0x54c50c` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5267 | `0x54c50c` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| 5268 | `0x54c50c` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1207, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5269 | `0x54c511` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5270 | `0x54c513` | **CBRANCH** | `` | `(ram, 0x54c570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5271 | `0x54c515` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5272 | `0x54c515` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 5273 | `0x54c515` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5274 | `0x54c515` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5275 | `0x54c515` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5276 | `0x54c515` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5277 | `0x54c515` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5278 | `0x54c515` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5279 | `0x54c515` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5280 | `0x54c515` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5281 | `0x54c515` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 5282 | `0x54c515` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5283 | `0x54c519` | **BRANCH** | `` | `(ram, 0x54c570, 1)` | Unconditional jump to target address |
| | | | | | |
| 5284 | `0x54c523` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x545980, 8), (unique, 0x17200, 4), (stack, 0x24, 4...` | Direct function call |
| 5285 | `0x54c523` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5286 | `0x54c523` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5287 | `0x54c523` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5288 | `0x54c523` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5289 | `0x54c523` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5290 | `0x54c523` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5291 | `0x54c523` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5292 | `0x54c523` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5293 | `0x54c523` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5294 | `0x54c523` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5295 | `0x54c523` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5296 | `0x54c523` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5297 | `0x54c523` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5298 | `0x54c523` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5299 | `0x54c523` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5300 | `0x54c523` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5301 | `0x54c523` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5302 | `0x54c523` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5303 | `0x54c523` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5304 | `0x54c523` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5305 | `0x54c523` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5306 | `0x54c523` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5307 | `0x54c523` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5308 | `0x54c523` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5309 | `0x54c523` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5310 | `0x54c523` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5311 | `0x54c523` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5312 | `0x54c523` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5313 | `0x54c523` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5314 | `0x54c523` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5315 | `0x54c523` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5316 | `0x54c523` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5317 | `0x54c523` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5318 | `0x54c523` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5319 | `0x54c523` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5320 | `0x54c523` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5321 | `0x54c523` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5322 | `0x54c523` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5323 | `0x54c523` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5324 | `0x54c523` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5325 | `0x54c523` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5326 | `0x54c523` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x54c523` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5328 | `0x54c523` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5329 | `0x54c523` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5330 | `0x54c523` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5331 | `0x54c523` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5332 | `0x54c523` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5333 | `0x54c523` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5334 | `0x54c523` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5335 | `0x54c523` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5336 | `0x54c523` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5337 | `0x54c523` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5338 | `0x54c523` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x54c523` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x54c523` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x54c523` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x54c523` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x54c523` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x54c523` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x54c523` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x54c523` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x54c523` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x54c523` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x54c523` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x54c523` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5351 | `0x54c523` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5352 | `0x54c523` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5353 | `0x54c523` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x54c523` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x54c523` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x54c523` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x54c523` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x54c523` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x54c523` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x54c523` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x54c523` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x54c523` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5363 | `0x54c528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5364 | `0x54c52a` | **CBRANCH** | `` | `(ram, 0x54c570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5365 | `0x54c52c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5366 | `0x54c52c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5367 | `0x54c534` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 5368 | `0x54c536` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 5369 | `0x54c536` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x54c536` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5371 | `0x54c536` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5372 | `0x54c536` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x54c536` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x54c536` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x54c536` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x54c536` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x54c536` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5378 | `0x54c539` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5379 | `0x54c539` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 5380 | `0x54c539` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5381 | `0x54c539` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x54c539` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x54c539` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x54c539` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x54c539` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x54c539` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x54c539` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x54c539` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x54c539` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5390 | `0x54c53c` | **BRANCH** | `` | `(ram, 0x54c570, 1)` | Unconditional jump to target address |
| | | | | | |
| 5391 | `0x54c53e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5392 | `0x54c543` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5393 | `0x54c54c` | **INT_ADD** | `(unique, 0x100011de, 4)` | `(unique, 0x100011da, 4), (const, 0x1, 4)` | Integer addition |
| 5394 | `0x54c54c` | **CAST** | `(unique, 0x100011da, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 5395 | `0x54c54c` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100011de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5396 | `0x54c54d` | **CALL** | `` | `(ram, 0x54a2c0, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 5397 | `0x54c54d` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5398 | `0x54c54d` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5399 | `0x54c54d` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5400 | `0x54c54d` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5401 | `0x54c54d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5402 | `0x54c54d` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5403 | `0x54c54d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5404 | `0x54c54d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5405 | `0x54c54d` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x54c54d` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x54c54d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x54c54d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x54c54d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x54c54d` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x54c54d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x54c54d` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x54c54d` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x54c54d` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x54c54d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x54c54d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x54c54d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x54c54d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x54c54d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x54c54d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x54c54d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x54c54d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x54c54d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x54c54d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x54c54d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x54c54d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x54c54d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x54c54d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x54c54d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x54c54d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x54c54d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x54c54d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x54c54d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x54c54d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x54c54d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x54c54d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x54c54d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5438 | `0x54c54d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5439 | `0x54c54d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5440 | `0x54c54d` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5441 | `0x54c54d` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5442 | `0x54c54d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5443 | `0x54c54d` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5444 | `0x54c54d` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5445 | `0x54c54d` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x54c54d` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x54c54d` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x54c54d` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x54c54d` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x54c54d` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x54c54d` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x54c54d` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x54c54d` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x54c54d` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x54c54d` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x54c54d` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1290, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_7.md)
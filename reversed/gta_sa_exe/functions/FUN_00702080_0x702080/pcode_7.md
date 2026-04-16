_Part 7 of 9_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| | | | | | |
| 5566 | `0x702b74` | **INT2FLOAT** | `(unique, 0x10000c07, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 5567 | `0x702b7a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5568 | `0x702b7f` | **INT2FLOAT** | `(unique, 0x10000c0b, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| 5569 | `0x702b7f` | **COPY** | `(unique, 0x10001754, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5570 | `0x702b85` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100016f4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5571 | `0x702b85` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5572 | `0x702b85` | **MULTIEQUAL** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (ram, 0x8d510a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5573 | `0x702b85` | **MULTIEQUAL** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (ram, 0x8d510b, 1)` | SSA phi-node: merge values from multiple contro... |
| 5574 | `0x702b85` | **MULTIEQUAL** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (ram, 0x8d511c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5575 | `0x702b85` | **MULTIEQUAL** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (ram, 0x8d5120, 4)` | SSA phi-node: merge values from multiple contro... |
| 5576 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5577 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 5578 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 5579 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (ram, 0xc402cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 5580 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (ram, 0xc402d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5581 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (ram, 0xc40314, 4)` | SSA phi-node: merge values from multiple contro... |
| 5582 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (ram, 0xc40318, 4)` | SSA phi-node: merge values from multiple contro... |
| 5583 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (ram, 0xc5f958, 4)` | SSA phi-node: merge values from multiple contro... |
| 5584 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (ram, 0xc5f95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5585 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (ram, 0xc5f960, 4)` | SSA phi-node: merge values from multiple contro... |
| 5586 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (ram, 0xc5f964, 4)` | SSA phi-node: merge values from multiple contro... |
| 5587 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (ram, 0xc5f96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5588 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (ram, 0xc5f970, 4)` | SSA phi-node: merge values from multiple contro... |
| 5589 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (ram, 0xc5f974, 4)` | SSA phi-node: merge values from multiple contro... |
| 5590 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (ram, 0xc5f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 5591 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (ram, 0xc5f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5592 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (ram, 0xc5f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 5593 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (ram, 0xc5f988, 4)` | SSA phi-node: merge values from multiple contro... |
| 5594 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (ram, 0xc5f98c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5595 | `0x702b85` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 5596 | `0x702b85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10001754, 4), (unique, 0x10001758, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5597 | `0x702b90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5598 | `0x702b90` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5599 | `0x702b90` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5600 | `0x702b90` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5601 | `0x702b90` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5602 | `0x702b90` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5603 | `0x702b90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5604 | `0x702b90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5605 | `0x702b90` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5606 | `0x702b90` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5607 | `0x702b90` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5608 | `0x702b90` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5609 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5610 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5611 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5612 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5613 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5614 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5615 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5616 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5617 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5618 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5619 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5620 | `0x702b90` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x702b90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1141, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x702b90` | **PTRSUB** | `(unique, 0x10000d98, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 5623 | `0x702b90` | **INT_MULT** | `(unique, 0x1000148c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5624 | `0x702b90` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d98, 4), (unique, 0x1000148c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5625 | `0x702b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5626 | `0x702b96` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x702b96` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5628 | `0x702b96` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5629 | `0x702b96` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5630 | `0x702b96` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x702b96` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x702b96` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x702b96` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x702b96` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x702b96` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x702b96` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5640 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5641 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5642 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5643 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5644 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5645 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5646 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5647 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5648 | `0x702b96` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5649 | `0x702b96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1144, 4)` | Indirect effect: value implicitly modified thro... |
| 5650 | `0x702b96` | **PTRSUB** | `(unique, 0x10000dd4, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 5651 | `0x702b96` | **INT_MULT** | `(unique, 0x10001494, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5652 | `0x702b96` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd4, 4), (unique, 0x10001494, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5653 | `0x702b9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5654 | `0x702b9c` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5655 | `0x702b9c` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5656 | `0x702b9c` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5657 | `0x702b9c` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5658 | `0x702b9c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5659 | `0x702b9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5660 | `0x702b9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5661 | `0x702b9c` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5662 | `0x702b9c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5663 | `0x702b9c` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5664 | `0x702b9c` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5665 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5666 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5667 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5668 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5669 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5670 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5671 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5672 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5673 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5674 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5675 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5676 | `0x702b9c` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5677 | `0x702b9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 5678 | `0x702b9c` | **PTRSUB** | `(unique, 0x10000c48, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 5679 | `0x702b9c` | **INT_MULT** | `(unique, 0x1000149c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5680 | `0x702b9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c48, 4), (unique, 0x1000149c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5681 | `0x702ba2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5682 | `0x702ba2` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5683 | `0x702ba2` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5684 | `0x702ba2` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5685 | `0x702ba2` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5686 | `0x702ba2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5687 | `0x702ba2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5688 | `0x702ba2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5689 | `0x702ba2` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5690 | `0x702ba2` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5691 | `0x702ba2` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5692 | `0x702ba2` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5693 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5694 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5695 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5696 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5697 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5698 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5699 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5700 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5701 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5702 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5703 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5704 | `0x702ba2` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5705 | `0x702ba2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114a, 4)` | Indirect effect: value implicitly modified thro... |
| 5706 | `0x702ba2` | **PTRSUB** | `(unique, 0x10000c90, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 5707 | `0x702ba2` | **INT_MULT** | `(unique, 0x100014a4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5708 | `0x702ba2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c90, 4), (unique, 0x100014a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5709 | `0x702ba8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5710 | `0x702ba8` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5711 | `0x702ba8` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5712 | `0x702ba8` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5713 | `0x702ba8` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5714 | `0x702ba8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x702ba8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x702ba8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x702ba8` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x702ba8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x702ba8` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x702ba8` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5722 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5723 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5724 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5725 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5726 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5727 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5728 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x702ba8` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x702ba8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x702ba8` | **PTRSUB** | `(unique, 0x10000cd0, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 5735 | `0x702ba8` | **INT_MULT** | `(unique, 0x100014ac, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5736 | `0x702ba8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd0, 4), (unique, 0x100014ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5737 | `0x702bae` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 5738 | `0x702bb1` | **INT_ADD** | `(unique, 0x10001834, 4)` | `(unique, 0x100016c7, 4), (const, 0x80, 4)` | Integer addition |
| 5739 | `0x702bb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5740 | `0x702bb1` | **FLOAT_DIV** | `(unique, 0x10000827, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 5741 | `0x702bb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5742 | `0x702bb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 5743 | `0x702bb7` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x702bb7` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x702bb7` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x702bb7` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x702bb7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x702bb7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x702bb7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x702bb7` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x702bb7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x702bb7` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x702bb7` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5760 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5762 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x702bb7` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x702bb7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x702bb7` | **PTRSUB** | `(unique, 0x10000d10, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 5768 | `0x702bb7` | **INT_MULT** | `(unique, 0x100014b4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5769 | `0x702bb7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d10, 4), (unique, 0x100014b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5770 | `0x702bbd` | **INT_ADD** | `(unique, 0x10001838, 4)` | `(unique, 0x100016d8, 4), (const, 0x10, 4)` | Integer addition |
| 5771 | `0x702bbd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5772 | `0x702bbd` | **INT2FLOAT** | `(unique, 0x10000913, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 5773 | `0x702bbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001838, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5774 | `0x702bc0` | **FLOAT_DIV** | `(unique, 0x10000907, 4)` | `(unique, 0x100009eb, 4), (unique, 0x10000913, 4)` | Floating-point division |
| | | | | | |
| 5775 | `0x702bc2` | **INT_ADD** | `(unique, 0x1000183c, 4)` | `(unique, 0x100016d8, 4), (const, 0xc, 4)` | Integer addition |
| 5776 | `0x702bc2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5777 | `0x702bc2` | **INT2FLOAT** | `(unique, 0x1000083b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 5778 | `0x702bc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000183c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5779 | `0x702bc5` | **FLOAT_DIV** | `(unique, 0x10000837, 4)` | `(unique, 0x100008fb, 4), (unique, 0x1000083b, 4)` | Floating-point division |
| | | | | | |
| 5780 | `0x702bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 5781 | `0x702bc7` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x702bc7` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x702bc7` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x702bc7` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x702bc7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x702bc7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x702bc7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x702bc7` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x702bc7` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x702bc7` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x702bc7` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x702bc7` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x702bc7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x702bc7` | **PTRSUB** | `(unique, 0x10000f5c, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 5806 | `0x702bc7` | **INT_MULT** | `(unique, 0x100014bc, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5807 | `0x702bc7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f5c, 4), (unique, 0x100014bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5808 | `0x702bcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 5809 | `0x702bcd` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x702bcd` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x702bcd` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x702bcd` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x702bcd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x702bcd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x702bcd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x702bcd` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x702bcd` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x702bcd` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x702bcd` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5826 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5828 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5829 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5830 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5831 | `0x702bcd` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5832 | `0x702bcd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1193, 4)` | Indirect effect: value implicitly modified thro... |
| 5833 | `0x702bcd` | **PTRSUB** | `(unique, 0x10000f98, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 5834 | `0x702bcd` | **INT_MULT** | `(unique, 0x100014c4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5835 | `0x702bcd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f98, 4), (unique, 0x100014c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5836 | `0x702bd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 5837 | `0x702bd5` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x702bd5` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x702bd5` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x702bd5` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x702bd5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x702bd5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x702bd5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x702bd5` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x702bd5` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x702bd5` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x702bd5` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x702bd5` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x702bd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x702bd5` | **PTRSUB** | `(unique, 0x10000e14, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 5862 | `0x702bd5` | **INT_MULT** | `(unique, 0x100014cc, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5863 | `0x702bd5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e14, 4), (unique, 0x100014cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5864 | `0x702bdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 5865 | `0x702bdb` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x702bdb` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x702bdb` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x702bdb` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x702bdb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x702bdb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x702bdb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x702bdb` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x702bdb` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5874 | `0x702bdb` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5875 | `0x702bdb` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5876 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5877 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5887 | `0x702bdb` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x702bdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b2, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x702bdb` | **PTRSUB** | `(unique, 0x10000e54, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 5890 | `0x702bdb` | **INT_MULT** | `(unique, 0x100014d4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5891 | `0x702bdb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e54, 4), (unique, 0x100014d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5892 | `0x702be1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 5893 | `0x702be1` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x702be1` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x702be1` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x702be1` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x702be1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x702be1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x702be1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x702be1` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x702be1` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x702be1` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x702be1` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x702be1` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x702be1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x702be1` | **PTRSUB** | `(unique, 0x10000e94, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 5918 | `0x702be1` | **INT_MULT** | `(unique, 0x100014dc, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5919 | `0x702be1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e94, 4), (unique, 0x100014dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5920 | `0x702bed` | **INT_ADD** | `(unique, 0x10001840, 4)` | `(unique, 0x100016c7, 4), (const, 0x80, 4)` | Integer addition |
| 5921 | `0x702bed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5922 | `0x702bed` | **FLOAT_DIV** | `(unique, 0x100009ff, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 5923 | `0x702bed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5924 | `0x702bf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 5925 | `0x702bf9` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5926 | `0x702bf9` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5927 | `0x702bf9` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x702bf9` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x702bf9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x702bf9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x702bf9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x702bf9` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5933 | `0x702bf9` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5934 | `0x702bf9` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5935 | `0x702bf9` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5936 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5937 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5938 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5939 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5940 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5941 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5942 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5943 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5944 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5945 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5946 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5947 | `0x702bf9` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5948 | `0x702bf9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified thro... |
| 5949 | `0x702bf9` | **PTRSUB** | `(unique, 0x10000ed4, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 5950 | `0x702bf9` | **INT_MULT** | `(unique, 0x100014e4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5951 | `0x702bf9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed4, 4), (unique, 0x100014e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5952 | `0x702c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 5953 | `0x702c05` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5954 | `0x702c05` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5955 | `0x702c05` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5956 | `0x702c05` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5957 | `0x702c05` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5958 | `0x702c05` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5959 | `0x702c05` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5960 | `0x702c05` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5961 | `0x702c05` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5962 | `0x702c05` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5963 | `0x702c05` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5964 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5965 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5967 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5968 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5969 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5970 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5971 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5972 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5973 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5974 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5975 | `0x702c05` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x702c05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified thro... |
| 5977 | `0x702c05` | **PTRSUB** | `(unique, 0x10000d5c, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 5978 | `0x702c05` | **INT_MULT** | `(unique, 0x100014ec, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 5979 | `0x702c05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5c, 4), (unique, 0x100014ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5980 | `0x702c0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 5981 | `0x702c0b` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x702c0b` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5983 | `0x702c0b` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x702c0b` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x702c0b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x702c0b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5987 | `0x702c0b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x702c0b` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x702c0b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5990 | `0x702c0b` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5991 | `0x702c0b` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5992 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5993 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5995 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5997 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x702c0b` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x702c0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e2, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x702c0b` | **PTRSUB** | `(unique, 0x10000f20, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 6006 | `0x702c0b` | **INT_MULT** | `(unique, 0x100014f4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6007 | `0x702c0b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f20, 4), (unique, 0x100014f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6008 | `0x702c16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6009 | `0x702c16` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x702c16` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x702c16` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x702c16` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x702c16` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x702c16` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x702c16` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x702c16` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x702c16` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x702c16` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6019 | `0x702c16` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6020 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6021 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x702c16` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x702c16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x702c16` | **PTRSUB** | `(unique, 0x10000d9c, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 6034 | `0x702c16` | **INT_MULT** | `(unique, 0x100014fc, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6035 | `0x702c16` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9c, 4), (unique, 0x100014fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6036 | `0x702c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6037 | `0x702c1c` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6038 | `0x702c1c` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6039 | `0x702c1c` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6040 | `0x702c1c` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6041 | `0x702c1c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6042 | `0x702c1c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6043 | `0x702c1c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6044 | `0x702c1c` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x702c1c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x702c1c` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x702c1c` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6053 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6054 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6055 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6056 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6057 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x702c1c` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x702c1c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x702c1c` | **PTRSUB** | `(unique, 0x10000dd8, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 6062 | `0x702c1c` | **INT_MULT** | `(unique, 0x10001504, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6063 | `0x702c1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd8, 4), (unique, 0x10001504, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6064 | `0x702c22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6065 | `0x702c22` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6066 | `0x702c22` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6067 | `0x702c22` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6068 | `0x702c22` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6069 | `0x702c22` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6070 | `0x702c22` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6071 | `0x702c22` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6072 | `0x702c22` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6073 | `0x702c22` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6074 | `0x702c22` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6075 | `0x702c22` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6076 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6077 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6078 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6080 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6081 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6082 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6083 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6084 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x702c22` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6088 | `0x702c22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11f4, 4)` | Indirect effect: value implicitly modified thro... |
| 6089 | `0x702c22` | **PTRSUB** | `(unique, 0x10000c4c, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 6090 | `0x702c22` | **INT_MULT** | `(unique, 0x1000150c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6091 | `0x702c22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c4c, 4), (unique, 0x1000150c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6092 | `0x702c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6093 | `0x702c28` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6094 | `0x702c28` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x702c28` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x702c28` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x702c28` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x702c28` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x702c28` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x702c28` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x702c28` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x702c28` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x702c28` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6108 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6109 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6110 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6111 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6112 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6113 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6114 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x702c28` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x702c28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11f7, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x702c28` | **PTRSUB** | `(unique, 0x10000c94, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 6118 | `0x702c28` | **INT_MULT** | `(unique, 0x10001514, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6119 | `0x702c28` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c94, 4), (unique, 0x10001514, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6120 | `0x702c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6121 | `0x702c2e` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x702c2e` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6123 | `0x702c2e` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6124 | `0x702c2e` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x702c2e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x702c2e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x702c2e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x702c2e` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x702c2e` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x702c2e` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6131 | `0x702c2e` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6132 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6133 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6134 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6135 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6136 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6137 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6138 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6139 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6140 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6141 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6142 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6143 | `0x702c2e` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6144 | `0x702c2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6145 | `0x702c2e` | **PTRSUB** | `(unique, 0x10000cd4, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 6146 | `0x702c2e` | **INT_MULT** | `(unique, 0x1000151c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6147 | `0x702c2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd4, 4), (unique, 0x1000151c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6148 | `0x702c34` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 6149 | `0x702c37` | **INT_ADD** | `(unique, 0x10001844, 4)` | `(unique, 0x100016c7, 4), (const, 0x80, 4)` | Integer addition |
| 6150 | `0x702c37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6151 | `0x702c37` | **FLOAT_DIV** | `(unique, 0x10000a0b, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 6152 | `0x702c37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6153 | `0x702c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 6154 | `0x702c3d` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6155 | `0x702c3d` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6156 | `0x702c3d` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6157 | `0x702c3d` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6158 | `0x702c3d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6159 | `0x702c3d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6160 | `0x702c3d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6161 | `0x702c3d` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6162 | `0x702c3d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6163 | `0x702c3d` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6164 | `0x702c3d` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6165 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6166 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6167 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6168 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6169 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6170 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6171 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6172 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6173 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6174 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6175 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6176 | `0x702c3d` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6177 | `0x702c3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x120c, 4)` | Indirect effect: value implicitly modified thro... |
| 6178 | `0x702c3d` | **PTRSUB** | `(unique, 0x10000d14, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 6179 | `0x702c3d` | **INT_MULT** | `(unique, 0x10001524, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6180 | `0x702c3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d14, 4), (unique, 0x10001524, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6181 | `0x702c43` | **INT_ADD** | `(unique, 0x10001848, 4)` | `(unique, 0x100016d8, 4), (const, 0x10, 4)` | Integer addition |
| 6182 | `0x702c43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6183 | `0x702c43` | **INT2FLOAT** | `(unique, 0x100009e3, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 6184 | `0x702c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6185 | `0x702c46` | **FLOAT_DIV** | `(unique, 0x1000094f, 4)` | `(unique, 0x100009eb, 4), (unique, 0x100009e3, 4)` | Floating-point division |
| | | | | | |
| 6186 | `0x702c48` | **INT_ADD** | `(unique, 0x1000184c, 4)` | `(unique, 0x100016d8, 4), (const, 0xc, 4)` | Integer addition |
| 6187 | `0x702c48` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6188 | `0x702c48` | **INT2FLOAT** | `(unique, 0x100008f3, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 6189 | `0x702c48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000184c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6190 | `0x702c4b` | **FLOAT_DIV** | `(unique, 0x1000087b, 4)` | `(unique, 0x100008fb, 4), (unique, 0x100008f3, 4)` | Floating-point division |
| | | | | | |
| 6191 | `0x702c4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 6192 | `0x702c4d` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x702c4d` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x702c4d` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x702c4d` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x702c4d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x702c4d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x702c4d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x702c4d` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x702c4d` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x702c4d` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x702c4d` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6208 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6209 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6210 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6211 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6212 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6213 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6214 | `0x702c4d` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6215 | `0x702c4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1235, 4)` | Indirect effect: value implicitly modified thro... |
| 6216 | `0x702c4d` | **PTRSUB** | `(unique, 0x10000f60, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 6217 | `0x702c4d` | **INT_MULT** | `(unique, 0x1000152c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6218 | `0x702c4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f60, 4), (unique, 0x1000152c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6219 | `0x702c53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 6220 | `0x702c53` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x702c53` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x702c53` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x702c53` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6224 | `0x702c53` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6225 | `0x702c53` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6226 | `0x702c53` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6227 | `0x702c53` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6228 | `0x702c53` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6229 | `0x702c53` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6230 | `0x702c53` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6231 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6232 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6233 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6234 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6238 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6239 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6240 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6241 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6242 | `0x702c53` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6243 | `0x702c53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1240, 4)` | Indirect effect: value implicitly modified thro... |
| 6244 | `0x702c53` | **PTRSUB** | `(unique, 0x10000f9c, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 6245 | `0x702c53` | **INT_MULT** | `(unique, 0x10001534, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6246 | `0x702c53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f9c, 4), (unique, 0x10001534, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6247 | `0x702c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 6248 | `0x702c5b` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6249 | `0x702c5b` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6250 | `0x702c5b` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6251 | `0x702c5b` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6252 | `0x702c5b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6253 | `0x702c5b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x702c5b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6255 | `0x702c5b` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6256 | `0x702c5b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6257 | `0x702c5b` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6258 | `0x702c5b` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6260 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6261 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6262 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6263 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6264 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6265 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6266 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6267 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6268 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6269 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6270 | `0x702c5b` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6271 | `0x702c5b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1254, 4)` | Indirect effect: value implicitly modified thro... |
| 6272 | `0x702c5b` | **PTRSUB** | `(unique, 0x10000e18, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 6273 | `0x702c5b` | **INT_MULT** | `(unique, 0x1000153c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6274 | `0x702c5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e18, 4), (unique, 0x1000153c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6275 | `0x702c61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000c...` | Store value to memory address |
| 6276 | `0x702c61` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6277 | `0x702c61` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6278 | `0x702c61` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6279 | `0x702c61` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6280 | `0x702c61` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6281 | `0x702c61` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6282 | `0x702c61` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6283 | `0x702c61` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6284 | `0x702c61` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6285 | `0x702c61` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6286 | `0x702c61` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6287 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6288 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6289 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6290 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6291 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6292 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6293 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6294 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6295 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6296 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6297 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6298 | `0x702c61` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6299 | `0x702c61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x125f, 4)` | Indirect effect: value implicitly modified thro... |
| 6300 | `0x702c61` | **PTRSUB** | `(unique, 0x10000e58, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 6301 | `0x702c61` | **INT_MULT** | `(unique, 0x10001544, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6302 | `0x702c61` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e58, 4), (unique, 0x10001544, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6303 | `0x702c67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6304 | `0x702c67` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6305 | `0x702c67` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6306 | `0x702c67` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6307 | `0x702c67` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6308 | `0x702c67` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6309 | `0x702c67` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6310 | `0x702c67` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6311 | `0x702c67` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6312 | `0x702c67` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6313 | `0x702c67` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6314 | `0x702c67` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6315 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6316 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6317 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6318 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6319 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6320 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6321 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6322 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6323 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6324 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6325 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6326 | `0x702c67` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6327 | `0x702c67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1262, 4)` | Indirect effect: value implicitly modified thro... |
| 6328 | `0x702c67` | **PTRSUB** | `(unique, 0x10000e98, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 6329 | `0x702c67` | **INT_MULT** | `(unique, 0x1000154c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6330 | `0x702c67` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000e98, 4), (unique, 0x1000154c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6331 | `0x702c73` | **INT_ADD** | `(unique, 0x10001850, 4)` | `(unique, 0x100016c7, 4), (const, 0x80, 4)` | Integer addition |
| 6332 | `0x702c73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6333 | `0x702c73` | **FLOAT_DIV** | `(unique, 0x10000a1f, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 6334 | `0x702c73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001850, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6335 | `0x702c7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 6336 | `0x702c7f` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6337 | `0x702c7f` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6338 | `0x702c7f` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6339 | `0x702c7f` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6340 | `0x702c7f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6341 | `0x702c7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6342 | `0x702c7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6343 | `0x702c7f` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6344 | `0x702c7f` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6345 | `0x702c7f` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6346 | `0x702c7f` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6347 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6348 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6349 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6350 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6351 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6352 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6353 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6354 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6355 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6356 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6357 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6358 | `0x702c7f` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6359 | `0x702c7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1277, 4)` | Indirect effect: value implicitly modified thro... |
| 6360 | `0x702c7f` | **PTRSUB** | `(unique, 0x10000ed8, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 6361 | `0x702c7f` | **INT_MULT** | `(unique, 0x10001554, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6362 | `0x702c7f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed8, 4), (unique, 0x10001554, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6363 | `0x702c8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 6364 | `0x702c8b` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6365 | `0x702c8b` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6366 | `0x702c8b` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6367 | `0x702c8b` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6368 | `0x702c8b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6369 | `0x702c8b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6370 | `0x702c8b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6371 | `0x702c8b` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6372 | `0x702c8b` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6373 | `0x702c8b` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6374 | `0x702c8b` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6375 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6376 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6377 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6378 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6379 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6380 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6381 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6382 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6383 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6384 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6385 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6386 | `0x702c8b` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6387 | `0x702c8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified thro... |
| 6388 | `0x702c8b` | **PTRSUB** | `(unique, 0x10000d60, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 6389 | `0x702c8b` | **INT_MULT** | `(unique, 0x1000155c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6390 | `0x702c8b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d60, 4), (unique, 0x1000155c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6391 | `0x702c91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 6392 | `0x702c91` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6393 | `0x702c91` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6394 | `0x702c91` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6395 | `0x702c91` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6396 | `0x702c91` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6397 | `0x702c91` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6398 | `0x702c91` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6399 | `0x702c91` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6400 | `0x702c91` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6401 | `0x702c91` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6402 | `0x702c91` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6403 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6404 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6405 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6406 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6407 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6408 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6409 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6410 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6411 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6412 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6413 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6414 | `0x702c91` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6415 | `0x702c91` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 6416 | `0x702c91` | **PTRSUB** | `(unique, 0x10000f24, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 6417 | `0x702c91` | **INT_MULT** | `(unique, 0x10001564, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6418 | `0x702c91` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f24, 4), (unique, 0x10001564, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6419 | `0x702c9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6420 | `0x702c9c` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6421 | `0x702c9c` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6422 | `0x702c9c` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6423 | `0x702c9c` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6424 | `0x702c9c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6425 | `0x702c9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6426 | `0x702c9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6427 | `0x702c9c` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6428 | `0x702c9c` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6429 | `0x702c9c` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6430 | `0x702c9c` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6431 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6432 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6433 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6434 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6435 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6436 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6437 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6438 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6439 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6440 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6441 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6442 | `0x702c9c` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6443 | `0x702c9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129b, 4)` | Indirect effect: value implicitly modified thro... |
| 6444 | `0x702c9c` | **PTRSUB** | `(unique, 0x10000da0, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 6445 | `0x702c9c` | **INT_MULT** | `(unique, 0x1000156c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6446 | `0x702c9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000da0, 4), (unique, 0x1000156c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6447 | `0x702ca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6448 | `0x702ca2` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6449 | `0x702ca2` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6450 | `0x702ca2` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6451 | `0x702ca2` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6452 | `0x702ca2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6453 | `0x702ca2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6454 | `0x702ca2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6455 | `0x702ca2` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6456 | `0x702ca2` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6457 | `0x702ca2` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6458 | `0x702ca2` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6459 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6460 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6461 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6462 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6463 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6464 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6465 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6466 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6467 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6468 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6469 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6470 | `0x702ca2` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6471 | `0x702ca2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 6472 | `0x702ca2` | **PTRSUB** | `(unique, 0x10000ddc, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 6473 | `0x702ca2` | **INT_MULT** | `(unique, 0x10001574, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6474 | `0x702ca2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ddc, 4), (unique, 0x10001574, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6475 | `0x702ca8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6476 | `0x702ca8` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6477 | `0x702ca8` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6478 | `0x702ca8` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6479 | `0x702ca8` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6480 | `0x702ca8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6481 | `0x702ca8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6482 | `0x702ca8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6483 | `0x702ca8` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6484 | `0x702ca8` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6485 | `0x702ca8` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6486 | `0x702ca8` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6487 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6488 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f95c, 4)` | `(ram, 0xc5f95c, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6489 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f960, 4)` | `(ram, 0xc5f960, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6490 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f964, 4)` | `(ram, 0xc5f964, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6491 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f96c, 4)` | `(ram, 0xc5f96c, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6492 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f970, 4)` | `(ram, 0xc5f970, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6493 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f974, 4)` | `(ram, 0xc5f974, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6494 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f978, 4)` | `(ram, 0xc5f978, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6495 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f97c, 4)` | `(ram, 0xc5f97c, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6496 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f980, 4)` | `(ram, 0xc5f980, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6497 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f988, 4)` | `(ram, 0xc5f988, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6498 | `0x702ca8` | **INDIRECT** | `(ram, 0xc5f98c, 4)` | `(ram, 0xc5f98c, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6499 | `0x702ca8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a1, 4)` | Indirect effect: value implicitly modified thro... |
| 6500 | `0x702ca8` | **PTRSUB** | `(unique, 0x10000c50, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 6501 | `0x702ca8` | **INT_MULT** | `(unique, 0x1000157c, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer multiplication |
| 6502 | `0x702ca8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c50, 4), (unique, 0x1000157c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6503 | `0x702cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 6504 | `0x702cae` | **INDIRECT** | `(ram, 0x8d510a, 1)` | `(ram, 0x8d510a, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6505 | `0x702cae` | **INDIRECT** | `(ram, 0x8d510b, 1)` | `(ram, 0x8d510b, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6506 | `0x702cae` | **INDIRECT** | `(ram, 0x8d511c, 4)` | `(ram, 0x8d511c, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6507 | `0x702cae` | **INDIRECT** | `(ram, 0x8d5120, 4)` | `(ram, 0x8d5120, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6508 | `0x702cae` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6509 | `0x702cae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6510 | `0x702cae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6511 | `0x702cae` | **INDIRECT** | `(ram, 0xc402cd, 1)` | `(ram, 0xc402cd, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6512 | `0x702cae` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6513 | `0x702cae` | **INDIRECT** | `(ram, 0xc40314, 4)` | `(ram, 0xc40314, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6514 | `0x702cae` | **INDIRECT** | `(ram, 0xc40318, 4)` | `(ram, 0xc40318, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 6515 | `0x702cae` | **INDIRECT** | `(ram, 0xc5f958, 4)` | `(ram, 0xc5f958, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_8.md)
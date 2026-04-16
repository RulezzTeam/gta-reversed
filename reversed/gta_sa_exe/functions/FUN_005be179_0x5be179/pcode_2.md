_Part 2 of 2_ | [Previous part](pcode.md)

---

| 597 | `0x5be133` | **CALL** | `(unique, 0x10000e15, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 598 | `0x5be133` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5be133` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x5be13b` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 601 | `0x5be13d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x5be13f` | **CBRANCH** | `` | `(ram, 0x5bdcf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x5be149` | **CALL** | `` | `(ram, 0x5bd420, 8)` | Direct function call |
| 604 | `0x5be149` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x5be174` | **CALL** | `` | `(ram, 0x408262, 8)` | Direct function call |
| 606 | `0x5be174` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 607 | `0x5be174` | **INDIRECT** | `(stack, 0x32, 1)` | `(stack, 0x32, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x5be179` | **CALL** | `` | `(ram, 0x5b9eb0, 8)` | Direct function call |
| | | | | | |
| 609 | `0x5be193` | **CALL** | `` | `(ram, 0x5b9e40, 8)` | Direct function call |
| | | | | | |
| 610 | `0x5be198` | **BRANCH** | `` | `(ram, 0x5be451, 1)` | Unconditional jump to target address |
| | | | | | |
| 611 | `0x5be1ac` | **CALL** | `(unique, 0x10000e19, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 612 | `0x5be1ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x5be1b8` | **BRANCH** | `` | `(ram, 0x5be1c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 614 | `0x5be1c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5be1c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5be1c0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 617 | `0x5be1cc` | **BRANCHIND** | `` | `(register, 0xc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 618 | `0x5be1e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6f4f30, 8)` | Direct function call |
| | | | | | |
| 619 | `0x5be1e9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 620 | `0x5be1ef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 621 | `0x5be1ef` | **INT_ADD** | `(unique, 0x10000ead, 4)` | `(unique, 0x7100, 4), (stack, 0x40, 4)` | Integer addition |
| 622 | `0x5be1ef` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ead, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x5be1f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 624 | `0x5be1f6` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 625 | `0x5be1fc` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 626 | `0x5be1fc` | **FLOAT2FLOAT** | `(unique, 0x10000b06, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 627 | `0x5be201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 628 | `0x5be201` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 629 | `0x5be201` | **CAST** | `(unique, 0x10000ea9, 4)` | `(unique, 0x10000b06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x5be204` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 631 | `0x5be20a` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 632 | `0x5be20a` | **FLOAT2FLOAT** | `(unique, 0x10000b12, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 633 | `0x5be20f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 634 | `0x5be20f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 635 | `0x5be20f` | **CAST** | `(unique, 0x10000ea5, 4)` | `(unique, 0x10000b12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x5be212` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 637 | `0x5be218` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 638 | `0x5be218` | **FLOAT2FLOAT** | `(unique, 0x10000b1e, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 639 | `0x5be21d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 640 | `0x5be21d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 641 | `0x5be21d` | **CAST** | `(unique, 0x10000ea1, 4)` | `(unique, 0x10000b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x5be220` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 643 | `0x5be226` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 644 | `0x5be226` | **FLOAT2FLOAT** | `(unique, 0x10000b2a, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 645 | `0x5be22b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 646 | `0x5be22b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 647 | `0x5be22b` | **CAST** | `(unique, 0x10000e9d, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x5be22e` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 649 | `0x5be234` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 650 | `0x5be234` | **FLOAT2FLOAT** | `(unique, 0x10000b36, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 651 | `0x5be239` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 652 | `0x5be239` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 653 | `0x5be239` | **CAST** | `(unique, 0x10000e99, 4)` | `(unique, 0x10000b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x5be23c` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 655 | `0x5be242` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 656 | `0x5be242` | **FLOAT2FLOAT** | `(unique, 0x10000b42, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 657 | `0x5be247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 658 | `0x5be247` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 659 | `0x5be247` | **CAST** | `(unique, 0x10000e95, 4)` | `(unique, 0x10000b42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x5be24a` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 661 | `0x5be250` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 662 | `0x5be255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e91, 4), (register, 0x...` | Store value to memory address |
| 663 | `0x5be255` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 664 | `0x5be255` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 665 | `0x5be255` | **CAST** | `(unique, 0x10000e91, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x5be258` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 667 | `0x5be25e` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 668 | `0x5be25e` | **FLOAT2FLOAT** | `(unique, 0x10000b56, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 669 | `0x5be263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 670 | `0x5be263` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 671 | `0x5be263` | **CAST** | `(unique, 0x10000e8d, 4)` | `(unique, 0x10000b56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x5be266` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 673 | `0x5be26c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 674 | `0x5be26c` | **FLOAT2FLOAT** | `(unique, 0x10000b62, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 675 | `0x5be271` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 676 | `0x5be271` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 677 | `0x5be271` | **CAST** | `(unique, 0x10000e89, 4)` | `(unique, 0x10000b62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x5be277` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 679 | `0x5be27d` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 680 | `0x5be27d` | **FLOAT2FLOAT** | `(unique, 0x10000b6e, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 681 | `0x5be282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 682 | `0x5be282` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 683 | `0x5be282` | **CAST** | `(unique, 0x10000e85, 4)` | `(unique, 0x10000b6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x5be288` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 685 | `0x5be28e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 686 | `0x5be293` | **INT_ADD** | `(unique, 0x10000e81, 4)` | `(unique, 0x10000e7d, 4), (const, 0x76, 4)` | Integer addition |
| 687 | `0x5be293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 688 | `0x5be293` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 689 | `0x5be293` | **CAST** | `(unique, 0x10000e7d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 690 | `0x5be293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x5be296` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 692 | `0x5be29c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 693 | `0x5be29c` | **FLOAT2FLOAT** | `(unique, 0x10000b82, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 694 | `0x5be2a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 695 | `0x5be2a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 696 | `0x5be2a1` | **CAST** | `(unique, 0x10000e79, 4)` | `(unique, 0x10000b82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x5be2a7` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 698 | `0x5be2ad` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 699 | `0x5be2ad` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 700 | `0x5be2b2` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x3fd999999999999a, 8)` | P-code operation |
| 701 | `0x5be2b2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 702 | `0x5be2b8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 703 | `0x5be2b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 704 | `0x5be2b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 705 | `0x5be2b8` | **CAST** | `(unique, 0x10000e75, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x5be2bb` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 707 | `0x5be2c1` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 708 | `0x5be2c1` | **FLOAT2FLOAT** | `(unique, 0x10000b96, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 709 | `0x5be2c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 710 | `0x5be2c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 711 | `0x5be2c6` | **CAST** | `(unique, 0x10000e71, 4)` | `(unique, 0x10000b96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x5be2cc` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 713 | `0x5be2d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 714 | `0x5be2d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e6d, 4), (unique, 0x17...` | Store value to memory address |
| 715 | `0x5be2d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 716 | `0x5be2d3` | **CAST** | `(unique, 0x10000e6d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x5be2d6` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 718 | `0x5be2db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 719 | `0x5be2dd` | **INT_ADD** | `(unique, 0x10000e69, 4)` | `(unique, 0x10000e65, 4), (const, 0x75, 4)` | Integer addition |
| 720 | `0x5be2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 721 | `0x5be2dd` | **CAST** | `(unique, 0x10000e65, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 722 | `0x5be2dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 723 | `0x5be2e0` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 724 | `0x5be2e6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 725 | `0x5be2e6` | **FLOAT2FLOAT** | `(unique, 0x10000ba2, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 726 | `0x5be2eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 727 | `0x5be2eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 728 | `0x5be2eb` | **CAST** | `(unique, 0x10000e61, 4)` | `(unique, 0x10000ba2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x5be2f1` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 730 | `0x5be2f7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 731 | `0x5be2f7` | **FLOAT2FLOAT** | `(unique, 0x10000bae, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 732 | `0x5be2fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 733 | `0x5be2fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 734 | `0x5be2fc` | **CAST** | `(unique, 0x10000e5d, 4)` | `(unique, 0x10000bae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x5be302` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 736 | `0x5be308` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 737 | `0x5be310` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x5be315` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e59, 4), (register, 0x...` | Store value to memory address |
| 739 | `0x5be315` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 740 | `0x5be315` | **CAST** | `(unique, 0x10000e59, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x5be31b` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 742 | `0x5be321` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 743 | `0x5be321` | **FLOAT2FLOAT** | `(unique, 0x10000bc2, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 744 | `0x5be326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 745 | `0x5be326` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 746 | `0x5be326` | **CAST** | `(unique, 0x10000e55, 4)` | `(unique, 0x10000bc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x5be32c` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 748 | `0x5be332` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 749 | `0x5be332` | **FLOAT2FLOAT** | `(unique, 0x10000bce, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 750 | `0x5be337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 751 | `0x5be337` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 752 | `0x5be337` | **CAST** | `(unique, 0x10000e51, 4)` | `(unique, 0x10000bce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x5be33d` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 754 | `0x5be343` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 755 | `0x5be343` | **FLOAT2FLOAT** | `(unique, 0x10000bda, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 756 | `0x5be348` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 757 | `0x5be348` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x5be348` | **CAST** | `(unique, 0x10000e4d, 4)` | `(unique, 0x10000bda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x5be34e` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 760 | `0x5be354` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 761 | `0x5be354` | **FLOAT2FLOAT** | `(unique, 0x10000be6, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 762 | `0x5be359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 763 | `0x5be359` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 764 | `0x5be359` | **CAST** | `(unique, 0x10000e49, 4)` | `(unique, 0x10000be6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x5be35f` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 766 | `0x5be365` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 767 | `0x5be365` | **FLOAT2FLOAT** | `(unique, 0x10000bf2, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 768 | `0x5be36a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 769 | `0x5be36a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 770 | `0x5be36a` | **CAST** | `(unique, 0x10000e45, 4)` | `(unique, 0x10000bf2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x5be370` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 772 | `0x5be376` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 773 | `0x5be376` | **FLOAT2FLOAT** | `(unique, 0x10000bfe, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 774 | `0x5be37b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 775 | `0x5be37b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 776 | `0x5be37b` | **CAST** | `(unique, 0x10000e41, 4)` | `(unique, 0x10000bfe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x5be381` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 778 | `0x5be387` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 779 | `0x5be387` | **FLOAT2FLOAT** | `(unique, 0x10000c0a, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 780 | `0x5be38c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 781 | `0x5be38c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 782 | `0x5be38c` | **CAST** | `(unique, 0x10000e3d, 4)` | `(unique, 0x10000c0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x5be392` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 784 | `0x5be398` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 785 | `0x5be398` | **FLOAT2FLOAT** | `(unique, 0x10000c16, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 786 | `0x5be39d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 787 | `0x5be39d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 788 | `0x5be39d` | **CAST** | `(unique, 0x10000e39, 4)` | `(unique, 0x10000c16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x5be3a3` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 790 | `0x5be3a9` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 791 | `0x5be3a9` | **FLOAT2FLOAT** | `(unique, 0x10000c22, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 792 | `0x5be3ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 793 | `0x5be3ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 794 | `0x5be3ae` | **CAST** | `(unique, 0x10000e35, 4)` | `(unique, 0x10000c22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x5be3b4` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 796 | `0x5be3b7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 797 | `0x5be3b7` | **FLOAT2FLOAT** | `(unique, 0x10000c2e, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| | | | | | |
| 798 | `0x5be3bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 799 | `0x5be3bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 800 | `0x5be3bc` | **CAST** | `(unique, 0x10000e31, 4)` | `(unique, 0x10000c2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x5be3c2` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 802 | `0x5be3c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 803 | `0x5be3ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 804 | `0x5be3ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x5be3d0` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 806 | `0x5be3df` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x10000c...` | Direct function call |
| 807 | `0x5be3df` | **COPY** | `(unique, 0x10000caf, 4)` | `(const, 0x86a94c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x5be3e7` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 809 | `0x5be3e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x5be3f6` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x10000c...` | Direct function call |
| 811 | `0x5be3f6` | **COPY** | `(unique, 0x10000cb3, 4)` | `(const, 0x86a94c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 812 | `0x5be3fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 813 | `0x5be400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 814 | `0x5be400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 815 | `0x5be403` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 816 | `0x5be406` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 817 | `0x5be40b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e2d, 4), (register, 0x...` | Store value to memory address |
| 818 | `0x5be40b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 819 | `0x5be40b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 820 | `0x5be40b` | **CAST** | `(unique, 0x10000e2d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x5be411` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 822 | `0x5be414` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 823 | `0x5be419` | **INT_ADD** | `(unique, 0x10000e29, 4)` | `(unique, 0x10000e25, 4), (const, 0xdd, 4)` | Integer addition |
| 824 | `0x5be419` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 825 | `0x5be419` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 826 | `0x5be419` | **CAST** | `(unique, 0x10000e25, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 827 | `0x5be419` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x5be41f` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 829 | `0x5be422` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 830 | `0x5be427` | **INT_ADD** | `(unique, 0x10000e21, 4)` | `(unique, 0x10000e1d, 4), (const, 0xde, 4)` | Integer addition |
| 831 | `0x5be427` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 832 | `0x5be427` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 833 | `0x5be427` | **CAST** | `(unique, 0x10000e1d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 834 | `0x5be427` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x5be430` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 836 | `0x5be437` | **CALL** | `(unique, 0x10000eb1, 4)` | `(ram, 0x82244b, 8)` | Direct function call |
| 837 | `0x5be437` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000eb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x5be43f` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 839 | `0x5be441` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 840 | `0x5be443` | **CBRANCH** | `` | `(ram, 0x5be1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 841 | `0x5be44c` | **CALL** | `` | `(ram, 0x6f5080, 8)` | Direct function call |
| | | | | | |
| 842 | `0x5be451` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x5be451` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x5be451` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (register, 0x18, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x5be451` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 846 | `0x5be456` | **CALL** | `(unique, 0x10000e0d, 4)` | `(ram, 0x536f80, 8)` | Direct function call |
| 847 | `0x5be456` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x5be45e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 849 | `0x5be460` | **CBRANCH** | `` | `(ram, 0x5bd890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x5be46d` | **CALL** | `` | `(ram, 0x5389d0, 8), (stack, 0x50, 4)` | Direct function call |
| | | | | | |
| 851 | `0x5be47d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
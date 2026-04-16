_Part 2 of 2_ | [Previous part](pcode.md)

---

| 652 | `0x4286cd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 653 | `0x4286cd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 654 | `0x4286d3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| 655 | `0x4286d3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 656 | `0x4286d7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 657 | `0x4286db` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x48, 4)` | P-code operation |
| 658 | `0x4286db` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 659 | `0x4286df` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 660 | `0x4286e3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000006b, 4)` | P-code operation |
| 661 | `0x4286e3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 662 | `0x4286e9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x48, 4)` | P-code operation |
| 663 | `0x4286e9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 664 | `0x4286ed` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 665 | `0x4286f1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000006b, 4)` | P-code operation |
| 666 | `0x4286f1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 667 | `0x4286f7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 668 | `0x4286fb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 669 | `0x4286fd` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 670 | `0x428701` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 671 | `0x428705` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 672 | `0x428707` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 673 | `0x428715` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 674 | `0x428718` | **CBRANCH** | `` | `(ram, 0x42872e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 675 | `0x428718` | **COPY** | `(unique, 0x100006f9, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 676 | `0x428718` | **COPY** | `(unique, 0x10000711, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x428732` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 678 | `0x428736` | **COPY** | `(unique, 0x100006f5, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 679 | `0x428736` | **COPY** | `(unique, 0x1000070d, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x42873a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100006f5, 4), (unique, 0x100006f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x42873a` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(unique, 0x1000070d, 4), (unique, 0x10000711, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 682 | `0x42873e` | **FLOAT_SUB** | `(unique, 0x1000039d, 4)` | `(stack, 0x2c, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 683 | `0x428742` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000039d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 684 | `0x42874d` | **CBRANCH** | `` | `(ram, 0x428751, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x42874f` | **FLOAT_NEG** | `(unique, 0x100003a5, 4)` | `(unique, 0x1000039d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 686 | `0x428751` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003a1, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 687 | `0x428751` | **MULTIEQUAL** | `(unique, 0x100003a1, 4)` | `(unique, 0x1000039d, 4), (unique, 0x100003a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 688 | `0x42875c` | **CBRANCH** | `` | `(ram, 0x42879a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x428762` | **FLOAT_SUB** | `(unique, 0x100003b9, 4)` | `(stack, 0x28, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 690 | `0x428766` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003b9, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 691 | `0x428771` | **CBRANCH** | `` | `(ram, 0x428775, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x428773` | **FLOAT_NEG** | `(unique, 0x100003c1, 4)` | `(unique, 0x100003b9, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 693 | `0x428775` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100003bd, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 694 | `0x428775` | **MULTIEQUAL** | `(unique, 0x100003bd, 4)` | `(unique, 0x100003b9, 4), (unique, 0x100003c1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x428780` | **CBRANCH** | `` | `(ram, 0x42879a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x428791` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x7c, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 697 | `0x428793` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x7c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 698 | `0x428796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| | | | | | |
| 699 | `0x428798` | **BRANCH** | `` | `(ram, 0x4287ce, 1)` | Unconditional jump to target address |
| 700 | `0x428798` | **COPY** | `(unique, 0x100006bb, 4)` | `(stack, 0x7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x4287a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x7c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x4287c6` | **CALL** | `` | `(ram, 0x4226f0, 8), (register, 0x0, 4), (stack, 0x10, 4),...` | Direct function call |
| 703 | `0x4287c6` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4287c6` | **INDIRECT** | `(stack, 0x18, 4)` | `(register, 0x4, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4287c6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4287c6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4287c6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4287c6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4287c6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4287c6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4287c6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4287c6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4287c6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4287c6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x4287cb` | **COPY** | `(unique, 0x100006b7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x4287ce` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100006bb, 4), (unique, 0x100006b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4287ce` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x4287ce` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x7c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x4287d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x78, 4)` | Load value from memory address |
| | | | | | |
| 730 | `0x4287d7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x30, 4)` | Floating-point less-than |
| | | | | | |
| 731 | `0x4287e0` | **CBRANCH** | `` | `(ram, 0x42884a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x4287e6` | **FLOAT_MULT** | `(unique, 0x1000040d, 4)` | `(stack, 0x34, 4), (const, 0x3f22f983, 4)` | Floating-point multiplication |
| | | | | | |
| 733 | `0x4287ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000040d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 734 | `0x4287f9` | **CBRANCH** | `` | `(ram, 0x4287fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 735 | `0x4287f9` | **COPY** | `(unique, 0x100006e9, 4)` | `(unique, 0x1000040d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x4287fb` | **FLOAT_NEG** | `(unique, 0x10000469, 4)` | `(unique, 0x1000040d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 737 | `0x4287fd` | **MULTIEQUAL** | `(unique, 0x10000465, 4)` | `(unique, 0x100006e9, 4), (unique, 0x10000469, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x428803` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000465, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 739 | `0x42880c` | **CBRANCH** | `` | `(ram, 0x428818, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x428810` | **COPY** | `(unique, 0x10000459, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x428816` | **BRANCH** | `` | `(ram, 0x428827, 1)` | Unconditional jump to target address |
| | | | | | |
| 742 | `0x428818` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000040d, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 743 | `0x428823` | **CBRANCH** | `` | `(ram, 0x428827, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x428825` | **FLOAT_NEG** | `(unique, 0x10000429, 4)` | `(unique, 0x1000040d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 745 | `0x428827` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(unique, 0x10000459, 4), (unique, 0x1000040d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 746 | `0x428832` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x78, 4)` | Load value from memory address |
| 747 | `0x428832` | **FLOAT_SUB** | `(unique, 0x1000044d, 4)` | `(stack, 0x30, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 748 | `0x428834` | **FLOAT_DIV** | `(unique, 0x10000445, 4)` | `(unique, 0x1000044d, 4), (stack, 0x30, 4)` | Floating-point division |
| | | | | | |
| 749 | `0x428838` | **FLOAT_MULT** | `(unique, 0x10000431, 4)` | `(unique, 0x10000445, 4), (unique, 0x10000425, 4)` | Floating-point multiplication |
| | | | | | |
| 750 | `0x42883a` | **FLOAT_MULT** | `(unique, 0x10000435, 4)` | `(unique, 0x10000431, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 751 | `0x428840` | **FLOAT_SUB** | `(unique, 0x10000439, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000435, 4)` | Floating-point subtraction |
| | | | | | |
| 752 | `0x428846` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x70, 4), (unique, 0x10000439, 4)` | Store value to memory address |
| | | | | | |
| 753 | `0x42884e` | **FLOAT_MULT** | `(unique, 0x10000481, 4)` | `(stack, 0x34, 4), (const, 0x3f22f983, 4)` | Floating-point multiplication |
| | | | | | |
| 754 | `0x428854` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000481, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 755 | `0x428861` | **CBRANCH** | `` | `(ram, 0x428865, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 756 | `0x428861` | **COPY** | `(unique, 0x100006ed, 4)` | `(unique, 0x10000481, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x428863` | **FLOAT_NEG** | `(unique, 0x10000555, 4)` | `(unique, 0x10000481, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 758 | `0x428865` | **MULTIEQUAL** | `(unique, 0x10000551, 4)` | `(unique, 0x100006ed, 4), (unique, 0x10000555, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 759 | `0x42886b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000551, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 760 | `0x428874` | **CBRANCH** | `` | `(ram, 0x428880, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 761 | `0x428878` | **COPY** | `(unique, 0x10000545, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x42887e` | **BRANCH** | `` | `(ram, 0x42888f, 1)` | Unconditional jump to target address |
| | | | | | |
| 763 | `0x428880` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000481, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 764 | `0x42888b` | **CBRANCH** | `` | `(ram, 0x42888f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x42888d` | **FLOAT_NEG** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000481, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 766 | `0x42888f` | **MULTIEQUAL** | `(unique, 0x10000499, 4)` | `(unique, 0x10000545, 4), (unique, 0x10000481, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 767 | `0x428893` | **FLOAT_MULT** | `(unique, 0x10000525, 4)` | `(stack, 0x68, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 768 | `0x42889f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000525, 4)` | Floating-point less-than |
| | | | | | |
| 769 | `0x4288a6` | **CBRANCH** | `` | `(ram, 0x4288c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x4288b6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x10000525, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 771 | `0x4288b9` | **CBRANCH** | `` | `(ram, 0x4288c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x4288bd` | **COPY** | `(unique, 0x10000531, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x4288c3` | **BRANCH** | `` | `(ram, 0x4288dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 774 | `0x4288cb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000525, 4)` | Floating-point less-than |
| | | | | | |
| 775 | `0x4288d2` | **CBRANCH** | `` | `(ram, 0x4288dc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x4288d6` | **COPY** | `(unique, 0x100004e5, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x4288dc` | **FLOAT_MULT** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004e1, 4), (unique, 0x10000499, 4)` | Floating-point multiplication |
| 778 | `0x4288dc` | **MULTIEQUAL** | `(unique, 0x100004e1, 4)` | `(unique, 0x10000531, 4), (unique, 0x10000525, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 779 | `0x4288de` | **FLOAT_MULT** | `(unique, 0x100004d1, 4)` | `(unique, 0x100004cd, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 780 | `0x4288e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x78, 4)` | Load value from memory address |
| | | | | | |
| 781 | `0x4288e6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100004d1, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 782 | `0x4288ef` | **CBRANCH** | `` | `(ram, 0x428938, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x4288f5` | **INT_ADD** | `(unique, 0x10000857, 4)` | `(stack, 0x44, 4), (const, 0x14, 4)` | Integer addition |
| 784 | `0x4288f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x4288f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000857, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x4288f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 787 | `0x4288fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 788 | `0x4288fd` | **CBRANCH** | `` | `(ram, 0x428933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x4288ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 790 | `0x428902` | **INT_ADD** | `(unique, 0x1000085f, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| 791 | `0x428902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x428905` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 793 | `0x428905` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x428905` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 795 | `0x42890a` | **INT_ADD** | `(unique, 0x10000863, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 796 | `0x42890a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x42890a` | **FLOAT_SUB** | `(unique, 0x10000571, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 798 | `0x42890a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x428911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 800 | `0x428913` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 801 | `0x428913` | **FLOAT_SUB** | `(unique, 0x10000581, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 802 | `0x428918` | **CALL** | `` | `(ram, 0x53cc70, 8), (unique, 0x10000581, 4), (unique, 0x1...` | Direct function call |
| 803 | `0x428918` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x428918` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x428918` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x428918` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x428918` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x428918` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x428918` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x428918` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x428918` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x428918` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x428918` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x428918` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1078, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x428927` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 816 | `0x428927` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x6c, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 817 | `0x42892c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x428932` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 819 | `0x428933` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 820 | `0x428933` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x428936` | **BRANCH** | `` | `(ram, 0x428905, 1)` | Unconditional jump to target address |
| | | | | | |
| 822 | `0x42893c` | **INT_ADD** | `(unique, 0x10000867, 4)` | `(stack, 0x44, 4), (const, 0x14, 4)` | Integer addition |
| 823 | `0x42893c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x42893c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000867, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x42893f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 826 | `0x428941` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 827 | `0x428944` | **CBRANCH** | `` | `(ram, 0x42897e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x428946` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 829 | `0x428949` | **INT_ADD** | `(unique, 0x1000086f, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| 830 | `0x428949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x42894c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x42894c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 833 | `0x428953` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 834 | `0x428953` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x428953` | **FLOAT_SUB** | `(unique, 0x10000591, 4)` | `(stack, 0x38, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 836 | `0x428953` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x42895e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 838 | `0x42895e` | **FLOAT_SUB** | `(unique, 0x100005a1, 4)` | `(stack, 0x3c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 839 | `0x428963` | **CALL** | `` | `(ram, 0x53cc70, 8), (unique, 0x100005a1, 4), (unique, 0x1...` | Direct function call |
| 840 | `0x428963` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x428963` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x428963` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x428963` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x428963` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x428963` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x428963` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x428963` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x428963` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x428963` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x428963` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x428963` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x428972` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 853 | `0x428972` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x6c, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 854 | `0x428977` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x42897d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 856 | `0x42897e` | **INT_ADD** | `(unique, 0x1000086b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 857 | `0x42897e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000086b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x428981` | **BRANCH** | `` | `(ram, 0x42894c, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
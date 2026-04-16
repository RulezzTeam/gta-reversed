_Part 2 of 2_ | [Previous part](pcode.md)

---

| 635 | `0x7de31f` | **MULTIEQUAL** | `(unique, 0x10000351, 4)` | `(unique, 0x10000410, 4), (unique, 0x10000414, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7de31f` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x7de31f` | **MULTIEQUAL** | `(unique, 0x10000359, 4)` | `(unique, 0x10000418, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7de31f` | **MULTIEQUAL** | `(unique, 0x1000035d, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7de31f` | **COPY** | `(unique, 0x1000040c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 640 | `0x7de31f` | **COPY** | `(unique, 0x10000410, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 641 | `0x7de31f` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x7de329` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000035d, 4)` | Load value from memory address |
| | | | | | |
| 643 | `0x7de32b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000359, 4)` | Load value from memory address |
| | | | | | |
| 644 | `0x7de32d` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 645 | `0x7de32f` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer subtraction |
| | | | | | |
| 646 | `0x7de335` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000355, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 647 | `0x7de337` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000355, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x7de338` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000035d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 649 | `0x7de339` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000359, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x7de33a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000034d, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 651 | `0x7de33f` | **COPY** | `(unique, 0x10000414, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x7de349` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000351, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 653 | `0x7de34b` | **CBRANCH** | `` | `(ram, 0x7de378, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 654 | `0x7de34d` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000351, 4)` | Integer subtraction |
| | | | | | |
| 655 | `0x7de353` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000355, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7de353` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7de353` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000035d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7de353` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000359, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7de353` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 660 | `0x7de357` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 661 | `0x7de357` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 662 | `0x7de359` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 663 | `0x7de359` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 664 | `0x7de35c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 665 | `0x7de361` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 666 | `0x7de363` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 667 | `0x7de365` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer subtraction |
| 668 | `0x7de365` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 669 | `0x7de36b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 670 | `0x7de36d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x7de36e` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x7de36f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x7de370` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x7de371` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 675 | `0x7de371` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 676 | `0x7de376` | **CBRANCH** | `` | `(ram, 0x7de353, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x7de378` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x10000380, 4), (const, 0xf8, 4)` | Integer addition |
| 678 | `0x7de378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 679 | `0x7de378` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x7de382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x7de382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 682 | `0x7de386` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100005ff, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 683 | `0x7de386` | **CAST** | `(unique, 0x100005ff, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x7de388` | **CBRANCH** | `` | `(ram, 0x7de89f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x7de38e` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(unique, 0x10000380, 4), (const, 0x1ac, 4)` | Integer addition |
| 686 | `0x7de38e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 687 | `0x7de38e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x7de398` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x7de39a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x7de39c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x7de3a0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x7de3a4` | **CBRANCH** | `` | `(ram, 0x7de6b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x7de3b0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 694 | `0x7de3b3` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 695 | `0x7de3b9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 696 | `0x7de3c1` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 697 | `0x7de3c1` | **CBRANCH** | `` | `(ram, 0x7de3f3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x7de3c3` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x10000380, 4), (const, 0x1b0, 4)` | Integer addition |
| 699 | `0x7de3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 700 | `0x7de3c3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x7de3c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7de3c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x7de3c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x7de3c9` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 705 | `0x7de3c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 706 | `0x7de3c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 707 | `0x7de3c9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x7de3cd` | **CBRANCH** | `` | `(ram, 0x7de3ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x7de3cf` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000380, 4), (const, 0x1b8, 4)` | Integer addition |
| 710 | `0x7de3cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 711 | `0x7de3cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x7de3d7` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 713 | `0x7de3d7` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 714 | `0x7de3d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 715 | `0x7de3d7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 716 | `0x7de3d7` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x7de3de` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 718 | `0x7de3e1` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 719 | `0x7de3e4` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 720 | `0x7de3e7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 721 | `0x7de3ee` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 722 | `0x7de3ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x7de3ee` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 724 | `0x7de3f1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x10000614, 4)` | Signed integer less-than (<) |
| 725 | `0x7de3f1` | **CBRANCH** | `` | `(ram, 0x7de3c3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 726 | `0x7de3f1` | **CAST** | `(unique, 0x10000614, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x7de3f3` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(unique, 0x10000380, 4), (const, 0x1c0, 4)` | Integer addition |
| 728 | `0x7de3f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 729 | `0x7de3f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x7de3f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x7de3f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x7de3fb` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 733 | `0x7de3fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 734 | `0x7de3fb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 735 | `0x7de3fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x7de401` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 737 | `0x7de404` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 738 | `0x7de40c` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 739 | `0x7de40c` | **CBRANCH** | `` | `(ram, 0x7de6a1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x7de412` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x7de41a` | **BRANCH** | `` | `(ram, 0x7de6b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 742 | `0x7de41f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 743 | `0x7de422` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 744 | `0x7de425` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 745 | `0x7de428` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 746 | `0x7de42e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 747 | `0x7de43a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 748 | `0x7de442` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x7de445` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 750 | `0x7de445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 751 | `0x7de445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x7de44b` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 753 | `0x7de44b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x7de44e` | **INT_NOTEQUAL** | `(unique, 0x1000032b, 1)` | `(unique, 0x1000031f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 755 | `0x7de450` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 756 | `0x7de450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x7de453` | **CBRANCH** | `` | `(ram, 0x7de496, 1), (unique, 0x1000032b, 1)` | Conditional branch based on boolean condition |
| 758 | `0x7de453` | **MULTIEQUAL** | `(unique, 0x1000031f, 4)` | `(unique, 0x100003e0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7de453` | **MULTIEQUAL** | `(unique, 0x10000323, 4)` | `(unique, 0x100003e4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x7de453` | **MULTIEQUAL** | `(unique, 0x10000327, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x7de453` | **MULTIEQUAL** | `(unique, 0x1000032c, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x7de453` | **MULTIEQUAL** | `(unique, 0x10000330, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x7de453` | **MULTIEQUAL** | `(unique, 0x10000334, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x7de453` | **COPY** | `(unique, 0x100003e0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 765 | `0x7de453` | **COPY** | `(unique, 0x100003e4, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 766 | `0x7de453` | **COPY** | `(unique, 0x100003e8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x7de45d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000032c, 4)` | Load value from memory address |
| | | | | | |
| 768 | `0x7de45f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000323, 4)` | Load value from memory address |
| | | | | | |
| 769 | `0x7de461` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 770 | `0x7de463` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 771 | `0x7de465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000327, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 772 | `0x7de467` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 773 | `0x7de46c` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000327, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x7de46d` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000032c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x7de46e` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000323, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x7de474` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 777 | `0x7de474` | **CBRANCH** | `` | `(ram, 0x7de47a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x7de47f` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 779 | `0x7de481` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 780 | `0x7de485` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x10000577, 4), (register, 0x8, 4)` | Integer addition |
| 781 | `0x7de485` | **CAST** | `(unique, 0x10000577, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| 782 | `0x7de485` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x7de48f` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000031f, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 784 | `0x7de494` | **COPY** | `(unique, 0x100003ec, 4)` | `(unique, 0x1000057f, 4)` | Direct copy/assignment of a value |
| 785 | `0x7de494` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x7de49e` | **INT_LESS** | `(unique, 0x100002d3, 1)` | `(unique, 0x100002e4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 787 | `0x7de4a0` | **CBRANCH** | `` | `(ram, 0x7de4f8, 1), (unique, 0x100002d3, 1)` | Conditional branch based on boolean condition |
| 788 | `0x7de4a0` | **MULTIEQUAL** | `(unique, 0x100002cf, 4)` | `(register, 0x14, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x7de4a0` | **MULTIEQUAL** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4), (unique, 0x10000327, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x7de4a0` | **MULTIEQUAL** | `(unique, 0x100002d8, 4)` | `(register, 0x18, 4), (unique, 0x1000032c, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x7de4a0` | **MULTIEQUAL** | `(unique, 0x100002dc, 4)` | `(register, 0x1c, 4), (unique, 0x10000323, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x7de4a0` | **MULTIEQUAL** | `(unique, 0x100002e0, 4)` | `(register, 0x0, 4), (unique, 0x10000330, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x7de4a0` | **MULTIEQUAL** | `(unique, 0x100002e4, 4)` | `(register, 0x0, 4), (unique, 0x10000334, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 794 | `0x7de4a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002cf, 4)` | Load value from memory address |
| 795 | `0x7de4a6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 796 | `0x7de4a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002d8, 4)` | Load value from memory address |
| 797 | `0x7de4a9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 798 | `0x7de4ab` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 799 | `0x7de4b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4)` | Load value from memory address |
| | | | | | |
| 800 | `0x7de4b4` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 801 | `0x7de4b6` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer subtraction |
| 802 | `0x7de4b6` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 803 | `0x7de4b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d4, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 804 | `0x7de4ba` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 805 | `0x7de4bf` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100002d4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 806 | `0x7de4c0` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100002cf, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x7de4c1` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100002d8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 808 | `0x7de4c2` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100002dc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x7de4c8` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 810 | `0x7de4c8` | **CBRANCH** | `` | `(ram, 0x7de4ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x7de4d3` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 812 | `0x7de4d5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 813 | `0x7de4d9` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(unique, 0x10000583, 4), (register, 0x8, 4)` | Integer addition |
| 814 | `0x7de4d9` | **CAST** | `(unique, 0x10000583, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| 815 | `0x7de4d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x7de4e5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 817 | `0x7de4e5` | **CBRANCH** | `` | `(ram, 0x7de4f8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x7de4ef` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x1000058b, 4), (const, 0x1, 4)` | Integer addition |
| 819 | `0x7de4ef` | **CAST** | `(unique, 0x1000058b, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| 820 | `0x7de4ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x7de4f8` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(stack, 0x4, 4), (const, 0x1ac, 4)` | Integer addition |
| 822 | `0x7de4f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 823 | `0x7de4f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 824 | `0x7de4f8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100002e0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x7de4f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x7de4ff` | **CBRANCH** | `` | `(ram, 0x7de58c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x7de50f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x7de511` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x10000597, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 829 | `0x7de511` | **CAST** | `(unique, 0x10000597, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x7de514` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000059b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 831 | `0x7de514` | **CAST** | `(unique, 0x1000059b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x7de51a` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 833 | `0x7de522` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 834 | `0x7de522` | **CBRANCH** | `` | `(ram, 0x7de558, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x7de524` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(stack, 0x4, 4), (const, 0x1b0, 4)` | Integer addition |
| 836 | `0x7de524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 837 | `0x7de524` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x7de52a` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 839 | `0x7de52a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 840 | `0x7de52a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 841 | `0x7de52a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x7de52a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x7de52a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x7de52a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x7de52e` | **CBRANCH** | `` | `(ram, 0x7de54f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x7de530` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 847 | `0x7de530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 848 | `0x7de530` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x7de538` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 850 | `0x7de538` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 851 | `0x7de538` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 852 | `0x7de538` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 853 | `0x7de538` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x7de53f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 855 | `0x7de542` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 856 | `0x7de545` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 857 | `0x7de548` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 858 | `0x7de54f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x7de54f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 860 | `0x7de553` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 861 | `0x7de556` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100005af, 4)` | Signed integer less-than (<) |
| 862 | `0x7de556` | **CBRANCH** | `` | `(ram, 0x7de52a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 863 | `0x7de556` | **CAST** | `(unique, 0x100005af, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x7de558` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(stack, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 865 | `0x7de558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 866 | `0x7de558` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x7de558` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x7de558` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x7de560` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 870 | `0x7de560` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x7de560` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 872 | `0x7de560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x7de566` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 874 | `0x7de569` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 875 | `0x7de571` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 876 | `0x7de571` | **CBRANCH** | `` | `(ram, 0x7de57d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 877 | `0x7de573` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x7de57b` | **BRANCH** | `` | `(ram, 0x7de58c, 1)` | Unconditional jump to target address |
| | | | | | |
| 879 | `0x7de57d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 880 | `0x7de580` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 881 | `0x7de583` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 882 | `0x7de586` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 883 | `0x7de586` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x7de58c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 885 | `0x7de594` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 886 | `0x7de596` | **CBRANCH** | `` | `(ram, 0x7de5a6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 887 | `0x7de598` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 888 | `0x7de598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 889 | `0x7de598` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x7de59e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005c3, 4)` | Direct copy/assignment of a value |
| 891 | `0x7de59e` | **CAST** | `(unique, 0x100005c3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 892 | `0x7de5a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Integer equality comparison (==) |
| 893 | `0x7de5a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x7de5a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 895 | `0x7de5ab` | **CBRANCH** | `` | `(ram, 0x7de382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x7de5b9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 897 | `0x7de5bb` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 898 | `0x7de5bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 899 | `0x7de5bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x7de5c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 901 | `0x7de5c8` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 902 | `0x7de5c8` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x7de5cd` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 904 | `0x7de5cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x7de5d4` | **INT_NOTEQUAL** | `(unique, 0x1000034c, 1)` | `(unique, 0x10000338, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 906 | `0x7de5d8` | **CBRANCH** | `` | `(ram, 0x7de5f7, 1), (unique, 0x1000034c, 1)` | Conditional branch based on boolean condition |
| 907 | `0x7de5d8` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(unique, 0x100003f0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x7de5d8` | **MULTIEQUAL** | `(unique, 0x1000033c, 4)` | `(unique, 0x100003f4, 4), (unique, 0x100003f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x7de5d8` | **MULTIEQUAL** | `(unique, 0x10000340, 4)` | `(unique, 0x100003fc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x7de5d8` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(unique, 0x10000400, 4), (unique, 0x10000404, 4)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x7de5d8` | **MULTIEQUAL** | `(unique, 0x10000348, 4)` | `(unique, 0x10000408, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x7de5d8` | **COPY** | `(unique, 0x100003f0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 913 | `0x7de5d8` | **COPY** | `(unique, 0x100003f4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 914 | `0x7de5d8` | **COPY** | `(unique, 0x100003fc, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 915 | `0x7de5d8` | **COPY** | `(unique, 0x10000400, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 916 | `0x7de5d8` | **COPY** | `(unique, 0x10000408, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x7de5e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000340, 4)` | Load value from memory address |
| | | | | | |
| 918 | `0x7de5e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000348, 4)` | Load value from memory address |
| 919 | `0x7de5e4` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 920 | `0x7de5e6` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000344, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 921 | `0x7de5e7` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000348, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 922 | `0x7de5e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000344, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 923 | `0x7de5ef` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000340, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 924 | `0x7de5f0` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000338, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 925 | `0x7de5f5` | **COPY** | `(unique, 0x100003f8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 926 | `0x7de5f5` | **COPY** | `(unique, 0x10000404, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 927 | `0x7de5fd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000033c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 928 | `0x7de5ff` | **CBRANCH** | `` | `(ram, 0x7de68c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x7de605` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100005cf, 4), (unique, 0x100005d3, 4)` | Integer subtraction |
| 930 | `0x7de605` | **CAST** | `(unique, 0x100005d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x7de609` | **INT_SUB** | `(unique, 0x100005d7, 4)` | `(unique, 0x17200, 4), (unique, 0x1000033c, 4)` | Integer subtraction |
| 932 | `0x7de609` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x7de613` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000344, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x7de613` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000348, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x7de613` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x7de613` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000340, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x7de613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 938 | `0x7de61b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 939 | `0x7de61b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 940 | `0x7de61b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 941 | `0x7de61e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 942 | `0x7de61e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 943 | `0x7de624` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 944 | `0x7de624` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 945 | `0x7de626` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 946 | `0x7de62b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 947 | `0x7de62d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 948 | `0x7de62e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 949 | `0x7de630` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 950 | `0x7de636` | **CBRANCH** | `` | `(ram, 0x7de642, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 951 | `0x7de636` | **COPY** | `(unique, 0x100003ba, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 952 | `0x7de63a` | **INT_2COMP** | `(register, 0x14, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 953 | `0x7de640` | **BRANCH** | `` | `(ram, 0x7de646, 1)` | Unconditional jump to target address |
| 954 | `0x7de640` | **COPY** | `(unique, 0x100003b6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x7de646` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 956 | `0x7de646` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b6, 4), (unique, 0x100003ba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 957 | `0x7de64a` | **CBRANCH** | `` | `(ram, 0x7de64e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 958 | `0x7de64a` | **COPY** | `(unique, 0x10000388, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 959 | `0x7de64c` | **INT_2COMP** | `(register, 0x14, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 960 | `0x7de64e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 961 | `0x7de64e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000388, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 962 | `0x7de650` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 963 | `0x7de652` | **CBRANCH** | `` | `(ram, 0x7de656, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 964 | `0x7de654` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 965 | `0x7de656` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 966 | `0x7de65c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (unique, 0x100005db, 4)` | Signed integer less-than (<) |
| 967 | `0x7de65c` | **CBRANCH** | `` | `(ram, 0x7de668, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 968 | `0x7de65c` | **CAST** | `(unique, 0x100005db, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 969 | `0x7de660` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x100005df, 4)` | Signed integer less-than (<) |
| 970 | `0x7de660` | **CBRANCH** | `` | `(ram, 0x7de668, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 971 | `0x7de660` | **CAST** | `(unique, 0x100005df, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x7de66a` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 973 | `0x7de66a` | **CBRANCH** | `` | `(ram, 0x7de670, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 974 | `0x7de66a` | **COPY** | `(unique, 0x100003be, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x7de66c` | **COPY** | `(unique, 0x100003bf, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 976 | `0x7de670` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x100003be, 1), (unique, 0x100003bf, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 977 | `0x7de674` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 978 | `0x7de677` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 979 | `0x7de679` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 980 | `0x7de67f` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 981 | `0x7de680` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 982 | `0x7de681` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x100005e3, 4), (const, 0xffffffff, 4)` | Integer addition |
| 983 | `0x7de681` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 984 | `0x7de681` | **CAST** | `(unique, 0x100005e3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 985 | `0x7de681` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x7de68a` | **CBRANCH** | `` | `(ram, 0x7de613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x7de692` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 988 | `0x7de692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 989 | `0x7de692` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x7de69c` | **BRANCH** | `` | `(ram, 0x7de89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 991 | `0x7de6a1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 992 | `0x7de6a4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 993 | `0x7de6a7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 994 | `0x7de6aa` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 995 | `0x7de6b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 996 | `0x7de6b8` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(unique, 0x10000380, 4), (const, 0xfc, 4)` | Integer addition |
| 997 | `0x7de6b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 998 | `0x7de6b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x7de6c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1000 | `0x7de6c5` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 1001 | `0x7de6c5` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x7de6c6` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 1003 | `0x7de6c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x7de6c9` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1005 | `0x7de6d1` | **INT_NOTEQUAL** | `(unique, 0x10000372, 1)` | `(unique, 0x10000362, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1006 | `0x7de6dd` | **CBRANCH** | `` | `(ram, 0x7de727, 1), (unique, 0x10000372, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x7de6dd` | **MULTIEQUAL** | `(unique, 0x10000362, 4)` | `(unique, 0x1000041c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x7de6dd` | **MULTIEQUAL** | `(unique, 0x10000366, 4)` | `(unique, 0x10000420, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x7de6dd` | **MULTIEQUAL** | `(unique, 0x1000036a, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x7de6dd` | **MULTIEQUAL** | `(unique, 0x1000036e, 4)` | `(unique, 0x10000424, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x7de6dd` | **MULTIEQUAL** | `(unique, 0x10000373, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x7de6dd` | **MULTIEQUAL** | `(unique, 0x10000377, 4)` | `(unique, 0x10000428, 4), (unique, 0x1000042c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x7de6dd` | **COPY** | `(unique, 0x1000041c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1014 | `0x7de6dd` | **COPY** | `(unique, 0x10000420, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 1015 | `0x7de6dd` | **COPY** | `(unique, 0x10000424, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 1016 | `0x7de6dd` | **COPY** | `(unique, 0x10000428, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1017 | `0x7de6e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000366, 4)` | Load value from memory address |
| | | | | | |
| 1018 | `0x7de6ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000036e, 4)` | Load value from memory address |
| | | | | | |
| 1019 | `0x7de6ec` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 1020 | `0x7de6ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000036a, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 1021 | `0x7de6f0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000062c, 1)` | Zero-extend integer to a larger bit-width |
| 1022 | `0x7de6f0` | **CAST** | `(unique, 0x1000062c, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x7de6f5` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000036a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1024 | `0x7de6f6` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000036e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1025 | `0x7de6f7` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000366, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1026 | `0x7de6fd` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 1027 | `0x7de6fd` | **CBRANCH** | `` | `(ram, 0x7de703, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1028 | `0x7de708` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 1029 | `0x7de70a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1030 | `0x7de70e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000373, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1031 | `0x7de718` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000362, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1032 | `0x7de71d` | **COPY** | `(unique, 0x1000042c, 4)` | `(unique, 0x1000062d, 4)` | Direct copy/assignment of a value |
| 1033 | `0x7de71d` | **CAST** | `(unique, 0x1000062d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x7de72f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000377, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1035 | `0x7de731` | **CBRANCH** | `` | `(ram, 0x7de7fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1036 | `0x7de737` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000628, 4), (unique, 0x10000631, 4)` | Integer subtraction |
| 1037 | `0x7de737` | **CAST** | `(unique, 0x10000631, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x7de73d` | **BRANCH** | `` | `(ram, 0x7de74b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1039 | `0x7de74b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000036e, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x7de74b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7de74b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000036a, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7de74b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000373, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7de74b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000377, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x7de74b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000366, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1045 | `0x7de74f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1046 | `0x7de74f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1047 | `0x7de751` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x14, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x7de751` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1049 | `0x7de751` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1050 | `0x7de754` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1051 | `0x7de75d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 1052 | `0x7de75d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1053 | `0x7de766` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1054 | `0x7de768` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1055 | `0x7de769` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1056 | `0x7de76b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1057 | `0x7de771` | **CBRANCH** | `` | `(ram, 0x7de77d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x7de771` | **COPY** | `(unique, 0x100003b2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1059 | `0x7de775` | **INT_2COMP** | `(register, 0x14, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1060 | `0x7de77b` | **BRANCH** | `` | `(ram, 0x7de781, 1)` | Unconditional jump to target address |
| 1061 | `0x7de77b` | **COPY** | `(unique, 0x100003ae, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1062 | `0x7de781` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1063 | `0x7de781` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100003b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1064 | `0x7de785` | **CBRANCH** | `` | `(ram, 0x7de789, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x7de785` | **COPY** | `(unique, 0x10000384, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1066 | `0x7de787` | **INT_2COMP** | `(register, 0x14, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1067 | `0x7de789` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 1068 | `0x7de789` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000384, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1069 | `0x7de78b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1070 | `0x7de78d` | **CBRANCH** | `` | `(ram, 0x7de791, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1071 | `0x7de78f` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1072 | `0x7de791` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1073 | `0x7de797` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than (<) |
| 1074 | `0x7de797` | **CBRANCH** | `` | `(ram, 0x7de7a1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1075 | `0x7de79b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than (<) |
| 1076 | `0x7de79b` | **CBRANCH** | `` | `(ram, 0x7de7a1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1077 | `0x7de7a7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 1078 | `0x7de7a7` | **CBRANCH** | `` | `(ram, 0x7de7ab, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x7de7a7` | **COPY** | `(unique, 0x1000038c, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1080 | `0x7de7a9` | **COPY** | `(unique, 0x1000038d, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1081 | `0x7de7ab` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x1000038c, 1), (unique, 0x1000038d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1082 | `0x7de7af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 1083 | `0x7de7b1` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer subtraction |
| | | | | | |
| 1084 | `0x7de7b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1085 | `0x7de7b5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000635, 1)` | Zero-extend integer to a larger bit-width |
| 1086 | `0x7de7b5` | **CAST** | `(unique, 0x10000635, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x7de7ba` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1088 | `0x7de7bb` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1089 | `0x7de7c5` | **INT_LESS** | `(unique, 0x18900, 1)` | `(const, 0x7f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 1090 | `0x7de7c5` | **CBRANCH** | `` | `(ram, 0x7de7cb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1091 | `0x7de7d0` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 1092 | `0x7de7d2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1093 | `0x7de7da` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1094 | `0x7de7e2` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1095 | `0x7de7e2` | **CBRANCH** | `` | `(ram, 0x7de7ff, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1096 | `0x7de7ec` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(unique, 0x10000636, 4), (const, 0x1, 4)` | Integer addition |
| 1097 | `0x7de7ec` | **CAST** | `(unique, 0x10000636, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1098 | `0x7de7ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1099 | `0x7de7ed` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1100 | `0x7de7f3` | **CBRANCH** | `` | `(ram, 0x7de73f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1101 | `0x7de7ff` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(unique, 0x10000380, 4), (const, 0x1ac, 4)` | Integer addition |
| 1102 | `0x7de7ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1103 | `0x7de7ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1104 | `0x7de7ff` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000373, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x7de7ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1106 | `0x7de806` | **CBRANCH** | `` | `(ram, 0x7de88f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1107 | `0x7de812` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1108 | `0x7de815` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1109 | `0x7de81b` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3fffc0, 4)` | Bitwise AND |
| | | | | | |
| 1110 | `0x7de821` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1111 | `0x7de825` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1112 | `0x7de825` | **CBRANCH** | `` | `(ram, 0x7de857, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1113 | `0x7de827` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(unique, 0x10000380, 4), (const, 0x1b0, 4)` | Integer addition |
| 1114 | `0x7de827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1115 | `0x7de827` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1116 | `0x7de827` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x7de827` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x7de827` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x7de82d` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 1120 | `0x7de82d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1121 | `0x7de82d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 1122 | `0x7de82d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1123 | `0x7de831` | **CBRANCH** | `` | `(ram, 0x7de852, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1124 | `0x7de833` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(unique, 0x10000380, 4), (const, 0x1b4, 4)` | Integer addition |
| 1125 | `0x7de833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1126 | `0x7de833` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x7de83b` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1128 | `0x7de83b` | **INT_ADD** | `(unique, 0x1000064e, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 1129 | `0x7de83b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 1130 | `0x7de83b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1131 | `0x7de83b` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000064e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x7de842` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 1133 | `0x7de845` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1134 | `0x7de848` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1135 | `0x7de84b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1136 | `0x7de852` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 1137 | `0x7de852` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x7de852` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1139 | `0x7de855` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000652, 4)` | Signed integer less-than (<) |
| 1140 | `0x7de855` | **CBRANCH** | `` | `(ram, 0x7de827, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x7de855` | **CAST** | `(unique, 0x10000652, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x7de857` | **INT_ADD** | `(unique, 0x10000656, 4)` | `(unique, 0x10000380, 4), (const, 0x1bc, 4)` | Integer addition |
| 1143 | `0x7de857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1144 | `0x7de857` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x7de857` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x7de857` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1147 | `0x7de85f` | **INT_ADD** | `(unique, 0x1000065a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1148 | `0x7de85f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1149 | `0x7de85f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1150 | `0x7de85f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x7de865` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 1152 | `0x7de868` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1153 | `0x7de870` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x3fffc1, 4)` | Unsigned integer less-than (<) |
| 1154 | `0x7de870` | **CBRANCH** | `` | `(ram, 0x7de87c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1155 | `0x7de872` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x7de87a` | **BRANCH** | `` | `(ram, 0x7de88b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1157 | `0x7de87c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1158 | `0x7de87f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1159 | `0x7de882` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 1160 | `0x7de885` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1161 | `0x7de88f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| 1162 | `0x7de88f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1163 | `0x7de893` | **CBRANCH** | `` | `(ram, 0x7de89f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x7de895` | **INT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x10000380, 4), (const, 0xfc, 4)` | Integer addition |
| 1165 | `0x7de895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1166 | `0x7de895` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x7de89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1168 | `0x7de8a5` | **CALL** | `` | `(ram, 0x7de900, 8), (unique, 0x10000380, 4), (stack, 0xff...` | Direct function call |
| | | | | | |
| 1169 | `0x7de8aa` | **INT_ADD** | `(unique, 0x10000662, 4)` | `(unique, 0x10000380, 4), (const, 0x1ad, 4)` | Integer addition |
| 1170 | `0x7de8aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1171 | `0x7de8aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x7de8b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1173 | `0x7de8b5` | **CBRANCH** | `` | `(ram, 0x7de8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1174 | `0x7de8bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1175 | `0x7de8c2` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 1176 | `0x7de8c2` | **CBRANCH** | `` | `(ram, 0x7de8da, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1177 | `0x7de8c4` | **INT_ADD** | `(unique, 0x10000666, 4)` | `(unique, 0x10000380, 4), (const, 0x1b0, 4)` | Integer addition |
| 1178 | `0x7de8c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1179 | `0x7de8c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x7de8c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x7de8ca` | **INT_ADD** | `(unique, 0x1000066a, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1182 | `0x7de8ca` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000066a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x7de8cc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1184 | `0x7de8cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x7de8cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1186 | `0x7de8d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1187 | `0x7de8d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x1000066e, 4)` | Signed integer less-than (<) |
| 1188 | `0x7de8d8` | **CBRANCH** | `` | `(ram, 0x7de8c4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x7de8d8` | **CAST** | `(unique, 0x1000066e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1190 | `0x7de8da` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1191 | `0x7de8de` | **INT_ADD** | `(unique, 0x10000672, 4)` | `(unique, 0x10000380, 4), (const, 0x1b0, 4)` | Integer addition |
| 1192 | `0x7de8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1193 | `0x7de8de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000672, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x7de8e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 1195 | `0x7de8e6` | **INT_ADD** | `(unique, 0x10000676, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 1196 | `0x7de8e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1197 | `0x7de8e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000676, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x7de8f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
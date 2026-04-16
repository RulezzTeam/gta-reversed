_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 664 | `0x78ac64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x78ac64` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x78ac67` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x78ac6a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x78ac6d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 669 | `0x78ac6d` | **CBRANCH** | `` | `(ram, 0x78add9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x78ac73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x78ac73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 672 | `0x78ac79` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 673 | `0x78ac79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x78ac79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x78ac7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x78ac7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x78ac7f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 678 | `0x78ac7f` | **INT_ADD** | `(unique, 0x100006dc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 679 | `0x78ac7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 680 | `0x78ac7f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x78ac82` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 682 | `0x78ac82` | **INT_ADD** | `(unique, 0x100006e0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 683 | `0x78ac82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 684 | `0x78ac82` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x78ac85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 686 | `0x78ac87` | **INT_ADD** | `(unique, 0x100006e4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 687 | `0x78ac87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x78ac87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x78ac8a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 690 | `0x78ac8a` | **INT_ADD** | `(unique, 0x100006e8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 691 | `0x78ac8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 692 | `0x78ac8a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x78ac8d` | **INT_ADD** | `(unique, 0x100006ec, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 694 | `0x78ac8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x78ac8d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 696 | `0x78ac8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 697 | `0x78ac8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x78ac91` | **CBRANCH** | `` | `(ram, 0x78ad94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x78ac9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x78ac9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x78ac9d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 702 | `0x78ac9d` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 703 | `0x78ac9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 704 | `0x78ac9d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x78aca0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 706 | `0x78aca0` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 707 | `0x78aca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 708 | `0x78aca0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x78aca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x78aca3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x78aca6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 712 | `0x78aca9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x78acad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x78acad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 715 | `0x78acad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x78acb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x78acb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x78acb7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 719 | `0x78acb7` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 720 | `0x78acb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 721 | `0x78acb7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x78acba` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 723 | `0x78acba` | **INT_ADD** | `(unique, 0x100006fc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 724 | `0x78acba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 725 | `0x78acba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x78acc0` | **CBRANCH** | `` | `(ram, 0x78ad94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x78acc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 728 | `0x78acc9` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 729 | `0x78acc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x78acc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x78accf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 732 | `0x78accf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x78acd2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 734 | `0x78acd2` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 735 | `0x78acd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 736 | `0x78acd2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x78acd5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 738 | `0x78acd5` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 739 | `0x78acd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 740 | `0x78acd5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x78acd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 742 | `0x78acda` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 743 | `0x78acda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 744 | `0x78acdc` | **CBRANCH** | `` | `(ram, 0x78ad34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x78ace1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 746 | `0x78ace1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x78ace4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 748 | `0x78ace4` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 749 | `0x78ace4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 750 | `0x78ace4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x78ace7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 752 | `0x78ace7` | **INT_ADD** | `(unique, 0x10000710, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 753 | `0x78ace7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 754 | `0x78ace7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x78aced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x78aced` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x78acf0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 758 | `0x78acf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x78acf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 760 | `0x78acf5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 761 | `0x78acf5` | **INT_ADD** | `(unique, 0x10000714, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 762 | `0x78acf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 763 | `0x78acf5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000714, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x78acf8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 765 | `0x78acf8` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 766 | `0x78acf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 767 | `0x78acf8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x78ad01` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 769 | `0x78ad01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x78ad01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x78ad04` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 772 | `0x78ad04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x78ad04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x78ad07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 775 | `0x78ad0c` | **CBRANCH** | `` | `(ram, 0x78ad1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x78ad11` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 777 | `0x78ad11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x78ad11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x78ad14` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 780 | `0x78ad14` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x78ad14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 782 | `0x78ad14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x78ad17` | **CBRANCH** | `` | `(ram, 0x78ad41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x78ad1c` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 785 | `0x78ad1c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x78ad1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 787 | `0x78ad1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x78ad1f` | **CBRANCH** | `` | `(ram, 0x78ad34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x78ad24` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 790 | `0x78ad24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x78ad24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 792 | `0x78ad24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x78ad27` | **CBRANCH** | `` | `(ram, 0x78ad34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x78ad2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785609, 8)` | Direct function call |
| | | | | | |
| 795 | `0x78ad30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 796 | `0x78ad32` | **CBRANCH** | `` | `(ram, 0x78ad41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x78ad34` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 798 | `0x78ad3a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x78ad3a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 800 | `0x78ad3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x78ad3d` | **CBRANCH** | `` | `(ram, 0x78acc6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x78ad41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x78ad41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x78ad47` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 805 | `0x78ad47` | **INT_ADD** | `(unique, 0x10000734, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 806 | `0x78ad47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 807 | `0x78ad47` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000734, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x78ad4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 809 | `0x78ad4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x78ad50` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 811 | `0x78ad50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x78ad50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x78ad53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 814 | `0x78ad53` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 815 | `0x78ad53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 816 | `0x78ad53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x78ad56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x78ad56` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x78ad5c` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 820 | `0x78ad5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 821 | `0x78ad5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x78ad61` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 823 | `0x78ad67` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 824 | `0x78ad6f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 825 | `0x78ad6f` | **CBRANCH** | `` | `(ram, 0x78ad94, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x78ad74` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 827 | `0x78ad79` | **INT_ADD** | `(unique, 0x10000744, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 828 | `0x78ad79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 829 | `0x78ad79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x78ad7f` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 831 | `0x78ad7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x78ad7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x78ad82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 834 | `0x78ad82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 835 | `0x78ad85` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 836 | `0x78ad85` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 837 | `0x78ad85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 838 | `0x78ad85` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x78ad88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x78ad88` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 841 | `0x78ad8b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 842 | `0x78ad91` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 843 | `0x78ad91` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x78ad91` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Bitwise OR |
| 845 | `0x78ad91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 846 | `0x78ad91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x78ad94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x78ad94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 849 | `0x78ad9a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 850 | `0x78ad9a` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 851 | `0x78ad9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 852 | `0x78ad9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x78ad9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x78ad9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 855 | `0x78ad9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 856 | `0x78ada0` | **CBRANCH** | `` | `(ram, 0x78adca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x78ada5` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 858 | `0x78ada8` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 859 | `0x78ada8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 860 | `0x78ada8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x78adab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 862 | `0x78adab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 863 | `0x78adae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 864 | `0x78adae` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 865 | `0x78adae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 866 | `0x78adae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x78adb1` | **INT_ADD** | `(unique, 0x10000760, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 868 | `0x78adb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 869 | `0x78adb1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000760, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x78adb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x78adb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x78adb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 873 | `0x78adb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 874 | `0x78adbd` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 875 | `0x78adbf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 876 | `0x78adbf` | **INT_ADD** | `(unique, 0x10000764, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 877 | `0x78adbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 878 | `0x78adbf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000764, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x78adc2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| | | | | | |
| 880 | `0x78adc4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 881 | `0x78adc7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 882 | `0x78adc7` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 883 | `0x78adc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 884 | `0x78adc7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 885 | `0x78adca` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 886 | `0x78adca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 887 | `0x78add0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 888 | `0x78add0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 889 | `0x78add0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 890 | `0x78add3` | **CBRANCH** | `` | `(ram, 0x78ac73, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 891 | `0x78add9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x78add9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x78add9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 894 | `0x78addc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 895 | `0x78addf` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 896 | `0x78ade5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 897 | `0x78ade7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 898 | `0x78adea` | **CBRANCH** | `` | `(ram, 0x78adf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 899 | `0x78adec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 900 | `0x78adee` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 901 | `0x78adf1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 902 | `0x78adf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 903 | `0x78adf6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 904 | `0x78adf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 905 | `0x78adf8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x78adf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 907 | `0x78adfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 908 | `0x78ae02` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 909 | `0x78ae05` | **INT_ADD** | `(unique, 0x1000076c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 910 | `0x78ae05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000076c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x78ae08` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 912 | `0x78ae08` | **INT_ADD** | `(unique, 0x10000770, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 913 | `0x78ae08` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x78ae0d` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 915 | `0x78ae0d` | **COPY** | `(unique, 0x100004e0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 916 | `0x78ae0d` | **COPY** | `(unique, 0x10000520, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x78ae10` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 918 | `0x78ae10` | **CBRANCH** | `` | `(ram, 0x78ae12, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 919 | `0x78ae10` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 920 | `0x78ae10` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 921 | `0x78ae10` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 922 | `0x78ae10` | **BRANCH** | `` | `(ram, 0x78ae10, 1)` | Unconditional jump to target address |
| 923 | `0x78ae10` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x78ae10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004e0, 4), (unique, 0x100004e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x78ae10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000520, 4), (unique, 0x10000524, 4)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x78ae10` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 927 | `0x78ae10` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 928 | `0x78ae10` | **COPY** | `(unique, 0x100004e4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 929 | `0x78ae10` | **COPY** | `(unique, 0x10000524, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 930 | `0x78ae14` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 931 | `0x78ae14` | **COPY** | `(unique, 0x100004d0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 932 | `0x78ae14` | **COPY** | `(unique, 0x10000510, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 933 | `0x78ae17` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 934 | `0x78ae17` | **CBRANCH** | `` | `(ram, 0x78ae19, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 935 | `0x78ae17` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 936 | `0x78ae17` | **INT_ADD** | `(unique, 0x10000778, 4)` | `(unique, 0x10000774, 4), (const, 0x1, 4)` | Integer addition |
| 937 | `0x78ae17` | **INT_ADD** | `(unique, 0x10000780, 4)` | `(unique, 0x1000077c, 4), (const, 0x1, 4)` | Integer addition |
| 938 | `0x78ae17` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000784, 4)` | Load value from memory address |
| 939 | `0x78ae17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000788, 4), (unique, 0x12...` | Store value to memory address |
| 940 | `0x78ae17` | **BRANCH** | `` | `(ram, 0x78ae17, 1)` | Unconditional jump to target address |
| 941 | `0x78ae17` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x78ae17` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100004d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x78ae17` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000510, 4), (unique, 0x10000514, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x78ae17` | **COPY** | `(unique, 0x100004d4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 945 | `0x78ae17` | **COPY** | `(unique, 0x10000514, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 946 | `0x78ae17` | **CAST** | `(unique, 0x10000774, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 947 | `0x78ae17` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000778, 4)` | Type cast without changing bit representation |
| 948 | `0x78ae17` | **CAST** | `(unique, 0x1000077c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 949 | `0x78ae17` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000780, 4)` | Type cast without changing bit representation |
| 950 | `0x78ae17` | **CAST** | `(unique, 0x10000784, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 951 | `0x78ae17` | **CAST** | `(unique, 0x10000788, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x78ae19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 953 | `0x78ae19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 954 | `0x78ae1c` | **INT_MULT** | `(unique, 0x1000013e, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 955 | `0x78ae1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 956 | `0x78ae1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x78ae1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 958 | `0x78ae21` | **COPY** | `(unique, 0x10000255, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 959 | `0x78ae28` | **BRANCH** | `` | `(ram, 0x78b288, 1)` | Unconditional jump to target address |
| | | | | | |
| 960 | `0x78ae2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| | | | | | |
| 961 | `0x78ae34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 962 | `0x78ae36` | **CBRANCH** | `` | `(ram, 0x78b04f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x78ae3c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 964 | `0x78ae3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 965 | `0x78ae3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 966 | `0x78ae41` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 967 | `0x78ae44` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 968 | `0x78ae44` | **CBRANCH** | `` | `(ram, 0x78af85, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 969 | `0x78ae4a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x78ae4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 971 | `0x78ae50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 972 | `0x78ae50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 973 | `0x78ae53` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 974 | `0x78ae53` | **INT_ADD** | `(unique, 0x1000078c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 975 | `0x78ae53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 976 | `0x78ae53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000078c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x78ae56` | **INT_ADD** | `(unique, 0x10000790, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 978 | `0x78ae56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 979 | `0x78ae56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000790, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x78ae59` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 981 | `0x78ae59` | **INT_ADD** | `(unique, 0x10000794, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 982 | `0x78ae59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 983 | `0x78ae59` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000794, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x78ae5f` | **INT_ADD** | `(unique, 0x10000798, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 985 | `0x78ae5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 986 | `0x78ae5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x78ae65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 988 | `0x78ae67` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 989 | `0x78ae67` | **INT_ADD** | `(unique, 0x1000079c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 990 | `0x78ae67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 991 | `0x78ae67` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000079c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x78ae6a` | **INT_ADD** | `(unique, 0x100007a0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 993 | `0x78ae6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x78ae6a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 995 | `0x78ae6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 996 | `0x78ae6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x78ae6e` | **CBRANCH** | `` | `(ram, 0x78af2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 998 | `0x78ae77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 999 | `0x78ae77` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1000 | `0x78ae7a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1001 | `0x78ae7a` | **INT_ADD** | `(unique, 0x100007a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1002 | `0x78ae7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1003 | `0x78ae7a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x78ae7d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1005 | `0x78ae7d` | **INT_ADD** | `(unique, 0x100007a8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1006 | `0x78ae7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1007 | `0x78ae7d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x78ae80` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1009 | `0x78ae87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1010 | `0x78ae87` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1011 | `0x78ae8a` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1012 | `0x78ae8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1013 | `0x78ae8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1014 | `0x78ae8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1015 | `0x78ae8f` | **INT_ADD** | `(unique, 0x100007ac, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1016 | `0x78ae8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1017 | `0x78ae8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x78ae92` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1019 | `0x78ae92` | **INT_ADD** | `(unique, 0x100007b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1020 | `0x78ae92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1021 | `0x78ae92` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x78ae9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1023 | `0x78ae9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1024 | `0x78ae9e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1025 | `0x78ae9e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1026 | `0x78aea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1027 | `0x78aea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1028 | `0x78aea4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1029 | `0x78aea4` | **INT_ADD** | `(unique, 0x100007b4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1030 | `0x78aea4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1031 | `0x78aea4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x78aea7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1033 | `0x78aea7` | **INT_ADD** | `(unique, 0x100007b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1034 | `0x78aea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1035 | `0x78aea7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x78aead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x78aead` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1038 | `0x78aeb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1039 | `0x78aeb2` | **CBRANCH** | `` | `(ram, 0x78af2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x78aeb4` | **INT_LEFT** | `(unique, 0x100007bc, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| 1041 | `0x78aeb4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x78aeba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x78aeba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1044 | `0x78aebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1045 | `0x78aebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1046 | `0x78aec0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 1047 | `0x78aec0` | **INT_ADD** | `(unique, 0x100007c0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1048 | `0x78aec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1049 | `0x78aec0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0x78aec3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1051 | `0x78aec3` | **INT_ADD** | `(unique, 0x100007c4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1052 | `0x78aec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1053 | `0x78aec3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x78aec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1055 | `0x78aecb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1056 | `0x78aecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1057 | `0x78aecd` | **CBRANCH** | `` | `(ram, 0x78af1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x78aed2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x78aed2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1060 | `0x78aed5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 1061 | `0x78aed5` | **INT_ADD** | `(unique, 0x100007c8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1062 | `0x78aed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1063 | `0x78aed5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x78aedb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1065 | `0x78aedb` | **INT_ADD** | `(unique, 0x100007cc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1066 | `0x78aedb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1067 | `0x78aedb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1068 | `0x78aede` | **INT_ADD** | `(unique, 0x100007d0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1069 | `0x78aede` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1070 | `0x78aede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x78aee1` | **INT_ADD** | `(unique, 0x100007d4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1072 | `0x78aee1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x78aee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1074 | `0x78aee1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x78aee4` | **CBRANCH** | `` | `(ram, 0x78af1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x78aee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1077 | `0x78aee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1078 | `0x78aeec` | **INT_ADD** | `(unique, 0x100007dc, 4)` | `(unique, 0x17200, 4), (unique, 0x100007d8, 4)` | Integer addition |
| 1079 | `0x78aeec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1080 | `0x78aeec` | **CAST** | `(unique, 0x100007d8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 1081 | `0x78aeec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x78aef2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1083 | `0x78aef2` | **INT_ADD** | `(unique, 0x100007e0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1084 | `0x78aef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1085 | `0x78aef2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1086 | `0x78aef5` | **INT_ADD** | `(unique, 0x100007e4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1087 | `0x78aef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1088 | `0x78aef5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1089 | `0x78aef8` | **INT_ADD** | `(unique, 0x100007e8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1090 | `0x78aef8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x78aef8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1092 | `0x78aef8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x78aefb` | **CBRANCH** | `` | `(ram, 0x78af1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1094 | `0x78aefd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1095 | `0x78aefd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1096 | `0x78af03` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1097 | `0x78af03` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1098 | `0x78af06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1099 | `0x78af06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1100 | `0x78af09` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1101 | `0x78af09` | **INT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1102 | `0x78af09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1103 | `0x78af09` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x78af0f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1105 | `0x78af0f` | **INT_ADD** | `(unique, 0x100007f0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1106 | `0x78af0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1107 | `0x78af0f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x78af12` | **INT_ADD** | `(unique, 0x100007f4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1109 | `0x78af12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1110 | `0x78af12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1111 | `0x78af15` | **INT_ADD** | `(unique, 0x100007f8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1112 | `0x78af15` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1113 | `0x78af15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1114 | `0x78af15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x78af18` | **CBRANCH** | `` | `(ram, 0x78afa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1116 | `0x78af1e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1117 | `0x78af24` | **INT_ADD** | `(unique, 0x10000820, 4)` | `(unique, 0x1000081c, 4), (const, 0x4, 4)` | Integer addition |
| 1118 | `0x78af24` | **CAST** | `(unique, 0x1000081c, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 1119 | `0x78af24` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x78af28` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1121 | `0x78af28` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1122 | `0x78af28` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1123 | `0x78af2b` | **CBRANCH** | `` | `(ram, 0x78aeba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1124 | `0x78af30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1125 | `0x78af30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1126 | `0x78af36` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1127 | `0x78af36` | **INT_ADD** | `(unique, 0x10000824, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1128 | `0x78af36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1129 | `0x78af36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x78af39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1131 | `0x78af39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1132 | `0x78af39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1133 | `0x78af3c` | **CBRANCH** | `` | `(ram, 0x78af76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1134 | `0x78af3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1135 | `0x78af3e` | **INT_ADD** | `(unique, 0x10000828, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1136 | `0x78af3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1137 | `0x78af3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x78af41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1139 | `0x78af41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1140 | `0x78af47` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1141 | `0x78af47` | **INT_ADD** | `(unique, 0x1000082c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1142 | `0x78af47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1143 | `0x78af47` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1144 | `0x78af4d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1145 | `0x78af4d` | **INT_ADD** | `(unique, 0x10000830, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1146 | `0x78af4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1147 | `0x78af4d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x78af50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1149 | `0x78af50` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1150 | `0x78af53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1151 | `0x78af53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1152 | `0x78af56` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1153 | `0x78af58` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1154 | `0x78af58` | **INT_ADD** | `(unique, 0x10000834, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1155 | `0x78af58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1156 | `0x78af58` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1157 | `0x78af5b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1158 | `0x78af5d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1159 | `0x78af5d` | **INT_ADD** | `(unique, 0x10000838, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1160 | `0x78af5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1161 | `0x78af5d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000838, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x78af60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1163 | `0x78af60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1164 | `0x78af66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1165 | `0x78af66` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1166 | `0x78af69` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 1167 | `0x78af6b` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1168 | `0x78af6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1169 | `0x78af6d` | **INT_ADD** | `(unique, 0x1000083c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1170 | `0x78af6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1171 | `0x78af6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x78af70` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1173 | `0x78af72` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1174 | `0x78af72` | **INT_ADD** | `(unique, 0x10000840, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1175 | `0x78af72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1176 | `0x78af72` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1177 | `0x78af75` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1178 | `0x78af76` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 1179 | `0x78af76` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1180 | `0x78af7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1181 | `0x78af7c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1182 | `0x78af7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1183 | `0x78af7f` | **CBRANCH** | `` | `(ram, 0x78ae4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1184 | `0x78af85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1185 | `0x78af85` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x78af85` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1187 | `0x78af88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1188 | `0x78af8a` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1189 | `0x78af90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1190 | `0x78af92` | **CBRANCH** | `` | `(ram, 0x78b005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1191 | `0x78af94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1192 | `0x78af96` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1193 | `0x78af98` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 1194 | `0x78af9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1195 | `0x78af9d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1196 | `0x78af9f` | **BRANCH** | `` | `(ram, 0x78b007, 1)` | Unconditional jump to target address |
| | | | | | |
| 1197 | `0x78afa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1198 | `0x78afa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1199 | `0x78afa7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 1200 | `0x78afa7` | **INT_ADD** | `(unique, 0x100007fc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1201 | `0x78afa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1202 | `0x78afa7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x78afb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1204 | `0x78afb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1205 | `0x78afb3` | **INT_ADD** | `(unique, 0x10000800, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1206 | `0x78afb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1207 | `0x78afb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x78afb6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1209 | `0x78afb6` | **INT_ADD** | `(unique, 0x10000804, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1210 | `0x78afb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1211 | `0x78afb6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x78afb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1213 | `0x78afb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1214 | `0x78afbf` | **INT_ADD** | `(unique, 0x10000808, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1215 | `0x78afbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1216 | `0x78afbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000808, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x78afc5` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1218 | `0x78afcb` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1219 | `0x78afd3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 1220 | `0x78afd3` | **CBRANCH** | `` | `(ram, 0x78af30, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1221 | `0x78afdf` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 1222 | `0x78afe5` | **INT_ADD** | `(unique, 0x1000080c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1223 | `0x78afe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1224 | `0x78afe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x78afeb` | **INT_ADD** | `(unique, 0x10000810, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1226 | `0x78afeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1227 | `0x78afeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000810, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1228 | `0x78afee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1229 | `0x78afee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1230 | `0x78aff1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1231 | `0x78aff1` | **INT_ADD** | `(unique, 0x10000814, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1232 | `0x78aff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1233 | `0x78aff1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x78aff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x78aff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1236 | `0x78aff7` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1237 | `0x78affd` | **INT_ADD** | `(unique, 0x10000818, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1238 | `0x78affd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1239 | `0x78affd` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 1240 | `0x78affd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1241 | `0x78affd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x78b000` | **BRANCH** | `` | `(ram, 0x78af30, 1)` | Unconditional jump to target address |
| | | | | | |
| 1243 | `0x78b005` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1244 | `0x78b007` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 1245 | `0x78b007` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1246 | `0x78b009` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1247 | `0x78b009` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1248 | `0x78b00c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1249 | `0x78b00c` | **INT_ADD** | `(unique, 0x10000844, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1250 | `0x78b00c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1251 | `0x78b011` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1252 | `0x78b014` | **INT_ADD** | `(unique, 0x10000848, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 1253 | `0x78b014` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x78b019` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1255 | `0x78b019` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 1256 | `0x78b019` | **COPY** | `(unique, 0x10000518, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1257 | `0x78b01c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1258 | `0x78b01c` | **CBRANCH** | `` | `(ram, 0x78b01e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x78b01c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1260 | `0x78b01c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1261 | `0x78b01c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1262 | `0x78b01c` | **BRANCH** | `` | `(ram, 0x78b01c, 1)` | Unconditional jump to target address |
| 1263 | `0x78b01c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x78b01c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004d8, 4), (unique, 0x100004dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x78b01c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000518, 4), (unique, 0x1000051c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x78b01c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x78b01c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x78b01c` | **COPY** | `(unique, 0x100004dc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1269 | `0x78b01c` | **COPY** | `(unique, 0x1000051c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1270 | `0x78b020` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1271 | `0x78b020` | **COPY** | `(unique, 0x100004c8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1272 | `0x78b020` | **COPY** | `(unique, 0x10000508, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1273 | `0x78b023` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1274 | `0x78b023` | **CBRANCH** | `` | `(ram, 0x78b025, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x78b023` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1276 | `0x78b023` | **INT_ADD** | `(unique, 0x10000850, 4)` | `(unique, 0x1000084c, 4), (const, 0x1, 4)` | Integer addition |
| 1277 | `0x78b023` | **INT_ADD** | `(unique, 0x10000858, 4)` | `(unique, 0x10000854, 4), (const, 0x1, 4)` | Integer addition |
| 1278 | `0x78b023` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000085c, 4)` | Load value from memory address |
| 1279 | `0x78b023` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000860, 4), (unique, 0x12...` | Store value to memory address |
| 1280 | `0x78b023` | **BRANCH** | `` | `(ram, 0x78b023, 1)` | Unconditional jump to target address |
| 1281 | `0x78b023` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x78b023` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004c8, 4), (unique, 0x100004cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x78b023` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000508, 4), (unique, 0x1000050c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x78b023` | **COPY** | `(unique, 0x100004cc, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1285 | `0x78b023` | **COPY** | `(unique, 0x1000050c, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1286 | `0x78b023` | **CAST** | `(unique, 0x1000084c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1287 | `0x78b023` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000850, 4)` | Type cast without changing bit representation |
| 1288 | `0x78b023` | **CAST** | `(unique, 0x10000854, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1289 | `0x78b023` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| 1290 | `0x78b023` | **CAST** | `(unique, 0x1000085c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1291 | `0x78b023` | **CAST** | `(unique, 0x10000860, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1292 | `0x78b025` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1293 | `0x78b025` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1294 | `0x78b028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1295 | `0x78b028` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1296 | `0x78b030` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 1297 | `0x78b030` | **INT_ADD** | `(unique, 0x10000864, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1298 | `0x78b030` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1299 | `0x78b033` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 1300 | `0x78b033` | **INT_ADD** | `(unique, 0x10000868, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1301 | `0x78b033` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000868, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x78b038` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1303 | `0x78b038` | **COPY** | `(unique, 0x100004c0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 1304 | `0x78b038` | **COPY** | `(unique, 0x100004f8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1305 | `0x78b03b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1306 | `0x78b03b` | **CBRANCH** | `` | `(ram, 0x78b03d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x78b03b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1308 | `0x78b03b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1309 | `0x78b03b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1310 | `0x78b03b` | **BRANCH** | `` | `(ram, 0x78b03b, 1)` | Unconditional jump to target address |
| 1311 | `0x78b03b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x78b03b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004c0, 4), (unique, 0x100004c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x78b03b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004f8, 4), (unique, 0x100004fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x78b03b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1315 | `0x78b03b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1316 | `0x78b03b` | **COPY** | `(unique, 0x100004c4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1317 | `0x78b03b` | **COPY** | `(unique, 0x100004fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1318 | `0x78b03f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1319 | `0x78b03f` | **COPY** | `(unique, 0x100004b8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1320 | `0x78b03f` | **COPY** | `(unique, 0x100004e8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x78b042` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1322 | `0x78b042` | **CBRANCH** | `` | `(ram, 0x78b044, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x78b042` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1324 | `0x78b042` | **INT_ADD** | `(unique, 0x10000870, 4)` | `(unique, 0x1000086c, 4), (const, 0x1, 4)` | Integer addition |
| 1325 | `0x78b042` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x10000874, 4), (const, 0x1, 4)` | Integer addition |
| 1326 | `0x78b042` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000087c, 4)` | Load value from memory address |
| 1327 | `0x78b042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000880, 4), (unique, 0x12...` | Store value to memory address |
| 1328 | `0x78b042` | **BRANCH** | `` | `(ram, 0x78b042, 1)` | Unconditional jump to target address |
| 1329 | `0x78b042` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x78b042` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004b8, 4), (unique, 0x100004bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x78b042` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004e8, 4), (unique, 0x100004ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x78b042` | **COPY** | `(unique, 0x100004bc, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1333 | `0x78b042` | **COPY** | `(unique, 0x100004ec, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1334 | `0x78b042` | **CAST** | `(unique, 0x1000086c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1335 | `0x78b042` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000870, 4)` | Type cast without changing bit representation |
| 1336 | `0x78b042` | **CAST** | `(unique, 0x10000874, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1337 | `0x78b042` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| 1338 | `0x78b042` | **CAST** | `(unique, 0x1000087c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1339 | `0x78b042` | **CAST** | `(unique, 0x10000880, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x78b044` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1341 | `0x78b044` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1342 | `0x78b047` | **INT_MULT** | `(unique, 0x10000196, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 1343 | `0x78b04a` | **BRANCH** | `` | `(ram, 0x78ae1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1344 | `0x78b051` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| | | | | | |
| 1345 | `0x78b056` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1346 | `0x78b058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1347 | `0x78b05a` | **CBRANCH** | `` | `(ram, 0x78b1cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1348 | `0x78b060` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1349 | `0x78b060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1350 | `0x78b062` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1351 | `0x78b06b` | **LOAD** | `(unique, 0x10000918, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1352 | `0x78b06b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x78b06b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1354 | `0x78b06e` | **INT_ADD** | `(unique, 0x1000091c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1355 | `0x78b06e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1356 | `0x78b06e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1357 | `0x78b071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1358 | `0x78b073` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1359 | `0x78b073` | **INT_ADD** | `(unique, 0x10000920, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1360 | `0x78b073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1361 | `0x78b073` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000920, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x78b076` | **LOAD** | `(unique, 0x10000924, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1363 | `0x78b076` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x78b076` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000924, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1365 | `0x78b079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1366 | `0x78b07b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1367 | `0x78b07b` | **INT_ADD** | `(unique, 0x10000928, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1368 | `0x78b07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1369 | `0x78b07b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000928, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x78b081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1371 | `0x78b083` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1372 | `0x78b083` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1373 | `0x78b085` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1374 | `0x78b08e` | **INT_ADD** | `(unique, 0x1000092c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1375 | `0x78b08e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1376 | `0x78b08e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1377 | `0x78b091` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1378 | `0x78b091` | **INT_ADD** | `(unique, 0x10000930, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1379 | `0x78b091` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1380 | `0x78b091` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000930, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x78b094` | **INT_ADD** | `(unique, 0x10000934, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1382 | `0x78b094` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1383 | `0x78b094` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1384 | `0x78b094` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1385 | `0x78b094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000934, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_3.md)
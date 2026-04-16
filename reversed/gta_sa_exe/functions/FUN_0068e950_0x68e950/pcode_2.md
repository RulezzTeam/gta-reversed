_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 671 | `0x68ee8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 672 | `0x68ee90` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x68ee96` | **INT_ADD** | `(unique, 0x100007fc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 674 | `0x68ee96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x68ee96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x68ee99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 677 | `0x68ee9b` | **INT_ADD** | `(unique, 0x10000800, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 678 | `0x68ee9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x68ee9b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 680 | `0x68ee9b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x68ee9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x68ee9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x68ee9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x68ee9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x68ee9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x68ee9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x68ee9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 688 | `0x68eea3` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x68eea9` | **INT_ADD** | `(unique, 0x10000804, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 690 | `0x68eea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 691 | `0x68eea9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x68eeaf` | **INT_ADD** | `(unique, 0x10000808, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 693 | `0x68eeaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x68eeaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000808, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x68eeb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 696 | `0x68eeb4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 697 | `0x68eeb7` | **CBRANCH** | `` | `(ram, 0x68eebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x68eeb9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 699 | `0x68eebc` | **INT_ADD** | `(unique, 0x1000080c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 700 | `0x68eebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x68eebc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x68eebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x68eebf` | **INT_ADD** | `(unique, 0x10000810, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 704 | `0x68eebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 705 | `0x68eebf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000810, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x68eec5` | **INT_ADD** | `(unique, 0x10000814, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 707 | `0x68eec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x68eec5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x68eec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 710 | `0x68eeca` | **CBRANCH** | `` | `(ram, 0x68eed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x68eecc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 712 | `0x68eecf` | **BRANCH** | `` | `(ram, 0x68eed4, 1)` | Unconditional jump to target address |
| | | | | | |
| 713 | `0x68eed1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 714 | `0x68eed4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 715 | `0x68eed6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x68eedb` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 717 | `0x68eedb` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x68eedb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x68eedb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x68eedb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x68eedb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x68eedb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x68eefb` | **CALL** | `(unique, 0x10000818, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 724 | `0x68eefb` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x68eefb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x68eefb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x68eefb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x68eefb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x68eefb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x68eefb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000818, 10)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x68ef00` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 732 | `0x68ef0d` | **CALL** | `(unique, 0x10000822, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 733 | `0x68ef0d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xda1, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x68ef0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda1, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x68ef0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda1, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x68ef0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda1, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x68ef0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda1, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x68ef0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda1, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x68ef0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000822, 10)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x68ef12` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 741 | `0x68ef12` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 742 | `0x68ef1d` | **CBRANCH** | `` | `(ram, 0x68ef30, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x68ef2b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43c80000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 744 | `0x68ef2e` | **CBRANCH** | `` | `(ram, 0x68ef4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x68ef30` | **INT_ADD** | `(unique, 0x1000082c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 746 | `0x68ef30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x68ef30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x68ef33` | **INT_ADD** | `(unique, 0x10000830, 4)` | `(unique, 0x17200, 4), (const, 0x7c0, 4)` | Integer addition |
| 749 | `0x68ef33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 750 | `0x68ef33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x68ef3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 752 | `0x68ef3d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 753 | `0x68ef40` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2bc, 4)` | Integer addition |
| | | | | | |
| 754 | `0x68ef4a` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x68ef4a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x68ef4a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x68ef4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x68ef4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x68ef4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x68ef4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 761 | `0x68ef50` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 762 | `0x68ef56` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x68ef56` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x68ef56` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x68ef56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x68ef56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x68ef56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 768 | `0x68ef5b` | **CALL** | `` | `(ram, 0x420e70, 8), (stack, 0x4, 4)` | Direct function call |
| 769 | `0x68ef5b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x68ef5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x68ef5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x68ef5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x68ef5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x68ef5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x68ef64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4018f2, 8)` | Direct function call |
| 776 | `0x68ef64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 777 | `0x68ef64` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x68ef64` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 779 | `0x68ef64` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x68ef64` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 781 | `0x68ef64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x68ef64` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 783 | `0x68ef64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x68ef64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x68ef64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 786 | `0x68f0a9` | **INT_ADD** | `(unique, 0x10000780, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 787 | `0x68f0a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 788 | `0x68f0a9` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 789 | `0x68f0a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 790 | `0x68f0a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000780, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x68f0af` | **CBRANCH** | `` | `(ram, 0x68f1b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x68f0b5` | **INT_ADD** | `(unique, 0x10000784, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 793 | `0x68f0b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 794 | `0x68f0b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000784, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x68f0bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 796 | `0x68f0bd` | **CBRANCH** | `` | `(ram, 0x68f1b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x68f0c3` | **INT_ADD** | `(unique, 0x100007b4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 798 | `0x68f0c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x68f0c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x68f0c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 801 | `0x68f0c8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 802 | `0x68f0cb` | **CBRANCH** | `` | `(ram, 0x68f0d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x68f0cd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 804 | `0x68f0d0` | **INT_ADD** | `(unique, 0x100007b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 805 | `0x68f0d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x68f0d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x68f0d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x68f0d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 809 | `0x68f0d5` | **CBRANCH** | `` | `(ram, 0x68f0dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x68f0d7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 811 | `0x68f0da` | **BRANCH** | `` | `(ram, 0x68f0df, 1)` | Unconditional jump to target address |
| | | | | | |
| 812 | `0x68f0dc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 813 | `0x68f0df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x68f0e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 815 | `0x68f0e6` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 816 | `0x68f0e6` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x68f0e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x68f0e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x68f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x68f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x68f0e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 822 | `0x68f106` | **CALL** | `(unique, 0x100007bc, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 823 | `0x68f106` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x68f106` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x68f106` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x68f106` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x68f106` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x68f106` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x68f106` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007bc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x68f10f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x68f111` | **CBRANCH** | `` | `(ram, 0x68f135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x68f113` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 833 | `0x68f113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 834 | `0x68f113` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x68f119` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 836 | `0x68f119` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 837 | `0x68f121` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 838 | `0x68f124` | **CBRANCH** | `` | `(ram, 0x68f135, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x68f126` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 840 | `0x68f126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 841 | `0x68f126` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x68f12c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000030f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 843 | `0x68f12c` | **INT_AND** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 844 | `0x68f12f` | **CBRANCH** | `` | `(ram, 0x68f135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x68f131` | **COPY** | `(unique, 0x1000065a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 846 | `0x68f133` | **BRANCH** | `` | `(ram, 0x68f137, 1)` | Unconditional jump to target address |
| | | | | | |
| 847 | `0x68f135` | **COPY** | `(unique, 0x10000659, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x68f137` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x43610000, 4)` | P-code operation |
| 849 | `0x68f137` | **MULTIEQUAL** | `(unique, 0x10000657, 1)` | `(unique, 0x1000065a, 1), (unique, 0x10000659, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 850 | `0x68f13f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 851 | `0x68f142` | **CBRANCH** | `` | `(ram, 0x68f15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x68f148` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (unique, 0x10000657, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x68f14e` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 854 | `0x68f156` | **BRANCH** | `` | `(ram, 0x68f2a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 855 | `0x68f15b` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 856 | `0x68f15b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 857 | `0x68f15b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x68f161` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41800000, 4)` | P-code operation |
| | | | | | |
| 859 | `0x68f167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 860 | `0x68f16a` | **CBRANCH** | `` | `(ram, 0x68f174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 861 | `0x68f16e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| | | | | | |
| 862 | `0x68f174` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 863 | `0x68f174` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 864 | `0x68f174` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x68f174` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x68f17a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x37, 1)` | Integer equality comparison (==) |
| | | | | | |
| 867 | `0x68f17c` | **CBRANCH** | `` | `(ram, 0x68f182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x68f17e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 869 | `0x68f180` | **CBRANCH** | `` | `(ram, 0x68f1a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 870 | `0x68f184` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 871 | `0x68f18d` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 872 | `0x68f193` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 873 | `0x68f19b` | **BRANCH** | `` | `(ram, 0x68f2a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 874 | `0x68f1a2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 875 | `0x68f1ac` | **BRANCH** | `` | `(ram, 0x68f2a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 876 | `0x68f1b1` | **INT_ADD** | `(unique, 0x10000788, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 877 | `0x68f1b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 878 | `0x68f1b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000788, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x68f1b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 880 | `0x68f1b6` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 881 | `0x68f1bc` | **INT_ADD** | `(unique, 0x1000078c, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 882 | `0x68f1bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 883 | `0x68f1bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x68f1c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 885 | `0x68f1c4` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x68f1ca` | **INT_ADD** | `(unique, 0x10000790, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 887 | `0x68f1ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 888 | `0x68f1ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000790, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x68f1cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 890 | `0x68f1cf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 891 | `0x68f1d2` | **CBRANCH** | `` | `(ram, 0x68f1d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 892 | `0x68f1d4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 893 | `0x68f1d7` | **INT_ADD** | `(unique, 0x10000794, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 894 | `0x68f1d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 895 | `0x68f1d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x68f1d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000794, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x68f1da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 898 | `0x68f1dc` | **CBRANCH** | `` | `(ram, 0x68f1e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 899 | `0x68f1de` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 900 | `0x68f1e1` | **BRANCH** | `` | `(ram, 0x68f1e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 901 | `0x68f1e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 902 | `0x68f1e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 903 | `0x68f1e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 904 | `0x68f1ed` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 905 | `0x68f1ed` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1015, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x68f1ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1015, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x68f1ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1015, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x68f1ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1015, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x68f1ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1015, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x68f1ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1015, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 911 | `0x68f20d` | **CALL** | `(unique, 0x10000798, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 912 | `0x68f20d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1034, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x68f20d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x68f20d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x68f20d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x68f20d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x68f20d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x68f20d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000798, 10)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x68f212` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x441c4000, 4)` | P-code operation |
| | | | | | |
| 920 | `0x68f21a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 921 | `0x68f21d` | **CBRANCH** | `` | `(ram, 0x68f277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 922 | `0x68f21f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 923 | `0x68f221` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 924 | `0x68f224` | **CBRANCH** | `` | `(ram, 0x68f229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 925 | `0x68f226` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 926 | `0x68f229` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 927 | `0x68f229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 928 | `0x68f229` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x68f229` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x68f22f` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 931 | `0x68f22f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 932 | `0x68f22f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x68f232` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 934 | `0x68f234` | **CBRANCH** | `` | `(ram, 0x68f23b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 935 | `0x68f236` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 936 | `0x68f239` | **BRANCH** | `` | `(ram, 0x68f23e, 1)` | Unconditional jump to target address |
| | | | | | |
| 937 | `0x68f23b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 938 | `0x68f23e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 939 | `0x68f240` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 940 | `0x68f245` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 941 | `0x68f245` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1092, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x68f245` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x68f245` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x68f245` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x68f245` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x68f245` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1092, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 947 | `0x68f265` | **CALL** | `(unique, 0x100007aa, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 948 | `0x68f265` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x68f265` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x68f265` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x68f265` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x68f265` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x68f265` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b1, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x68f265` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007aa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x68f26a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x437a0000, 4)` | P-code operation |
| | | | | | |
| 956 | `0x68f272` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 957 | `0x68f275` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 958 | `0x68f277` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x68f277` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x68f277` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x68f277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x68f277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x68f277` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 964 | `0x68f27c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68c3c0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 965 | `0x68f27c` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x68f27c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x68f27c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x68f27c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x68f27c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x68f27c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 971 | `0x68f281` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 972 | `0x68f283` | **CBRANCH** | `` | `(ram, 0x68f299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x68f288` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x68c6e0, 8), (register, 0x0, 4)` | Direct function call |
| 974 | `0x68f288` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x10f4, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x68f288` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10f4, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x68f288` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f4, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x68f288` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f4, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x68f288` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f4, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x68f288` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 980 | `0x68f28d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 981 | `0x68f28f` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 982 | `0x68f297` | **CBRANCH** | `` | `(ram, 0x68f2a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 983 | `0x68f299` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 984 | `0x68f299` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x68f299` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x68f299` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x68f299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x68f299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x68f299` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 990 | `0x68f2a1` | **INT_ADD** | `(unique, 0x100008da, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 991 | `0x68f2a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 992 | `0x68f2a1` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x68f2a1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x68f2a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x68f2a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x68f2a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x68f2a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x68f2a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x68f2a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1000 | `0x68f2a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1001 | `0x68f2a9` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1002 | `0x68f2af` | **INT_ADD** | `(unique, 0x100008de, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 1003 | `0x68f2af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1004 | `0x68f2af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1005 | `0x68f2af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x68f2b6` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1007 | `0x68f2bc` | **INT_ADD** | `(unique, 0x100008e2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1008 | `0x68f2bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1009 | `0x68f2bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x68f2bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1011 | `0x68f2c1` | **INT_ADD** | `(unique, 0x100008e6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1012 | `0x68f2c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1013 | `0x68f2c1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1014 | `0x68f2c1` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x68f2c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x68f2c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x68f2c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x68f2c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x68f2c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x68f2c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1021 | `0x68f2c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1022 | `0x68f2cd` | **CBRANCH** | `` | `(ram, 0x68f343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1023 | `0x68f2cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1024 | `0x68f2d5` | **CBRANCH** | `` | `(ram, 0x68f2db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1025 | `0x68f2d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1026 | `0x68f2d9` | **CBRANCH** | `` | `(ram, 0x68f343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1027 | `0x68f2db` | **INT_ADD** | `(unique, 0x100008ea, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1028 | `0x68f2db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1029 | `0x68f2db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x68f2e1` | **INT_ADD** | `(unique, 0x100008ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1031 | `0x68f2e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1032 | `0x68f2e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x68f2e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1034 | `0x68f2e6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1035 | `0x68f2e9` | **CBRANCH** | `` | `(ram, 0x68f2ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1036 | `0x68f2eb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1037 | `0x68f2ee` | **INT_ADD** | `(unique, 0x100008f2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1038 | `0x68f2ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1039 | `0x68f2ee` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x68f2ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x68f2f1` | **INT_ADD** | `(unique, 0x100008f6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1042 | `0x68f2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1043 | `0x68f2f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x68f2f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1045 | `0x68f2f6` | **CBRANCH** | `` | `(ram, 0x68f2fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x68f2f8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1047 | `0x68f2fb` | **BRANCH** | `` | `(ram, 0x68f300, 1)` | Unconditional jump to target address |
| | | | | | |
| 1048 | `0x68f2fd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1049 | `0x68f300` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1050 | `0x68f302` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1051 | `0x68f307` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1052 | `0x68f307` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x68f307` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x68f307` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x68f307` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x68f307` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x68f307` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1058 | `0x68f327` | **CALL** | `(unique, 0x100008fa, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1059 | `0x68f327` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x68f327` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x68f327` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x68f327` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x68f327` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x68f327` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x68f327` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008fa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1066 | `0x68f32c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42700000, 4)` | P-code operation |
| 1067 | `0x68f32c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1068 | `0x68f337` | **CBRANCH** | `` | `(ram, 0x68f343, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1069 | `0x68f339` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1070 | `0x68f341` | **BRANCH** | `` | `(ram, 0x68f35e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1071 | `0x68f343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 1072 | `0x68f343` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x68f343` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x68f343` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x68f343` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x68f343` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x68f343` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1078 | `0x68f349` | **CBRANCH** | `` | `(ram, 0x68f35e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x68f34b` | **INT_ADD** | `(unique, 0x10000904, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1080 | `0x68f34b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1081 | `0x68f34b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000904, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x68f34e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1083 | `0x68f350` | **INT_ADD** | `(unique, 0x10000908, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1084 | `0x68f350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1085 | `0x68f350` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1086 | `0x68f350` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x68f350` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x68f350` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x68f350` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x68f350` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x68f350` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x68f350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x68f353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1094 | `0x68f358` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1095 | `0x68f35e` | **INT_ADD** | `(unique, 0x1000090c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1096 | `0x68f35e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1097 | `0x68f35e` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x68f35e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x68f35e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x68f35e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x68f35e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x68f361` | **INT_ADD** | `(unique, 0x10000910, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1106 | `0x68f361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1107 | `0x68f361` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000910, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1108 | `0x68f367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000399, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1109 | `0x68f367` | **INT_AND** | `(unique, 0x10000399, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1110 | `0x68f36a` | **CBRANCH** | `` | `(ram, 0x68f40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1111 | `0x68f370` | **INT_ADD** | `(unique, 0x10000914, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1112 | `0x68f370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1113 | `0x68f370` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000914, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x68f376` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1115 | `0x68f378` | **CBRANCH** | `` | `(ram, 0x68f40e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1116 | `0x68f37e` | **INT_ADD** | `(unique, 0x10000954, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1117 | `0x68f37e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1118 | `0x68f37e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000954, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x68f384` | **INT_ADD** | `(unique, 0x10000958, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1120 | `0x68f384` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1121 | `0x68f384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000958, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x68f387` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1123 | `0x68f38a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 1124 | `0x68f38d` | **INT_ADD** | `(unique, 0x1000095c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1125 | `0x68f38d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1126 | `0x68f38d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x68f38d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x68f38d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x68f38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x68f390` | **INT_ADD** | `(unique, 0x10000960, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1131 | `0x68f390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1132 | `0x68f390` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000960, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x68f396` | **INT_ADD** | `(unique, 0x10000964, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 1134 | `0x68f396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x35, 1)` | Store value to memory address |
| 1135 | `0x68f396` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x68f396` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x68f396` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x68f396` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000964, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1139 | `0x68f3bb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1140 | `0x68f3bb` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x68f3bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x68f3bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x68f3bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x68f3bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x68f3bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1146 | `0x68f3c0` | **INT_ADD** | `(unique, 0x10000968, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1147 | `0x68f3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1148 | `0x68f3c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000968, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x68f3c6` | **INT_ADD** | `(unique, 0x1000096c, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1150 | `0x68f3c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1151 | `0x68f3c6` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x68f3c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x68f3c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x68f3c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x68f3cc` | **INT_ADD** | `(unique, 0x10000970, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1156 | `0x68f3cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1157 | `0x68f3cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000970, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x68f3d2` | **INT_ADD** | `(unique, 0x10000974, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1159 | `0x68f3d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1160 | `0x68f3d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1161 | `0x68f3d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000974, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x68f3dd` | **INT2FLOAT** | `(unique, 0x100003a1, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1163 | `0x68f3e1` | **INT_ADD** | `(unique, 0x10000978, 4)` | `(unique, 0x17200, 4), (const, 0x3c8, 4)` | Integer addition |
| 1164 | `0x68f3e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1165 | `0x68f3e1` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x68f3e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x68f3e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x68f3e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1169 | `0x68f3e7` | **INT_ADD** | `(unique, 0x1000097c, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1170 | `0x68f3e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1171 | `0x68f3e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000097c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x68f3ed` | **INT_ADD** | `(unique, 0x10000980, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Integer addition |
| 1173 | `0x68f3ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 1174 | `0x68f3ed` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x68f3ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x68f3ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x68f3ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000980, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x68f3f4` | **INT_ADD** | `(unique, 0x10000984, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1179 | `0x68f3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1180 | `0x68f3f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000984, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x68f3f7` | **INT_ADD** | `(unique, 0x10000988, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1182 | `0x68f3f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1183 | `0x68f3f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x68f3fd` | **INT_ADD** | `(unique, 0x1000098c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1185 | `0x68f3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1186 | `0x68f3fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1187 | `0x68f403` | **INT_ADD** | `(unique, 0x10000990, 4)` | `(unique, 0x17200, 4), (const, 0x41c, 4)` | Integer addition |
| 1188 | `0x68f403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1189 | `0x68f403` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x68f403` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x68f403` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x68f403` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000990, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x68f409` | **BRANCH** | `` | `(ram, 0x68f53c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1194 | `0x68f40e` | **INT_ADD** | `(unique, 0x10000918, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1195 | `0x68f40e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1196 | `0x68f40e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x68f414` | **INT_ADD** | `(unique, 0x1000091c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1198 | `0x68f414` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1199 | `0x68f414` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1200 | `0x68f417` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1201 | `0x68f41a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 1202 | `0x68f41d` | **INT_ADD** | `(unique, 0x10000920, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1203 | `0x68f41d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1204 | `0x68f41d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x68f41d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x68f41d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x68f41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000920, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x68f420` | **INT_ADD** | `(unique, 0x10000924, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1209 | `0x68f420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1210 | `0x68f420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000924, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1211 | `0x68f426` | **INT_ADD** | `(unique, 0x10000928, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 1212 | `0x68f426` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x37, 1)` | Store value to memory address |
| 1213 | `0x68f426` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x68f426` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x68f426` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82c, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x68f426` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000928, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x68f42d` | **INT_ADD** | `(unique, 0x1000092c, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1218 | `0x68f42d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1219 | `0x68f42d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1220 | `0x68f433` | **INT_ADD** | `(unique, 0x10000930, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1221 | `0x68f433` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 1)` | Store value to memory address |
| 1222 | `0x68f433` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x68f433` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x68f433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x68f433` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000930, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x68f43a` | **INT_ADD** | `(unique, 0x10000934, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1227 | `0x68f43a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1228 | `0x68f43a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000934, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x68f440` | **INT_ADD** | `(unique, 0x10000938, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1230 | `0x68f440` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1231 | `0x68f440` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1232 | `0x68f440` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000938, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1233 | `0x68f44b` | **INT2FLOAT** | `(unique, 0x100003a5, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1234 | `0x68f44f` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(unique, 0x17200, 4), (const, 0x3c8, 4)` | Integer addition |
| 1235 | `0x68f44f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 1236 | `0x68f44f` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x68f44f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x68f44f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x68f44f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1240 | `0x68f455` | **INT_ADD** | `(unique, 0x10000940, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1241 | `0x68f455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1242 | `0x68f455` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000940, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1243 | `0x68f45b` | **INT_ADD** | `(unique, 0x10000944, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Integer addition |
| 1244 | `0x68f45b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 1245 | `0x68f45b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x68f45b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x68f45b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x68f45b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000944, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x68f462` | **INT_ADD** | `(unique, 0x10000948, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1250 | `0x68f462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1251 | `0x68f462` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000948, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x68f468` | **INT_ADD** | `(unique, 0x1000094c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1253 | `0x68f468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1254 | `0x68f468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x68f46b` | **INT_ADD** | `(unique, 0x10000950, 4)` | `(unique, 0x17200, 4), (const, 0x41c, 4)` | Integer addition |
| 1256 | `0x68f46b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1257 | `0x68f46b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x68f46b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x68f46b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x68f46b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000950, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1261 | `0x68f471` | **BRANCH** | `` | `(ram, 0x68f53c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1262 | `0x68f476` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1263 | `0x68f476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1264 | `0x68f476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1265 | `0x68f479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1266 | `0x68f47b` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1267 | `0x68f47b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1268 | `0x68f47b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1269 | `0x68f47b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x68f47b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x68f47b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x68f47b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x68f47b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x68f47b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1114, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x68f47b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x68f47e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1277 | `0x68f483` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1278 | `0x68f48e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68c3c0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 1279 | `0x68f48e` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1128, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x68f48e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x68f48e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x68f48e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x68f48e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x68f48e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1285 | `0x68f493` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1286 | `0x68f495` | **CBRANCH** | `` | `(ram, 0x68f4a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1287 | `0x68f49a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x68c6e0, 8), (register, 0x0, 4)` | Direct function call |
| 1288 | `0x68f49a` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x68f49a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x68f49a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x68f49a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x68f49a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x68f49a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1294 | `0x68f49f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1295 | `0x68f4a1` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1296 | `0x68f4a7` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1297 | `0x68f4a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1298 | `0x68f4a7` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x68f4a7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x68f4a7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x68f4a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x68f4a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x68f4a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x68f4a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x68f4aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1306 | `0x68f4ac` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1307 | `0x68f4ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1308 | `0x68f4ac` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1309 | `0x68f4ac` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x68f4ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x68f4ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x68f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x68f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x68f4ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x68f4ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x68f4af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1317 | `0x68f4b4` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1318 | `0x68f4ba` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1319 | `0x68f4ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1320 | `0x68f4ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1321 | `0x68f4bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1322 | `0x68f4bf` | **INT_ADD** | `(unique, 0x10000734, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1323 | `0x68f4bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1324 | `0x68f4bf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1325 | `0x68f4bf` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x68f4bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x68f4bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x68f4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x68f4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x68f4bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x68f4bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000734, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1332 | `0x68f4c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1333 | `0x68f4c7` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1334 | `0x68f4c9` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1335 | `0x68f4c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1336 | `0x68f4c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x68f4cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1338 | `0x68f4d1` | **CBRANCH** | `` | `(ram, 0x68f4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1339 | `0x68f4d3` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1340 | `0x68f4d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1341 | `0x68f4d3` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1342 | `0x68f4d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1343 | `0x68f4d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x68f4d9` | **CBRANCH** | `` | `(ram, 0x68f506, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1345 | `0x68f4db` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 1346 | `0x68f4db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1347 | `0x68f4db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1348 | `0x68f4de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1349 | `0x68f4e0` | **CBRANCH** | `` | `(ram, 0x68f4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1350 | `0x68f4e2` | **INT_ADD** | `(unique, 0x10000744, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1351 | `0x68f4e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1352 | `0x68f4e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1353 | `0x68f4e5` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(unique, 0x17200, 4), (const, 0x7c0, 4)` | Integer addition |
| 1354 | `0x68f4e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1355 | `0x68f4e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1356 | `0x68f4ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1357 | `0x68f4ef` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1358 | `0x68f4f2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2bc, 4)` | Integer addition |
| | | | | | |
| 1359 | `0x68f4fc` | **BRANCH** | `` | `(ram, 0x68f53c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1360 | `0x68f4fe` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1361 | `0x68f4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1362 | `0x68f4fe` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1363 | `0x68f4fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1364 | `0x68f4fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1365 | `0x68f504` | **CBRANCH** | `` | `(ram, 0x68f534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1366 | `0x68f506` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1367 | `0x68f506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1368 | `0x68f506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x68f509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1370 | `0x68f50b` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1371 | `0x68f50b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1372 | `0x68f50b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1373 | `0x68f50b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x68f50b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x68f50b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x68f50b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x68f50b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x68f50b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x68f50b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1380 | `0x68f50e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1381 | `0x68f513` | **CBRANCH** | `` | `(ram, 0x68f534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1382 | `0x68f515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1383 | `0x68f517` | **CBRANCH** | `` | `(ram, 0x68f534, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1384 | `0x68f519` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 1385 | `0x68f519` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1386 | `0x68f519` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1387 | `0x68f51f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1388 | `0x68f51f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1389 | `0x68f527` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_3.md)
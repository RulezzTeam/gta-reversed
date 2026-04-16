_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 675 | `0x5572a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 676 | `0x5572a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x5572ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 678 | `0x5572ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5572ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x5572ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 681 | `0x5572ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x872, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5572ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 683 | `0x5572b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000361, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 684 | `0x5572b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f5, 4)` | Load value from memory address |
| 685 | `0x5572b1` | **PTRSUB** | `(unique, 0x10000361, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 686 | `0x5572b1` | **CAST** | `(unique, 0x100006f5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x5572eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 688 | `0x5572ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x5572f0` | **FLOAT_SUB** | `(unique, 0x10000253, 4)` | `(unique, 0x100006f9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 690 | `0x5572f0` | **CAST** | `(unique, 0x100006f9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x5572fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 692 | `0x5572fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x557305` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x557305` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x557308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 696 | `0x557308` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 697 | `0x557312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 698 | `0x557312` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x557312` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x557319` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 701 | `0x557319` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x557319` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 703 | `0x557319` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x557320` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x70, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 705 | `0x557326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 706 | `0x557326` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x557328` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 708 | `0x557328` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x557328` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x71, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x55732b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 711 | `0x55732b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x55732b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x72, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x55732e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 714 | `0x55732e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006fd, 4)` | Load value from memory address |
| 715 | `0x55732e` | **PTRSUB** | `(unique, 0x10000365, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 716 | `0x55732e` | **CAST** | `(unique, 0x100006fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x557338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 718 | `0x55733a` | **CBRANCH** | `` | `(ram, 0x557368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x55733c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 720 | `0x55733c` | **FLOAT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4), (unique, 0x10000705, 4)` | Floating-point addition |
| 721 | `0x55733c` | **CAST** | `(unique, 0x10000705, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x55733e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x55734b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x55734b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x557352` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x557352` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 727 | `0x557355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 728 | `0x557355` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x943, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 729 | `0x55735f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 730 | `0x55735f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x55735f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x557366` | **BRANCH** | `` | `(ram, 0x557396, 1)` | Unconditional jump to target address |
| | | | | | |
| 733 | `0x557368` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 734 | `0x55736a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x55736d` | **FLOAT_SUB** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000701, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 736 | `0x55736d` | **CAST** | `(unique, 0x10000701, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x55737b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x55737b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x557382` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x557382` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x557385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 742 | `0x557385` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 743 | `0x55738f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 744 | `0x55738f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x55738f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 746 | `0x557396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 747 | `0x557396` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x557396` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x557396` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x557396` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 751 | `0x557396` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 752 | `0x557399` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x73, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 753 | `0x5573a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 754 | `0x5573a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 755 | `0x5573a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 756 | `0x5573a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5573a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x74, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x5573ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 759 | `0x5573ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5573ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x75, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x5573ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000369, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 762 | `0x5573ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000709, 4)` | Load value from memory address |
| 763 | `0x5573ae` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 764 | `0x5573ae` | **CAST** | `(unique, 0x10000709, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x5573e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 766 | `0x5573e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x5573eb` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000070d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 768 | `0x5573eb` | **CAST** | `(unique, 0x1000070d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x5573f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x5573f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x5573fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x5573fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x557401` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 774 | `0x557401` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x55740b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 776 | `0x55740b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x55740b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 778 | `0x557412` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 779 | `0x557412` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x557412` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x557415` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x76, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 782 | `0x55741b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 783 | `0x55741b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x55741d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 785 | `0x55741d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x55741d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x77, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x557420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 788 | `0x557420` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x557420` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x78, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x55742b` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 791 | `0x55742e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 792 | `0x557431` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 793 | `0x557434` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 794 | `0x557442` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 795 | `0x557442` | **CBRANCH** | `` | `(ram, 0x557048, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 796 | `0x557442` | **COPY** | `(unique, 0x1000061d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x55744b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000711, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 798 | `0x55744b` | **CBRANCH** | `` | `(ram, 0x5574fc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 799 | `0x55744b` | **CAST** | `(unique, 0x10000711, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x557468` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xb768b4, 4)` | Integer addition |
| 801 | `0x557468` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 802 | `0x557468` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 803 | `0x557468` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x55747b` | **BRANCH** | `` | `(ram, 0x557480, 1)` | Unconditional jump to target address |
| 805 | `0x55747b` | **COPY** | `(unique, 0x10000601, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 806 | `0x557480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 807 | `0x557480` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000601, 4), (unique, 0x10000605, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x557480` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x557480` | **INT_AND** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 810 | `0x557480` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 811 | `0x557483` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 812 | `0x557483` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000719, 4)` | Load value from memory address |
| 813 | `0x557483` | **PTRSUB** | `(unique, 0x1000036d, 4)` | `(const, 0x0, 4), (const, 0xb76bc4, 4)` | Pointer subtraction or struct field offset access |
| 814 | `0x557483` | **CAST** | `(unique, 0x10000719, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x557489` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x55748c` | **CBRANCH** | `` | `(ram, 0x5574b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x55748e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x55748e` | **FLOAT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0xa900, 4), (unique, 0x10000721, 4)` | Floating-point addition |
| 819 | `0x55748e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 820 | `0x55748e` | **CAST** | `(unique, 0x10000721, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x557499` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 822 | `0x557499` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 823 | `0x5574a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 824 | `0x5574a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 825 | `0x5574a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 826 | `0x5574ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 827 | `0x5574ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5574ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 829 | `0x5574b3` | **BRANCH** | `` | `(ram, 0x5574de, 1)` | Unconditional jump to target address |
| | | | | | |
| 830 | `0x5574b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x5574b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 832 | `0x5574b8` | **FLOAT_SUB** | `(unique, 0x100002db, 4)` | `(unique, 0x1000071d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 833 | `0x5574b8` | **CAST** | `(unique, 0x1000071d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x5574c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x5574c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x5574cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 837 | `0x5574cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 838 | `0x5574cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 839 | `0x5574d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 840 | `0x5574d7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5574d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 842 | `0x5574de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 843 | `0x5574de` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x5574de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5574de` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x5574de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 847 | `0x5574e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x61, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 848 | `0x5574eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 849 | `0x5574eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 850 | `0x5574ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 851 | `0x5574ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 852 | `0x5574ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5574ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 854 | `0x5574f1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 855 | `0x5574f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 856 | `0x5574f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5574f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x63, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 858 | `0x5574fa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000725, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 859 | `0x5574fa` | **CBRANCH** | `` | `(ram, 0x557480, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 860 | `0x5574fa` | **COPY** | `(unique, 0x10000605, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 861 | `0x5574fa` | **CAST** | `(unique, 0x10000725, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x5574fc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 863 | `0x557500` | **CALL** | `` | `(ram, 0x556070, 8)` | Direct function call |
| 864 | `0x557500` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 865 | `0x557508` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 866 | `0x557511` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 867 | `0x557511` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SUB** | Integer subtraction |
| **FLOAT_ADD** | Floating-point addition |
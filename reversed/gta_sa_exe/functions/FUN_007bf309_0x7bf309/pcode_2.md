_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 575 | `0x7bfc4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 576 | `0x7bfc4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 577 | `0x7bfc54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 578 | `0x7bfc54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 579 | `0x7bfc68` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 580 | `0x7bfc68` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 581 | `0x7bfc6b` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 582 | `0x7bfc6b` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 583 | `0x7bfc6e` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 584 | `0x7bfc72` | **SUBPIECE** | `(unique, 0x100003b0, 4)` | `(unique, 0x10000cb6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 585 | `0x7bfc72` | **PIECE** | `(unique, 0x10000750, 8)` | `(unique, 0x100003b0, 4), (unique, 0x100003b0, 4)` | Concatenate two values into a larger one |
| 586 | `0x7bfc72` | **INT_RIGHT** | `(unique, 0x10000cb6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 587 | `0x7bfc75` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 588 | `0x7bfc80` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 589 | `0x7bfc84` | **SUBPIECE** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000cbe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 590 | `0x7bfc84` | **PIECE** | `(unique, 0x10000760, 8)` | `(unique, 0x100003b8, 4), (unique, 0x100003b8, 4)` | Concatenate two values into a larger one |
| 591 | `0x7bfc84` | **INT_RIGHT** | `(unique, 0x10000cbe, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 592 | `0x7bfc87` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000750, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 593 | `0x7bfc8d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 594 | `0x7bfc91` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 595 | `0x7bfc95` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 596 | `0x7bfc99` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 597 | `0x7bfc9f` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 598 | `0x7bfca3` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000760, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 599 | `0x7bfca7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 600 | `0x7bfcab` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000760, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 601 | `0x7bfcb1` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 602 | `0x7bfcb5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x7bfcb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x7bfcb9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 605 | `0x7bfcbd` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x7bfcbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 607 | `0x7bfcc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 608 | `0x7bfcc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 609 | `0x7bfcc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 610 | `0x7bfcc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x7bfcdd` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 612 | `0x7bfcdd` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 613 | `0x7bfce0` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 614 | `0x7bfce0` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 615 | `0x7bfce3` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 616 | `0x7bfce7` | **SUBPIECE** | `(unique, 0x100003d0, 4)` | `(unique, 0x10000cc6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 617 | `0x7bfce7` | **PIECE** | `(unique, 0x10000770, 8)` | `(unique, 0x100003d0, 4), (unique, 0x100003d0, 4)` | Concatenate two values into a larger one |
| 618 | `0x7bfce7` | **INT_RIGHT** | `(unique, 0x10000cc6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 619 | `0x7bfcea` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 620 | `0x7bfcf5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 621 | `0x7bfcf9` | **SUBPIECE** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000cce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 622 | `0x7bfcf9` | **PIECE** | `(unique, 0x10000780, 8)` | `(unique, 0x100003d8, 4), (unique, 0x100003d8, 4)` | Concatenate two values into a larger one |
| 623 | `0x7bfcf9` | **INT_RIGHT** | `(unique, 0x10000cce, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 624 | `0x7bfcfc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000770, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 625 | `0x7bfd02` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 626 | `0x7bfd06` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 627 | `0x7bfd0a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 628 | `0x7bfd0e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 629 | `0x7bfd14` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 630 | `0x7bfd18` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000780, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 631 | `0x7bfd1c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 632 | `0x7bfd20` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000780, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 633 | `0x7bfd26` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 634 | `0x7bfd2a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 635 | `0x7bfd2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 636 | `0x7bfd2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 637 | `0x7bfd32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 638 | `0x7bfd32` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 639 | `0x7bfd36` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 640 | `0x7bfd39` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x7bfd39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x7bfd52` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 643 | `0x7bfd52` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 644 | `0x7bfd55` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 645 | `0x7bfd55` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 646 | `0x7bfd58` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 647 | `0x7bfd5c` | **SUBPIECE** | `(unique, 0x100003f0, 4)` | `(unique, 0x10000cd6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 648 | `0x7bfd5c` | **PIECE** | `(unique, 0x10000790, 8)` | `(unique, 0x100003f0, 4), (unique, 0x100003f0, 4)` | Concatenate two values into a larger one |
| 649 | `0x7bfd5c` | **INT_RIGHT** | `(unique, 0x10000cd6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 650 | `0x7bfd5f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 651 | `0x7bfd6a` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 652 | `0x7bfd6e` | **SUBPIECE** | `(unique, 0x100003f8, 4)` | `(unique, 0x10000cde, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 653 | `0x7bfd6e` | **PIECE** | `(unique, 0x100007a0, 8)` | `(unique, 0x100003f8, 4), (unique, 0x100003f8, 4)` | Concatenate two values into a larger one |
| 654 | `0x7bfd6e` | **INT_RIGHT** | `(unique, 0x10000cde, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 655 | `0x7bfd71` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000790, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 656 | `0x7bfd77` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 657 | `0x7bfd7b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 658 | `0x7bfd7f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 659 | `0x7bfd83` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 660 | `0x7bfd89` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 661 | `0x7bfd8d` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100007a0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 662 | `0x7bfd91` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 663 | `0x7bfd95` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100007a0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 664 | `0x7bfd9b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 665 | `0x7bfd9f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x7bfd9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x7bfda3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 668 | `0x7bfda7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x7bfda7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 670 | `0x7bfdab` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 671 | `0x7bfdb3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 672 | `0x7bfdb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x7bfdc7` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 674 | `0x7bfdc7` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 675 | `0x7bfdca` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 676 | `0x7bfdca` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 677 | `0x7bfdcd` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 678 | `0x7bfdd1` | **SUBPIECE** | `(unique, 0x10000410, 4)` | `(unique, 0x10000ce6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 679 | `0x7bfdd1` | **PIECE** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000410, 4), (unique, 0x10000410, 4)` | Concatenate two values into a larger one |
| 680 | `0x7bfdd1` | **INT_RIGHT** | `(unique, 0x10000ce6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 681 | `0x7bfdd4` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 682 | `0x7bfddf` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 683 | `0x7bfde3` | **SUBPIECE** | `(unique, 0x10000418, 4)` | `(unique, 0x10000cee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 684 | `0x7bfde3` | **PIECE** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000418, 4), (unique, 0x10000418, 4)` | Concatenate two values into a larger one |
| 685 | `0x7bfde3` | **INT_RIGHT** | `(unique, 0x10000cee, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 686 | `0x7bfde6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100007b0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 687 | `0x7bfdec` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 688 | `0x7bfdf0` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 689 | `0x7bfdf4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 690 | `0x7bfdf8` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 691 | `0x7bfdfe` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 692 | `0x7bfe02` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100007c0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 693 | `0x7bfe06` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 694 | `0x7bfe0a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100007c0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 695 | `0x7bfe10` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 696 | `0x7bfe14` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x7bfe14` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 698 | `0x7bfe18` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 699 | `0x7bfe1c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x7bfe1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x7bfe20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 702 | `0x7bfe20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x7bfe29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 704 | `0x7bfe29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 705 | `0x7bfe3d` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 706 | `0x7bfe3d` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 707 | `0x7bfe40` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 708 | `0x7bfe40` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 709 | `0x7bfe43` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 710 | `0x7bfe47` | **SUBPIECE** | `(unique, 0x10000430, 4)` | `(unique, 0x10000cf6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 711 | `0x7bfe47` | **PIECE** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000430, 4), (unique, 0x10000430, 4)` | Concatenate two values into a larger one |
| 712 | `0x7bfe47` | **INT_RIGHT** | `(unique, 0x10000cf6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 713 | `0x7bfe4a` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 714 | `0x7bfe55` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 715 | `0x7bfe59` | **SUBPIECE** | `(unique, 0x10000438, 4)` | `(unique, 0x10000cfe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 716 | `0x7bfe59` | **PIECE** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000438, 4), (unique, 0x10000438, 4)` | Concatenate two values into a larger one |
| 717 | `0x7bfe59` | **INT_RIGHT** | `(unique, 0x10000cfe, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 718 | `0x7bfe5c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100007d0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 719 | `0x7bfe62` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 720 | `0x7bfe66` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 721 | `0x7bfe6a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 722 | `0x7bfe6e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 723 | `0x7bfe74` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 724 | `0x7bfe78` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100007e0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 725 | `0x7bfe7c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 726 | `0x7bfe80` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100007e0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 727 | `0x7bfe86` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 728 | `0x7bfe8a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x7bfe8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 730 | `0x7bfe8e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 731 | `0x7bfe92` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 732 | `0x7bfe92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x7bfe96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 734 | `0x7bfe96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x7bfe9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 736 | `0x7bfe9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x7bfeb3` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 738 | `0x7bfeb3` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 739 | `0x7bfeb6` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 740 | `0x7bfeb6` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 741 | `0x7bfeb9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 742 | `0x7bfebd` | **SUBPIECE** | `(unique, 0x10000450, 4)` | `(unique, 0x10000d06, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 743 | `0x7bfebd` | **PIECE** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000450, 4), (unique, 0x10000450, 4)` | Concatenate two values into a larger one |
| 744 | `0x7bfebd` | **INT_RIGHT** | `(unique, 0x10000d06, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 745 | `0x7bfec0` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 746 | `0x7bfecb` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 747 | `0x7bfecf` | **SUBPIECE** | `(unique, 0x10000458, 4)` | `(unique, 0x10000d0e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 748 | `0x7bfecf` | **PIECE** | `(unique, 0x10000800, 8)` | `(unique, 0x10000458, 4), (unique, 0x10000458, 4)` | Concatenate two values into a larger one |
| 749 | `0x7bfecf` | **INT_RIGHT** | `(unique, 0x10000d0e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 750 | `0x7bfed2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100007f0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 751 | `0x7bfed8` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 752 | `0x7bfedc` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 753 | `0x7bfee0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 754 | `0x7bfee4` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 755 | `0x7bfeea` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 756 | `0x7bfeee` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000800, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 757 | `0x7bfef2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 758 | `0x7bfef6` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000800, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 759 | `0x7bfefc` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 760 | `0x7bff00` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 761 | `0x7bff04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 762 | `0x7bff04` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x7bff08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 764 | `0x7bff08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x7bff0c` | **BRANCH** | `` | `(ram, 0x7bff79, 1)` | Unconditional jump to target address |
| | | | | | |
| 766 | `0x7bff15` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 767 | `0x7bff18` | **LOAD** | `(unique, 0x10000d16, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x7bff18` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 769 | `0x7bff18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 770 | `0x7bff18` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000d16, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 771 | `0x7bff22` | **INT_AND** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 772 | `0x7bff28` | **INT_AND** | `(register, 0x1150, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| | | | | | |
| 773 | `0x7bff2b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1120, 8)` | Store value to memory address |
| | | | | | |
| 774 | `0x7bff2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 775 | `0x7bff2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x7bff32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 777 | `0x7bff32` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 778 | `0x7bff36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 779 | `0x7bff36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 780 | `0x7bff3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 781 | `0x7bff3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 782 | `0x7bff3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1140...` | Store value to memory address |
| 783 | `0x7bff3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 784 | `0x7bff42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 785 | `0x7bff42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 786 | `0x7bff46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 787 | `0x7bff46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x7bff4a` | **BRANCH** | `` | `(ram, 0x7bff79, 1)` | Unconditional jump to target address |
| | | | | | |
| 789 | `0x7bff56` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xf6, 4), (register, 0x1120, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 790 | `0x7bff5a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f800000, 8)` | Store value to memory address |
| | | | | | |
| 791 | `0x7bff5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 792 | `0x7bff5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x7bff61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 794 | `0x7bff61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 795 | `0x7bff65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 796 | `0x7bff65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x7bff69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 798 | `0x7bff69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x7bff6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 800 | `0x7bff6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x7bff71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 802 | `0x7bff71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 803 | `0x7bff75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 804 | `0x7bff75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x7bff79` | **MULTIEQUAL** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (register, 0x1130, 8), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x7bff7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 807 | `0x7bff81` | **CBRANCH** | `` | `(ram, 0x7c042f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x7bff87` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 809 | `0x7bff8a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 810 | `0x7bff8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 811 | `0x7bff8e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xf6, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 812 | `0x7bff98` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 813 | `0x7bff9f` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000d1e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 814 | `0x7bff9f` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x10000d26, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 815 | `0x7bff9f` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1114, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| 816 | `0x7bff9f` | **INT_RIGHT** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000e0a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 817 | `0x7bff9f` | **INT_RIGHT** | `(unique, 0x10000d26, 8)` | `(unique, 0x10000e02, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 818 | `0x7bff9f` | **CAST** | `(unique, 0x10000e02, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 819 | `0x7bff9f` | **CAST** | `(unique, 0x10000e0a, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x7bffa2` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 821 | `0x7bffa9` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 822 | `0x7bffad` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 823 | `0x7bffad` | **SUBPIECE** | `(register, 0x1150, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 824 | `0x7bffad` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1110, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 825 | `0x7bffb0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 826 | `0x7bffb4` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 827 | `0x7bffb8` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 828 | `0x7bffbc` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 829 | `0x7bffc3` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe6, 4), (register, 0x1100, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 830 | `0x7bffce` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 831 | `0x7bffce` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 832 | `0x7bffd1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xf5, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 833 | `0x7bffd5` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 834 | `0x7bffd9` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xf5, 4), (register, 0x1160, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 835 | `0x7bffdd` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xf5, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 836 | `0x7bffe1` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 837 | `0x7bffe5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xf6, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 838 | `0x7bffe9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe6, 4), (register, 0x1140, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 839 | `0x7bfffc` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 840 | `0x7bfffc` | **SUBPIECE** | `(register, 0x1150, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 841 | `0x7bfffc` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 842 | `0x7bffff` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 843 | `0x7c0002` | **INT_RIGHT** | `(unique, 0x10000808, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 844 | `0x7c0005` | **SUBPIECE** | `(register, 0x1104, 4)` | `(unique, 0x10000d2e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 845 | `0x7c0005` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1164, 4), (register, 0x1104, 4)` | Concatenate two values into a larger one |
| 846 | `0x7c0005` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x10000d36, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 847 | `0x7c0005` | **INT_RIGHT** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000e12, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 848 | `0x7c0005` | **INT_RIGHT** | `(unique, 0x10000d36, 8)` | `(unique, 0x10000e1a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 849 | `0x7c0005` | **CAST** | `(unique, 0x10000e12, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| 850 | `0x7c0005` | **CAST** | `(unique, 0x10000e1a, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x7c000d` | **INT_RIGHT** | `(unique, 0x10000810, 8)` | `(register, 0x1130, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 852 | `0x7c0015` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 853 | `0x7c0015` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 854 | `0x7c0015` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1110, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 855 | `0x7c0038` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 856 | `0x7c003a` | **CBRANCH** | `` | `(ram, 0x7c0259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x7c0040` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x7c0040` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x7c0044` | **LOAD** | `(unique, 0x10000d3e, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 860 | `0x7c0044` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 861 | `0x7c0044` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 862 | `0x7c0044` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000d3e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 863 | `0x7c0048` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 864 | `0x7c004b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e22, 4)` | Load value from memory address |
| 865 | `0x7c004b` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 866 | `0x7c004b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 867 | `0x7c004b` | **CAST** | `(unique, 0x10000e22, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x7c004f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 869 | `0x7c0053` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 870 | `0x7c0057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 871 | `0x7c0057` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x7c005b` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 873 | `0x7c005b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e26, 4), (unique, 0x17...` | Store value to memory address |
| 874 | `0x7c005b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 875 | `0x7c005b` | **CAST** | `(unique, 0x10000e26, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x7c005f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 877 | `0x7c0062` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 878 | `0x7c0062` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 879 | `0x7c007b` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 880 | `0x7c007b` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 881 | `0x7c007e` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 882 | `0x7c007e` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 883 | `0x7c0081` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 884 | `0x7c0085` | **SUBPIECE** | `(unique, 0x10000488, 4)` | `(unique, 0x10000d46, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 885 | `0x7c0085` | **PIECE** | `(unique, 0x10000820, 8)` | `(unique, 0x10000488, 4), (unique, 0x10000488, 4)` | Concatenate two values into a larger one |
| 886 | `0x7c0085` | **INT_RIGHT** | `(unique, 0x10000d46, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 887 | `0x7c0088` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 888 | `0x7c0093` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 889 | `0x7c0097` | **SUBPIECE** | `(unique, 0x10000490, 4)` | `(unique, 0x10000d4e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 890 | `0x7c0097` | **PIECE** | `(unique, 0x10000830, 8)` | `(unique, 0x10000490, 4), (unique, 0x10000490, 4)` | Concatenate two values into a larger one |
| 891 | `0x7c0097` | **INT_RIGHT** | `(unique, 0x10000d4e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 892 | `0x7c009a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000820, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 893 | `0x7c00a0` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 894 | `0x7c00a4` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 895 | `0x7c00a8` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 896 | `0x7c00ac` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 897 | `0x7c00b2` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 898 | `0x7c00b6` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000830, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 899 | `0x7c00ba` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 900 | `0x7c00be` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000830, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 901 | `0x7c00c4` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 902 | `0x7c00c8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 903 | `0x7c00c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 904 | `0x7c00cc` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 905 | `0x7c00d0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 906 | `0x7c00d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 907 | `0x7c00d4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 908 | `0x7c00dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 909 | `0x7c00dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x7c00f0` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 911 | `0x7c00f0` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 912 | `0x7c00f3` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 913 | `0x7c00f3` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 914 | `0x7c00f6` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 915 | `0x7c00fa` | **SUBPIECE** | `(unique, 0x100004a8, 4)` | `(unique, 0x10000d56, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 916 | `0x7c00fa` | **PIECE** | `(unique, 0x10000840, 8)` | `(unique, 0x100004a8, 4), (unique, 0x100004a8, 4)` | Concatenate two values into a larger one |
| 917 | `0x7c00fa` | **INT_RIGHT** | `(unique, 0x10000d56, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 918 | `0x7c00fd` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 919 | `0x7c0108` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 920 | `0x7c010c` | **SUBPIECE** | `(unique, 0x100004b0, 4)` | `(unique, 0x10000d5e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 921 | `0x7c010c` | **PIECE** | `(unique, 0x10000850, 8)` | `(unique, 0x100004b0, 4), (unique, 0x100004b0, 4)` | Concatenate two values into a larger one |
| 922 | `0x7c010c` | **INT_RIGHT** | `(unique, 0x10000d5e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 923 | `0x7c010f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000840, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 924 | `0x7c0115` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 925 | `0x7c0119` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 926 | `0x7c011d` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 927 | `0x7c0121` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 928 | `0x7c0127` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 929 | `0x7c012b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000850, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 930 | `0x7c012f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 931 | `0x7c0133` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000850, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 932 | `0x7c0139` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 933 | `0x7c013d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 934 | `0x7c013d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 935 | `0x7c0141` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 936 | `0x7c0145` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 937 | `0x7c0145` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 938 | `0x7c0149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 939 | `0x7c0149` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 940 | `0x7c0152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 941 | `0x7c0152` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x7c0166` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 943 | `0x7c0166` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 944 | `0x7c0169` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 945 | `0x7c0169` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 946 | `0x7c016c` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 947 | `0x7c0170` | **SUBPIECE** | `(unique, 0x100004c8, 4)` | `(unique, 0x10000d66, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 948 | `0x7c0170` | **PIECE** | `(unique, 0x10000860, 8)` | `(unique, 0x100004c8, 4), (unique, 0x100004c8, 4)` | Concatenate two values into a larger one |
| 949 | `0x7c0170` | **INT_RIGHT** | `(unique, 0x10000d66, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 950 | `0x7c0173` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 951 | `0x7c017e` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 952 | `0x7c0182` | **SUBPIECE** | `(unique, 0x100004d0, 4)` | `(unique, 0x10000d6e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 953 | `0x7c0182` | **PIECE** | `(unique, 0x10000870, 8)` | `(unique, 0x100004d0, 4), (unique, 0x100004d0, 4)` | Concatenate two values into a larger one |
| 954 | `0x7c0182` | **INT_RIGHT** | `(unique, 0x10000d6e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 955 | `0x7c0185` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000860, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 956 | `0x7c018b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 957 | `0x7c018f` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 958 | `0x7c0193` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 959 | `0x7c0197` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 960 | `0x7c019d` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 961 | `0x7c01a1` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000870, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 962 | `0x7c01a5` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 963 | `0x7c01a9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 964 | `0x7c01af` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 965 | `0x7c01b3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 966 | `0x7c01b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 967 | `0x7c01b7` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 968 | `0x7c01bb` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 969 | `0x7c01bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 970 | `0x7c01bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 971 | `0x7c01bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 972 | `0x7c01c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 973 | `0x7c01c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 974 | `0x7c01dc` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 975 | `0x7c01dc` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 976 | `0x7c01df` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 977 | `0x7c01df` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 978 | `0x7c01e2` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 979 | `0x7c01e6` | **SUBPIECE** | `(unique, 0x100004e8, 4)` | `(unique, 0x10000d76, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 980 | `0x7c01e6` | **PIECE** | `(unique, 0x10000880, 8)` | `(unique, 0x100004e8, 4), (unique, 0x100004e8, 4)` | Concatenate two values into a larger one |
| 981 | `0x7c01e6` | **INT_RIGHT** | `(unique, 0x10000d76, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 982 | `0x7c01e9` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 983 | `0x7c01f4` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 984 | `0x7c01f8` | **SUBPIECE** | `(unique, 0x100004f0, 4)` | `(unique, 0x10000d7e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 985 | `0x7c01f8` | **PIECE** | `(unique, 0x10000890, 8)` | `(unique, 0x100004f0, 4), (unique, 0x100004f0, 4)` | Concatenate two values into a larger one |
| 986 | `0x7c01f8` | **INT_RIGHT** | `(unique, 0x10000d7e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 987 | `0x7c01fb` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000880, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 988 | `0x7c0201` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 989 | `0x7c0205` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 990 | `0x7c0209` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 991 | `0x7c020d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 992 | `0x7c0213` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 993 | `0x7c0217` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000890, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 994 | `0x7c021b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 995 | `0x7c021f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000890, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 996 | `0x7c0225` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 997 | `0x7c0229` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 998 | `0x7c022d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 999 | `0x7c022d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1000 | `0x7c0231` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1001 | `0x7c0231` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1002 | `0x7c0235` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1003 | `0x7c0235` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1004 | `0x7c0239` | **LOAD** | `(unique, 0x10000d86, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1005 | `0x7c0239` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1006 | `0x7c0239` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x7c0239` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000d86, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1008 | `0x7c023d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1009 | `0x7c0240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e2a, 4)` | Load value from memory address |
| 1010 | `0x7c0240` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1011 | `0x7c0240` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x7c0240` | **CAST** | `(unique, 0x10000e2a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x7c0244` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1014 | `0x7c0248` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1015 | `0x7c024c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 1016 | `0x7c024c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1017 | `0x7c0250` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1018 | `0x7c0250` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e2e, 4), (unique, 0x17...` | Store value to memory address |
| 1019 | `0x7c0250` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x7c0250` | **CAST** | `(unique, 0x10000e2e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1021 | `0x7c0254` | **BRANCH** | `` | `(ram, 0x7c042f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1022 | `0x7c0259` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1023 | `0x7c025c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1024 | `0x7c025c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1025 | `0x7c0275` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1026 | `0x7c0275` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1027 | `0x7c0278` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1028 | `0x7c0278` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1029 | `0x7c027b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1030 | `0x7c027f` | **SUBPIECE** | `(unique, 0x10000508, 4)` | `(unique, 0x10000d8e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1031 | `0x7c027f` | **PIECE** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000508, 4), (unique, 0x10000508, 4)` | Concatenate two values into a larger one |
| 1032 | `0x7c027f` | **INT_RIGHT** | `(unique, 0x10000d8e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1033 | `0x7c0282` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1034 | `0x7c028d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1035 | `0x7c0291` | **SUBPIECE** | `(unique, 0x10000510, 4)` | `(unique, 0x10000d96, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1036 | `0x7c0291` | **PIECE** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000510, 4), (unique, 0x10000510, 4)` | Concatenate two values into a larger one |
| 1037 | `0x7c0291` | **INT_RIGHT** | `(unique, 0x10000d96, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1038 | `0x7c0294` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100008a0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1039 | `0x7c029a` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1040 | `0x7c029e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1041 | `0x7c02a2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1042 | `0x7c02a6` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1043 | `0x7c02ac` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1044 | `0x7c02b0` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100008b0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1045 | `0x7c02b4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1046 | `0x7c02b8` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100008b0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1047 | `0x7c02be` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1048 | `0x7c02c2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1049 | `0x7c02c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1050 | `0x7c02c6` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1051 | `0x7c02ca` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1052 | `0x7c02ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1053 | `0x7c02ce` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 1054 | `0x7c02d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1055 | `0x7c02d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1056 | `0x7c02ea` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1057 | `0x7c02ea` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1058 | `0x7c02ed` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1059 | `0x7c02ed` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1060 | `0x7c02f0` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1061 | `0x7c02f4` | **SUBPIECE** | `(unique, 0x10000528, 4)` | `(unique, 0x10000d9e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1062 | `0x7c02f4` | **PIECE** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000528, 4), (unique, 0x10000528, 4)` | Concatenate two values into a larger one |
| 1063 | `0x7c02f4` | **INT_RIGHT** | `(unique, 0x10000d9e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1064 | `0x7c02f7` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1065 | `0x7c0302` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1066 | `0x7c0306` | **SUBPIECE** | `(unique, 0x10000530, 4)` | `(unique, 0x10000da6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1067 | `0x7c0306` | **PIECE** | `(unique, 0x100008d0, 8)` | `(unique, 0x10000530, 4), (unique, 0x10000530, 4)` | Concatenate two values into a larger one |
| 1068 | `0x7c0306` | **INT_RIGHT** | `(unique, 0x10000da6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1069 | `0x7c0309` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100008c0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1070 | `0x7c030f` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1071 | `0x7c0313` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1072 | `0x7c0317` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1073 | `0x7c031b` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1074 | `0x7c0321` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1075 | `0x7c0325` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100008d0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1076 | `0x7c0329` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1077 | `0x7c032d` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100008d0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1078 | `0x7c0333` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1079 | `0x7c0337` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1080 | `0x7c0337` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1081 | `0x7c033b` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1082 | `0x7c033f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1083 | `0x7c033f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1084 | `0x7c0343` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 1085 | `0x7c0343` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x7c034c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1087 | `0x7c034c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1088 | `0x7c0360` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1089 | `0x7c0360` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1090 | `0x7c0363` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1091 | `0x7c0363` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1092 | `0x7c0366` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1093 | `0x7c036a` | **SUBPIECE** | `(unique, 0x10000548, 4)` | `(unique, 0x10000dae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1094 | `0x7c036a` | **PIECE** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000548, 4), (unique, 0x10000548, 4)` | Concatenate two values into a larger one |
| 1095 | `0x7c036a` | **INT_RIGHT** | `(unique, 0x10000dae, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1096 | `0x7c036d` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1097 | `0x7c0378` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1098 | `0x7c037c` | **SUBPIECE** | `(unique, 0x10000550, 4)` | `(unique, 0x10000db6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1099 | `0x7c037c` | **PIECE** | `(unique, 0x100008f0, 8)` | `(unique, 0x10000550, 4), (unique, 0x10000550, 4)` | Concatenate two values into a larger one |
| 1100 | `0x7c037c` | **INT_RIGHT** | `(unique, 0x10000db6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1101 | `0x7c037f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100008e0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1102 | `0x7c0385` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1103 | `0x7c0389` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1104 | `0x7c038d` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1105 | `0x7c0391` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1106 | `0x7c0397` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1107 | `0x7c039b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100008f0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1108 | `0x7c039f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1109 | `0x7c03a3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100008f0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1110 | `0x7c03a9` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1111 | `0x7c03ad` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x7c03ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1113 | `0x7c03b1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1114 | `0x7c03b5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1115 | `0x7c03b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1116 | `0x7c03b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 1117 | `0x7c03b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1118 | `0x7c03c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1119 | `0x7c03c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1120 | `0x7c03d6` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1121 | `0x7c03d6` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1122 | `0x7c03d9` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1123 | `0x7c03d9` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1124 | `0x7c03dc` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1125 | `0x7c03e0` | **SUBPIECE** | `(unique, 0x10000568, 4)` | `(unique, 0x10000dbe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1126 | `0x7c03e0` | **PIECE** | `(unique, 0x10000900, 8)` | `(unique, 0x10000568, 4), (unique, 0x10000568, 4)` | Concatenate two values into a larger one |
| 1127 | `0x7c03e0` | **INT_RIGHT** | `(unique, 0x10000dbe, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1128 | `0x7c03e3` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1129 | `0x7c03ee` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1130 | `0x7c03f2` | **SUBPIECE** | `(unique, 0x10000570, 4)` | `(unique, 0x10000dc6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1131 | `0x7c03f2` | **PIECE** | `(unique, 0x10000910, 8)` | `(unique, 0x10000570, 4), (unique, 0x10000570, 4)` | Concatenate two values into a larger one |
| 1132 | `0x7c03f2` | **INT_RIGHT** | `(unique, 0x10000dc6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1133 | `0x7c03f5` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000900, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1134 | `0x7c03fb` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1135 | `0x7c03ff` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1136 | `0x7c0403` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1137 | `0x7c0407` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1138 | `0x7c040d` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1139 | `0x7c0411` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000910, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1140 | `0x7c0415` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1141 | `0x7c0419` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000910, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1142 | `0x7c041f` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1143 | `0x7c0423` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1144 | `0x7c0427` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 1145 | `0x7c0427` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1146 | `0x7c042b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1147 | `0x7c042b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1148 | `0x7c0432` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1149 | `0x7c0434` | **CBRANCH** | `` | `(ram, 0x7c0455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1150 | `0x7c0436` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1151 | `0x7c0436` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1152 | `0x7c043a` | **LOAD** | `(unique, 0x10000dce, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1153 | `0x7c043a` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1154 | `0x7c043a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1155 | `0x7c043a` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000dce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1156 | `0x7c043e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1157 | `0x7c0441` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e32, 4)` | Load value from memory address |
| 1158 | `0x7c0441` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1159 | `0x7c0441` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x7c0441` | **CAST** | `(unique, 0x10000e32, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1161 | `0x7c0445` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1162 | `0x7c0449` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1163 | `0x7c044d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 1164 | `0x7c044d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1165 | `0x7c0451` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1166 | `0x7c0451` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000e36, 4), (unique, 0x17...` | Store value to memory address |
| 1167 | `0x7c0451` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x7c0451` | **CAST** | `(unique, 0x10000e36, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1169 | `0x7c0458` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1170 | `0x7c045a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |

---

[Next part →](pcode_3.md)
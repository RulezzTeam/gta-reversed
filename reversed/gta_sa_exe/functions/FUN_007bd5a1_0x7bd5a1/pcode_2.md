_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 579 | `0x7bdef0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000798, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 580 | `0x7bdef6` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 581 | `0x7bdefa` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 582 | `0x7bdefa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x7bdefe` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 584 | `0x7bdf02` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x7bdf02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x7bdf06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 587 | `0x7bdf06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x7bdf0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 589 | `0x7bdf0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 590 | `0x7bdf22` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 591 | `0x7bdf22` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 592 | `0x7bdf25` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 593 | `0x7bdf25` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 594 | `0x7bdf28` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 595 | `0x7bdf2c` | **SUBPIECE** | `(unique, 0x100003f0, 4)` | `(unique, 0x10000d3e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 596 | `0x7bdf2c` | **PIECE** | `(unique, 0x100007a8, 8)` | `(unique, 0x100003f0, 4), (unique, 0x100003f0, 4)` | Concatenate two values into a larger one |
| 597 | `0x7bdf2c` | **INT_RIGHT** | `(unique, 0x10000d3e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 598 | `0x7bdf2f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 599 | `0x7bdf3a` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 600 | `0x7bdf3e` | **SUBPIECE** | `(unique, 0x100003f8, 4)` | `(unique, 0x10000d46, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 601 | `0x7bdf3e` | **PIECE** | `(unique, 0x100007b8, 8)` | `(unique, 0x100003f8, 4), (unique, 0x100003f8, 4)` | Concatenate two values into a larger one |
| 602 | `0x7bdf3e` | **INT_RIGHT** | `(unique, 0x10000d46, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 603 | `0x7bdf41` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100007a8, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 604 | `0x7bdf47` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 605 | `0x7bdf4b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 606 | `0x7bdf4f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 607 | `0x7bdf53` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 608 | `0x7bdf59` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 609 | `0x7bdf5d` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100007b8, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 610 | `0x7bdf61` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 611 | `0x7bdf65` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100007b8, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 612 | `0x7bdf6b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 613 | `0x7bdf6f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x7bdf6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x7bdf73` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 616 | `0x7bdf77` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x7bdf77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x7bdf7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 619 | `0x7bdf7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 620 | `0x7bdf83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 621 | `0x7bdf83` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x7bdf97` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 623 | `0x7bdf97` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 624 | `0x7bdf9a` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 625 | `0x7bdf9a` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 626 | `0x7bdf9d` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 627 | `0x7bdfa1` | **SUBPIECE** | `(unique, 0x10000410, 4)` | `(unique, 0x10000d4e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 628 | `0x7bdfa1` | **PIECE** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000410, 4), (unique, 0x10000410, 4)` | Concatenate two values into a larger one |
| 629 | `0x7bdfa1` | **INT_RIGHT** | `(unique, 0x10000d4e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 630 | `0x7bdfa4` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 631 | `0x7bdfaf` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 632 | `0x7bdfb3` | **SUBPIECE** | `(unique, 0x10000418, 4)` | `(unique, 0x10000d56, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 633 | `0x7bdfb3` | **PIECE** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000418, 4), (unique, 0x10000418, 4)` | Concatenate two values into a larger one |
| 634 | `0x7bdfb3` | **INT_RIGHT** | `(unique, 0x10000d56, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 635 | `0x7bdfb6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100007c8, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 636 | `0x7bdfbc` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 637 | `0x7bdfc0` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 638 | `0x7bdfc4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 639 | `0x7bdfc8` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 640 | `0x7bdfce` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 641 | `0x7bdfd2` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100007d8, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 642 | `0x7bdfd6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 643 | `0x7bdfda` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100007d8, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 644 | `0x7bdfe0` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 645 | `0x7bdfe4` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 646 | `0x7bdfe8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 647 | `0x7bdfe8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x7bdfec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 649 | `0x7bdfec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x7bdff0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 651 | `0x7bdff3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x7bdff3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x7be00c` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 654 | `0x7be00c` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 655 | `0x7be00f` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 656 | `0x7be00f` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 657 | `0x7be012` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 658 | `0x7be016` | **SUBPIECE** | `(unique, 0x10000430, 4)` | `(unique, 0x10000d5e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 659 | `0x7be016` | **PIECE** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000430, 4), (unique, 0x10000430, 4)` | Concatenate two values into a larger one |
| 660 | `0x7be016` | **INT_RIGHT** | `(unique, 0x10000d5e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 661 | `0x7be019` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 662 | `0x7be024` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 663 | `0x7be028` | **SUBPIECE** | `(unique, 0x10000438, 4)` | `(unique, 0x10000d66, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 664 | `0x7be028` | **PIECE** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000438, 4), (unique, 0x10000438, 4)` | Concatenate two values into a larger one |
| 665 | `0x7be028` | **INT_RIGHT** | `(unique, 0x10000d66, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 666 | `0x7be02b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100007e8, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 667 | `0x7be031` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 668 | `0x7be035` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 669 | `0x7be039` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 670 | `0x7be03d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 671 | `0x7be043` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 672 | `0x7be047` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100007f8, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 673 | `0x7be04b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 674 | `0x7be04f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100007f8, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 675 | `0x7be055` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 676 | `0x7be059` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x7be059` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x7be05d` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 679 | `0x7be061` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x7be061` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x7be065` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 682 | `0x7be06d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 683 | `0x7be06d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x7be081` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 685 | `0x7be081` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 686 | `0x7be084` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 687 | `0x7be084` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 688 | `0x7be087` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 689 | `0x7be08b` | **SUBPIECE** | `(unique, 0x10000450, 4)` | `(unique, 0x10000d6e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 690 | `0x7be08b` | **PIECE** | `(unique, 0x10000808, 8)` | `(unique, 0x10000450, 4), (unique, 0x10000450, 4)` | Concatenate two values into a larger one |
| 691 | `0x7be08b` | **INT_RIGHT** | `(unique, 0x10000d6e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 692 | `0x7be08e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 693 | `0x7be099` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 694 | `0x7be09d` | **SUBPIECE** | `(unique, 0x10000458, 4)` | `(unique, 0x10000d76, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 695 | `0x7be09d` | **PIECE** | `(unique, 0x10000818, 8)` | `(unique, 0x10000458, 4), (unique, 0x10000458, 4)` | Concatenate two values into a larger one |
| 696 | `0x7be09d` | **INT_RIGHT** | `(unique, 0x10000d76, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 697 | `0x7be0a0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000808, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 698 | `0x7be0a6` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 699 | `0x7be0aa` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 700 | `0x7be0ae` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 701 | `0x7be0b2` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 702 | `0x7be0b8` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 703 | `0x7be0bc` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000818, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 704 | `0x7be0c0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 705 | `0x7be0c4` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000818, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 706 | `0x7be0ca` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 707 | `0x7be0ce` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x7be0ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x7be0d2` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 710 | `0x7be0d6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x7be0d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 712 | `0x7be0da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 713 | `0x7be0da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x7be0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 715 | `0x7be0e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x7be0f7` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 717 | `0x7be0f7` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 718 | `0x7be0fa` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 719 | `0x7be0fa` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 720 | `0x7be0fd` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 721 | `0x7be101` | **SUBPIECE** | `(unique, 0x10000470, 4)` | `(unique, 0x10000d7e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 722 | `0x7be101` | **PIECE** | `(unique, 0x10000828, 8)` | `(unique, 0x10000470, 4), (unique, 0x10000470, 4)` | Concatenate two values into a larger one |
| 723 | `0x7be101` | **INT_RIGHT** | `(unique, 0x10000d7e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 724 | `0x7be104` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 725 | `0x7be10f` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 726 | `0x7be113` | **SUBPIECE** | `(unique, 0x10000478, 4)` | `(unique, 0x10000d86, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 727 | `0x7be113` | **PIECE** | `(unique, 0x10000838, 8)` | `(unique, 0x10000478, 4), (unique, 0x10000478, 4)` | Concatenate two values into a larger one |
| 728 | `0x7be113` | **INT_RIGHT** | `(unique, 0x10000d86, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 729 | `0x7be116` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000828, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 730 | `0x7be11c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 731 | `0x7be120` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 732 | `0x7be124` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 733 | `0x7be128` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 734 | `0x7be12e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 735 | `0x7be132` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000838, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 736 | `0x7be136` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 737 | `0x7be13a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000838, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 738 | `0x7be140` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 739 | `0x7be144` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x7be144` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x7be148` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 742 | `0x7be14c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x7be14c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 744 | `0x7be150` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 745 | `0x7be150` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 746 | `0x7be159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 747 | `0x7be159` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 748 | `0x7be16d` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 749 | `0x7be16d` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 750 | `0x7be170` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 751 | `0x7be170` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 752 | `0x7be173` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 753 | `0x7be177` | **SUBPIECE** | `(unique, 0x10000490, 4)` | `(unique, 0x10000d8e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 754 | `0x7be177` | **PIECE** | `(unique, 0x10000848, 8)` | `(unique, 0x10000490, 4), (unique, 0x10000490, 4)` | Concatenate two values into a larger one |
| 755 | `0x7be177` | **INT_RIGHT** | `(unique, 0x10000d8e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 756 | `0x7be17a` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 757 | `0x7be185` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 758 | `0x7be189` | **SUBPIECE** | `(unique, 0x10000498, 4)` | `(unique, 0x10000d96, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 759 | `0x7be189` | **PIECE** | `(unique, 0x10000858, 8)` | `(unique, 0x10000498, 4), (unique, 0x10000498, 4)` | Concatenate two values into a larger one |
| 760 | `0x7be189` | **INT_RIGHT** | `(unique, 0x10000d96, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 761 | `0x7be18c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000848, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 762 | `0x7be192` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 763 | `0x7be196` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 764 | `0x7be19a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 765 | `0x7be19e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 766 | `0x7be1a4` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 767 | `0x7be1a8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000858, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 768 | `0x7be1ac` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 769 | `0x7be1b0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000858, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 770 | `0x7be1b6` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 771 | `0x7be1ba` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 772 | `0x7be1be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 773 | `0x7be1be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x7be1c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 775 | `0x7be1c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x7be1c6` | **BRANCH** | `` | `(ram, 0x7be238, 1)` | Unconditional jump to target address |
| | | | | | |
| 777 | `0x7be1cf` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 778 | `0x7be1d2` | **LOAD** | `(unique, 0x10000d9e, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x7be1d2` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 780 | `0x7be1d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 781 | `0x7be1d2` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000d9e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 782 | `0x7be1dc` | **INT_AND** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 783 | `0x7be1e2` | **INT_AND** | `(register, 0x1150, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| | | | | | |
| 784 | `0x7be1e5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1120, 8)` | Store value to memory address |
| | | | | | |
| 785 | `0x7be1e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 786 | `0x7be1e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x7be1ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 788 | `0x7be1ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 789 | `0x7be1f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 790 | `0x7be1f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 791 | `0x7be1f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 792 | `0x7be1f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 793 | `0x7be1f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1140...` | Store value to memory address |
| 794 | `0x7be1f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 795 | `0x7be1fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 796 | `0x7be1fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x7be200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 798 | `0x7be200` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x7be204` | **BRANCH** | `` | `(ram, 0x7be238, 1)` | Unconditional jump to target address |
| | | | | | |
| 800 | `0x7be219` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f800000, 8)` | Store value to memory address |
| | | | | | |
| 801 | `0x7be21c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 802 | `0x7be21c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 803 | `0x7be220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 804 | `0x7be220` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x7be224` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 806 | `0x7be224` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x7be228` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 808 | `0x7be228` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x7be22c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 810 | `0x7be22c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 811 | `0x7be230` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 812 | `0x7be230` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0x7be234` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 814 | `0x7be234` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 815 | `0x7be23e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 816 | `0x7be240` | **CBRANCH** | `` | `(ram, 0x7be70b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x7be246` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 818 | `0x7be249` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x7be249` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 820 | `0x7be253` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 821 | `0x7be25d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 822 | `0x7be261` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000da6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 823 | `0x7be261` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 824 | `0x7be261` | **INT_RIGHT** | `(unique, 0x10000da6, 8)` | `(unique, 0x10000eba, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 825 | `0x7be261` | **CAST** | `(unique, 0x10000eba, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x7be267` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x10000dae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 827 | `0x7be267` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 828 | `0x7be267` | **INT_RIGHT** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000ec2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 829 | `0x7be267` | **CAST** | `(unique, 0x10000ec2, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x7be26a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 831 | `0x7be26e` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 832 | `0x7be26e` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 833 | `0x7be26e` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1100, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 834 | `0x7be271` | **SUBPIECE** | `(register, 0x1170, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 835 | `0x7be271` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1170, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 836 | `0x7be274` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 837 | `0x7be27b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 838 | `0x7be27f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 839 | `0x7be286` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 840 | `0x7be28d` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000db6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 841 | `0x7be28d` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1174, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 842 | `0x7be28d` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x10000dbe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 843 | `0x7be28d` | **INT_RIGHT** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000eca, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 844 | `0x7be28d` | **INT_RIGHT** | `(unique, 0x10000dbe, 8)` | `(unique, 0x10000ed2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 845 | `0x7be28d` | **CAST** | `(unique, 0x10000eca, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| 846 | `0x7be28d` | **CAST** | `(unique, 0x10000ed2, 8)` | `(register, 0x1170, 8)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x7be290` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 848 | `0x7be290` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1170, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 849 | `0x7be29b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 850 | `0x7be29f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe3, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 851 | `0x7be2a6` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x10000dc6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 852 | `0x7be2a6` | **SUBPIECE** | `(unique, 0x10000168, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 853 | `0x7be2a6` | **PIECE** | `(unique, 0x100004b0, 8)` | `(register, 0x1154, 4), (unique, 0x10000168, 4)` | Concatenate two values into a larger one |
| 854 | `0x7be2a6` | **INT_RIGHT** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000eda, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 855 | `0x7be2a6` | **CAST** | `(unique, 0x10000eda, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| | | | | | |
| 856 | `0x7be2a9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe6, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 857 | `0x7be2b1` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe6, 4), (register, 0x1170, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 858 | `0x7be2b9` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 859 | `0x7be2bc` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 860 | `0x7be2c5` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 861 | `0x7be2cc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 862 | `0x7be2d0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 863 | `0x7be2d7` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 864 | `0x7be2dd` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 865 | `0x7be2dd` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1170, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| 866 | `0x7be2dd` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 867 | `0x7be2e8` | **INT_RIGHT** | `(unique, 0x10000868, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 868 | `0x7be2f7` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x10000dce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 869 | `0x7be2f7` | **INT_RIGHT** | `(unique, 0x10000dce, 8)` | `(unique, 0x10000ee2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 870 | `0x7be2f7` | **CAST** | `(unique, 0x10000ee2, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x7be2ff` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x10000dd6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 872 | `0x7be2ff` | **SUBPIECE** | `(unique, 0x100004c0, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 873 | `0x7be2ff` | **PIECE** | `(unique, 0x10000870, 8)` | `(unique, 0x100004c0, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| 874 | `0x7be2ff` | **INT_RIGHT** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000eea, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 875 | `0x7be2ff` | **CAST** | `(unique, 0x10000eea, 8)` | `(register, 0x1170, 8)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x7be302` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 877 | `0x7be302` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1130, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 878 | `0x7be314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 879 | `0x7be316` | **CBRANCH** | `` | `(ram, 0x7be535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x7be31c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x7be31c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 882 | `0x7be320` | **LOAD** | `(unique, 0x10000dde, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x7be320` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 884 | `0x7be320` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 885 | `0x7be320` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000dde, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 886 | `0x7be324` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 887 | `0x7be327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ef2, 4)` | Load value from memory address |
| 888 | `0x7be327` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 889 | `0x7be327` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 890 | `0x7be327` | **CAST** | `(unique, 0x10000ef2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x7be32b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 892 | `0x7be32f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 893 | `0x7be333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 894 | `0x7be333` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x7be337` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 896 | `0x7be337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ef6, 4), (unique, 0x17...` | Store value to memory address |
| 897 | `0x7be337` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 898 | `0x7be337` | **CAST** | `(unique, 0x10000ef6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x7be33b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 900 | `0x7be33e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 901 | `0x7be33e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x7be357` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 903 | `0x7be357` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 904 | `0x7be35a` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 905 | `0x7be35a` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 906 | `0x7be35d` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 907 | `0x7be361` | **SUBPIECE** | `(unique, 0x100004d8, 4)` | `(unique, 0x10000de6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 908 | `0x7be361` | **PIECE** | `(unique, 0x10000880, 8)` | `(unique, 0x100004d8, 4), (unique, 0x100004d8, 4)` | Concatenate two values into a larger one |
| 909 | `0x7be361` | **INT_RIGHT** | `(unique, 0x10000de6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 910 | `0x7be364` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 911 | `0x7be36f` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 912 | `0x7be373` | **SUBPIECE** | `(unique, 0x100004e0, 4)` | `(unique, 0x10000dee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 913 | `0x7be373` | **PIECE** | `(unique, 0x10000890, 8)` | `(unique, 0x100004e0, 4), (unique, 0x100004e0, 4)` | Concatenate two values into a larger one |
| 914 | `0x7be373` | **INT_RIGHT** | `(unique, 0x10000dee, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 915 | `0x7be376` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000880, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 916 | `0x7be37c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 917 | `0x7be380` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 918 | `0x7be384` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 919 | `0x7be388` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 920 | `0x7be38e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 921 | `0x7be392` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000890, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 922 | `0x7be396` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 923 | `0x7be39a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000890, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 924 | `0x7be3a0` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 925 | `0x7be3a4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 926 | `0x7be3a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 927 | `0x7be3a8` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 928 | `0x7be3ac` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 929 | `0x7be3ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 930 | `0x7be3b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 931 | `0x7be3b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 932 | `0x7be3b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 933 | `0x7be3cc` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 934 | `0x7be3cc` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 935 | `0x7be3cf` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 936 | `0x7be3cf` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 937 | `0x7be3d2` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 938 | `0x7be3d6` | **SUBPIECE** | `(unique, 0x100004f8, 4)` | `(unique, 0x10000df6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 939 | `0x7be3d6` | **PIECE** | `(unique, 0x100008a0, 8)` | `(unique, 0x100004f8, 4), (unique, 0x100004f8, 4)` | Concatenate two values into a larger one |
| 940 | `0x7be3d6` | **INT_RIGHT** | `(unique, 0x10000df6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 941 | `0x7be3d9` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 942 | `0x7be3e4` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 943 | `0x7be3e8` | **SUBPIECE** | `(unique, 0x10000500, 4)` | `(unique, 0x10000dfe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 944 | `0x7be3e8` | **PIECE** | `(unique, 0x100008b0, 8)` | `(unique, 0x10000500, 4), (unique, 0x10000500, 4)` | Concatenate two values into a larger one |
| 945 | `0x7be3e8` | **INT_RIGHT** | `(unique, 0x10000dfe, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 946 | `0x7be3eb` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100008a0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 947 | `0x7be3f1` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 948 | `0x7be3f5` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 949 | `0x7be3f9` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 950 | `0x7be3fd` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 951 | `0x7be403` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 952 | `0x7be407` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100008b0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 953 | `0x7be40b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 954 | `0x7be40f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100008b0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 955 | `0x7be415` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 956 | `0x7be419` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 957 | `0x7be419` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 958 | `0x7be41d` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 959 | `0x7be421` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x7be421` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 961 | `0x7be425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 962 | `0x7be425` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 963 | `0x7be42e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 964 | `0x7be42e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 965 | `0x7be442` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 966 | `0x7be442` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 967 | `0x7be445` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 968 | `0x7be445` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 969 | `0x7be448` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 970 | `0x7be44c` | **SUBPIECE** | `(unique, 0x10000518, 4)` | `(unique, 0x10000e06, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 971 | `0x7be44c` | **PIECE** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000518, 4), (unique, 0x10000518, 4)` | Concatenate two values into a larger one |
| 972 | `0x7be44c` | **INT_RIGHT** | `(unique, 0x10000e06, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 973 | `0x7be44f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 974 | `0x7be45a` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 975 | `0x7be45e` | **SUBPIECE** | `(unique, 0x10000520, 4)` | `(unique, 0x10000e0e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 976 | `0x7be45e` | **PIECE** | `(unique, 0x100008d0, 8)` | `(unique, 0x10000520, 4), (unique, 0x10000520, 4)` | Concatenate two values into a larger one |
| 977 | `0x7be45e` | **INT_RIGHT** | `(unique, 0x10000e0e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 978 | `0x7be461` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100008c0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 979 | `0x7be467` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 980 | `0x7be46b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 981 | `0x7be46f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 982 | `0x7be473` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 983 | `0x7be479` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 984 | `0x7be47d` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100008d0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 985 | `0x7be481` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 986 | `0x7be485` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100008d0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 987 | `0x7be48b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 988 | `0x7be48f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 989 | `0x7be48f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 990 | `0x7be493` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 991 | `0x7be497` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x7be497` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 993 | `0x7be49b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 994 | `0x7be49b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 995 | `0x7be4a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 996 | `0x7be4a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 997 | `0x7be4b8` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 998 | `0x7be4b8` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 999 | `0x7be4bb` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1000 | `0x7be4bb` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1001 | `0x7be4be` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1002 | `0x7be4c2` | **SUBPIECE** | `(unique, 0x10000538, 4)` | `(unique, 0x10000e16, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1003 | `0x7be4c2` | **PIECE** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000538, 4), (unique, 0x10000538, 4)` | Concatenate two values into a larger one |
| 1004 | `0x7be4c2` | **INT_RIGHT** | `(unique, 0x10000e16, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1005 | `0x7be4c5` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1006 | `0x7be4d0` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1007 | `0x7be4d4` | **SUBPIECE** | `(unique, 0x10000540, 4)` | `(unique, 0x10000e1e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1008 | `0x7be4d4` | **PIECE** | `(unique, 0x100008f0, 8)` | `(unique, 0x10000540, 4), (unique, 0x10000540, 4)` | Concatenate two values into a larger one |
| 1009 | `0x7be4d4` | **INT_RIGHT** | `(unique, 0x10000e1e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1010 | `0x7be4d7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100008e0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1011 | `0x7be4dd` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1012 | `0x7be4e1` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1013 | `0x7be4e5` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1014 | `0x7be4e9` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1015 | `0x7be4ef` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1016 | `0x7be4f3` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100008f0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1017 | `0x7be4f7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1018 | `0x7be4fb` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100008f0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1019 | `0x7be501` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1020 | `0x7be505` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1021 | `0x7be509` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 1022 | `0x7be509` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1023 | `0x7be50d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1024 | `0x7be50d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1025 | `0x7be511` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1026 | `0x7be511` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1027 | `0x7be515` | **LOAD** | `(unique, 0x10000e26, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1028 | `0x7be515` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1029 | `0x7be515` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x7be515` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000e26, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1031 | `0x7be519` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1032 | `0x7be51c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000efa, 4)` | Load value from memory address |
| 1033 | `0x7be51c` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1034 | `0x7be51c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x7be51c` | **CAST** | `(unique, 0x10000efa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x7be520` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1037 | `0x7be524` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1038 | `0x7be528` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 1039 | `0x7be528` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1040 | `0x7be52c` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1041 | `0x7be52c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000efe, 4), (unique, 0x17...` | Store value to memory address |
| 1042 | `0x7be52c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x7be52c` | **CAST** | `(unique, 0x10000efe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x7be530` | **BRANCH** | `` | `(ram, 0x7be70b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1045 | `0x7be535` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1046 | `0x7be538` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1047 | `0x7be538` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1048 | `0x7be551` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1049 | `0x7be551` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1050 | `0x7be554` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1051 | `0x7be554` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1052 | `0x7be557` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1053 | `0x7be55b` | **SUBPIECE** | `(unique, 0x10000558, 4)` | `(unique, 0x10000e2e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1054 | `0x7be55b` | **PIECE** | `(unique, 0x10000900, 8)` | `(unique, 0x10000558, 4), (unique, 0x10000558, 4)` | Concatenate two values into a larger one |
| 1055 | `0x7be55b` | **INT_RIGHT** | `(unique, 0x10000e2e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1056 | `0x7be55e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1057 | `0x7be569` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1058 | `0x7be56d` | **SUBPIECE** | `(unique, 0x10000560, 4)` | `(unique, 0x10000e36, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1059 | `0x7be56d` | **PIECE** | `(unique, 0x10000910, 8)` | `(unique, 0x10000560, 4), (unique, 0x10000560, 4)` | Concatenate two values into a larger one |
| 1060 | `0x7be56d` | **INT_RIGHT** | `(unique, 0x10000e36, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1061 | `0x7be570` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000900, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1062 | `0x7be576` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1063 | `0x7be57a` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1064 | `0x7be57e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1065 | `0x7be582` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1066 | `0x7be588` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1067 | `0x7be58c` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000910, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1068 | `0x7be590` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1069 | `0x7be594` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000910, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1070 | `0x7be59a` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1071 | `0x7be59e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1072 | `0x7be59e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1073 | `0x7be5a2` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1074 | `0x7be5a6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1075 | `0x7be5a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1076 | `0x7be5aa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 1077 | `0x7be5b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1078 | `0x7be5b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1079 | `0x7be5c6` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1080 | `0x7be5c6` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1081 | `0x7be5c9` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1082 | `0x7be5c9` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1083 | `0x7be5cc` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1084 | `0x7be5d0` | **SUBPIECE** | `(unique, 0x10000578, 4)` | `(unique, 0x10000e3e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1085 | `0x7be5d0` | **PIECE** | `(unique, 0x10000920, 8)` | `(unique, 0x10000578, 4), (unique, 0x10000578, 4)` | Concatenate two values into a larger one |
| 1086 | `0x7be5d0` | **INT_RIGHT** | `(unique, 0x10000e3e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1087 | `0x7be5d3` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1088 | `0x7be5de` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1089 | `0x7be5e2` | **SUBPIECE** | `(unique, 0x10000580, 4)` | `(unique, 0x10000e46, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1090 | `0x7be5e2` | **PIECE** | `(unique, 0x10000930, 8)` | `(unique, 0x10000580, 4), (unique, 0x10000580, 4)` | Concatenate two values into a larger one |
| 1091 | `0x7be5e2` | **INT_RIGHT** | `(unique, 0x10000e46, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1092 | `0x7be5e5` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000920, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1093 | `0x7be5eb` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1094 | `0x7be5ef` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1095 | `0x7be5f3` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1096 | `0x7be5f7` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1097 | `0x7be5fd` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1098 | `0x7be601` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000930, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1099 | `0x7be605` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1100 | `0x7be609` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000930, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1101 | `0x7be60f` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1102 | `0x7be613` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1103 | `0x7be613` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1104 | `0x7be617` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1105 | `0x7be61b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1106 | `0x7be61b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1107 | `0x7be61f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 1108 | `0x7be61f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1109 | `0x7be628` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1110 | `0x7be628` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1111 | `0x7be63c` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1112 | `0x7be63c` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1113 | `0x7be63f` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1114 | `0x7be63f` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1115 | `0x7be642` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1116 | `0x7be646` | **SUBPIECE** | `(unique, 0x10000598, 4)` | `(unique, 0x10000e4e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1117 | `0x7be646` | **PIECE** | `(unique, 0x10000940, 8)` | `(unique, 0x10000598, 4), (unique, 0x10000598, 4)` | Concatenate two values into a larger one |
| 1118 | `0x7be646` | **INT_RIGHT** | `(unique, 0x10000e4e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1119 | `0x7be649` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1120 | `0x7be654` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1121 | `0x7be658` | **SUBPIECE** | `(unique, 0x100005a0, 4)` | `(unique, 0x10000e56, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1122 | `0x7be658` | **PIECE** | `(unique, 0x10000950, 8)` | `(unique, 0x100005a0, 4), (unique, 0x100005a0, 4)` | Concatenate two values into a larger one |
| 1123 | `0x7be658` | **INT_RIGHT** | `(unique, 0x10000e56, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1124 | `0x7be65b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000940, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1125 | `0x7be661` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1126 | `0x7be665` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1127 | `0x7be669` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1128 | `0x7be66d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1129 | `0x7be673` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1130 | `0x7be677` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000950, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1131 | `0x7be67b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1132 | `0x7be67f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000950, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1133 | `0x7be685` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1134 | `0x7be689` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1135 | `0x7be689` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1136 | `0x7be68d` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1137 | `0x7be691` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1138 | `0x7be691` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1139 | `0x7be695` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 1140 | `0x7be695` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1141 | `0x7be69e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1142 | `0x7be69e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1143 | `0x7be6b2` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1144 | `0x7be6b2` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1145 | `0x7be6b5` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1146 | `0x7be6b5` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1147 | `0x7be6b8` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x10000870, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1148 | `0x7be6bc` | **SUBPIECE** | `(unique, 0x100005b8, 4)` | `(unique, 0x10000e5e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1149 | `0x7be6bc` | **PIECE** | `(unique, 0x10000960, 8)` | `(unique, 0x100005b8, 4), (unique, 0x100005b8, 4)` | Concatenate two values into a larger one |
| 1150 | `0x7be6bc` | **INT_RIGHT** | `(unique, 0x10000e5e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1151 | `0x7be6bf` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1152 | `0x7be6ca` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1153 | `0x7be6ce` | **SUBPIECE** | `(unique, 0x100005c0, 4)` | `(unique, 0x10000e66, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1154 | `0x7be6ce` | **PIECE** | `(unique, 0x10000970, 8)` | `(unique, 0x100005c0, 4), (unique, 0x100005c0, 4)` | Concatenate two values into a larger one |
| 1155 | `0x7be6ce` | **INT_RIGHT** | `(unique, 0x10000e66, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1156 | `0x7be6d1` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000960, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1157 | `0x7be6d7` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1158 | `0x7be6db` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1159 | `0x7be6df` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1160 | `0x7be6e3` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1161 | `0x7be6e9` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1162 | `0x7be6ed` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000970, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1163 | `0x7be6f1` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1164 | `0x7be6f5` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000970, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1165 | `0x7be6fb` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1166 | `0x7be6ff` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1167 | `0x7be703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 1168 | `0x7be703` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1169 | `0x7be707` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 1170 | `0x7be707` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1171 | `0x7be70e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1172 | `0x7be710` | **CBRANCH** | `` | `(ram, 0x7be731, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1173 | `0x7be712` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1174 | `0x7be712` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1175 | `0x7be716` | **LOAD** | `(unique, 0x10000e6e, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1176 | `0x7be716` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1177 | `0x7be716` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x7be716` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000e6e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1179 | `0x7be71a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1180 | `0x7be71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f02, 4)` | Load value from memory address |
| 1181 | `0x7be71d` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1182 | `0x7be71d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x7be71d` | **CAST** | `(unique, 0x10000f02, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x7be721` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |

---

[Next part →](pcode_3.md)
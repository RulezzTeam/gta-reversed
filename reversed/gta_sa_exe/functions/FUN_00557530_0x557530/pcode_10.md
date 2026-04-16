_Part 10 of 11_ | [Previous part](pcode_9.md) | [Next part](pcode_11.md)

---

| 7993 | `0x55892b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7994 | `0x55892b` | **CAST** | `(unique, 0x10001a78, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7995 | `0x55892b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7996 | `0x558932` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7997 | `0x558934` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7998 | `0x55893a` | **CBRANCH** | `` | `(ram, 0x558961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7999 | `0x55893c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6cc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8000 | `0x558943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8001 | `0x558945` | **CBRANCH** | `` | `(ram, 0x558961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8002 | `0x558947` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6d0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8003 | `0x55894e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8004 | `0x558950` | **CBRANCH** | `` | `(ram, 0x558961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8005 | `0x558952` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6d8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8006 | `0x558959` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8007 | `0x55895b` | **CBRANCH** | `` | `(ram, 0x558ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8008 | `0x558961` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8009 | `0x558961` | **PTRSUB** | `(unique, 0x100011da, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 8010 | `0x558961` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100011da, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8011 | `0x558968` | **INT_ADD** | `(unique, 0x10001a80, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8012 | `0x558968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8013 | `0x558968` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8014 | `0x55896b` | **INT_ADD** | `(unique, 0x10001a84, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8015 | `0x55896b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8016 | `0x55896b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8017 | `0x55896e` | **INT_ADD** | `(unique, 0x10001a8c, 4)` | `(unique, 0x10001a88, 4), (const, 0x14, 4)` | Integer addition |
| 8018 | `0x55896e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8019 | `0x55896e` | **CAST** | `(unique, 0x10001a88, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 8020 | `0x55896e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8021 | `0x558971` | **PTRSUB** | `(unique, 0x10001502, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 8022 | `0x558971` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10001502, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8023 | `0x55897a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8024 | `0x55897e` | **FLOAT_NEG** | `(unique, 0x10000e40, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 8025 | `0x558988` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8026 | `0x558993` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8027 | `0x55899e` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 8028 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8029 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8030 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8031 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8032 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8033 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8034 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8035 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8036 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8037 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8038 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8039 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8040 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8041 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8042 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8043 | `0x55899e` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8044 | `0x55899e` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8045 | `0x55899e` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8046 | `0x55899e` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8047 | `0x55899e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8048 | `0x55899e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8049 | `0x55899e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8050 | `0x55899e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8051 | `0x55899e` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8052 | `0x55899e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8053 | `0x55899e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8054 | `0x55899e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8055 | `0x55899e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8056 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8057 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8058 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8059 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8060 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8061 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8062 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8063 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8064 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8065 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8066 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8067 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8068 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8069 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8070 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8071 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8072 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8073 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8074 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8075 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8076 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8077 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8078 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8079 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8080 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8081 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8082 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8083 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8084 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8085 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8086 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8087 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8088 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000e40, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8089 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8090 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8091 | `0x55899e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8092 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8093 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| 8094 | `0x55899e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8095 | `0x5589b0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xffffffffffffff1...` | Floating-point less-than |
| | | | | | |
| 8096 | `0x5589b3` | **CBRANCH** | `` | `(ram, 0x5589d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8097 | `0x5589c1` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8098 | `0x5589c5` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8099 | `0x5589c9` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8100 | `0x5589cd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8101 | `0x5589d2` | **INT_ADD** | `(unique, 0x10001a94, 4)` | `(unique, 0x10001a90, 4), (const, 0x22, 4)` | Integer addition |
| 8102 | `0x5589d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8103 | `0x5589d2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8104 | `0x5589d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8105 | `0x5589d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8106 | `0x5589d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8107 | `0x5589d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8108 | `0x5589d2` | **CAST** | `(unique, 0x10001a90, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 8109 | `0x5589d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8110 | `0x5589d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8111 | `0x5589d6` | **PTRSUB** | `(unique, 0x100011de, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 8112 | `0x5589d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100011de, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8113 | `0x5589dd` | **INT_ADD** | `(unique, 0x10001a98, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8114 | `0x5589dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8115 | `0x5589dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8116 | `0x5589e0` | **INT_ADD** | `(unique, 0x10001aa0, 4)` | `(unique, 0x10001a9c, 4), (const, 0x14, 4)` | Integer addition |
| 8117 | `0x5589e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8118 | `0x5589e0` | **CAST** | `(unique, 0x10001a9c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 8119 | `0x5589e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001aa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8120 | `0x5589e3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8121 | `0x5589ea` | **INT_ADD** | `(unique, 0x10001aa4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8122 | `0x5589ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8123 | `0x5589ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001aa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8124 | `0x5589ef` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8125 | `0x5589fe` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8126 | `0x558a09` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8127 | `0x558a14` | **CALL** | `(unique, 0x10001aa8, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 8128 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8129 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8130 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8131 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8132 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8133 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8134 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8135 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8136 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8137 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8138 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8139 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8140 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8141 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8142 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8143 | `0x558a14` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8144 | `0x558a14` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8145 | `0x558a14` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8146 | `0x558a14` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8147 | `0x558a14` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8148 | `0x558a14` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8149 | `0x558a14` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8150 | `0x558a14` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8151 | `0x558a14` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8152 | `0x558a14` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8153 | `0x558a14` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8154 | `0x558a14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8155 | `0x558a14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8156 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8157 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8158 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8159 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8160 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8161 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8162 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8163 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8164 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8165 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8166 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8167 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8168 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8169 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8170 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8171 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8172 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8173 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8174 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8175 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8176 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8177 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8178 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8179 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8180 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8181 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8182 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8183 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8184 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8185 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8186 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8187 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8188 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8189 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0xa900, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8190 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8191 | `0x558a14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8192 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8193 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8194 | `0x558a14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a18, 4)` | Indirect effect: value implicitly modified thro... |
| 8195 | `0x558a14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001aa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8196 | `0x558a1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8197 | `0x558a23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8198 | `0x558a23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8199 | `0x558a2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8200 | `0x558a2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8201 | `0x558a3e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 8202 | `0x558a41` | **CBRANCH** | `` | `(ram, 0x558a5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8203 | `0x558a43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8204 | `0x558a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8205 | `0x558a45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8206 | `0x558a4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8207 | `0x558a4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8208 | `0x558a57` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8209 | `0x558a5c` | **INT_ADD** | `(unique, 0x10001ab0, 4)` | `(unique, 0x10001aac, 4), (const, 0x22, 4)` | Integer addition |
| 8210 | `0x558a5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8211 | `0x558a5c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8212 | `0x558a5c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8213 | `0x558a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 8214 | `0x558a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 8215 | `0x558a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 8216 | `0x558a5c` | **CAST** | `(unique, 0x10001aac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 8217 | `0x558a5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ab0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8218 | `0x558a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8219 | `0x558a60` | **PTRSUB** | `(unique, 0x100011e2, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 8220 | `0x558a60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100011e2, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8221 | `0x558a67` | **INT_ADD** | `(unique, 0x10001ab4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8222 | `0x558a67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8223 | `0x558a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ab4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8224 | `0x558a6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8225 | `0x558a6f` | **INT_ADD** | `(unique, 0x10001ab8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8226 | `0x558a6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8227 | `0x558a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ab8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8228 | `0x558a72` | **INT_ADD** | `(unique, 0x10001ac0, 4)` | `(unique, 0x10001abc, 4), (const, 0x14, 4)` | Integer addition |
| 8229 | `0x558a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8230 | `0x558a72` | **CAST** | `(unique, 0x10001abc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 8231 | `0x558a72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ac0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8232 | `0x558a76` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8233 | `0x558a7e` | **FLOAT_NEG** | `(unique, 0x10000e88, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 8234 | `0x558a80` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8235 | `0x558a92` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8236 | `0x558a9d` | **CALL** | `(unique, 0x10001ac4, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 8237 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8238 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8239 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8240 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8241 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8242 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8243 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8244 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8245 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8246 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8247 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8248 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8249 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8250 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8251 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8252 | `0x558a9d` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8253 | `0x558a9d` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8254 | `0x558a9d` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8255 | `0x558a9d` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8256 | `0x558a9d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8257 | `0x558a9d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8258 | `0x558a9d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8259 | `0x558a9d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8260 | `0x558a9d` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8261 | `0x558a9d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8262 | `0x558a9d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8263 | `0x558a9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8264 | `0x558a9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8265 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8266 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8267 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8268 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8269 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8270 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8271 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8272 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8273 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8274 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8275 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8276 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8277 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8278 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8279 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8280 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8281 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8282 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8283 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8284 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8285 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8286 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x17200, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8287 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x17200, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8288 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8289 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8290 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8291 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8292 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000e88, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8293 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8294 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8295 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8296 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8297 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8298 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8299 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8300 | `0x558a9d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8301 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8302 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8303 | `0x558a9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1aba, 4)` | Indirect effect: value implicitly modified thro... |
| 8304 | `0x558a9d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001ac4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8305 | `0x558aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8306 | `0x558aaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8307 | `0x558aaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8308 | `0x558ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8309 | `0x558ab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8310 | `0x558ac5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 8311 | `0x558ac8` | **CBRANCH** | `` | `(ram, 0x558ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8312 | `0x558aca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8313 | `0x558acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8314 | `0x558acc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8315 | `0x558acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8316 | `0x558acf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8317 | `0x558ade` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8318 | `0x558ae3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 8319 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 8320 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 8321 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 8322 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 8323 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 8324 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 8325 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2), (ram, 0x8cd704, 2)` | SSA phi-node: merge values from multiple contro... |
| 8326 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2), (ram, 0x8cd708, 2)` | SSA phi-node: merge values from multiple contro... |
| 8327 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2)` | SSA phi-node: merge values from multiple contro... |
| 8328 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2), (ram, 0x8cd714, 2)` | SSA phi-node: merge values from multiple contro... |
| 8329 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2), (ram, 0x8cd724, 2)` | SSA phi-node: merge values from multiple contro... |
| 8330 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2), (ram, 0x8cd734, 2)` | SSA phi-node: merge values from multiple contro... |
| 8331 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2), (ram, 0x8cd738, 2)` | SSA phi-node: merge values from multiple contro... |
| 8332 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2)` | SSA phi-node: merge values from multiple contro... |
| 8333 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4), (ram, 0x8cd898, 4)` | SSA phi-node: merge values from multiple contro... |
| 8334 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8335 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 8336 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 8337 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 8338 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8339 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 8340 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 8341 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8342 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 8343 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8344 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8345 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8346 | `0x558ae3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 8347 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 8348 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 8349 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8350 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8351 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 8352 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffedc, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 8353 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffee0, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 8354 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8355 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8356 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8357 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8358 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8359 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8360 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8361 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8362 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8363 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8364 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8365 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8366 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8367 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8368 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 8369 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 8370 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 8371 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 8372 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 8373 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 8374 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8375 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8376 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8377 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8378 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8379 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8380 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8381 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8382 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8383 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8384 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8385 | `0x558ae3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8386 | `0x558ae7` | **FLOAT_SUB** | `(unique, 0x10000ea8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 8387 | `0x558aef` | **FLOAT_SUB** | `(unique, 0x10000f2c, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 8388 | `0x558af7` | **FLOAT_SUB** | `(unique, 0x10000f04, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffef...` | Floating-point subtraction |
| | | | | | |
| 8389 | `0x558afd` | **FLOAT_MULT** | `(unique, 0x10000efc, 4)` | `(unique, 0x10000f04, 4), (unique, 0x10000f04, 4)` | Floating-point multiplication |
| | | | | | |
| 8390 | `0x558b01` | **FLOAT_MULT** | `(unique, 0x10000f18, 4)` | `(unique, 0x10000f2c, 4), (unique, 0x10000f2c, 4)` | Floating-point multiplication |
| | | | | | |
| 8391 | `0x558b03` | **FLOAT_ADD** | `(unique, 0x10000ef4, 4)` | `(unique, 0x10000f18, 4), (unique, 0x10000efc, 4)` | Floating-point addition |
| | | | | | |
| 8392 | `0x558b07` | **FLOAT_MULT** | `(unique, 0x10000ec8, 4)` | `(unique, 0x10000ea8, 4), (unique, 0x10000ea8, 4)` | Floating-point multiplication |
| | | | | | |
| 8393 | `0x558b09` | **FLOAT_ADD** | `(unique, 0x10000ecc, 4)` | `(unique, 0x10000ec8, 4), (unique, 0x10000ef4, 4)` | Floating-point addition |
| | | | | | |
| 8394 | `0x558b0b` | **FLOAT_SQRT** | `(unique, 0x10000ed4, 4)` | `(unique, 0x10000ecc, 4)` | Floating-point square root |
| | | | | | |
| 8395 | `0x558b13` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000ed4, 4), (const, 0x40200000, 4)` | Floating-point less-than |
| | | | | | |
| 8396 | `0x558b1e` | **CBRANCH** | `` | `(ram, 0x558b35, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 8397 | `0x558b1e` | **COPY** | `(unique, 0x1000153e, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8398 | `0x558b28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8399 | `0x558b28` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000152a, 4), (unique, 0x1000152e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8400 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 8401 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 8402 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 8403 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 8404 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2...` | SSA phi-node: merge values from multiple contro... |
| 8405 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2...` | SSA phi-node: merge values from multiple contro... |
| 8406 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2), (ram, 0x8cd704, 2...` | SSA phi-node: merge values from multiple contro... |
| 8407 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2), (ram, 0x8cd708, 2...` | SSA phi-node: merge values from multiple contro... |
| 8408 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2...` | SSA phi-node: merge values from multiple contro... |
| 8409 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2), (ram, 0x8cd714, 2...` | SSA phi-node: merge values from multiple contro... |
| 8410 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2), (ram, 0x8cd724, 2...` | SSA phi-node: merge values from multiple contro... |
| 8411 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2), (ram, 0x8cd734, 2...` | SSA phi-node: merge values from multiple contro... |
| 8412 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2), (ram, 0x8cd738, 2...` | SSA phi-node: merge values from multiple contro... |
| 8413 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2...` | SSA phi-node: merge values from multiple contro... |
| 8414 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4), (ram, 0x8cd898, 4...` | SSA phi-node: merge values from multiple contro... |
| 8415 | `0x558b28` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8416 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1), (ram, 0xa44494, 1...` | SSA phi-node: merge values from multiple contro... |
| 8417 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1), (ram, 0xa44495, 1...` | SSA phi-node: merge values from multiple contro... |
| 8418 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1), (ram, 0xa44496, 1...` | SSA phi-node: merge values from multiple contro... |
| 8419 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8420 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 8421 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 8422 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8423 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4), (ram, 0xb76898, 4...` | SSA phi-node: merge values from multiple contro... |
| 8424 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8425 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8426 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 8427 | `0x558b28` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 8428 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 8429 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 8430 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8431 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8432 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8433 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 8434 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8435 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8436 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8437 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8438 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 8439 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8440 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8441 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8442 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8443 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8444 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8445 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 8446 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8447 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8448 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8449 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8450 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 8451 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 8452 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 8453 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 8454 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 8455 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8456 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8457 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8458 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8459 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8460 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8461 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8462 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8463 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8464 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8465 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8466 | `0x558b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8467 | `0x558b2a` | **CBRANCH** | `` | `(ram, 0x558796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8468 | `0x558b38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x18, 4)` | Store value to memory address |
| 8469 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8470 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8471 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8472 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8473 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8474 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8475 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8476 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8477 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8478 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8479 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8480 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8481 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8482 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8483 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8484 | `0x558b38` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8485 | `0x558b38` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8486 | `0x558b38` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8487 | `0x558b38` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8488 | `0x558b38` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8489 | `0x558b38` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8490 | `0x558b38` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8491 | `0x558b38` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8492 | `0x558b38` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8493 | `0x558b38` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8494 | `0x558b38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8495 | `0x558b38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| 8496 | `0x558b38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8497 | `0x558b3b` | **CALL** | `` | `(ram, 0x571b70, 8), (register, 0x14, 4)` | Direct function call |
| 8498 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8499 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8500 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8501 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8502 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8503 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8504 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8505 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8506 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8507 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8508 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8509 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8510 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8511 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8512 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8513 | `0x558b3b` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8514 | `0x558b3b` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8515 | `0x558b3b` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8516 | `0x558b3b` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8517 | `0x558b3b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8518 | `0x558b3b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8519 | `0x558b3b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8520 | `0x558b3b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8521 | `0x558b3b` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8522 | `0x558b3b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8523 | `0x558b3b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8524 | `0x558b3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8525 | `0x558b3b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8526 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8527 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8528 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8529 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8530 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8531 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8532 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8533 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8534 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8535 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8536 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8537 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8538 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8539 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8540 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8541 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8542 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8543 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8544 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8545 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8546 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8547 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8548 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8549 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8550 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8551 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8552 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8553 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8554 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8555 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8556 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8557 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8558 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8559 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8560 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8561 | `0x558b3b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8562 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8563 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| 8564 | `0x558b3b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8565 | `0x558b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 8566 | `0x558b43` | **INT_ADD** | `(unique, 0x10001acc, 4)` | `(unique, 0x10001ac8, 4), (const, 0x40, 4)` | Integer addition |
| 8567 | `0x558b43` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8568 | `0x558b43` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 8569 | `0x558b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 8570 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8571 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8572 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8573 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8574 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8575 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8576 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8577 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8578 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8579 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8580 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8581 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8582 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8583 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8584 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8585 | `0x558b43` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8586 | `0x558b43` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8587 | `0x558b43` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8588 | `0x558b43` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8589 | `0x558b43` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8590 | `0x558b43` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8591 | `0x558b43` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8592 | `0x558b43` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8593 | `0x558b43` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8594 | `0x558b43` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8595 | `0x558b43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8596 | `0x558b43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8597 | `0x558b43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bef, 4)` | Indirect effect: value implicitly modified thro... |
| 8598 | `0x558b43` | **CAST** | `(unique, 0x10001ac8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 8599 | `0x558b43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001acc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8600 | `0x558b4a` | **INT_ADD** | `(unique, 0x10001ad4, 4)` | `(unique, 0x10001ad0, 4), (const, 0x22, 4)` | Integer addition |
| 8601 | `0x558b4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8602 | `0x558b4a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8603 | `0x558b4a` | **CAST** | `(unique, 0x10001ad0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 8604 | `0x558b4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ad4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8605 | `0x558b4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8606 | `0x558b4e` | **PTRSUB** | `(unique, 0x100011e6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 8607 | `0x558b4e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100011e6, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8608 | `0x558b55` | **INT_ADD** | `(unique, 0x10001ad8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8609 | `0x558b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8610 | `0x558b55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ad8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8611 | `0x558b58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 8612 | `0x558b5b` | **INT_ADD** | `(unique, 0x10001adc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8613 | `0x558b5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8614 | `0x558b5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001adc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8615 | `0x558b5e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8616 | `0x558b66` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8617 | `0x558b6e` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8618 | `0x558b76` | **INT_ADD** | `(unique, 0x10001ae4, 4)` | `(unique, 0x10001ae0, 4), (const, 0x14, 4)` | Integer addition |
| 8619 | `0x558b76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8620 | `0x558b76` | **CAST** | `(unique, 0x10001ae0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 8621 | `0x558b76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ae4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8622 | `0x558b7b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8623 | `0x558b83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 8624 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8625 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8626 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8627 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8628 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8629 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8630 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8631 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8632 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8633 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8634 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8635 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8636 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8637 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8638 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8639 | `0x558b83` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8640 | `0x558b83` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8641 | `0x558b83` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8642 | `0x558b83` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8643 | `0x558b83` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8644 | `0x558b83` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8645 | `0x558b83` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8646 | `0x558b83` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8647 | `0x558b83` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8648 | `0x558b83` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8649 | `0x558b83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8650 | `0x558b83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8651 | `0x558b83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8652 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8653 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8654 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8655 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8656 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8657 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8658 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8659 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8660 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8661 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8662 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8663 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8664 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8665 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8666 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8667 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8668 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8669 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8670 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8671 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8672 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8673 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8674 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8675 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8676 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8677 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8678 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8679 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8680 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8681 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0xa900, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8682 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8683 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8684 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8685 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8686 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8687 | `0x558b83` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8688 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8689 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| 8690 | `0x558b83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8691 | `0x558b96` | **CALL** | `` | `(ram, 0x4241c0, 8), (register, 0x0, 4)` | Direct function call |
| 8692 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8693 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8694 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8695 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8696 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8697 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8698 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8699 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8700 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8701 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8702 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8703 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8704 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8705 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8706 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8707 | `0x558b96` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8708 | `0x558b96` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8709 | `0x558b96` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8710 | `0x558b96` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8711 | `0x558b96` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8712 | `0x558b96` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8713 | `0x558b96` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8714 | `0x558b96` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8715 | `0x558b96` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8716 | `0x558b96` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8717 | `0x558b96` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8718 | `0x558b96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8719 | `0x558b96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8720 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8721 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8722 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8723 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8724 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8725 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8726 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8727 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8728 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8729 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8730 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8731 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8732 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8733 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8734 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8735 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8736 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8737 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8738 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8739 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8740 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8741 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8742 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8743 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8744 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8745 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8746 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8747 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8748 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8749 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8750 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8751 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8752 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8753 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8754 | `0x558b96` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8755 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8756 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8757 | `0x558b96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8758 | `0x558b9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8759 | `0x558b9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8760 | `0x558ba1` | **INT_ADD** | `(unique, 0x10001aec, 4)` | `(unique, 0x10001ae8, 4), (const, 0x1c, 4)` | Integer addition |
| 8761 | `0x558ba1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8762 | `0x558ba1` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 8763 | `0x558ba1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 8764 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8765 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8766 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8767 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8768 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8769 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8770 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8771 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8772 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8773 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8774 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8775 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8776 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8777 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8778 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8779 | `0x558ba1` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8780 | `0x558ba1` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8781 | `0x558ba1` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8782 | `0x558ba1` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8783 | `0x558ba1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8784 | `0x558ba1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8785 | `0x558ba1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8786 | `0x558ba1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8787 | `0x558ba1` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8788 | `0x558ba1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8789 | `0x558ba1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8790 | `0x558ba1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8791 | `0x558ba1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified thro... |
| 8792 | `0x558ba1` | **CAST** | `(unique, 0x10001ae8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 8793 | `0x558ba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001aec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8794 | `0x558ba5` | **LOAD** | `(unique, 0x10001af0, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 8795 | `0x558ba5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001af0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8796 | `0x558ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8797 | `0x558ba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8798 | `0x558bab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000f68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8799 | `0x558bab` | **INT_AND** | `(unique, 0x10000f68, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 8800 | `0x558bad` | **CBRANCH** | `` | `(ram, 0x558bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8801 | `0x558baf` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 8802 | `0x558baf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8803 | `0x558bb4` | **CBRANCH** | `` | `(ram, 0x558bc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8804 | `0x558bb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8805 | `0x558bba` | **INT_ADD** | `(unique, 0x10001af4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 8806 | `0x558bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8807 | `0x558bba` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 8808 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8809 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8810 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8811 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8812 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8813 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8814 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8815 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8816 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8817 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8818 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8819 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8820 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8821 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8822 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8823 | `0x558bba` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8824 | `0x558bba` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8825 | `0x558bba` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8826 | `0x558bba` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8827 | `0x558bba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8828 | `0x558bba` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8829 | `0x558bba` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8830 | `0x558bba` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8831 | `0x558bba` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8832 | `0x558bba` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8833 | `0x558bba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8834 | `0x558bba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8835 | `0x558bba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8836 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8837 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8838 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8839 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8840 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8841 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8842 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8843 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8844 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8845 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8846 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8847 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8848 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8849 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8850 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8851 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8852 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8853 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8854 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8855 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8856 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8857 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8858 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8859 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8860 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8861 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8862 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8863 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8864 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8865 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8866 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8867 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8868 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8869 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8870 | `0x558bba` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8871 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8872 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8873 | `0x558bba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c81, 4)` | Indirect effect: value implicitly modified thro... |
| 8874 | `0x558bba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001af4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8875 | `0x558bc0` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 8876 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8877 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8878 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8879 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8880 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8881 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8882 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8883 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |
| 8884 | `0x558bc0` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1c86, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_11.md)
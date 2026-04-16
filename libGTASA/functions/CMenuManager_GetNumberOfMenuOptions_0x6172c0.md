# Function: `GetNumberOfMenuOptions`

> **Qualified Name:** `CMenuManager::GetNumberOfMenuOptions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6172c0` |
| **Signature** | `uint8 GetNumberOfMenuOptions(CMenuManager * this)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x6172c0` .. `0x617503` |

## Function Metadata

**Comment:**

Frontend.cpp:2715
DWARF DIE: ae6731
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 GetNumberOfMenuOptions(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6172c0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: uint8 GetNumberOfMenuOptions(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:2715
   DWARF DIE: ae6731
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 GetNumberOfMenuOptions(CMenuManager * this) */

uint8 __thiscall CMenuManager::GetNumberOfMenuOptions(CMenuManager *this)

{
  char cVar1;
  int iVar2;
  uint8 uVar3;
  long lVar4;
  
  cVar1 = this->CurrentScreen;
  uVar3 = '\x02';
  if ((cVar1 != '\x02') && (cVar1 != '\x05')) {
    iVar2 = (int)cVar1;
    if (GetNumberOfMenuOptions::oldCurrentScreen == iVar2) {
      return GetNumberOfMenuOptions::num_options;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint8 c@[???] */
    uVar3 = '\0';
    cVar1 = (&DAT_00986b62)[(long)iVar2 * 0xe2];
    GetNumberOfMenuOptions::num_options = '\0';
    GetNumberOfMenuOptions::oldCurrentScreen = iVar2;
    if (cVar1 != '\0') {
      lVar4 = (long)iVar2;
      if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
        uVar3 = '\x01';
        GetNumberOfMenuOptions::num_options = '\x01';
      }
      cVar1 = (&DAT_00986b74)[lVar4 * 0xe2];
      if ((cVar1 != '\x14') && (cVar1 != '\x01')) {
        if (cVar1 == '\0') {
          return uVar3;
        }
        GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
        uVar3 = GetNumberOfMenuOptions::num_options;
      }
      cVar1 = (&DAT_00986b86)[lVar4 * 0xe2];
      if (cVar1 != '\0') {
        if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
          GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
          uVar3 = GetNumberOfMenuOptions::num_options;
        }
        cVar1 = (&DAT_00986b98)[lVar4 * 0xe2];
        if (cVar1 != '\0') {
          if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
            GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
            uVar3 = GetNumberOfMenuOptions::num_options;
          }
          cVar1 = (&DAT_00986baa)[lVar4 * 0xe2];
          if (cVar1 != '\0') {
            if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
              GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
              uVar3 = GetNumberOfMenuOptions::num_options;
            }
            cVar1 = (&DAT_00986bbc)[lVar4 * 0xe2];
            if (cVar1 != '\0') {
              if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
                GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
                uVar3 = GetNumberOfMenuOptions::num_options;
              }
              cVar1 = (&DAT_00986bce)[lVar4 * 0xe2];
              if (cVar1 != '\0') {
                if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
                  GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
                  uVar3 = GetNumberOfMenuOptions::num_options;
                }
                cVar1 = (&DAT_00986be0)[lVar4 * 0xe2];
                if (cVar1 != '\0') {
                  if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
                    GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
                    uVar3 = GetNumberOfMenuOptions::num_options;
                  }
                  cVar1 = (&DAT_00986bf2)[lVar4 * 0xe2];
                  if (cVar1 != '\0') {
                    if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
                      GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
                      uVar3 = GetNumberOfMenuOptions::num_options;
                    }
                    cVar1 = (&DAT_00986c04)[lVar4 * 0xe2];
                    if (cVar1 != '\0') {
                      if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
                        GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
                        uVar3 = GetNumberOfMenuOptions::num_options;
                      }
                      cVar1 = (&DAT_00986c16)[lVar4 * 0xe2];
                      if (cVar1 != '\0') {
                        if ((cVar1 != '\x01') && (cVar1 != '\x14')) {
                          GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
                          uVar3 = GetNumberOfMenuOptions::num_options;
                        }
                        if ((0x14 < (byte)(&DAT_00986c28)[lVar4 * 0xe2]) ||
                           ((1 << (ulong)((byte)(&DAT_00986c28)[lVar4 * 0xe2] & 0x1f) & 0x100003U)
                            == 0)) {
                          GetNumberOfMenuOptions::num_options = uVar3 + '\x01';
                          uVar3 = GetNumberOfMenuOptions::num_options;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6172c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6172c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6172c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3 | `0x6172c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6172cc` | **CBRANCH** | `` | `(ram, 0x617500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6172cc` | **COPY** | `(unique, 0x100000f4, 4)` | `(ram, 0x986b3c, 4)` | Direct copy/assignment of a value |
| 6 | `0x6172cc` | **COPY** | `(unique, 0x1000014a, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 7 | `0x6172d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 8 | `0x6172d4` | **CBRANCH** | `` | `(ram, 0x617500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6172d4` | **COPY** | `(unique, 0x100000f8, 4)` | `(ram, 0x986b3c, 4)` | Direct copy/assignment of a value |
| 10 | `0x6172e0` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6172e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x986b3c, 4), (unique, 0x7c200, 4)` | Integer equality comparison (==) |
| 12 | `0x6172e8` | **CBRANCH** | `` | `(ram, 0x6172f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6172f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6172f4` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0xd1f9d8, 1)` | Direct copy/assignment of a value |
| 15 | `0x6172f4` | **COPY** | `(ram, 0x986b3c, 4)` | `(ram, 0x986b3c, 4)` | Direct copy/assignment of a value |
| 16 | `0x6172f4` | **COPY** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1)` | Direct copy/assignment of a value |
| 17 | `0x617304` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x617308` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x7c200, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x617308` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xe2, 8)` | Integer multiplication |
| 20 | `0x61730c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008a, 8), (unique, 0x6df00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x61730c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x61730c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x617314` | **COPY** | `(ram, 0xd1f9d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x617318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x617318` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x617318` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 27 | `0x617318` | **COPY** | `(unique, 0x1000014c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 28 | `0x61731c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 29 | `0x617320` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c200, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x617324` | **CBRANCH** | `` | `(ram, 0x617338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x617328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 32 | `0x61732c` | **CBRANCH** | `` | `(ram, 0x617338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x617330` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x617334` | **COPY** | `(ram, 0xd1f9d8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x617338` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x617338` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x61733c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 38 | `0x617340` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000092, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x617340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x617340` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x986b74, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x617344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 42 | `0x617348` | **CBRANCH** | `` | `(ram, 0x617360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x617348` | **COPY** | `(unique, 0x1000012c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 44 | `0x61734c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 45 | `0x617350` | **CBRANCH** | `` | `(ram, 0x617360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x617350` | **COPY** | `(unique, 0x1000012d, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 47 | `0x617354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x617354` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x617358` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 50 | `0x61735c` | **COPY** | `(unique, 0x1000012e, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 51 | `0x617360` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x617360` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000012c, 1), (unique, 0x1000012d, 1), (unique, 0x1000012e...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x617364` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 54 | `0x617368` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x617368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x617368` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0x986b86, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x61736c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x61736c` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x61736c` | **COPY** | `(unique, 0x1000014d, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 60 | `0x617370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 61 | `0x617374` | **CBRANCH** | `` | `(ram, 0x617388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x617374` | **COPY** | `(unique, 0x1000012f, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 63 | `0x617378` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 64 | `0x61737c` | **CBRANCH** | `` | `(ram, 0x617388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x61737c` | **COPY** | `(unique, 0x10000130, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 66 | `0x617380` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 67 | `0x617384` | **COPY** | `(unique, 0x10000131, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 68 | `0x617388` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x617388` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000012f, 1), (unique, 0x10000130, 1), (unique, 0x10000131...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x61738c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 71 | `0x617390` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x617390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x617390` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0x986b98, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x617394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x617394` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x617394` | **COPY** | `(unique, 0x1000014e, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 77 | `0x617398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 78 | `0x61739c` | **CBRANCH** | `` | `(ram, 0x6173b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x61739c` | **COPY** | `(unique, 0x10000132, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 80 | `0x6173a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 81 | `0x6173a4` | **CBRANCH** | `` | `(ram, 0x6173b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6173a4` | **COPY** | `(unique, 0x10000133, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 83 | `0x6173a8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 84 | `0x6173ac` | **COPY** | `(unique, 0x10000134, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 85 | `0x6173b0` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6173b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000132, 1), (unique, 0x10000133, 1), (unique, 0x10000134...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6173b4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 88 | `0x6173b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6173b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x6173b8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x986baa, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6173bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x6173bc` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6173bc` | **COPY** | `(unique, 0x1000014f, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 94 | `0x6173c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 95 | `0x6173c4` | **CBRANCH** | `` | `(ram, 0x6173d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6173c4` | **COPY** | `(unique, 0x10000135, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 97 | `0x6173c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 98 | `0x6173cc` | **CBRANCH** | `` | `(ram, 0x6173d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6173cc` | **COPY** | `(unique, 0x10000136, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 100 | `0x6173d0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 101 | `0x6173d4` | **COPY** | `(unique, 0x10000137, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 102 | `0x6173d8` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6173d8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000135, 1), (unique, 0x10000136, 1), (unique, 0x10000137...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6173dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 105 | `0x6173e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6173e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x6173e0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x986bbc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6173e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x6173e4` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6173e4` | **COPY** | `(unique, 0x10000150, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 111 | `0x6173e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 112 | `0x6173ec` | **CBRANCH** | `` | `(ram, 0x617400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6173ec` | **COPY** | `(unique, 0x10000138, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 114 | `0x6173f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 115 | `0x6173f4` | **CBRANCH** | `` | `(ram, 0x617400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6173f4` | **COPY** | `(unique, 0x10000139, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 117 | `0x6173f8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 118 | `0x6173fc` | **COPY** | `(unique, 0x1000013a, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 119 | `0x617400` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x617400` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000138, 1), (unique, 0x10000139, 1), (unique, 0x1000013a...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x617404` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 122 | `0x617408` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ba, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x617408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x617408` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x986bce, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x61740c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x61740c` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x61740c` | **COPY** | `(unique, 0x10000151, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 128 | `0x617410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 129 | `0x617414` | **CBRANCH** | `` | `(ram, 0x617428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x617414` | **COPY** | `(unique, 0x1000013b, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 131 | `0x617418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 132 | `0x61741c` | **CBRANCH** | `` | `(ram, 0x617428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x61741c` | **COPY** | `(unique, 0x1000013c, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 134 | `0x617420` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 135 | `0x617424` | **COPY** | `(unique, 0x1000013d, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 136 | `0x617428` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x617428` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000013b, 1), (unique, 0x1000013c, 1), (unique, 0x1000013d...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x61742c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 139 | `0x617430` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c2, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x617430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x617430` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x986be0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x617434` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x617434` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x617434` | **COPY** | `(unique, 0x10000152, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 145 | `0x617438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 146 | `0x61743c` | **CBRANCH** | `` | `(ram, 0x617450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x61743c` | **COPY** | `(unique, 0x1000013e, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 148 | `0x617440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 149 | `0x617444` | **CBRANCH** | `` | `(ram, 0x617450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x617444` | **COPY** | `(unique, 0x1000013f, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 151 | `0x617448` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 152 | `0x61744c` | **COPY** | `(unique, 0x10000140, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 153 | `0x617450` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x617450` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000013e, 1), (unique, 0x1000013f, 1), (unique, 0x10000140...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x617454` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 156 | `0x617458` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x617458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x617458` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x986bf2, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x61745c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 160 | `0x61745c` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x61745c` | **COPY** | `(unique, 0x10000153, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 162 | `0x617460` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 163 | `0x617464` | **CBRANCH** | `` | `(ram, 0x617478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x617464` | **COPY** | `(unique, 0x10000141, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 165 | `0x617468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 166 | `0x61746c` | **CBRANCH** | `` | `(ram, 0x617478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x61746c` | **COPY** | `(unique, 0x10000142, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 168 | `0x617470` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 169 | `0x617474` | **COPY** | `(unique, 0x10000143, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 170 | `0x617478` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x617478` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000141, 1), (unique, 0x10000142, 1), (unique, 0x10000143...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x61747c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 173 | `0x617480` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x617480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x617480` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0x986c04, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x617484` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x617484` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x617484` | **COPY** | `(unique, 0x10000154, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 179 | `0x617488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 180 | `0x61748c` | **CBRANCH** | `` | `(ram, 0x6174a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x61748c` | **COPY** | `(unique, 0x10000144, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 182 | `0x617490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 183 | `0x617494` | **CBRANCH** | `` | `(ram, 0x6174a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x617494` | **COPY** | `(unique, 0x10000145, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 185 | `0x617498` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 186 | `0x61749c` | **COPY** | `(unique, 0x10000146, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 187 | `0x6174a0` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6174a0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000144, 1), (unique, 0x10000145, 1), (unique, 0x10000146...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6174a4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 190 | `0x6174a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6174a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x6174a8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x986c16, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6174ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x6174ac` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6174ac` | **COPY** | `(unique, 0x10000155, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 196 | `0x6174b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 197 | `0x6174b4` | **CBRANCH** | `` | `(ram, 0x6174c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6174b4` | **COPY** | `(unique, 0x10000147, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 199 | `0x6174b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer inequality comparison (!=) |
| 200 | `0x6174bc` | **CBRANCH** | `` | `(ram, 0x6174c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6174bc` | **COPY** | `(unique, 0x10000148, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 202 | `0x6174c0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 203 | `0x6174c4` | **COPY** | `(unique, 0x10000149, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 204 | `0x6174c8` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6174c8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000147, 1), (unique, 0x10000148, 1), (unique, 0x10000149...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6174cc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe2, 8)` | Integer multiplication |
| 207 | `0x6174d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e2, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6174d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x6174d0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x986c28, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6174d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x14, 1), (unique, 0x10000158, 1)` | Unsigned integer less-than (<) |
| 211 | `0x6174d8` | **CBRANCH** | `` | `(ram, 0x6174f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6174d8` | **CAST** | `(unique, 0x10000158, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 213 | `0x6174e0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 214 | `0x6174e0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x6174e0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 216 | `0x6174e0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x10000159, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x6174e0` | **CAST** | `(unique, 0x10000159, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 218 | `0x6174ec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x100003, 4)` | Bitwise AND |
| 219 | `0x6174f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 220 | `0x6174f0` | **CBRANCH** | `` | `(ram, 0x6174fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6174f0` | **COPY** | `(unique, 0x10000156, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 222 | `0x6174f4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer addition |
| 223 | `0x6174f8` | **COPY** | `(unique, 0x10000157, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 224 | `0x617500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 225 | `0x617500` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 226 | `0x617500` | **COPY** | `(ram, 0x986b3c, 4)` | `(ram, 0x986b3c, 4)` | Direct copy/assignment of a value |
| 227 | `0x617500` | **MULTIEQUAL** | `(ram, 0x986b3c, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (unique, 0x100000fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x617500` | **COPY** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1)` | Direct copy/assignment of a value |
| 229 | `0x617500` | **MULTIEQUAL** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x617500` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x1000014c...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x617500` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 232 | `0x617500` | **COPY** | `(ram, 0x986b3c, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 233 | `0x617500` | **COPY** | `(ram, 0xd1f9d8, 1)` | `(ram, 0xd1f9d8, 1)` | Direct copy/assignment of a value |
| 234 | `0x617500` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4060, 8) | ? | — | 80 | 498 | 418 |
| uVar3 | (unique, 0x1000012c, 1) | ? | — | 1041 | 1140 | 99 |
| uVar3 | (unique, 0x1000012d, 1) | ? | — | 1041 | 1141 | 100 |
| uVar3 | (unique, 0x1000012e, 1) | ? | — | 1041 | 1142 | 101 |
| uVar3 | (unique, 0x1000012f, 1) | ? | — | 1043 | 1143 | 100 |
| uVar3 | (unique, 0x10000130, 1) | ? | — | 1043 | 1144 | 101 |
| uVar3 | (unique, 0x10000131, 1) | ? | — | 1043 | 1145 | 102 |
| uVar3 | (unique, 0x10000132, 1) | ? | — | 1045 | 1146 | 101 |
| uVar3 | (unique, 0x10000133, 1) | ? | — | 1045 | 1147 | 102 |
| uVar3 | (unique, 0x10000134, 1) | ? | — | 1045 | 1148 | 103 |
| uVar3 | (unique, 0x10000135, 1) | ? | — | 1047 | 1149 | 102 |
| uVar3 | (unique, 0x10000136, 1) | ? | — | 1047 | 1150 | 103 |
| uVar3 | (unique, 0x10000137, 1) | ? | — | 1047 | 1151 | 104 |
| uVar3 | (unique, 0x10000138, 1) | ? | — | 1049 | 1152 | 103 |
| uVar3 | (unique, 0x10000139, 1) | ? | — | 1049 | 1153 | 104 |
| uVar3 | (unique, 0x1000013a, 1) | ? | — | 1049 | 1154 | 105 |
| uVar3 | (unique, 0x1000013b, 1) | ? | — | 1051 | 1155 | 104 |
| uVar3 | (unique, 0x1000013c, 1) | ? | — | 1051 | 1156 | 105 |
| uVar3 | (unique, 0x1000013d, 1) | ? | — | 1051 | 1157 | 106 |
| uVar3 | (unique, 0x1000013e, 1) | ? | — | 1053 | 1158 | 105 |
| uVar3 | (unique, 0x1000013f, 1) | ? | — | 1053 | 1159 | 106 |
| uVar3 | (unique, 0x10000140, 1) | ? | — | 1053 | 1160 | 107 |
| uVar3 | (unique, 0x10000141, 1) | ? | — | 1055 | 1161 | 106 |
| uVar3 | (unique, 0x10000142, 1) | ? | — | 1055 | 1162 | 107 |
| uVar3 | (unique, 0x10000143, 1) | ? | — | 1055 | 1163 | 108 |
| uVar3 | (unique, 0x10000144, 1) | ? | — | 1057 | 1164 | 107 |
| uVar3 | (unique, 0x10000145, 1) | ? | — | 1057 | 1165 | 108 |
| uVar3 | (unique, 0x10000146, 1) | ? | — | 1057 | 1166 | 109 |
| uVar3 | (unique, 0x10000147, 1) | ? | — | 1059 | 1167 | 108 |
| uVar3 | (unique, 0x10000148, 1) | ? | — | 1059 | 1168 | 109 |
| uVar3 | (unique, 0x10000149, 1) | ? | — | 1059 | 1169 | 110 |
| uVar3 | (unique, 0x1000014a, 1) | ? | — | 1062 | 1170 | 108 |
| uVar3 | (unique, 0x1000014c, 1) | ? | — | 1062 | 1172 | 110 |
| uVar3 | (unique, 0x1000014d, 1) | ? | — | 1062 | 1173 | 111 |
| uVar3 | (unique, 0x1000014e, 1) | ? | — | 1062 | 1174 | 112 |
| uVar3 | (unique, 0x1000014f, 1) | ? | — | 1062 | 1175 | 113 |
| uVar3 | (unique, 0x10000150, 1) | ? | — | 1062 | 1176 | 114 |
| uVar3 | (unique, 0x10000151, 1) | ? | — | 1062 | 1177 | 115 |
| uVar3 | (unique, 0x10000152, 1) | ? | — | 1062 | 1178 | 116 |
| uVar3 | (unique, 0x10000153, 1) | ? | — | 1062 | 1179 | 117 |
| uVar3 | (unique, 0x10000154, 1) | ? | — | 1062 | 1180 | 118 |
| uVar3 | (unique, 0x10000155, 1) | ? | — | 1062 | 1181 | 119 |
| uVar3 | (unique, 0x10000156, 1) | ? | — | 1062 | 1182 | 120 |
| uVar3 | (unique, 0x10000157, 1) | ? | — | 1062 | 1183 | 121 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1059 | 1182 | 123 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1057 | 1181 | 124 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1055 | 1180 | 125 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1053 | 1179 | 126 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1051 | 1178 | 127 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1049 | 1177 | 128 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1047 | 1176 | 129 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1045 | 1175 | 130 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1043 | 1174 | 131 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1041 | 1173 | 132 |
| uVar3 | (register, 0x4000, 1) | ? | — | 779 | 1062 | 283 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1040 | 1141 | 101 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1064 | 1172 | 108 |
| uVar3 | (register, 0x4000, 1) | ? | — | 1065 | 1066 | 1 |
| iVar2 | (unique, 0x7c200, 4) | ? | — | 31 | 1128 | 1097 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 31 | 30 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 61 | 87 | 26 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 101 | 125 | 24 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 141 | 161 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 181 | 201 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 221 | 241 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 261 | 281 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 301 | 321 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 341 | 361 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 381 | 401 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 421 | 441 | 20 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 461 | 481 | 20 |
| this | (register, 0x4000, 8) | ? | — | 1116 | 1116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar3 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 1) | 0x6174c8 | COPY@0x6174f0, INT_ADD@0x6174f4 |
| uVar3 | (register, 0x4000, 1) | 0x6174a0 | COPY@0x6174ac, COPY@0x6174b4, COPY@0x6174bc, INT_ADD@0x6174c0 |
| uVar3 | (register, 0x4000, 1) | 0x617478 | COPY@0x617484, COPY@0x61748c, COPY@0x617494, INT_ADD@0x617498 |
| uVar3 | (register, 0x4000, 1) | 0x617450 | COPY@0x61745c, COPY@0x617464, COPY@0x61746c, INT_ADD@0x617470 |
| uVar3 | (register, 0x4000, 1) | 0x617428 | COPY@0x617434, COPY@0x61743c, COPY@0x617444, INT_ADD@0x617448 |
| uVar3 | (register, 0x4000, 1) | 0x617400 | COPY@0x61740c, COPY@0x617414, COPY@0x61741c, INT_ADD@0x617420 |
| uVar3 | (register, 0x4000, 1) | 0x6173d8 | COPY@0x6173e4, COPY@0x6173ec, COPY@0x6173f4, INT_ADD@0x6173f8 |
| uVar3 | (register, 0x4000, 1) | 0x6173b0 | COPY@0x6173bc, COPY@0x6173c4, COPY@0x6173cc, INT_ADD@0x6173d0 |
| uVar3 | (register, 0x4000, 1) | 0x617388 | COPY@0x617394, COPY@0x61739c, COPY@0x6173a4, INT_ADD@0x6173a8 |
| uVar3 | (register, 0x4000, 1) | 0x617360 | COPY@0x61736c, COPY@0x617374, COPY@0x61737c, INT_ADD@0x617380 |
| uVar3 | (register, 0x4000, 1) | 0x617500 | COPY@0x617500 |
| uVar3 | (register, 0x4000, 1) | 0x617338 | COPY@0x617348, COPY@0x617350, COPY@0x617500, INT_ADD@0x617358 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 215

## Decompiler AST

Nodes: 524 | Edges: 523

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6172c0 | — |
| block_1 | BlockNode | B1 | 0x6172d0 | — |
| block_2 | BlockNode | B2 | 0x6172d8 | — |
| block_3 | BlockNode | B3 | 0x6172ec | — |
| block_4 | BlockNode | B4 | 0x6172f8 | — |
| block_5 | BlockNode | B5 | 0x61731c | — |
| block_6 | BlockNode | B6 | 0x617328 | — |
| block_7 | BlockNode | B7 | 0x617330 | — |
| block_8 | BlockNode | B8 | 0x617338 | — |
| block_9 | BlockNode | B9 | 0x61734c | — |
| block_10 | BlockNode | B10 | 0x617354 | — |
| block_11 | BlockNode | B11 | 0x617500 | — |
| block_12 | BlockNode | B12 | 0x617358 | — |
| block_13 | BlockNode | B13 | 0x617360 | — |
| block_14 | BlockNode | B14 | 0x617370 | — |
| block_15 | BlockNode | B15 | 0x617378 | — |
| block_16 | BlockNode | B16 | 0x617380 | — |
| block_17 | BlockNode | B17 | 0x617388 | — |
| block_18 | BlockNode | B18 | 0x617398 | — |
| block_19 | BlockNode | B19 | 0x6173a0 | — |
| block_20 | BlockNode | B20 | 0x6173a8 | — |
| block_21 | BlockNode | B21 | 0x6173b0 | — |
| block_22 | BlockNode | B22 | 0x6173c0 | — |
| block_23 | BlockNode | B23 | 0x6173c8 | — |
| block_24 | BlockNode | B24 | 0x6173d0 | — |
| block_25 | BlockNode | B25 | 0x6173d8 | — |
| block_26 | BlockNode | B26 | 0x6173e8 | — |
| block_27 | BlockNode | B27 | 0x6173f0 | — |
| block_28 | BlockNode | B28 | 0x6173f8 | — |
| block_29 | BlockNode | B29 | 0x617400 | — |
| block_30 | BlockNode | B30 | 0x617410 | — |
| block_31 | BlockNode | B31 | 0x617418 | — |
| block_32 | BlockNode | B32 | 0x617420 | — |
| block_33 | BlockNode | B33 | 0x617428 | — |
| block_34 | BlockNode | B34 | 0x617438 | — |
| block_35 | BlockNode | B35 | 0x617440 | — |
| block_36 | BlockNode | B36 | 0x617448 | — |
| block_37 | BlockNode | B37 | 0x617450 | — |
| block_38 | BlockNode | B38 | 0x617460 | — |
| block_39 | BlockNode | B39 | 0x617468 | — |
| block_40 | BlockNode | B40 | 0x617470 | — |
| block_41 | BlockNode | B41 | 0x617478 | — |
| block_42 | BlockNode | B42 | 0x617488 | — |
| block_43 | BlockNode | B43 | 0x617490 | — |
| block_44 | BlockNode | B44 | 0x617498 | — |
| block_45 | BlockNode | B45 | 0x6174a0 | — |
| block_46 | BlockNode | B46 | 0x6174b0 | — |
| block_47 | BlockNode | B47 | 0x6174b8 | — |
| block_48 | BlockNode | B48 | 0x6174c0 | — |
| block_49 | BlockNode | B49 | 0x6174c8 | — |
| block_50 | BlockNode | B50 | 0x6174dc | — |
| block_51 | BlockNode | B51 | 0x6174f4 | — |
| block_52 | BlockNode | B52 | 0x617500 | — |
| stmt_0 | StmtNode | load | 0x6172c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6172c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6172c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6172c8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6172cc | 4 |
| expr_9 | ExprNode | None (ram, 0x617500, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6172cc | 5 |
| expr_11 | ExprNode | (unique, 0x100000f4, 4) (ram, 0x986b3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6172cc | 6 |
| expr_13 | ExprNode | (unique, 0x1000014a, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6172d0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6172d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x617500, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6172d4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f8, 4) (ram, 0x986b3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6172e0 | 10 |
| expr_21 | ExprNode | (unique, 0x7c200, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6172e4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0x986b3c, 4), (unique, 0x7c200, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6172e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6172f8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6172f4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6172f4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0xd1f9d8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6172f4 | 15 |
| expr_31 | ExprNode | (ram, 0x986b3c, 4) (ram, 0x986b3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6172f4 | 16 |
| expr_33 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x617304 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x617308 | 18 |
| expr_37 | ExprNode | (unique, 0x6db00, 8) (unique, 0x7c200, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x617308 | 19 |
| expr_39 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xe2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x61730c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008a, 8), (unique, 0x6df00, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | load | 0x61730c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61730c | 22 |
| expr_45 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x617314 | 23 |
| expr_47 | ExprNode | (ram, 0xd1f9d8, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x617318 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x617318 | 25 |
| expr_51 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x617318 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x7c200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x617318 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014c, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x61731c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x617320 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (unique, 0x7c200, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x617324 | 30 |
| expr_61 | ExprNode | None (ram, 0x617338, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x617328 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x61732c | 32 |
| expr_65 | ExprNode | None (ram, 0x617338, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x617330 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x617334 | 34 |
| expr_69 | ExprNode | (ram, 0xd1f9d8, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x617338 | 35 |
| expr_71 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x617338 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x61733c | 37 |
| expr_75 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x617340 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000092, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | load | 0x617340 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x617340 | 40 |
| expr_81 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x986b74, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x617344 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x617348 | 42 |
| expr_85 | ExprNode | None (ram, 0x617360, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x617348 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012c, 1) (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x61734c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x617350 | 45 |
| expr_91 | ExprNode | None (ram, 0x617360, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x617350 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012d, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x617354 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x617354 | 48 |
| expr_97 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x617358 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x61735c | 50 |
| expr_101 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x22f00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x617360 | 51 |
| expr_103 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x617360 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (unique, 0x1000012c, 1), (unique, 0x1000012d, 1), (uniq... | — | — |
| stmt_106 | StmtNode | assignment | 0x617364 | 53 |
| expr_107 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x617368 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | load | 0x617368 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x617368 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0x986b86, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x61736c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x61736c | 58 |
| expr_117 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x61736c | 59 |
| expr_119 | ExprNode | (unique, 0x1000014d, 1) (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x617370 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x617374 | 61 |
| expr_123 | ExprNode | None (ram, 0x617388, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x617374 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012f, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x617378 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x61737c | 64 |
| expr_129 | ExprNode | None (ram, 0x617388, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x61737c | 65 |
| expr_131 | ExprNode | (unique, 0x10000130, 1) (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x617380 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x617384 | 67 |
| expr_135 | ExprNode | (unique, 0x10000131, 1) (unique, 0x22f00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x617388 | 68 |
| expr_137 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x617388 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (unique, 0x1000012f, 1), (unique, 0x10000130, 1), (uniq... | — | — |
| stmt_140 | StmtNode | assignment | 0x61738c | 70 |
| expr_141 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x617390 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | load | 0x617390 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x617390 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0x986b98, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x617394 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x617394 | 75 |
| expr_151 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x617394 | 76 |
| expr_153 | ExprNode | (unique, 0x1000014e, 1) (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x617398 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x61739c | 78 |
| expr_157 | ExprNode | None (ram, 0x6173b0, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x61739c | 79 |
| expr_159 | ExprNode | (unique, 0x10000132, 1) (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6173a0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6173a4 | 81 |
| expr_163 | ExprNode | None (ram, 0x6173b0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6173a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000133, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6173a8 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6173ac | 84 |
| expr_169 | ExprNode | (unique, 0x10000134, 1) (unique, 0x22f00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6173b0 | 85 |
| expr_171 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6173b0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (unique, 0x10000132, 1), (unique, 0x10000133, 1), (uniq... | — | — |
| stmt_174 | StmtNode | assignment | 0x6173b4 | 87 |
| expr_175 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6173b8 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_178 | StmtNode | load | 0x6173b8 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6173b8 | 90 |
| expr_181 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x986baa, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6173bc | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x6173bc | 92 |
| expr_185 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6173bc | 93 |
| expr_187 | ExprNode | (unique, 0x1000014f, 1) (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6173c0 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x6173c4 | 95 |
| expr_191 | ExprNode | None (ram, 0x6173d8, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6173c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000135, 1) (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6173c8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6173cc | 98 |
| expr_197 | ExprNode | None (ram, 0x6173d8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6173cc | 99 |
| expr_199 | ExprNode | (unique, 0x10000136, 1) (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6173d0 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6173d4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000137, 1) (unique, 0x22f00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6173d8 | 102 |
| expr_205 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6173d8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (unique, 0x10000135, 1), (unique, 0x10000136, 1), (uniq... | — | — |
| stmt_208 | StmtNode | assignment | 0x6173dc | 104 |
| expr_209 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6173e0 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_212 | StmtNode | load | 0x6173e0 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6173e0 | 107 |
| expr_215 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x986bbc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6173e4 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x6173e4 | 109 |
| expr_219 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6173e4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000150, 1) (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6173e8 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x6173ec | 112 |
| expr_225 | ExprNode | None (ram, 0x617400, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6173ec | 113 |
| expr_227 | ExprNode | (unique, 0x10000138, 1) (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6173f0 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x6173f4 | 115 |
| expr_231 | ExprNode | None (ram, 0x617400, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6173f4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000139, 1) (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6173f8 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6173fc | 118 |
| expr_237 | ExprNode | (unique, 0x1000013a, 1) (unique, 0x22f00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x617400 | 119 |
| expr_239 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x617400 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (unique, 0x10000138, 1), (unique, 0x10000139, 1), (uniq... | — | — |
| stmt_242 | StmtNode | assignment | 0x617404 | 121 |
| expr_243 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x617408 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ba, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_246 | StmtNode | load | 0x617408 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x617408 | 124 |
| expr_249 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x986bce, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x61740c | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x61740c | 126 |
| expr_253 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x61740c | 127 |
| expr_255 | ExprNode | (unique, 0x10000151, 1) (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x617410 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x617414 | 129 |
| expr_259 | ExprNode | None (ram, 0x617428, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x617414 | 130 |
| expr_261 | ExprNode | (unique, 0x1000013b, 1) (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x617418 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x61741c | 132 |
| expr_265 | ExprNode | None (ram, 0x617428, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x61741c | 133 |
| expr_267 | ExprNode | (unique, 0x1000013c, 1) (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x617420 | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x617424 | 135 |
| expr_271 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x22f00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x617428 | 136 |
| expr_273 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x617428 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (unique, 0x1000013b, 1), (unique, 0x1000013c, 1), (uniq... | — | — |
| stmt_276 | StmtNode | assignment | 0x61742c | 138 |
| expr_277 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x617430 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c2, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_280 | StmtNode | load | 0x617430 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x617430 | 141 |
| expr_283 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0x986be0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x617434 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x617434 | 143 |
| expr_287 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x617434 | 144 |
| expr_289 | ExprNode | (unique, 0x10000152, 1) (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x617438 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x61743c | 146 |
| expr_293 | ExprNode | None (ram, 0x617450, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x61743c | 147 |
| expr_295 | ExprNode | (unique, 0x1000013e, 1) (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x617440 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x617444 | 149 |
| expr_299 | ExprNode | None (ram, 0x617450, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x617444 | 150 |
| expr_301 | ExprNode | (unique, 0x1000013f, 1) (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x617448 | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x61744c | 152 |
| expr_305 | ExprNode | (unique, 0x10000140, 1) (unique, 0x22f00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x617450 | 153 |
| expr_307 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x617450 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (unique, 0x1000013e, 1), (unique, 0x1000013f, 1), (uniq... | — | — |
| stmt_310 | StmtNode | assignment | 0x617454 | 155 |
| expr_311 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x617458 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_314 | StmtNode | load | 0x617458 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x617458 | 158 |
| expr_317 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x986bf2, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x61745c | 159 |
| expr_319 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x61745c | 160 |
| expr_321 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x61745c | 161 |
| expr_323 | ExprNode | (unique, 0x10000153, 1) (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x617460 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x617464 | 163 |
| expr_327 | ExprNode | None (ram, 0x617478, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x617464 | 164 |
| expr_329 | ExprNode | (unique, 0x10000141, 1) (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x617468 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x61746c | 166 |
| expr_333 | ExprNode | None (ram, 0x617478, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x61746c | 167 |
| expr_335 | ExprNode | (unique, 0x10000142, 1) (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x617470 | 168 |
| expr_337 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x617474 | 169 |
| expr_339 | ExprNode | (unique, 0x10000143, 1) (unique, 0x22f00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x617478 | 170 |
| expr_341 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x617478 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (unique, 0x10000141, 1), (unique, 0x10000142, 1), (uniq... | — | — |
| stmt_344 | StmtNode | assignment | 0x61747c | 172 |
| expr_345 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x617480 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | load | 0x617480 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x617480 | 175 |
| expr_351 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0x986c04, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x617484 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x617484 | 177 |
| expr_355 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x617484 | 178 |
| expr_357 | ExprNode | (unique, 0x10000154, 1) (register, 0x4000, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x617488 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x61748c | 180 |
| expr_361 | ExprNode | None (ram, 0x6174a0, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x61748c | 181 |
| expr_363 | ExprNode | (unique, 0x10000144, 1) (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x617490 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x617494 | 183 |
| expr_367 | ExprNode | None (ram, 0x6174a0, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x617494 | 184 |
| expr_369 | ExprNode | (unique, 0x10000145, 1) (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x617498 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x61749c | 186 |
| expr_373 | ExprNode | (unique, 0x10000146, 1) (unique, 0x22f00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6174a0 | 187 |
| expr_375 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6174a0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (unique, 0x10000144, 1), (unique, 0x10000145, 1), (uniq... | — | — |
| stmt_378 | StmtNode | assignment | 0x6174a4 | 189 |
| expr_379 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6174a8 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_382 | StmtNode | load | 0x6174a8 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6174a8 | 192 |
| expr_385 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0x986c16, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6174ac | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x6174ac | 194 |
| expr_389 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6174ac | 195 |
| expr_391 | ExprNode | (unique, 0x10000155, 1) (register, 0x4000, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6174b0 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x6174b4 | 197 |
| expr_395 | ExprNode | None (ram, 0x6174c8, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6174b4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000147, 1) (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6174b8 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x6174bc | 200 |
| expr_401 | ExprNode | None (ram, 0x6174c8, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6174bc | 201 |
| expr_403 | ExprNode | (unique, 0x10000148, 1) (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6174c0 | 202 |
| expr_405 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6174c4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000149, 1) (unique, 0x22f00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6174c8 | 204 |
| expr_409 | ExprNode | (ram, 0xd1f9d8, 1) (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6174c8 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 1) (unique, 0x10000147, 1), (unique, 0x10000148, 1), (uniq... | — | — |
| stmt_412 | StmtNode | assignment | 0x6174cc | 206 |
| expr_413 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xe2, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6174d0 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e2, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_416 | StmtNode | load | 0x6174d0 | 208 |
| expr_417 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6174d0 | 209 |
| expr_419 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x986c28, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6174d8 | 210 |
| expr_421 | ExprNode | (unique, 0x1d00, 1) (const, 0x14, 1), (unique, 0x10000158, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x6174d8 | 211 |
| expr_423 | ExprNode | None (ram, 0x6174f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6174d8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000158, 1) (unique, 0x4a100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6174e0 | 213 |
| expr_427 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4058, 4), (const, 0x1f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6174e0 | 214 |
| expr_429 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6174e0 | 215 |
| expr_431 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6174e0 | 216 |
| expr_433 | ExprNode | (register, 0x4058, 4) (unique, 0x10000159, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6174e0 | 217 |
| expr_435 | ExprNode | (unique, 0x10000159, 1) (unique, 0x4a100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6174ec | 218 |
| expr_437 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x100003, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6174f0 | 219 |
| expr_439 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x6174f0 | 220 |
| expr_441 | ExprNode | None (ram, 0x6174fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6174f0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000156, 1) (register, 0x4000, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6174f4 | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6172c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6172c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 2 | 0x6172c4 | (register, 0x4000, 1) = copy((const, 0x2, 1)) | (register, 0x4000, 1) | (const, 0x2, 1) | inferred |
| 3 | 0x6172c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 4 | 0x6172cc | if ((register, 0x108, 1)) goto (ram, 0x617500, 1) |  | (ram, 0x617500, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6172cc | (unique, 0x100000f4, 4) = copy((ram, 0x986b3c, 4)) | (unique, 0x100000f4, 4) | (ram, 0x986b3c, 4) | inferred |
| 6 | 0x6172cc | (unique, 0x1000014a, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000014a, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x6172d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 8 | 0x6172d4 | if ((register, 0x108, 1)) goto (ram, 0x617500, 1) |  | (ram, 0x617500, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6172d4 | (unique, 0x100000f8, 4) = copy((ram, 0x986b3c, 4)) | (unique, 0x100000f8, 4) | (ram, 0x986b3c, 4) | inferred |
| 10 | 0x6172e0 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x6172e4 | (register, 0x108, 1) = int_equal((ram, 0x986b3c, 4), (unique, 0x7c200, 4)) | (register, 0x108, 1) | (ram, 0x986b3c, 4), (unique, 0x7c200, 4) | inferred |
| 12 | 0x6172e8 | if ((register, 0x108, 1)) goto (ram, 0x6172f8, 1) |  | (ram, 0x6172f8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6172f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6172f4 | (register, 0x4000, 1) = copy((ram, 0xd1f9d8, 1)) | (register, 0x4000, 1) | (ram, 0xd1f9d8, 1) | inferred |
| 15 | 0x6172f4 | (ram, 0x986b3c, 4) = copy((ram, 0x986b3c, 4)) | (ram, 0x986b3c, 4) | (ram, 0x986b3c, 4) | inferred |
| 16 | 0x6172f4 | (ram, 0xd1f9d8, 1) = copy((ram, 0xd1f9d8, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1) | inferred |
| 17 | 0x617304 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x617308 | (unique, 0x6db00, 8) = int_sext((unique, 0x7c200, 4)) | (unique, 0x6db00, 8) | (unique, 0x7c200, 4) | inferred |
| 19 | 0x617308 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xe2, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xe2, 8) | inferred |
| 20 | 0x61730c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008a, 8), (unique, 0x6df00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008a, 8), (unique, 0x6df00, 8), (const, 0x1, 8) | inferred |
| 21 | 0x61730c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x61730c | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 23 | 0x617314 | (ram, 0xd1f9d8, 1) = copy((const, 0x0, 1)) | (ram, 0xd1f9d8, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x617318 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x617318 | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x617318 | (unique, 0x100000fc, 4) = copy((unique, 0x7c200, 4)) | (unique, 0x100000fc, 4) | (unique, 0x7c200, 4) | inferred |
| 27 | 0x617318 | (unique, 0x1000014c, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000014c, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x61731c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 29 | 0x617320 | (register, 0x4060, 8) = int_sext((unique, 0x7c200, 4)) | (register, 0x4060, 8) | (unique, 0x7c200, 4) | inferred |
| 30 | 0x617324 | if ((register, 0x108, 1)) goto (ram, 0x617338, 1) |  | (ram, 0x617338, 1), (register, 0x108, 1) | inferred |
| 31 | 0x617328 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 32 | 0x61732c | if ((register, 0x108, 1)) goto (ram, 0x617338, 1) |  | (ram, 0x617338, 1), (register, 0x108, 1) | inferred |
| 33 | 0x617330 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x617334 | (ram, 0xd1f9d8, 1) = copy((const, 0x1, 1)) | (ram, 0xd1f9d8, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x617338 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1) | inferred |
| 36 | 0x617338 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x61733c | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 38 | 0x617340 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000092, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000092, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 39 | 0x617340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x617340 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x986b74, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x986b74, 8) | inferred |
| 41 | 0x617344 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 42 | 0x617348 | if ((register, 0x108, 1)) goto (ram, 0x617360, 1) |  | (ram, 0x617360, 1), (register, 0x108, 1) | inferred |
| 43 | 0x617348 | (unique, 0x1000012c, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000012c, 1) | (register, 0x4000, 1) | inferred |
| 44 | 0x61734c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 45 | 0x617350 | if ((register, 0x108, 1)) goto (ram, 0x617360, 1) |  | (ram, 0x617360, 1), (register, 0x108, 1) | inferred |
| 46 | 0x617350 | (unique, 0x1000012d, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000012d, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x617354 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x617354 | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x617358 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 50 | 0x61735c | (unique, 0x1000012e, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x1000012e, 1) | (unique, 0x22f00, 1) | inferred |
| 51 | 0x617360 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 52 | 0x617360 | (register, 0x4000, 1) = phi((unique, 0x1000012c, 1), (unique, 0x1000012d, 1), (unique, 0x1000012e, 1)) | (register, 0x4000, 1) | (unique, 0x1000012c, 1), (unique, 0x1000012d, 1), (unique, 0x100001... | inferred |
| 53 | 0x617364 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 54 | 0x617368 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 55 | 0x617368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x617368 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0x986b86, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0x986b86, 8) | inferred |
| 57 | 0x61736c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x61736c | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x61736c | (unique, 0x1000014d, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000014d, 1) | (register, 0x4000, 1) | inferred |
| 60 | 0x617370 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 61 | 0x617374 | if ((register, 0x108, 1)) goto (ram, 0x617388, 1) |  | (ram, 0x617388, 1), (register, 0x108, 1) | inferred |
| 62 | 0x617374 | (unique, 0x1000012f, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000012f, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x617378 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 64 | 0x61737c | if ((register, 0x108, 1)) goto (ram, 0x617388, 1) |  | (ram, 0x617388, 1), (register, 0x108, 1) | inferred |
| 65 | 0x61737c | (unique, 0x10000130, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000130, 1) | (register, 0x4000, 1) | inferred |
| 66 | 0x617380 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 67 | 0x617384 | (unique, 0x10000131, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000131, 1) | (unique, 0x22f00, 1) | inferred |
| 68 | 0x617388 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 69 | 0x617388 | (register, 0x4000, 1) = phi((unique, 0x1000012f, 1), (unique, 0x10000130, 1), (unique, 0x10000131, 1)) | (register, 0x4000, 1) | (unique, 0x1000012f, 1), (unique, 0x10000130, 1), (unique, 0x100001... | inferred |
| 70 | 0x61738c | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 71 | 0x617390 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000a2, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 72 | 0x617390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x617390 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0x986b98, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0x986b98, 8) | inferred |
| 74 | 0x617394 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x617394 | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x617394 | (unique, 0x1000014e, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000014e, 1) | (register, 0x4000, 1) | inferred |
| 77 | 0x617398 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 78 | 0x61739c | if ((register, 0x108, 1)) goto (ram, 0x6173b0, 1) |  | (ram, 0x6173b0, 1), (register, 0x108, 1) | inferred |
| 79 | 0x61739c | (unique, 0x10000132, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000132, 1) | (register, 0x4000, 1) | inferred |
| 80 | 0x6173a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 81 | 0x6173a4 | if ((register, 0x108, 1)) goto (ram, 0x6173b0, 1) |  | (ram, 0x6173b0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6173a4 | (unique, 0x10000133, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000133, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x6173a8 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 84 | 0x6173ac | (unique, 0x10000134, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000134, 1) | (unique, 0x22f00, 1) | inferred |
| 85 | 0x6173b0 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 86 | 0x6173b0 | (register, 0x4000, 1) = phi((unique, 0x10000132, 1), (unique, 0x10000133, 1), (unique, 0x10000134, 1)) | (register, 0x4000, 1) | (unique, 0x10000132, 1), (unique, 0x10000133, 1), (unique, 0x100001... | inferred |
| 87 | 0x6173b4 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 88 | 0x6173b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 89 | 0x6173b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x6173b8 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x986baa, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x986baa, 8) | inferred |
| 91 | 0x6173bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 92 | 0x6173bc | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x6173bc | (unique, 0x1000014f, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000014f, 1) | (register, 0x4000, 1) | inferred |
| 94 | 0x6173c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 95 | 0x6173c4 | if ((register, 0x108, 1)) goto (ram, 0x6173d8, 1) |  | (ram, 0x6173d8, 1), (register, 0x108, 1) | inferred |
| 96 | 0x6173c4 | (unique, 0x10000135, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000135, 1) | (register, 0x4000, 1) | inferred |
| 97 | 0x6173c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 98 | 0x6173cc | if ((register, 0x108, 1)) goto (ram, 0x6173d8, 1) |  | (ram, 0x6173d8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6173cc | (unique, 0x10000136, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000136, 1) | (register, 0x4000, 1) | inferred |
| 100 | 0x6173d0 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 101 | 0x6173d4 | (unique, 0x10000137, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000137, 1) | (unique, 0x22f00, 1) | inferred |
| 102 | 0x6173d8 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 103 | 0x6173d8 | (register, 0x4000, 1) = phi((unique, 0x10000135, 1), (unique, 0x10000136, 1), (unique, 0x10000137, 1)) | (register, 0x4000, 1) | (unique, 0x10000135, 1), (unique, 0x10000136, 1), (unique, 0x100001... | inferred |
| 104 | 0x6173dc | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 105 | 0x6173e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 106 | 0x6173e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x6173e0 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x986bbc, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x986bbc, 8) | inferred |
| 108 | 0x6173e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 109 | 0x6173e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x6173e4 | (unique, 0x10000150, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000150, 1) | (register, 0x4000, 1) | inferred |
| 111 | 0x6173e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 112 | 0x6173ec | if ((register, 0x108, 1)) goto (ram, 0x617400, 1) |  | (ram, 0x617400, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6173ec | (unique, 0x10000138, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000138, 1) | (register, 0x4000, 1) | inferred |
| 114 | 0x6173f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 115 | 0x6173f4 | if ((register, 0x108, 1)) goto (ram, 0x617400, 1) |  | (ram, 0x617400, 1), (register, 0x108, 1) | inferred |
| 116 | 0x6173f4 | (unique, 0x10000139, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000139, 1) | (register, 0x4000, 1) | inferred |
| 117 | 0x6173f8 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 118 | 0x6173fc | (unique, 0x1000013a, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x1000013a, 1) | (unique, 0x22f00, 1) | inferred |
| 119 | 0x617400 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 120 | 0x617400 | (register, 0x4000, 1) = phi((unique, 0x10000138, 1), (unique, 0x10000139, 1), (unique, 0x1000013a, 1)) | (register, 0x4000, 1) | (unique, 0x10000138, 1), (unique, 0x10000139, 1), (unique, 0x100001... | inferred |
| 121 | 0x617404 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 122 | 0x617408 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ba, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 123 | 0x617408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x617408 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x986bce, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x986bce, 8) | inferred |
| 125 | 0x61740c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 126 | 0x61740c | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x61740c | (unique, 0x10000151, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000151, 1) | (register, 0x4000, 1) | inferred |
| 128 | 0x617410 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 129 | 0x617414 | if ((register, 0x108, 1)) goto (ram, 0x617428, 1) |  | (ram, 0x617428, 1), (register, 0x108, 1) | inferred |
| 130 | 0x617414 | (unique, 0x1000013b, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000013b, 1) | (register, 0x4000, 1) | inferred |
| 131 | 0x617418 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 132 | 0x61741c | if ((register, 0x108, 1)) goto (ram, 0x617428, 1) |  | (ram, 0x617428, 1), (register, 0x108, 1) | inferred |
| 133 | 0x61741c | (unique, 0x1000013c, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000013c, 1) | (register, 0x4000, 1) | inferred |
| 134 | 0x617420 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 135 | 0x617424 | (unique, 0x1000013d, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x1000013d, 1) | (unique, 0x22f00, 1) | inferred |
| 136 | 0x617428 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 137 | 0x617428 | (register, 0x4000, 1) = phi((unique, 0x1000013b, 1), (unique, 0x1000013c, 1), (unique, 0x1000013d, 1)) | (register, 0x4000, 1) | (unique, 0x1000013b, 1), (unique, 0x1000013c, 1), (unique, 0x100001... | inferred |
| 138 | 0x61742c | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 139 | 0x617430 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c2, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c2, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 140 | 0x617430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x617430 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x986be0, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x986be0, 8) | inferred |
| 142 | 0x617434 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 143 | 0x617434 | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x617434 | (unique, 0x10000152, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000152, 1) | (register, 0x4000, 1) | inferred |
| 145 | 0x617438 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 146 | 0x61743c | if ((register, 0x108, 1)) goto (ram, 0x617450, 1) |  | (ram, 0x617450, 1), (register, 0x108, 1) | inferred |
| 147 | 0x61743c | (unique, 0x1000013e, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000013e, 1) | (register, 0x4000, 1) | inferred |
| 148 | 0x617440 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 149 | 0x617444 | if ((register, 0x108, 1)) goto (ram, 0x617450, 1) |  | (ram, 0x617450, 1), (register, 0x108, 1) | inferred |
| 150 | 0x617444 | (unique, 0x1000013f, 1) = copy((register, 0x4000, 1)) | (unique, 0x1000013f, 1) | (register, 0x4000, 1) | inferred |
| 151 | 0x617448 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 152 | 0x61744c | (unique, 0x10000140, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000140, 1) | (unique, 0x22f00, 1) | inferred |
| 153 | 0x617450 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 154 | 0x617450 | (register, 0x4000, 1) = phi((unique, 0x1000013e, 1), (unique, 0x1000013f, 1), (unique, 0x10000140, 1)) | (register, 0x4000, 1) | (unique, 0x1000013e, 1), (unique, 0x1000013f, 1), (unique, 0x100001... | inferred |
| 155 | 0x617454 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 156 | 0x617458 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ca, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 157 | 0x617458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x617458 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x986bf2, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x986bf2, 8) | inferred |
| 159 | 0x61745c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 160 | 0x61745c | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x61745c | (unique, 0x10000153, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000153, 1) | (register, 0x4000, 1) | inferred |
| 162 | 0x617460 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 163 | 0x617464 | if ((register, 0x108, 1)) goto (ram, 0x617478, 1) |  | (ram, 0x617478, 1), (register, 0x108, 1) | inferred |
| 164 | 0x617464 | (unique, 0x10000141, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000141, 1) | (register, 0x4000, 1) | inferred |
| 165 | 0x617468 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 166 | 0x61746c | if ((register, 0x108, 1)) goto (ram, 0x617478, 1) |  | (ram, 0x617478, 1), (register, 0x108, 1) | inferred |
| 167 | 0x61746c | (unique, 0x10000142, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000142, 1) | (register, 0x4000, 1) | inferred |
| 168 | 0x617470 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 169 | 0x617474 | (unique, 0x10000143, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000143, 1) | (unique, 0x22f00, 1) | inferred |
| 170 | 0x617478 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 171 | 0x617478 | (register, 0x4000, 1) = phi((unique, 0x10000141, 1), (unique, 0x10000142, 1), (unique, 0x10000143, 1)) | (register, 0x4000, 1) | (unique, 0x10000141, 1), (unique, 0x10000142, 1), (unique, 0x100001... | inferred |
| 172 | 0x61747c | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 173 | 0x617480 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d2, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 174 | 0x617480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x617480 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0x986c04, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0x986c04, 8) | inferred |
| 176 | 0x617484 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 177 | 0x617484 | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x617484 | (unique, 0x10000154, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000154, 1) | (register, 0x4000, 1) | inferred |
| 179 | 0x617488 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 180 | 0x61748c | if ((register, 0x108, 1)) goto (ram, 0x6174a0, 1) |  | (ram, 0x6174a0, 1), (register, 0x108, 1) | inferred |
| 181 | 0x61748c | (unique, 0x10000144, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000144, 1) | (register, 0x4000, 1) | inferred |
| 182 | 0x617490 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 183 | 0x617494 | if ((register, 0x108, 1)) goto (ram, 0x6174a0, 1) |  | (ram, 0x6174a0, 1), (register, 0x108, 1) | inferred |
| 184 | 0x617494 | (unique, 0x10000145, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000145, 1) | (register, 0x4000, 1) | inferred |
| 185 | 0x617498 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 186 | 0x61749c | (unique, 0x10000146, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000146, 1) | (unique, 0x22f00, 1) | inferred |
| 187 | 0x6174a0 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 188 | 0x6174a0 | (register, 0x4000, 1) = phi((unique, 0x10000144, 1), (unique, 0x10000145, 1), (unique, 0x10000146, 1)) | (register, 0x4000, 1) | (unique, 0x10000144, 1), (unique, 0x10000145, 1), (unique, 0x100001... | inferred |
| 189 | 0x6174a4 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 190 | 0x6174a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000da, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 191 | 0x6174a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x6174a8 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x986c16, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x986c16, 8) | inferred |
| 193 | 0x6174ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 194 | 0x6174ac | if ((unique, 0x31500, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x6174ac | (unique, 0x10000155, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000155, 1) | (register, 0x4000, 1) | inferred |
| 196 | 0x6174b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 197 | 0x6174b4 | if ((register, 0x108, 1)) goto (ram, 0x6174c8, 1) |  | (ram, 0x6174c8, 1), (register, 0x108, 1) | inferred |
| 198 | 0x6174b4 | (unique, 0x10000147, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000147, 1) | (register, 0x4000, 1) | inferred |
| 199 | 0x6174b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 200 | 0x6174bc | if ((register, 0x108, 1)) goto (ram, 0x6174c8, 1) |  | (ram, 0x6174c8, 1), (register, 0x108, 1) | inferred |
| 201 | 0x6174bc | (unique, 0x10000148, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000148, 1) | (register, 0x4000, 1) | inferred |
| 202 | 0x6174c0 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 203 | 0x6174c4 | (unique, 0x10000149, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000149, 1) | (unique, 0x22f00, 1) | inferred |
| 204 | 0x6174c8 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1) | inferred |
| 205 | 0x6174c8 | (register, 0x4000, 1) = phi((unique, 0x10000147, 1), (unique, 0x10000148, 1), (unique, 0x10000149, 1)) | (register, 0x4000, 1) | (unique, 0x10000147, 1), (unique, 0x10000148, 1), (unique, 0x100001... | inferred |
| 206 | 0x6174cc | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe2, 8) | inferred |
| 207 | 0x6174d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e2, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e2, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 208 | 0x6174d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x6174d0 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x986c28, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x986c28, 8) | inferred |
| 210 | 0x6174d8 | (unique, 0x1d00, 1) = int_less((const, 0x14, 1), (unique, 0x10000158, 1)) | (unique, 0x1d00, 1) | (const, 0x14, 1), (unique, 0x10000158, 1) | inferred |
| 211 | 0x6174d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6174f4, 1) |  | (ram, 0x6174f4, 1), (unique, 0x1d00, 1) | inferred |
| 212 | 0x6174d8 | (unique, 0x10000158, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000158, 1) | (unique, 0x4a100, 1) | inferred |
| 213 | 0x6174e0 | (unique, 0x4ee00, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 214 | 0x6174e0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 215 | 0x6174e0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 216 | 0x6174e0 | (register, 0x4058, 4) = int_zext((unique, 0x10000159, 1)) | (register, 0x4058, 4) | (unique, 0x10000159, 1) | inferred |
| 217 | 0x6174e0 | (unique, 0x10000159, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000159, 1) | (unique, 0x4a100, 1) | inferred |
| 218 | 0x6174ec | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x100003, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x100003, 4) | inferred |
| 219 | 0x6174f0 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 220 | 0x6174f0 | if ((unique, 0x31300, 1)) goto (ram, 0x6174fc, 1) |  | (ram, 0x6174fc, 1), (unique, 0x31300, 1) | inferred |
| 221 | 0x6174f0 | (unique, 0x10000156, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000156, 1) | (register, 0x4000, 1) | inferred |
| 222 | 0x6174f4 | (unique, 0x22f00, 1) = (register, 0x4000, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4000, 1), (const, 0x1, 1) | exact |
| 223 | 0x6174f8 | (unique, 0x10000157, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000157, 1) | (unique, 0x22f00, 1) | inferred |
| 224 | 0x617500 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 225 | 0x617500 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 226 | 0x617500 | (ram, 0x986b3c, 4) = copy((ram, 0x986b3c, 4)) | (ram, 0x986b3c, 4) | (ram, 0x986b3c, 4) | inferred |
| 227 | 0x617500 | (ram, 0x986b3c, 4) = phi((unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4), (unique, 0x100000fc, 4)) | (ram, 0x986b3c, 4) | (unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (unique, 0x100000... | inferred |
| 228 | 0x617500 | (ram, 0xd1f9d8, 1) = copy((ram, 0xd1f9d8, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1) | inferred |
| 229 | 0x617500 | (ram, 0xd1f9d8, 1) = phi((ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (unique, 0x22f00, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0xd1f9d8, 1), (ram, 0... | inferred |
| 230 | 0x617500 | (register, 0x4000, 1) = phi((unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x1000014c, 1), (unique, 0x1000014d, 1), (unique, 0x1000014e, 1), (unique, 0x1000014f, 1), (unique, 0x10000150, 1), (unique, 0x10000151, 1), (unique, 0x10000152, 1), (unique, 0x10000153, 1), (unique, 0x10000154, 1), (unique, 0x10000155, 1), (unique, 0x10000156, 1), (unique, 0x10000157, 1)) | (register, 0x4000, 1) | (unique, 0x1000014a, 1), (unique, 0x1000014a, 1), (unique, 0x100001... | inferred |
| 231 | 0x617500 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 232 | 0x617500 | (ram, 0x986b3c, 4) = copy((unique, 0x7c200, 4)) | (ram, 0x986b3c, 4) | (unique, 0x7c200, 4) | inferred |
| 233 | 0x617500 | (ram, 0xd1f9d8, 1) = copy((ram, 0xd1f9d8, 1)) | (ram, 0xd1f9d8, 1) | (ram, 0xd1f9d8, 1) | inferred |
| 234 | 0x617500 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x6172c0\n0x6172cc"]
    BB1["Block 1\n0x6172d0\n0x6172d4"]
    BB2["Block 2\n0x6172d8\n0x6172e8"]
    BB3["Block 3\n0x6172ec\n0x6172f4"]
    BB4["Block 4\n0x6172f8\n0x617318"]
    BB5["Block 5\n0x61731c\n0x617324"]
    BB6["Block 6\n0x617328\n0x61732c"]
    BB7["Block 7\n0x617330\n0x617334"]
    BB8["Block 8\n0x617338\n0x617348"]
    BB9["Block 9\n0x61734c\n0x617350"]
    BB10["Block 10\n0x617354\n0x617354"]
    BB11["Block 11\n0x617500\n0x617500"]
    BB12["Block 12\n0x617358\n0x61735c"]
    BB13["Block 13\n0x617360\n0x61736c"]
    BB14["Block 14\n0x617370\n0x617374"]
    BB15["Block 15\n0x617378\n0x61737c"]
    BB16["Block 16\n0x617380\n0x617384"]
    BB17["Block 17\n0x617388\n0x617394"]
    BB18["Block 18\n0x617398\n0x61739c"]
    BB19["Block 19\n0x6173a0\n0x6173a4"]
    BB20["Block 20\n0x6173a8\n0x6173ac"]
    BB21["Block 21\n0x6173b0\n0x6173bc"]
    BB22["Block 22\n0x6173c0\n0x6173c4"]
    BB23["Block 23\n0x6173c8\n0x6173cc"]
    BB24["Block 24\n0x6173d0\n0x6173d4"]
    BB25["Block 25\n0x6173d8\n0x6173e4"]
    BB26["Block 26\n0x6173e8\n0x6173ec"]
    BB27["Block 27\n0x6173f0\n0x6173f4"]
    BB28["Block 28\n0x6173f8\n0x6173fc"]
    BB29["Block 29\n0x617400\n0x61740c"]
    BB30["Block 30\n0x617410\n0x617414"]
    BB31["Block 31\n0x617418\n0x61741c"]
    BB32["Block 32\n0x617420\n0x617424"]
    BB33["Block 33\n0x617428\n0x617434"]
    BB34["Block 34\n0x617438\n0x61743c"]
    BB35["Block 35\n0x617440\n0x617444"]
    BB36["Block 36\n0x617448\n0x61744c"]
    BB37["Block 37\n0x617450\n0x61745c"]
    BB38["Block 38\n0x617460\n0x617464"]
    BB39["Block 39\n0x617468\n0x61746c"]
    BB40["Block 40\n0x617470\n0x617474"]
    BB41["Block 41\n0x617478\n0x617484"]
    BB42["Block 42\n0x617488\n0x61748c"]
    BB43["Block 43\n0x617490\n0x617494"]
    BB44["Block 44\n0x617498\n0x61749c"]
    BB45["Block 45\n0x6174a0\n0x6174ac"]
    BB46["Block 46\n0x6174b0\n0x6174b4"]
    BB47["Block 47\n0x6174b8\n0x6174bc"]
    BB48["Block 48\n0x6174c0\n0x6174c4"]
    BB49["Block 49\n0x6174c8\n0x6174d8"]
    BB50["Block 50\n0x6174dc\n0x6174f0"]
    BB51["Block 51\n0x6174f4\n0x6174f8"]
    BB52["Block 52\n0x617500\n0x617500"]
    BB0 -->|"branch false"| BB52
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB52
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB52
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB52
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB52
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB52
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB52
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB52
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB52
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB52
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB52
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB52
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6172c0 | 0x6172cc | 0 | 2 |
| 1 | 0x6172d0 | 0x6172d4 | 1 | 2 |
| 2 | 0x6172d8 | 0x6172e8 | 1 | 2 |
| 3 | 0x6172ec | 0x6172f4 | 1 | 0 |
| 4 | 0x6172f8 | 0x617318 | 1 | 2 |
| 5 | 0x61731c | 0x617324 | 1 | 2 |
| 6 | 0x617328 | 0x61732c | 1 | 2 |
| 7 | 0x617330 | 0x617334 | 1 | 1 |
| 8 | 0x617338 | 0x617348 | 3 | 2 |
| 9 | 0x61734c | 0x617350 | 1 | 2 |
| 10 | 0x617354 | 0x617354 | 1 | 2 |
| 11 | 0x617500 | 0x617500 | 1 | 0 |
| 12 | 0x617358 | 0x61735c | 1 | 1 |
| 13 | 0x617360 | 0x61736c | 3 | 2 |
| 14 | 0x617370 | 0x617374 | 1 | 2 |
| 15 | 0x617378 | 0x61737c | 1 | 2 |
| 16 | 0x617380 | 0x617384 | 1 | 1 |
| 17 | 0x617388 | 0x617394 | 3 | 2 |
| 18 | 0x617398 | 0x61739c | 1 | 2 |
| 19 | 0x6173a0 | 0x6173a4 | 1 | 2 |
| 20 | 0x6173a8 | 0x6173ac | 1 | 1 |
| 21 | 0x6173b0 | 0x6173bc | 3 | 2 |
| 22 | 0x6173c0 | 0x6173c4 | 1 | 2 |
| 23 | 0x6173c8 | 0x6173cc | 1 | 2 |
| 24 | 0x6173d0 | 0x6173d4 | 1 | 1 |
| 25 | 0x6173d8 | 0x6173e4 | 3 | 2 |
| 26 | 0x6173e8 | 0x6173ec | 1 | 2 |
| 27 | 0x6173f0 | 0x6173f4 | 1 | 2 |
| 28 | 0x6173f8 | 0x6173fc | 1 | 1 |
| 29 | 0x617400 | 0x61740c | 3 | 2 |
| 30 | 0x617410 | 0x617414 | 1 | 2 |
| 31 | 0x617418 | 0x61741c | 1 | 2 |
| 32 | 0x617420 | 0x617424 | 1 | 1 |
| 33 | 0x617428 | 0x617434 | 3 | 2 |
| 34 | 0x617438 | 0x61743c | 1 | 2 |
| 35 | 0x617440 | 0x617444 | 1 | 2 |
| 36 | 0x617448 | 0x61744c | 1 | 1 |
| 37 | 0x617450 | 0x61745c | 3 | 2 |
| 38 | 0x617460 | 0x617464 | 1 | 2 |
| 39 | 0x617468 | 0x61746c | 1 | 2 |
| 40 | 0x617470 | 0x617474 | 1 | 1 |
| 41 | 0x617478 | 0x617484 | 3 | 2 |
| 42 | 0x617488 | 0x61748c | 1 | 2 |
| 43 | 0x617490 | 0x617494 | 1 | 2 |
| 44 | 0x617498 | 0x61749c | 1 | 1 |
| 45 | 0x6174a0 | 0x6174ac | 3 | 2 |
| 46 | 0x6174b0 | 0x6174b4 | 1 | 2 |
| 47 | 0x6174b8 | 0x6174bc | 1 | 2 |
| 48 | 0x6174c0 | 0x6174c4 | 1 | 1 |
| 49 | 0x6174c8 | 0x6174d8 | 3 | 2 |
| 50 | 0x6174dc | 0x6174f0 | 1 | 2 |
| 51 | 0x6174f4 | 0x6174f8 | 2 | 1 |
| 52 | 0x617500 | 0x617500 | 14 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x6172c0\n0x6172cf"]
    BB1["Block 1\n0x6172d0\n0x6172d7"]
    BB2["Block 2\n0x6172d8\n0x6172eb"]
    BB3["Block 3\n0x6172ec\n0x6172f7"]
    BB4["Block 4\n0x6172f8\n0x61731b"]
    BB5["Block 5\n0x61731c\n0x617327"]
    BB6["Block 6\n0x617328\n0x61732f"]
    BB7["Block 7\n0x617330\n0x617337"]
    BB8["Block 8\n0x617338\n0x61734b"]
    BB9["Block 9\n0x61734c\n0x617353"]
    BB10["Block 10\n0x617354\n0x617357"]
    BB11["Block 11\n0x617358\n0x61735f"]
    BB12["Block 12\n0x617360\n0x61736f"]
    BB13["Block 13\n0x617370\n0x617377"]
    BB14["Block 14\n0x617378\n0x61737f"]
    BB15["Block 15\n0x617380\n0x617387"]
    BB16["Block 16\n0x617388\n0x617397"]
    BB17["Block 17\n0x617398\n0x61739f"]
    BB18["Block 18\n0x6173a0\n0x6173a7"]
    BB19["Block 19\n0x6173a8\n0x6173af"]
    BB20["Block 20\n0x6173b0\n0x6173bf"]
    BB21["Block 21\n0x6173c0\n0x6173c7"]
    BB22["Block 22\n0x6173c8\n0x6173cf"]
    BB23["Block 23\n0x6173d0\n0x6173d7"]
    BB24["Block 24\n0x6173d8\n0x6173e7"]
    BB25["Block 25\n0x6173e8\n0x6173ef"]
    BB26["Block 26\n0x6173f0\n0x6173f7"]
    BB27["Block 27\n0x6173f8\n0x6173ff"]
    BB28["Block 28\n0x617400\n0x61740f"]
    BB29["Block 29\n0x617410\n0x617417"]
    BB30["Block 30\n0x617418\n0x61741f"]
    BB31["Block 31\n0x617420\n0x617427"]
    BB32["Block 32\n0x617428\n0x617437"]
    BB33["Block 33\n0x617438\n0x61743f"]
    BB34["Block 34\n0x617440\n0x617447"]
    BB35["Block 35\n0x617448\n0x61744f"]
    BB36["Block 36\n0x617450\n0x61745f"]
    BB37["Block 37\n0x617460\n0x617467"]
    BB38["Block 38\n0x617468\n0x61746f"]
    BB39["Block 39\n0x617470\n0x617477"]
    BB40["Block 40\n0x617478\n0x617487"]
    BB41["Block 41\n0x617488\n0x61748f"]
    BB42["Block 42\n0x617490\n0x617497"]
    BB43["Block 43\n0x617498\n0x61749f"]
    BB44["Block 44\n0x6174a0\n0x6174af"]
    BB45["Block 45\n0x6174b0\n0x6174b7"]
    BB46["Block 46\n0x6174b8\n0x6174bf"]
    BB47["Block 47\n0x6174c0\n0x6174c7"]
    BB48["Block 48\n0x6174c8\n0x6174db"]
    BB49["Block 49\n0x6174dc\n0x6174f3"]
    BB50["Block 50\n0x6174f4\n0x6174fb"]
    BB51["Block 51\n0x6174fc\n0x6174ff"]
    BB52["Block 52\n0x617500\n0x617503"]
    BB0 -->|"CONDITIONAL JUMP"| BB52
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB52
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB51
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB51
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB51
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB51
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB51
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB51
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB51
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB51
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB51
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6172c0 | 0x6172cf | 4 |
| 1 | 0x6172d0 | 0x6172d7 | 2 |
| 2 | 0x6172d8 | 0x6172eb | 5 |
| 3 | 0x6172ec | 0x6172f7 | 3 |
| 4 | 0x6172f8 | 0x61731b | 9 |
| 5 | 0x61731c | 0x617327 | 3 |
| 6 | 0x617328 | 0x61732f | 2 |
| 7 | 0x617330 | 0x617337 | 2 |
| 8 | 0x617338 | 0x61734b | 5 |
| 9 | 0x61734c | 0x617353 | 2 |
| 10 | 0x617354 | 0x617357 | 1 |
| 11 | 0x617358 | 0x61735f | 2 |
| 12 | 0x617360 | 0x61736f | 4 |
| 13 | 0x617370 | 0x617377 | 2 |
| 14 | 0x617378 | 0x61737f | 2 |
| 15 | 0x617380 | 0x617387 | 2 |
| 16 | 0x617388 | 0x617397 | 4 |
| 17 | 0x617398 | 0x61739f | 2 |
| 18 | 0x6173a0 | 0x6173a7 | 2 |
| 19 | 0x6173a8 | 0x6173af | 2 |
| 20 | 0x6173b0 | 0x6173bf | 4 |
| 21 | 0x6173c0 | 0x6173c7 | 2 |
| 22 | 0x6173c8 | 0x6173cf | 2 |
| 23 | 0x6173d0 | 0x6173d7 | 2 |
| 24 | 0x6173d8 | 0x6173e7 | 4 |
| 25 | 0x6173e8 | 0x6173ef | 2 |
| 26 | 0x6173f0 | 0x6173f7 | 2 |
| 27 | 0x6173f8 | 0x6173ff | 2 |
| 28 | 0x617400 | 0x61740f | 4 |
| 29 | 0x617410 | 0x617417 | 2 |
| 30 | 0x617418 | 0x61741f | 2 |
| 31 | 0x617420 | 0x617427 | 2 |
| 32 | 0x617428 | 0x617437 | 4 |
| 33 | 0x617438 | 0x61743f | 2 |
| 34 | 0x617440 | 0x617447 | 2 |
| 35 | 0x617448 | 0x61744f | 2 |
| 36 | 0x617450 | 0x61745f | 4 |
| 37 | 0x617460 | 0x617467 | 2 |
| 38 | 0x617468 | 0x61746f | 2 |
| 39 | 0x617470 | 0x617477 | 2 |
| 40 | 0x617478 | 0x617487 | 4 |
| 41 | 0x617488 | 0x61748f | 2 |
| 42 | 0x617490 | 0x617497 | 2 |
| 43 | 0x617498 | 0x61749f | 2 |
| 44 | 0x6174a0 | 0x6174af | 4 |
| 45 | 0x6174b0 | 0x6174b7 | 2 |
| 46 | 0x6174b8 | 0x6174bf | 2 |
| 47 | 0x6174c0 | 0x6174c7 | 2 |
| 48 | 0x6174c8 | 0x6174db | 5 |
| 49 | 0x6174dc | 0x6174f3 | 6 |
| 50 | 0x6174f4 | 0x6174fb | 2 |
| 51 | 0x6174fc | 0x6174ff | 1 |
| 52 | 0x617500 | 0x617503 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 49 | 51 |
| 0 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumberOfMenuOptions["GetNumberOfMenuOptions"]
    GetNumberOfMenuOptions_caller["GetNumberOfMenuOptions"]
    GetNumberOfMenuOptions_caller --> GetNumberOfMenuOptions
    ProcessUserInput_caller["ProcessUserInput"]
    ProcessUserInput_caller --> GetNumberOfMenuOptions
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumberOfMenuOptions` | `CMenuManager` | `0x32d3b0` |
| `ProcessUserInput` | `CMenuManager` | `0x617030` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a88` | — | — | DATA | No | Yes |
| `0x32d3bc` | CMenuManager::GetNumberOfMenuOptions | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879fc8` | — | — | INDIRECTION | No | Yes |
| `0x8d6498` | — | — | DATA | No | Yes |
| `0x617090` | CMenuManager::ProcessUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617118` | CMenuManager::ProcessUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```


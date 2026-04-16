# Function: `CheckForStatsMessage`

> **Qualified Name:** `CStats::CheckForStatsMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa85c` |
| **Signature** | `void CheckForStatsMessage(bool bInitialize)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x5fa85c` .. `0x5faa3f` |

## Function Metadata

**Comment:**

Stats.cpp:1918
DWARF DIE: a97586
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa85c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void CheckForStatsMessage(bool bInitialize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: bool8 * | bool8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:1918
   DWARF DIE: a97586
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::CheckForStatsMessage(bool bInitialize)

{
  uint8 uVar1;
  ushort uVar2;
  GxtChar *pHelpMsg;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  bool8 *pbVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: uint32 c@[???] */
  if ((bShowUpdateStats != '\0') && (uVar4 = (ulong)TotalNumStatMessages, TotalNumStatMessages != 0)
     ) {
    uVar7 = 0;
    do {
      pbVar6 = &StatMessage[uVar7].processed;
      if (*pbVar6 == '\0') {
        uVar2 = StatMessage[uVar7].stat_num;
        uVar3 = (ulong)uVar2;
        uVar1 = StatMessage[uVar7].condition;
                    /* Begin: inline float GetStatValue(UInt16 index) */
        if (uVar3 < 0x52) {
          fVar9 = StatTypesFloat[uVar3];
        }
        else {
          fVar9 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar3];
        }
        fVar8 = StatMessage[uVar7].value;
        if (uVar1 == '\0') {
          if (fVar9 <= fVar8) {
            *pbVar6 = '\x01';
                    /* Begin: lexical_block_0_2
                       Unresolved local var: uint32 ndxToggle@[???] */
            if ((int)uVar4 != 0) {
              uVar3 = 0;
              pfVar5 = &StatMessage[0].value;
              do {
                if ((((uVar7 != uVar3) && (uVar2 == ((sStatMessageStruct *)(pfVar5 + -1))->stat_num)
                     ) && (fVar8 == *pfVar5)) && (*(uint8 *)((long)pfVar5 + -1) != '\0')) {
                  *(bool8 *)((long)pfVar5 + -2) = '\0';
                }
                uVar3 = uVar3 + 1;
              } while ((uVar3 < 0x80) && (pfVar5 = pfVar5 + 4, uVar3 < uVar4));
            }
            goto LAB_005fa9d0;
          }
        }
        else if (fVar8 <= fVar9) {
          *pbVar6 = '\x01';
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint32 ndxToggle@[???] */
          if ((int)uVar4 != 0) {
            uVar3 = 0;
            pfVar5 = &StatMessage[0].value;
            do {
              if (((uVar7 != uVar3) && (uVar2 == ((sStatMessageStruct *)(pfVar5 + -1))->stat_num))
                 && ((fVar8 == *pfVar5 && (uVar1 != *(uint8 *)((long)pfVar5 + -1))))) {
                *(bool8 *)((long)pfVar5 + -2) = '\0';
              }
              uVar3 = uVar3 + 1;
            } while ((uVar3 < 0x80) && (pfVar5 = pfVar5 + 4, uVar3 < uVar4));
          }
LAB_005fa9d0:
          if (!bInitialize) {
            pHelpMsg = CText::Get(&TheText,StatMessage[uVar7].TextLabel);
            CHud::SetHelpMessage(StatMessage[uVar7].TextLabel,pHelpMsg,false,false,false,0);
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while ((uVar7 < 0x80) && (uVar4 = (ulong)TotalNumStatMessages, uVar7 < uVar4));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa888` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x5fa888` | **CBRANCH** | `` | `(ram, 0x5faa24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fa894` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcd6b18, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5fa898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd6b18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5fa898` | **CBRANCH** | `` | `(ram, 0x5faa24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fa8bc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5fa8c4` | **BRANCH** | `` | `(ram, 0x5faa08, 1)` | Unconditional jump to target address |
| 7 | `0x5fa8c8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcd6b18, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5fa8cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 9 | `0x5fa8d0` | **CBRANCH** | `` | `(ram, 0x5faa08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5fa8d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 11 | `0x5fa8d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5fa8d8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5fa8dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x5fa8dc` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5fa8dc` | **PTRADD** | `(unique, 0x10000169, 8)` | `(unique, 0x100000b9, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5fa8dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000169, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5fa8e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x52, 8)` | Unsigned integer less-than (<) |
| 18 | `0x5fa8e4` | **CBRANCH** | `` | `(ram, 0x5fa8f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5fa8e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 20 | `0x5fa8e8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5fa8e8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5fa8ec` | **BRANCH** | `` | `(ram, 0x5fa900, 1)` | Unconditional jump to target address |
| 23 | `0x5fa8f4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5fa8f4` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000089, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5fa8f4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5fa8f4` | **PTRADD** | `(unique, 0x100001db, 8)` | `(unique, 0x10000189, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5fa8f4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5fa8f4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5fa8f4` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5fa8f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 31 | `0x5fa8fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000223, 4)` | P-code operation |
| 32 | `0x5fa8fc` | **CAST** | `(unique, 0x10000223, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 33 | `0x5fa900` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5fa904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5fa904` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5fa904` | **PTRADD** | `(unique, 0x10000199, 8)` | `(unique, 0x100000c9, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5fa904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5fa908` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 39 | `0x5fa90c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x5fa90c` | **CBRANCH** | `` | `(ram, 0x5fa974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5fa90c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x5fa910` | **CBRANCH** | `` | `(ram, 0x5faa18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5fa914` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x5fa914` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5fa914` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5fa918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x5fa918` | **CBRANCH** | `` | `(ram, 0x5fa9d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5fa91c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x5fa920` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5fa920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5fa928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 52 | `0x5fa928` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5fa928` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5fa928` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5fa928` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5fa92c` | **CBRANCH** | `` | `(ram, 0x5fa958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5fa930` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 58 | `0x5fa930` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5fa930` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5fa930` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 61 | `0x5fa934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 62 | `0x5fa938` | **CBRANCH** | `` | `(ram, 0x5fa958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5fa93c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 64 | `0x5fa940` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 65 | `0x5fa944` | **CBRANCH** | `` | `(ram, 0x5fa958, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5fa948` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 67 | `0x5fa948` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 68 | `0x5fa948` | **CAST** | `(unique, 0x10000257, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 69 | `0x5fa948` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 70 | `0x5fa94c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer inequality comparison (!=) |
| 71 | `0x5fa950` | **CBRANCH** | `` | `(ram, 0x5fa958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5fa954` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 73 | `0x5fa954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x5fa954` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5fa954` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5fa954` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 77 | `0x5fa954` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 78 | `0x5fa958` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x5fa958` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5fa958` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5fa960` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Unsigned integer less-than (<) |
| 82 | `0x5fa960` | **CBRANCH** | `` | `(ram, 0x5fa9d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5fa964` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 84 | `0x5fa968` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5fa96c` | **CBRANCH** | `` | `(ram, 0x5fa928, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5fa974` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 87 | `0x5fa974` | **CBRANCH** | `` | `(ram, 0x5faa18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5fa978` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x1, 1)` | Store value to memory address |
| 89 | `0x5fa978` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5fa978` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5fa97c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x5fa97c` | **CBRANCH** | `` | `(ram, 0x5fa9d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5fa980` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x5fa984` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5fa984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5fa98c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 97 | `0x5fa98c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5fa98c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5fa98c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5fa98c` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5fa990` | **CBRANCH** | `` | `(ram, 0x5fa9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5fa994` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 103 | `0x5fa994` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5fa994` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5fa994` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 106 | `0x5fa998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 107 | `0x5fa99c` | **CBRANCH** | `` | `(ram, 0x5fa9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5fa9a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 109 | `0x5fa9a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 110 | `0x5fa9a8` | **CBRANCH** | `` | `(ram, 0x5fa9b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5fa9ac` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 112 | `0x5fa9ac` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 113 | `0x5fa9ac` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 114 | `0x5fa9ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 115 | `0x5fa9b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x5fa9b0` | **CBRANCH** | `` | `(ram, 0x5fa9b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5fa9b4` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 118 | `0x5fa9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x5fa9b4` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5fa9b4` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5fa9b4` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 122 | `0x5fa9b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 123 | `0x5fa9b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 124 | `0x5fa9b8` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5fa9b8` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5fa9c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Unsigned integer less-than (<) |
| 127 | `0x5fa9c0` | **CBRANCH** | `` | `(ram, 0x5fa9d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5fa9c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 129 | `0x5fa9c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5fa9cc` | **CBRANCH** | `` | `(ram, 0x5fa98c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5fa9d0` | **CBRANCH** | `` | `(ram, 0x5faa18, 1), (unique, 0x10000087, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5fa9d0` | **BOOL_NEGATE** | `(unique, 0x10000087, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 133 | `0x5fa9d0` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5fa9d0` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5fa9d8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5fa9d8` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000e9, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5fa9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5fa9e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000f9, 8), (unique, 0x23700, 8)` | Direct function call |
| 139 | `0x5fa9e4` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5fa9e4` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5fa9e4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5faa00` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 143 | `0x5faa00` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5faa00` | **INDIRECT** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5faa04` | **BRANCH** | `` | `(ram, 0x5faa18, 1)` | Unconditional jump to target address |
| 146 | `0x5faa08` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5faa08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5faa08` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5faa08` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5faa08` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5faa08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a1, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5faa10` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 153 | `0x5faa10` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5faa10` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000a9, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5faa10` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100001b9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5faa14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 157 | `0x5faa14` | **CBRANCH** | `` | `(ram, 0x5fa8d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5faa18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x5faa18` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5faa18` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5faa20` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Unsigned integer less-than (<) |
| 162 | `0x5faa20` | **CBRANCH** | `` | `(ram, 0x5fa8c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5faa24` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5faa24` | **MULTIEQUAL** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5faa3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x5faa3c` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 167 | `0x5faa3c` | **COPY** | `(ram, 0xcd6b18, 4)` | `(ram, 0xcd6b18, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x23700, 8) | ? | — | 438 | 884 | 446 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 291 | 903 | 612 |
| uVar3 | (register, 0x4040, 8) | ? | — | 158 | 1249 | 1091 |
| uVar3 | (register, 0x4048, 8) | ? | — | 386 | 884 | 498 |
| uVar3 | (register, 0x4048, 8) | ? | — | 373 | 884 | 511 |
| uVar3 | (register, 0x4058, 8) | ? | — | 231 | 903 | 672 |
| uVar3 | (register, 0x4058, 8) | ? | — | 218 | 903 | 685 |
| bInitialize | (register, 0x4000, 1) | ? | — | 1162 | 1162 | 0 |
| uVar4 | (register, 0x4050, 8) | ? | — | 308 | 1066 | 758 |
| uVar4 | (register, 0x4050, 8) | ? | — | 54 | 897 | 843 |
| uVar4 | (register, 0x4050, 8) | ? | — | 143 | 897 | 754 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 157 | 399 | 242 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 350 | 362 | 12 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 160 | 278 | 118 |
| fVar9 | (register, 0x5020, 4) | ? | — | 366 | 1040 | 674 |
| fVar9 | (register, 0x5020, 4) | ? | — | 177 | 990 | 813 |
| fVar9 | (register, 0x5020, 4) | ? | — | 488 | 990 | 502 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 89 | 942 | 853 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 89 | 1235 | 1146 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 69 | 942 | 873 |
| fVar8 | (register, 0x5000, 4) | ? | — | 192 | 1070 | 878 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 902 | 1219 | 317 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 902 | 1221 | 319 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 914 | 1216 | 302 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 914 | 1218 | 304 |
| pfVar5 | (register, 0x4058, 8) | ? | — | 407 | 1254 | 847 |
| pfVar5 | (register, 0x4060, 8) | ? | — | 252 | 1259 | 1007 |
| pbVar6 | (register, 0x4058, 8) | ? | — | 82 | 1236 | 1154 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInitialize | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 8) | 0x5fa98c | INT_NOTEQUAL@0x5fa98c, INT_ADD@0x5fa9b8 |
| uVar3 | (register, 0x4058, 8) | 0x5fa928 | INT_NOTEQUAL@0x5fa928, INT_ADD@0x5fa958 |
| uVar4 | (register, 0x4050, 8) | 0x5faa08 | SUBPIECE@0x5fa90c, INT_LESS@0x5fa9c4, INT_LESS@0x5fa964 |
| fVar9 | (register, 0x5020, 4) | 0x5fa900 | FLOAT_LESSEQUAL@0x5fa908, FLOAT_LESSEQUAL@0x5fa974 |
| uVar7 | (register, 0x40b8, 8) | 0x5faa08 | PTRADD@0x5faa08, PTRADD@0x5faa10, PTRADD@0x5fa8dc, PTRADD@0x5fa904, INT_NOTEQUAL@0x5fa9... |
| pfVar5 | (register, 0x4058, 8) | 0x5fa98c | PTRADD@0x5fa994, LOAD@0x5fa9a0, CAST@0x5fa9ac, CAST@0x5fa9b4, PTRADD@0x5fa9c8 |
| pfVar5 | (register, 0x4060, 8) | 0x5fa928 | PTRADD@0x5fa930, LOAD@0x5fa93c, CAST@0x5fa948, CAST@0x5fa954, PTRADD@0x5fa968 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 92

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa85c | — |
| block_1 | BlockNode | B1 | 0x5fa88c | — |
| block_2 | BlockNode | B2 | 0x5fa89c | — |
| block_3 | BlockNode | B3 | 0x5faa08 | — |
| block_4 | BlockNode | B4 | 0x5fa8d8 | — |
| block_5 | BlockNode | B5 | 0x5fa8f0 | — |
| block_6 | BlockNode | B6 | 0x5fa8e8 | — |
| block_7 | BlockNode | B7 | 0x5fa900 | — |
| block_8 | BlockNode | B8 | 0x5fa974 | — |
| block_9 | BlockNode | B9 | 0x5fa978 | — |
| block_10 | BlockNode | B10 | 0x5fa980 | — |
| block_11 | BlockNode | B11 | 0x5fa98c | — |
| block_12 | BlockNode | B12 | 0x5fa994 | — |
| block_13 | BlockNode | B13 | 0x5fa9a0 | — |
| block_14 | BlockNode | B14 | 0x5fa9ac | — |
| block_15 | BlockNode | B15 | 0x5fa9b4 | — |
| block_16 | BlockNode | B16 | 0x5fa9b8 | — |
| block_17 | BlockNode | B17 | 0x5fa9c4 | — |
| block_18 | BlockNode | B18 | 0x5fa910 | — |
| block_19 | BlockNode | B19 | 0x5fa914 | — |
| block_20 | BlockNode | B20 | 0x5fa91c | — |
| block_21 | BlockNode | B21 | 0x5fa928 | — |
| block_22 | BlockNode | B22 | 0x5fa930 | — |
| block_23 | BlockNode | B23 | 0x5fa93c | — |
| block_24 | BlockNode | B24 | 0x5fa948 | — |
| block_25 | BlockNode | B25 | 0x5fa954 | — |
| block_26 | BlockNode | B26 | 0x5fa958 | — |
| block_27 | BlockNode | B27 | 0x5fa964 | — |
| block_28 | BlockNode | B28 | 0x5fa9d0 | — |
| block_29 | BlockNode | B29 | 0x5fa9d4 | — |
| block_30 | BlockNode | B30 | 0x5faa18 | — |
| block_31 | BlockNode | B31 | 0x5fa8c8 | — |
| block_32 | BlockNode | B32 | 0x5faa24 | — |
| stmt_0 | StmtNode | assignment | 0x5fa888 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5fa888 | 1 |
| expr_3 | ExprNode | None (ram, 0x5faa24, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa894 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (ram, 0xcd6b18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fa898 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd6b18, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5fa898 | 4 |
| expr_9 | ExprNode | None (ram, 0x5faa24, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa8bc | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5fa8c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x5faa08, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa8c8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (ram, 0xcd6b18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fa8cc | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5fa8d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5faa08, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5fa8d8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa8d8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fa8d8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5fa8dc | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fa8dc | 14 |
| expr_29 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fa8dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000b9, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa8dc | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000169, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fa8e4 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x52, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5fa8e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x5fa8f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5fa8e8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fa8e8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa8e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000099, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_44 | StmtNode | branch | 0x5fa8ec | 22 |
| expr_45 | ExprNode | None (ram, 0x5fa900, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fa8f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fa8f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000089, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_50 | StmtNode | assignment | 0x5fa8f4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x180, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fa8f4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000189, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x5fa8f4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fa8f4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001e3, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fa8f4 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (unique, 0x1000020b, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_60 | StmtNode | load | 0x5fa8f8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fa8fc | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x10000223, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fa8fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000223, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fa900 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5fa904 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fa904 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fa904 | 36 |
| expr_73 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000c9, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x5fa904 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fa908 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fa90c | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5fa90c | 40 |
| expr_81 | ExprNode | None (ram, 0x5fa974, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fa90c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5fa910 | 42 |
| expr_85 | ExprNode | None (ram, 0x5faa18, 1), (register, 0x100, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5fa914 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fa914 | 44 |
| expr_89 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xd7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fa914 | 45 |
| expr_91 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0xd7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fa918 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5fa918 | 47 |
| expr_95 | ExprNode | None (ram, 0x5fa9d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fa91c | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fa920 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fa920 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fa928 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fa928 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fa928 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fa928 | 54 |
| expr_109 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fa928 | 55 |
| expr_111 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5fa92c | 56 |
| expr_113 | ExprNode | None (ram, 0x5fa958, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x5fa930 | 57 |
| expr_115 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fa930 | 58 |
| expr_117 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_118 | StmtNode | assignment | 0x5fa930 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f3, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fa930 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fa934 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4d600, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x5fa938 | 62 |
| expr_125 | ExprNode | None (ram, 0x5fa958, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x5fa93c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fa940 | 64 |
| expr_129 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5fa944 | 65 |
| expr_131 | ExprNode | None (ram, 0x5fa958, 1), (register, 0x101, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fa948 | 66 |
| expr_133 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5fa948 | 67 |
| expr_135 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fa948 | 68 |
| expr_137 | ExprNode | (unique, 0x10000257, 8) (register, 0x4060, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fa948 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fa94c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4d400, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x5fa950 | 71 |
| expr_143 | ExprNode | None (ram, 0x5fa958, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fa954 | 72 |
| expr_145 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5fa954 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fa954 | 74 |
| expr_149 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x11f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fa954 | 75 |
| expr_151 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x11f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fa954 | 76 |
| expr_153 | ExprNode | (unique, 0x10000267, 8) (register, 0x4060, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fa954 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fa958 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fa958 | 79 |
| expr_159 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_160 | StmtNode | assignment | 0x5fa958 | 80 |
| expr_161 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x5fa960 | 81 |
| expr_163 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x5fa960 | 82 |
| expr_165 | ExprNode | None (ram, 0x5fa9d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fa964 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fa968 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5fa96c | 85 |
| expr_171 | ExprNode | None (ram, 0x5fa928, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fa974 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5fa974 | 87 |
| expr_175 | ExprNode | None (ram, 0x5faa18, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | store | 0x5fa978 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fa978 | 89 |
| expr_179 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x172, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fa978 | 90 |
| expr_181 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x172, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fa97c | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5fa97c | 92 |
| expr_185 | ExprNode | None (ram, 0x5fa9d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fa980 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fa984 | 94 |
| expr_189 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fa984 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fa98c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fa98c | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fa98c | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fa98c | 99 |
| expr_199 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fa98c | 100 |
| expr_201 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5fa990 | 101 |
| expr_203 | ExprNode | None (ram, 0x5fa9b8, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x5fa994 | 102 |
| expr_205 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fa994 | 103 |
| expr_207 | ExprNode | (unique, 0x10000227, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x5fa994 | 104 |
| expr_209 | ExprNode | (unique, 0x100001fb, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fa994 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000227, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fa998 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4d600, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x5fa99c | 107 |
| expr_215 | ExprNode | None (ram, 0x5fa9b8, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x5fa9a0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fa9a4 | 109 |
| expr_219 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x5fa9a8 | 110 |
| expr_221 | ExprNode | None (ram, 0x5fa9b8, 1), (register, 0x101, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fa9ac | 111 |
| expr_223 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_224 | StmtNode | load | 0x5fa9ac | 112 |
| expr_225 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fa9ac | 113 |
| expr_227 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4058, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fa9ac | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000237, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fa9b0 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x5fa9b0 | 116 |
| expr_233 | ExprNode | None (ram, 0x5fa9b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fa9b4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_236 | StmtNode | store | 0x5fa9b4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fa9b4 | 119 |
| expr_239 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x1b2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fa9b4 | 120 |
| expr_241 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x1b2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fa9b4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4058, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fa9b4 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000247, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fa9b8 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fa9b8 | 124 |
| expr_249 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_250 | StmtNode | assignment | 0x5fa9b8 | 125 |
| expr_251 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x5fa9c0 | 126 |
| expr_253 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x5fa9c0 | 127 |
| expr_255 | ExprNode | None (ram, 0x5fa9d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fa9c4 | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fa9c8 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x5fa9cc | 130 |
| expr_261 | ExprNode | None (ram, 0x5fa98c, 1), (register, 0x105, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x5fa9d0 | 131 |
| expr_263 | ExprNode | None (ram, 0x5faa18, 1), (unique, 0x10000087, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fa9d0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000087, 1) (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5fa9d0 | 133 |
| expr_267 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_268 | StmtNode | assignment | 0x5fa9d0 | 134 |
| expr_269 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)... | — | — |
| stmt_270 | StmtNode | assignment | 0x5fa9d8 | 135 |
| expr_271 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fa9d8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000e9, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x5fa9d8 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x5fa9e4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000f9, 8), (unique, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x5fa9e4 | 139 |
| expr_279 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x15e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fa9e4 | 140 |
| expr_281 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x15e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fa9e4 | 141 |
| expr_283 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5faa00 | 142 |
| expr_285 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_286 | StmtNode | assignment | 0x5faa00 | 143 |
| expr_287 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x16a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5faa00 | 144 |
| expr_289 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (const, 0x16a, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5faa04 | 145 |
| expr_291 | ExprNode | None (ram, 0x5faa18, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5faa08 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5faa08 | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5faa08 | 148 |
| expr_297 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5faa08 | 149 |
| expr_299 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5faa08 | 150 |
| expr_301 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5faa08 | 151 |
| expr_303 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a1, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_304 | StmtNode | load | 0x5faa10 | 152 |
| expr_305 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5faa10 | 153 |
| expr_307 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5faa10 | 154 |
| expr_309 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000a9, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x5faa10 | 155 |
| expr_311 | ExprNode | (register, 0x4058, 8) (unique, 0x100001b9, 8), (const, 0x2, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5faa14 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x5faa14 | 157 |
| expr_315 | ExprNode | None (ram, 0x5fa8d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5faa18 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5faa18 | 159 |
| expr_319 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_320 | StmtNode | assignment | 0x5faa18 | 160 |
| expr_321 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x5faa20 | 161 |
| expr_323 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x5faa20 | 162 |
| expr_325 | ExprNode | None (ram, 0x5fa8c8, 1), (unique, 0x2000, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5faa24 | 163 |
| expr_327 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_328 | StmtNode | assignment | 0x5faa24 | 164 |
| expr_329 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)... | — | — |
| stmt_330 | StmtNode | return | 0x5faa3c | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5faa3c | 166 |
| expr_333 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5faa3c | 167 |
| expr_335 | ExprNode | (ram, 0xcd6b18, 4) (ram, 0xcd6b18, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa888 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5fa888 | if ((unique, 0x31500, 1)) goto (ram, 0x5faa24, 1) |  | (ram, 0x5faa24, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5fa894 | (register, 0x4050, 8) = int_zext((ram, 0xcd6b18, 4)) | (register, 0x4050, 8) | (ram, 0xcd6b18, 4) | inferred |
| 3 | 0x5fa898 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd6b18, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcd6b18, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5fa898 | if ((unique, 0x31500, 1)) goto (ram, 0x5faa24, 1) |  | (ram, 0x5faa24, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5fa8bc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5fa8c4 | branch((ram, 0x5faa08, 1)) |  | (ram, 0x5faa08, 1) | inferred |
| 7 | 0x5fa8c8 | (register, 0x4050, 8) = int_zext((ram, 0xcd6b18, 4)) | (register, 0x4050, 8) | (ram, 0xcd6b18, 4) | inferred |
| 8 | 0x5fa8cc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 9 | 0x5fa8d0 | if ((register, 0x105, 1)) goto (ram, 0x5faa08, 1) |  | (ram, 0x5faa08, 1), (register, 0x105, 1) | inferred |
| 10 | 0x5fa8d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 11 | 0x5fa8d8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x5fa8d8 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5fa8dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x5fa8dc | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 15 | 0x5fa8dc | (unique, 0x10000169, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000b9, 8), (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5fa8dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000169, 8), (const, 0x3, 8) | inferred |
| 17 | 0x5fa8e4 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x52, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x52, 8) | inferred |
| 18 | 0x5fa8e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fa8f0, 1) |  | (ram, 0x5fa8f0, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x5fa8e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 20 | 0x5fa8e8 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 21 | 0x5fa8e8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5fa8ec | branch((ram, 0x5fa900, 1)) |  | (ram, 0x5fa900, 1) | inferred |
| 23 | 0x5fa8f4 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 24 | 0x5fa8f4 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000089, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000089, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 25 | 0x5fa8f4 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x180, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x180, 8) | inferred |
| 26 | 0x5fa8f4 | (unique, 0x100001db, 8) = ptradd((unique, 0x10000189, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000189, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 27 | 0x5fa8f4 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5fa8f4 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5fa8f4 | (register, 0x4060, 8) = ptradd((unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5fa8f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 31 | 0x5fa8fc | (register, 0x5020, 4) = int2float((unique, 0x10000223, 4)) | (register, 0x5020, 4) | (unique, 0x10000223, 4) | inferred |
| 32 | 0x5fa8fc | (unique, 0x10000223, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000223, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x5fa900 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x5fa904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5fa904 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 36 | 0x5fa904 | (unique, 0x10000199, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000c9, 8), (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 37 | 0x5fa904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5fa908 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5fa90c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x5fa90c | if ((unique, 0x31500, 1)) goto (ram, 0x5fa974, 1) |  | (ram, 0x5fa974, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x5fa90c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 42 | 0x5fa910 | if ((register, 0x100, 1)) goto (ram, 0x5faa18, 1) |  | (ram, 0x5faa18, 1), (register, 0x100, 1) | inferred |
| 43 | 0x5fa914 | *((register, 0x4058, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x1, 1) | exact |
| 44 | 0x5fa914 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xd7, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xd7, 4) | inferred |
| 45 | 0x5fa914 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0xd7, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0xd7, 4) | inferred |
| 46 | 0x5fa918 | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 47 | 0x5fa918 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa9d0, 1) |  | (ram, 0x5fa9d0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x5fa91c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x5fa920 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 50 | 0x5fa920 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5fa928 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4058, 8) | inferred |
| 52 | 0x5fa928 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x5fa928 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x5fa928 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 55 | 0x5fa928 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | inferred |
| 56 | 0x5fa92c | if ((register, 0x108, 1)) goto (ram, 0x5fa958, 1) |  | (ram, 0x5fa958, 1), (register, 0x108, 1) | inferred |
| 57 | 0x5fa930 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 58 | 0x5fa930 | (unique, 0x1000024f, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000024f, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5fa930 | (unique, 0x100001f3, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5fa930 | (unique, 0xcb00, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024f, 8) | inferred |
| 61 | 0x5fa934 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4d600, 2) | inferred |
| 62 | 0x5fa938 | if ((register, 0x108, 1)) goto (ram, 0x5fa958, 1) |  | (ram, 0x5fa958, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5fa93c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 64 | 0x5fa940 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x5fa944 | if ((register, 0x101, 1)) goto (ram, 0x5fa958, 1) |  | (ram, 0x5fa958, 1), (register, 0x101, 1) | inferred |
| 66 | 0x5fa948 | (unique, 0x1000025f, 8) = (unique, 0x10000257, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0xffffffffffffffff, 8) | exact |
| 67 | 0x5fa948 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 68 | 0x5fa948 | (unique, 0x10000257, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000257, 8) | (register, 0x4060, 8) | inferred |
| 69 | 0x5fa948 | (unique, 0xcb00, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025f, 8) | inferred |
| 70 | 0x5fa94c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4d400, 1) | inferred |
| 71 | 0x5fa950 | if ((register, 0x108, 1)) goto (ram, 0x5fa958, 1) |  | (ram, 0x5fa958, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5fa954 | (unique, 0x1000026f, 8) = (unique, 0x10000267, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 73 | 0x5fa954 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 74 | 0x5fa954 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x11f, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x11f, 4) | inferred |
| 75 | 0x5fa954 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x11f, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x11f, 4) | inferred |
| 76 | 0x5fa954 | (unique, 0x10000267, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000267, 8) | (register, 0x4060, 8) | inferred |
| 77 | 0x5fa954 | (unique, 0xcb00, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026f, 8) | inferred |
| 78 | 0x5fa958 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 79 | 0x5fa958 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 80 | 0x5fa958 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0... | inferred |
| 81 | 0x5fa960 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (const, 0x80, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 82 | 0x5fa960 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fa9d0, 1) |  | (ram, 0x5fa9d0, 1), (unique, 0x1d00, 1) | inferred |
| 83 | 0x5fa964 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 84 | 0x5fa968 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 85 | 0x5fa96c | if ((register, 0x105, 1)) goto (ram, 0x5fa928, 1) |  | (ram, 0x5fa928, 1), (register, 0x105, 1) | inferred |
| 86 | 0x5fa974 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x5fa974 | if ((unique, 0x2800, 1)) goto (ram, 0x5faa18, 1) |  | (ram, 0x5faa18, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x5fa978 | *((register, 0x4058, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x1, 1) | exact |
| 89 | 0x5fa978 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x172, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x172, 4) | inferred |
| 90 | 0x5fa978 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x172, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x172, 4) | inferred |
| 91 | 0x5fa97c | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 92 | 0x5fa97c | if ((unique, 0x31500, 1)) goto (ram, 0x5fa9d0, 1) |  | (ram, 0x5fa9d0, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x5fa980 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x5fa984 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 95 | 0x5fa984 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 96 | 0x5fa98c | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4048, 8) | inferred |
| 97 | 0x5fa98c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x5fa98c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x5fa98c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 100 | 0x5fa98c | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | inferred |
| 101 | 0x5fa990 | if ((register, 0x108, 1)) goto (ram, 0x5fa9b8, 1) |  | (ram, 0x5fa9b8, 1), (register, 0x108, 1) | inferred |
| 102 | 0x5fa994 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 103 | 0x5fa994 | (unique, 0x10000227, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000227, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 104 | 0x5fa994 | (unique, 0x100001fb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5fa994 | (unique, 0xcb00, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000227, 8) | inferred |
| 106 | 0x5fa998 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4d600, 2) | inferred |
| 107 | 0x5fa99c | if ((register, 0x108, 1)) goto (ram, 0x5fa9b8, 1) |  | (ram, 0x5fa9b8, 1), (register, 0x108, 1) | inferred |
| 108 | 0x5fa9a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 109 | 0x5fa9a4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x5fa9a8 | if ((register, 0x101, 1)) goto (ram, 0x5fa9b8, 1) |  | (ram, 0x5fa9b8, 1), (register, 0x101, 1) | inferred |
| 111 | 0x5fa9ac | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0xffffffffffffffff, 8) | exact |
| 112 | 0x5fa9ac | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 113 | 0x5fa9ac | (unique, 0x1000022f, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000022f, 8) | (register, 0x4058, 8) | inferred |
| 114 | 0x5fa9ac | (unique, 0xcb00, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000237, 8) | inferred |
| 115 | 0x5fa9b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 116 | 0x5fa9b0 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa9b8, 1) |  | (ram, 0x5fa9b8, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x5fa9b4 | (unique, 0x10000247, 8) = (unique, 0x1000023f, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 118 | 0x5fa9b4 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 119 | 0x5fa9b4 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1b2, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1b2, 4) | inferred |
| 120 | 0x5fa9b4 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x1b2, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x1b2, 4) | inferred |
| 121 | 0x5fa9b4 | (unique, 0x1000023f, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000023f, 8) | (register, 0x4058, 8) | inferred |
| 122 | 0x5fa9b4 | (unique, 0xcb00, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000247, 8) | inferred |
| 123 | 0x5fa9b8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 124 | 0x5fa9b8 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 125 | 0x5fa9b8 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0... | inferred |
| 126 | 0x5fa9c0 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (const, 0x80, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 127 | 0x5fa9c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fa9d0, 1) |  | (ram, 0x5fa9d0, 1), (unique, 0x1d00, 1) | inferred |
| 128 | 0x5fa9c4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 129 | 0x5fa9c8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 130 | 0x5fa9cc | if ((register, 0x105, 1)) goto (ram, 0x5fa98c, 1) |  | (ram, 0x5fa98c, 1), (register, 0x105, 1) | inferred |
| 131 | 0x5fa9d0 | if ((unique, 0x10000087, 1)) goto (ram, 0x5faa18, 1) |  | (ram, 0x5faa18, 1), (unique, 0x10000087, 1) | inferred |
| 132 | 0x5fa9d0 | (unique, 0x10000087, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000087, 1) | (register, 0x4000, 1) | inferred |
| 133 | 0x5fa9d0 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 134 | 0x5fa9d0 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0... | inferred |
| 135 | 0x5fa9d8 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 136 | 0x5fa9d8 | (unique, 0x100001a9, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000e9, 8), (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 137 | 0x5fa9d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 138 | 0x5fa9e4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000f9, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000f9, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x5fa9e4 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x15e, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x15e, 4) | inferred |
| 140 | 0x5fa9e4 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x15e, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x15e, 4) | inferred |
| 141 | 0x5fa9e4 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 142 | 0x5faa00 | (ram, 0x321a00, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 143 | 0x5faa00 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x16a, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x16a, 4) | inferred |
| 144 | 0x5faa00 | (ram, 0xcd6b18, 4) = indirect((ram, 0xcd6b18, 4), (const, 0x16a, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (const, 0x16a, 4) | inferred |
| 145 | 0x5faa04 | branch((ram, 0x5faa18, 1)) |  | (ram, 0x5faa18, 1) | inferred |
| 146 | 0x5faa08 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 147 | 0x5faa08 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x5faa08 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 149 | 0x5faa08 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4) | inferred |
| 150 | 0x5faa08 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 151 | 0x5faa08 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a1, 8), (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 152 | 0x5faa10 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 153 | 0x5faa10 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 154 | 0x5faa10 | (unique, 0x100001b9, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000a9, 8), (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 155 | 0x5faa10 | (register, 0x4058, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (unique, 0x100001b9, 8), (const, 0x2, 8) | inferred |
| 156 | 0x5faa14 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 157 | 0x5faa14 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa8d8, 1) |  | (ram, 0x5fa8d8, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x5faa18 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 159 | 0x5faa18 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 160 | 0x5faa18 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0... | inferred |
| 161 | 0x5faa20 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x80, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 162 | 0x5faa20 | if ((unique, 0x2000, 1)) goto (ram, 0x5fa8c8, 1) |  | (ram, 0x5fa8c8, 1), (unique, 0x2000, 1) | inferred |
| 163 | 0x5faa24 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 164 | 0x5faa24 | (ram, 0xcd6b18, 4) = phi((ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0xcd6b18, 4), (ram, 0... | inferred |
| 165 | 0x5faa3c | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x5faa3c | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 167 | 0x5faa3c | (ram, 0xcd6b18, 4) = copy((ram, 0xcd6b18, 4)) | (ram, 0xcd6b18, 4) | (ram, 0xcd6b18, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa85c\n0x5fa888"]
    BB1["Block 1\n0x5fa88c\n0x5fa898"]
    BB2["Block 2\n0x5fa89c\n0x5fa8c4"]
    BB3["Block 3\n0x5faa08\n0x5faa14"]
    BB4["Block 4\n0x5fa8d8\n0x5fa8e4"]
    BB5["Block 5\n0x5fa8f0\n0x5fa8fc"]
    BB6["Block 6\n0x5fa8e8\n0x5fa8ec"]
    BB7["Block 7\n0x5fa900\n0x5fa90c"]
    BB8["Block 8\n0x5fa974\n0x5fa974"]
    BB9["Block 9\n0x5fa978\n0x5fa97c"]
    BB10["Block 10\n0x5fa980\n0x5fa988"]
    BB11["Block 11\n0x5fa98c\n0x5fa990"]
    BB12["Block 12\n0x5fa994\n0x5fa99c"]
    BB13["Block 13\n0x5fa9a0\n0x5fa9a8"]
    BB14["Block 14\n0x5fa9ac\n0x5fa9b0"]
    BB15["Block 15\n0x5fa9b4\n0x5fa9b4"]
    BB16["Block 16\n0x5fa9b8\n0x5fa9c0"]
    BB17["Block 17\n0x5fa9c4\n0x5fa9cc"]
    BB18["Block 18\n0x5fa910\n0x5fa910"]
    BB19["Block 19\n0x5fa914\n0x5fa918"]
    BB20["Block 20\n0x5fa91c\n0x5fa924"]
    BB21["Block 21\n0x5fa928\n0x5fa92c"]
    BB22["Block 22\n0x5fa930\n0x5fa938"]
    BB23["Block 23\n0x5fa93c\n0x5fa944"]
    BB24["Block 24\n0x5fa948\n0x5fa950"]
    BB25["Block 25\n0x5fa954\n0x5fa954"]
    BB26["Block 26\n0x5fa958\n0x5fa960"]
    BB27["Block 27\n0x5fa964\n0x5fa96c"]
    BB28["Block 28\n0x5fa9d0\n0x5fa9d0"]
    BB29["Block 29\n0x5fa9d4\n0x5faa04"]
    BB30["Block 30\n0x5faa18\n0x5faa20"]
    BB31["Block 31\n0x5fa8c8\n0x5fa8d0"]
    BB32["Block 32\n0x5faa24\n0x5faa3c"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa85c | 0x5fa888 | 0 | 2 |
| 1 | 0x5fa88c | 0x5fa898 | 1 | 2 |
| 2 | 0x5fa89c | 0x5fa8c4 | 1 | 1 |
| 3 | 0x5faa08 | 0x5faa14 | 2 | 2 |
| 4 | 0x5fa8d8 | 0x5fa8e4 | 1 | 2 |
| 5 | 0x5fa8f0 | 0x5fa8fc | 1 | 1 |
| 6 | 0x5fa8e8 | 0x5fa8ec | 1 | 1 |
| 7 | 0x5fa900 | 0x5fa90c | 2 | 2 |
| 8 | 0x5fa974 | 0x5fa974 | 1 | 2 |
| 9 | 0x5fa978 | 0x5fa97c | 1 | 2 |
| 10 | 0x5fa980 | 0x5fa988 | 1 | 1 |
| 11 | 0x5fa98c | 0x5fa990 | 2 | 2 |
| 12 | 0x5fa994 | 0x5fa99c | 1 | 2 |
| 13 | 0x5fa9a0 | 0x5fa9a8 | 1 | 2 |
| 14 | 0x5fa9ac | 0x5fa9b0 | 1 | 2 |
| 15 | 0x5fa9b4 | 0x5fa9b4 | 1 | 1 |
| 16 | 0x5fa9b8 | 0x5fa9c0 | 5 | 2 |
| 17 | 0x5fa9c4 | 0x5fa9cc | 1 | 2 |
| 18 | 0x5fa910 | 0x5fa910 | 1 | 2 |
| 19 | 0x5fa914 | 0x5fa918 | 1 | 2 |
| 20 | 0x5fa91c | 0x5fa924 | 1 | 1 |
| 21 | 0x5fa928 | 0x5fa92c | 2 | 2 |
| 22 | 0x5fa930 | 0x5fa938 | 1 | 2 |
| 23 | 0x5fa93c | 0x5fa944 | 1 | 2 |
| 24 | 0x5fa948 | 0x5fa950 | 1 | 2 |
| 25 | 0x5fa954 | 0x5fa954 | 1 | 1 |
| 26 | 0x5fa958 | 0x5fa960 | 5 | 2 |
| 27 | 0x5fa964 | 0x5fa96c | 1 | 2 |
| 28 | 0x5fa9d0 | 0x5fa9d0 | 6 | 2 |
| 29 | 0x5fa9d4 | 0x5faa04 | 1 | 1 |
| 30 | 0x5faa18 | 0x5faa20 | 5 | 2 |
| 31 | 0x5fa8c8 | 0x5fa8d0 | 1 | 2 |
| 32 | 0x5faa24 | 0x5faa3c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa85c\n0x5fa88b"]
    BB1["Block 1\n0x5fa88c\n0x5fa89b"]
    BB2["Block 2\n0x5fa89c\n0x5fa8c7"]
    BB3["Block 3\n0x5fa8c8\n0x5fa8d3"]
    BB4["Block 4\n0x5fa8d4\n0x5fa8d7"]
    BB5["Block 5\n0x5fa8d8\n0x5fa8e7"]
    BB6["Block 6\n0x5fa8e8\n0x5fa8ef"]
    BB7["Block 7\n0x5fa8f0\n0x5fa8ff"]
    BB8["Block 8\n0x5fa900\n0x5fa90f"]
    BB9["Block 9\n0x5fa910\n0x5fa913"]
    BB10["Block 10\n0x5fa914\n0x5fa91b"]
    BB11["Block 11\n0x5fa91c\n0x5fa927"]
    BB12["Block 12\n0x5fa928\n0x5fa92f"]
    BB13["Block 13\n0x5fa930\n0x5fa93b"]
    BB14["Block 14\n0x5fa93c\n0x5fa947"]
    BB15["Block 15\n0x5fa948\n0x5fa953"]
    BB16["Block 16\n0x5fa954\n0x5fa957"]
    BB17["Block 17\n0x5fa958\n0x5fa963"]
    BB18["Block 18\n0x5fa964\n0x5fa96f"]
    BB19["Block 19\n0x5fa970\n0x5fa973"]
    BB20["Block 20\n0x5fa974\n0x5fa977"]
    BB21["Block 21\n0x5fa978\n0x5fa97f"]
    BB22["Block 22\n0x5fa980\n0x5fa98b"]
    BB23["Block 23\n0x5fa98c\n0x5fa993"]
    BB24["Block 24\n0x5fa994\n0x5fa99f"]
    BB25["Block 25\n0x5fa9a0\n0x5fa9ab"]
    BB26["Block 26\n0x5fa9ac\n0x5fa9b3"]
    BB27["Block 27\n0x5fa9b4\n0x5fa9b7"]
    BB28["Block 28\n0x5fa9b8\n0x5fa9c3"]
    BB29["Block 29\n0x5fa9c4\n0x5fa9cf"]
    BB30["Block 30\n0x5fa9d0\n0x5fa9d3"]
    BB31["Block 31\n0x5fa9d4\n0x5faa07"]
    BB32["Block 32\n0x5faa08\n0x5faa17"]
    BB33["Block 33\n0x5faa18\n0x5faa23"]
    BB34["Block 34\n0x5faa24\n0x5faa3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB34
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB32
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB34
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB30
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB23
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"CONDITIONAL JUMP"| BB5
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB3
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa85c | 0x5fa88b | 12 |
| 1 | 0x5fa88c | 0x5fa89b | 4 |
| 2 | 0x5fa89c | 0x5fa8c7 | 11 |
| 3 | 0x5fa8c8 | 0x5fa8d3 | 3 |
| 4 | 0x5fa8d4 | 0x5fa8d7 | 1 |
| 5 | 0x5fa8d8 | 0x5fa8e7 | 4 |
| 6 | 0x5fa8e8 | 0x5fa8ef | 2 |
| 7 | 0x5fa8f0 | 0x5fa8ff | 4 |
| 8 | 0x5fa900 | 0x5fa90f | 4 |
| 9 | 0x5fa910 | 0x5fa913 | 1 |
| 10 | 0x5fa914 | 0x5fa91b | 2 |
| 11 | 0x5fa91c | 0x5fa927 | 3 |
| 12 | 0x5fa928 | 0x5fa92f | 2 |
| 13 | 0x5fa930 | 0x5fa93b | 3 |
| 14 | 0x5fa93c | 0x5fa947 | 3 |
| 15 | 0x5fa948 | 0x5fa953 | 3 |
| 16 | 0x5fa954 | 0x5fa957 | 1 |
| 17 | 0x5fa958 | 0x5fa963 | 3 |
| 18 | 0x5fa964 | 0x5fa96f | 3 |
| 19 | 0x5fa970 | 0x5fa973 | 1 |
| 20 | 0x5fa974 | 0x5fa977 | 1 |
| 21 | 0x5fa978 | 0x5fa97f | 2 |
| 22 | 0x5fa980 | 0x5fa98b | 3 |
| 23 | 0x5fa98c | 0x5fa993 | 2 |
| 24 | 0x5fa994 | 0x5fa99f | 3 |
| 25 | 0x5fa9a0 | 0x5fa9ab | 3 |
| 26 | 0x5fa9ac | 0x5fa9b3 | 2 |
| 27 | 0x5fa9b4 | 0x5fa9b7 | 1 |
| 28 | 0x5fa9b8 | 0x5fa9c3 | 3 |
| 29 | 0x5fa9c4 | 0x5fa9cf | 3 |
| 30 | 0x5fa9d0 | 0x5fa9d3 | 1 |
| 31 | 0x5fa9d4 | 0x5faa07 | 13 |
| 32 | 0x5faa08 | 0x5faa17 | 4 |
| 33 | 0x5faa18 | 0x5faa23 | 3 |
| 34 | 0x5faa24 | 0x5faa3f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 7 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 26 | 27 |
| 7 | 28 |
| 28 | 29 |
| 3 | 30 |
| 30 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInitialize | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForStatsMessage["CheckForStatsMessage"]
    UpdateFatAndMuscleStats_caller["UpdateFatAndMuscleStats"]
    UpdateFatAndMuscleStats_caller --> CheckForStatsMessage
    SetStatValue_caller["SetStatValue"]
    SetStatValue_caller --> CheckForStatsMessage
    UpdateSexAppealStat_caller["UpdateSexAppealStat"]
    UpdateSexAppealStat_caller --> CheckForStatsMessage
    UpdateStatsWhenDriving_caller["UpdateStatsWhenDriving"]
    UpdateStatsWhenDriving_caller --> CheckForStatsMessage
    ProcessReactionStatsOnIncrement_caller["ProcessReactionStatsOnIncrement"]
    ProcessReactionStatsOnIncrement_caller --> CheckForStatsMessage
    UpdateRespectStat_caller["UpdateRespectStat"]
    UpdateRespectStat_caller --> CheckForStatsMessage
    ModifyStat_caller["ModifyStat"]
    ModifyStat_caller --> CheckForStatsMessage
    Init_caller["Init"]
    Init_caller --> CheckForStatsMessage
    IncrementStat_caller["IncrementStat"]
    IncrementStat_caller --> CheckForStatsMessage
    UpdateStatsWhenSprinting_caller["UpdateStatsWhenSprinting"]
    UpdateStatsWhenSprinting_caller --> CheckForStatsMessage
    UpdateStatsWhenRunning_caller["UpdateStatsWhenRunning"]
    UpdateStatsWhenRunning_caller --> CheckForStatsMessage
    UpdateStatsWhenCycling_caller["UpdateStatsWhenCycling"]
    UpdateStatsWhenCycling_caller --> CheckForStatsMessage
    UpdateStatsWhenSwimming_caller["UpdateStatsWhenSwimming"]
    UpdateStatsWhenSwimming_caller --> CheckForStatsMessage
    UpdateStatsWhenFlying_caller["UpdateStatsWhenFlying"]
    UpdateStatsWhenFlying_caller --> CheckForStatsMessage
    UpdateStatsAddToHealth_caller["UpdateStatsAddToHealth"]
    UpdateStatsAddToHealth_caller --> CheckForStatsMessage
    RegisterFastestTime_caller["RegisterFastestTime"]
    RegisterFastestTime_caller --> CheckForStatsMessage
    UpdateStatsOnRespawn_caller["UpdateStatsOnRespawn"]
    UpdateStatsOnRespawn_caller --> CheckForStatsMessage
    SetNewRecordStat_caller["SetNewRecordStat"]
    SetNewRecordStat_caller --> CheckForStatsMessage
    RegisterBestPosition_caller["RegisterBestPosition"]
    RegisterBestPosition_caller --> CheckForStatsMessage
    DecrementStat_caller["DecrementStat"]
    DecrementStat_caller --> CheckForStatsMessage
    UpdateStatsWhenOnMotorBike_caller["UpdateStatsWhenOnMotorBike"]
    UpdateStatsWhenOnMotorBike_caller --> CheckForStatsMessage
    ProcessReactionStatsOnDecrement_caller["ProcessReactionStatsOnDecrement"]
    ProcessReactionStatsOnDecrement_caller --> CheckForStatsMessage
    Get_callee["Get"]
    CheckForStatsMessage -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    CheckForStatsMessage -->|"call"| SetHelpMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateFatAndMuscleStats` | `CStats` | `0x5fe7dc` |
| `SetStatValue` | `CStats` | `0x5faa40` |
| `UpdateSexAppealStat` | `CStats` | `0x5fe610` |
| `UpdateStatsWhenDriving` | `CStats` | `0x5ff1f8` |
| `ProcessReactionStatsOnIncrement` | `CStats` | `0x5fb404` |
| `UpdateRespectStat` | `CStats` | `0x5fe304` |
| `ModifyStat` | `CStats` | `0x5fadf4` |
| `Init` | `CStats` | `0x5fa6e4` |
| `IncrementStat` | `CStats` | `0x5faed0` |
| `UpdateStatsWhenSprinting` | `CStats` | `0x5fea88` |
| `UpdateStatsWhenRunning` | `CStats` | `0x5febbc` |
| `UpdateStatsWhenCycling` | `CStats` | `0x5fecf0` |
| `UpdateStatsWhenSwimming` | `CStats` | `0x5fefa8` |
| `UpdateStatsWhenFlying` | `CStats` | `0x5ff35c` |
| `UpdateStatsAddToHealth` | `CStats` | `0x5fb340` |
| `RegisterFastestTime` | `CStats` | `0x5fb598` |
| `UpdateStatsOnRespawn` | `CStats` | `0x5ff750` |
| `SetNewRecordStat` | `CStats` | `0x5fb4f0` |
| `RegisterBestPosition` | `CStats` | `0x5fb66c` |
| `DecrementStat` | `CStats` | `0x5fb248` |
| `UpdateStatsWhenOnMotorBike` | `CStats` | `0x5ff4c4` |
| `ProcessReactionStatsOnDecrement` | `CStats` | `0x5fb4a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x5fa9e4` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x5faa00` | No | Yes | SetHelpMessage |

## Reference Graph

**Incoming:** 48 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8795d8` | — | — | INDIRECTION | No | Yes |
| `0x8d3a30` | — | — | DATA | No | Yes |
| `0x5fa72c` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa740` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa750` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faec0` | CStats::ModifyStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb004` | CStats::IncrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb0e0` | CStats::IncrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb22c` | CStats::IncrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb2fc` | CStats::DecrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb3a8` | CStats::UpdateStatsAddToHealth | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe4b4` | CStats::UpdateRespectStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe854` | CStats::UpdateFatAndMuscleStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe878` | CStats::UpdateFatAndMuscleStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe934` | CStats::UpdateFatAndMuscleStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe9fc` | CStats::UpdateFatAndMuscleStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feb28` | CStats::UpdateStatsWhenSprinting | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feb30` | CStats::UpdateStatsWhenSprinting | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fec5c` | CStats::UpdateStatsWhenRunning | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fec64` | CStats::UpdateStatsWhenRunning | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fedbc` | CStats::UpdateStatsWhenCycling | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fedc4` | CStats::UpdateStatsWhenCycling | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feea0` | CStats::UpdateStatsWhenCycling | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff060` | CStats::UpdateStatsWhenSwimming | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff068` | CStats::UpdateStatsWhenSwimming | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff164` | CStats::UpdateStatsWhenSwimming | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff16c` | CStats::UpdateStatsWhenSwimming | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff27c` | CStats::UpdateStatsWhenDriving | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff3ec` | CStats::UpdateStatsWhenFlying | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff53c` | CStats::UpdateStatsWhenOnMotorBike | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff7c4` | CStats::UpdateStatsOnRespawn | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faa5c` | CStats::SetStatValue | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faa7c` | CStats::SetStatValue | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faecc` | CStats::ModifyStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb244` | CStats::IncrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb308` | CStats::DecrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb4a4` | CStats::ProcessReactionStatsOnIncrement | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb4e8` | CStats::ProcessReactionStatsOnDecrement | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb518` | CStats::SetNewRecordStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb544` | CStats::SetNewRecordStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb600` | CStats::RegisterFastestTime | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb620` | CStats::RegisterFastestTime | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb668` | CStats::RegisterFastestTime | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb6d4` | CStats::RegisterBestPosition | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb6f4` | CStats::RegisterBestPosition | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb73c` | CStats::RegisterBestPosition | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe7d0` | CStats::UpdateSexAppealStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStats::CheckForStatsMessage | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```


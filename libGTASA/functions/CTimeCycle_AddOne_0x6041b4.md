# Function: `AddOne`

> **Qualified Name:** `CTimeCycle::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6041b4` |
| **Signature** | `void AddOne(CBox * bBox, Int16 farClip, Int32 index, float percentage, float range, float LODMult)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6041b4` .. `0x60421b` |

## Function Metadata

**Comment:**

TimeCycle.cpp:1438
DWARF DIE: aad05c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6041b4
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void AddOne(CBox * bBox, Int16 farClip, Int32 index, float percentage, float range, float LODMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CBox * | CBox
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 */

/* TimeCycle.cpp:1438
   DWARF DIE: aad05c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTimeCycle::AddOne(CBox *bBox,Int16 farClip,Int32 index,float percentage,float range,
                       float LODMult)

{
  UInt8 UVar1;
  RwReal RVar2;
  RwReal RVar3;
  long lVar4;
  undefined8 uVar5;
  
  UVar1 = 0x80;
  if (LODMult <= 4.0) {
    UVar1 = (UInt8)(int)(LODMult * 32.0);
  }
  RVar2 = (bBox->m_vecMax).super_RwV3d.z;
  lVar4 = (long)m_NumBoxes;
  m_aBoxes[lVar4].m_bBox.m_vecMax.super_RwV3d.y = (bBox->m_vecMax).super_RwV3d.y;
  m_aBoxes[lVar4].m_bBox.m_vecMax.super_RwV3d.z = RVar2;
  uVar5 = *(undefined8 *)&(bBox->m_vecMin).super_RwV3d.z;
  RVar2 = (bBox->m_vecMin).super_RwV3d.x;
  RVar3 = (bBox->m_vecMin).super_RwV3d.y;
  m_aBoxes[lVar4].m_farClip = farClip;
  m_aBoxes[lVar4].m_index = index;
  m_aBoxes[lVar4].m_percentage = percentage * 0.01;
  m_aBoxes[lVar4].m_range = range;
  m_aBoxes[lVar4].m_lodMult = UVar1;
  *(undefined8 *)&m_aBoxes[lVar4].m_bBox.m_vecMin.super_RwV3d.z = uVar5;
  m_aBoxes[lVar4].m_bBox.m_vecMin.super_RwV3d.x = RVar2;
  m_aBoxes[lVar4].m_bBox.m_vecMin.super_RwV3d.y = RVar3;
  m_NumBoxes = m_NumBoxes + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6041c4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 1 | `0x6041c4` | **TRUNC** | `(register, 0x4060, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 2 | `0x6041c4` | **SUBPIECE** | `(register, 0x4060, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6041d0` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 4 | `0x6041d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6041d4` | **FLOAT_LESSEQUAL** | `(unique, 0x1000001c, 1)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x6041d4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000030f, 1), (unique, 0x10000310, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6041d4` | **COPY** | `(unique, 0x1000030f, 1)` | `(register, 0x4058, 1)` | Direct copy/assignment of a value |
| 8 | `0x6041d4` | **COPY** | `(unique, 0x10000310, 1)` | `(register, 0x4060, 1)` | Direct copy/assignment of a value |
| 9 | `0x6041dc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6041dc` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6041dc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6041dc` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6041dc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6041dc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6041dc` | **LOAD** | `(unique, 0x1000024f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 16 | `0x6041dc` | **LOAD** | `(unique, 0x10000253, 4)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 17 | `0x6041e0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xcda04c, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6041ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 19 | `0x6041f0` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6041f0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000001f, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6041f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x1000024f, 4)` | Store value to memory address |
| 22 | `0x6041f4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6041f4` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000037, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6041f4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6041f4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6041f4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6041f4` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6041f4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6041f4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6041f4` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6041f4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6041f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000253, 4)` | Store value to memory address |
| 33 | `0x6041f8` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 34 | `0x6041f8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6041f8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6041f8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6041f8` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6041f8` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6041f8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6041f8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6041f8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6041f8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6041f8` | **LOAD** | `(unique, 0x100002c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 44 | `0x6041f8` | **LOAD** | `(unique, 0x100002cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8)` | Load value from memory address |
| 45 | `0x6041f8` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 46 | `0x6041fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcda04c, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x604200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 48 | `0x604200` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x604200` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x10000047, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x604200` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000117, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x604204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 52 | `0x604204` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x604204` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x10000067, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x604204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x604208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x604208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 57 | `0x604208` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x604208` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x604208` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x10000077, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x604208` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000137, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x604208` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x10000087, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x604208` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000147, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x60420c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 64 | `0x60420c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x60420c` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x10000057, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x60420c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000157, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x604210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x5048, 8)` | Store value to memory address |
| 68 | `0x604210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002c7, 4)` | Store value to memory address |
| 69 | `0x604210` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xcd9b4c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x604210` | **PTRADD** | `(unique, 0x10000167, 8)` | `(unique, 0x10000027, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x604210` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x604210` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x604210` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x604210` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x604210` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x604210` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x604210` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x604210` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x604210` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x604210` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x604210` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x604210` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x604210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x100002cb, 4)` | Store value to memory address |
| 84 | `0x604210` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 85 | `0x604214` | **COPY** | `(ram, 0xcda04c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 86 | `0x604218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x604218` | **COPY** | `(ram, 0xcda04c, 4)` | `(ram, 0xcda04c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4068, 8) | ? | — | 46 | 210 | 164 |
| RVar3 | (unique, 0x100002cb, 4) | ? | — | 257 | 266 | 9 |
| RVar2 | (unique, 0x10000253, 4) | ? | — | 240 | 249 | 9 |
| RVar2 | (unique, 0x100002c7, 4) | ? | — | 94 | 256 | 162 |
| UVar1 | (unique, 0x3b200, 1) | ? | — | 81 | 159 | 78 |
| UVar1 | (unique, 0x1000030f, 1) | ? | — | 159 | 267 | 108 |
| UVar1 | (unique, 0x10000310, 1) | ? | — | 159 | 268 | 109 |
| bBox | (register, 0x4000, 8) | ? | — | 189 | 253 | 64 |
| uVar5 | (register, 0x5048, 8) | ? | — | 90 | 93 | 3 |
| index | (register, 0x4010, 4) | ? | — | 74 | 74 | 0 |
| farClip | (register, 0x4008, 2) | ? | — | 72 | 72 | 0 |
| range | (register, 0x5020, 4) | ? | — | 78 | 78 | 0 |
| percentage | (register, 0x5000, 4) | ? | — | 50 | 50 | 0 |
| LODMult | (register, 0x5040, 4) | ? | — | 10 | 154 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBox | CBox * | 1 |
| index | typedef Int32 sdword | 1 |
| farClip | typedef Int16 sword | 1 |
| range | float | 1 |
| percentage | float | 1 |
| LODMult | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x3b200, 1) | 0x6041d4 | STORE@0x60420c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6041b4 | — |
| block_1 | BlockNode | B1 | 0x6041d4 | — |
| block_2 | BlockNode | B2 | 0x6041d4 | — |
| stmt_0 | StmtNode | assignment | 0x6041c4 | 0 |
| expr_1 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x42000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6041c4 | 1 |
| expr_3 | ExprNode | (register, 0x4060, 4) (unique, 0x170900, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6041c4 | 2 |
| expr_5 | ExprNode | (register, 0x4060, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6041d0 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 1) (const, 0x80, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6041d4 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6041d4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 1) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6041d4 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000030f, 1), (unique, 0x10000310, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6041d4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000030f, 1) (register, 0x4058, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6041d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000310, 1) (register, 0x4060, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6041dc | 9 |
| expr_19 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6041dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6041dc | 11 |
| expr_23 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6041dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6041dc | 13 |
| expr_27 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6041dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6041dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000024f, 4) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6041dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000253, 4) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6041e0 | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (ram, 0xcda04c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6041ec | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6041f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6041f0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001f, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_42 | StmtNode | store | 0x6041f4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x1000024f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6041f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6041f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000037, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x6041f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6041f4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6041f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6041f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6041f4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6041f4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6041f4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6041f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6041f4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000253, 4) | — | — |
| stmt_66 | StmtNode | load | 0x6041f8 | 33 |
| expr_67 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6041f8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6041f8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6041f8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6041f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6041f8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6041f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6041f8 | 40 |
| expr_81 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6041f8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6041f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6041f8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002c7, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6041f8 | 44 |
| expr_89 | ExprNode | (unique, 0x100002cb, 4) (const, 0x1b1, 4), (unique, 0x100002bf, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6041f8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6041fc | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcda04c, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | store | 0x604200 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x604200 | 48 |
| expr_97 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x604200 | 49 |
| expr_99 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000047, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x604200 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000117, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | store | 0x604204 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x604204 | 52 |
| expr_105 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x604204 | 53 |
| expr_107 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000067, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x604204 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | store | 0x604208 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x604208 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x604208 | 57 |
| expr_115 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x604208 | 58 |
| expr_117 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x604208 | 59 |
| expr_119 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000077, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x604208 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000137, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x604208 | 61 |
| expr_123 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000087, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x604208 | 62 |
| expr_125 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000147, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | store | 0x60420c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x60420c | 64 |
| expr_129 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x60420c | 65 |
| expr_131 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000057, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x60420c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000157, 8), (const, 0x1a, 8) | — | — |
| stmt_134 | StmtNode | store | 0x604210 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x5048, 8) | — | — |
| stmt_136 | StmtNode | store | 0x604210 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002c7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x604210 | 69 |
| expr_139 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xcd9b4c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x604210 | 70 |
| expr_141 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000027, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x604210 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x604210 | 72 |
| expr_145 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x604210 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x604210 | 74 |
| expr_149 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x604210 | 75 |
| expr_151 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x604210 | 76 |
| expr_153 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x604210 | 77 |
| expr_155 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x604210 | 78 |
| expr_157 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x604210 | 79 |
| expr_159 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x604210 | 80 |
| expr_161 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x604210 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x604210 | 82 |
| expr_165 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x604210 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x100002cb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x604210 | 84 |
| expr_169 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x604214 | 85 |
| expr_171 | ExprNode | (ram, 0xcda04c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | return | 0x604218 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x604218 | 87 |
| expr_175 | ExprNode | (ram, 0xcda04c, 4) (ram, 0xcda04c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6041c4 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x42000000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x42000000, 4) | inferred |
| 1 | 0x6041c4 | (register, 0x4060, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4060, 4) | (unique, 0x170900, 4) | inferred |
| 2 | 0x6041c4 | (register, 0x4060, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (register, 0x4060, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6041d0 | (register, 0x4058, 1) = copy((const, 0x80, 1)) | (register, 0x4058, 1) | (const, 0x80, 1) | inferred |
| 4 | 0x6041d4 | if ((unique, 0x1000001c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000001c, 1) | inferred |
| 5 | 0x6041d4 | (unique, 0x1000001c, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x1000001c, 1) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 6 | 0x6041d4 | (unique, 0x3b200, 1) = phi((unique, 0x1000030f, 1), (unique, 0x10000310, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000030f, 1), (unique, 0x10000310, 1) | inferred |
| 7 | 0x6041d4 | (unique, 0x1000030f, 1) = copy((register, 0x4058, 1)) | (unique, 0x1000030f, 1) | (register, 0x4058, 1) | inferred |
| 8 | 0x6041d4 | (unique, 0x10000310, 1) = copy((register, 0x4060, 1)) | (unique, 0x10000310, 1) | (register, 0x4060, 1) | inferred |
| 9 | 0x6041dc | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 10 | 0x6041dc | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6041dc | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6041dc | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 13 | 0x6041dc | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6041dc | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6041dc | (unique, 0x1000024f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000024f, 4) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 16 | 0x6041dc | (unique, 0x10000253, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000253, 4) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 17 | 0x6041e0 | (register, 0x4068, 8) = int_sext((ram, 0xcda04c, 4)) | (register, 0x4068, 8) | (ram, 0xcda04c, 4) | inferred |
| 18 | 0x6041ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 19 | 0x6041f0 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 20 | 0x6041f0 | (register, 0x4048, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (unique, 0x1000001f, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 21 | 0x6041f4 | *((unique, 0x1000026f, 8)) = (unique, 0x1000024f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x1000024f, 4) | exact |
| 22 | 0x6041f4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 23 | 0x6041f4 | (unique, 0x100000ff, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000037, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 24 | 0x6041f4 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6041f4 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0xc, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0xc, 8) | inferred |
| 26 | 0x6041f4 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6041f4 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x4, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6041f4 | (unique, 0x10000277, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6041f4 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0xc, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0xc, 8) | inferred |
| 30 | 0x6041f4 | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6041f4 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6041f4 | *((unique, 0x1000028f, 8)) = (unique, 0x10000253, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028f, 8), (unique, 0x10000253, 4) | exact |
| 33 | 0x6041f8 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 34 | 0x6041f8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6041f8 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6041f8 | (unique, 0x10000000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6041f8 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6041f8 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6041f8 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6041f8 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6041f8 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6041f8 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x4, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6041f8 | (unique, 0x100002c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c7, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 44 | 0x6041f8 | (unique, 0x100002cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002cb, 4) | (const, 0x1b1, 4), (unique, 0x100002bf, 8) | exact |
| 45 | 0x6041f8 | (unique, 0x10000311, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000000, 8) | inferred |
| 46 | 0x6041fc | (unique, 0x22f00, 4) = (ram, 0xcda04c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcda04c, 4), (const, 0x1, 4) | exact |
| 47 | 0x604200 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 48 | 0x604200 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 49 | 0x604200 | (unique, 0x10000117, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000047, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 50 | 0x604200 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000117, 8), (const, 0x18, 8) | inferred |
| 51 | 0x604204 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 52 | 0x604204 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 53 | 0x604204 | (unique, 0x10000127, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000067, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 54 | 0x604204 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x604208 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 56 | 0x604208 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 57 | 0x604208 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 58 | 0x604208 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 59 | 0x604208 | (unique, 0x10000137, 8) = ptradd((unique, 0x10000077, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000137, 8) | (unique, 0x10000077, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 60 | 0x604208 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000137, 8), (const, 0x20, 8) | inferred |
| 61 | 0x604208 | (unique, 0x10000147, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000087, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 62 | 0x604208 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x10000147, 8), (const, 0x24, 8) | inferred |
| 63 | 0x60420c | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 64 | 0x60420c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 65 | 0x60420c | (unique, 0x10000157, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000057, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 66 | 0x60420c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000157, 8), (const, 0x1a, 8) | inferred |
| 67 | 0x604210 | *((unique, 0x10000319, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x5048, 8) | exact |
| 68 | 0x604210 | *((unique, 0x100002e7, 8)) = (unique, 0x100002c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x100002c7, 4) | exact |
| 69 | 0x604210 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xcd9b4c, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xcd9b4c, 8) | inferred |
| 70 | 0x604210 | (unique, 0x10000167, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000027, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 71 | 0x604210 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 72 | 0x604210 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 73 | 0x604210 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 74 | 0x604210 | (unique, 0x10000008, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 75 | 0x604210 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x604210 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 77 | 0x604210 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 78 | 0x604210 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 79 | 0x604210 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x604210 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 81 | 0x604210 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x604210 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x4, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x4, 8) | inferred |
| 83 | 0x604210 | *((unique, 0x10000307, 8)) = (unique, 0x100002cb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000307, 8), (unique, 0x100002cb, 4) | exact |
| 84 | 0x604210 | (unique, 0x10000319, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000008, 8) | inferred |
| 85 | 0x604214 | (ram, 0xcda04c, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xcda04c, 4) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x604218 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x604218 | (ram, 0xcda04c, 4) = copy((ram, 0xcda04c, 4)) | (ram, 0xcda04c, 4) | (ram, 0xcda04c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6041b4\n0x6041d4"]
    BB1["Block 1\n0x6041d4\n0x6041d4"]
    BB2["Block 2\n0x6041d4\n0x604218"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6041b4 | 0x6041d4 | 0 | 2 |
| 1 | 0x6041d4 | 0x6041d4 | 1 | 1 |
| 2 | 0x6041d4 | 0x604218 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6041b4\n0x60421b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6041b4 | 0x60421b | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBox | CBox * |
| parameter | index | typedef Int32 sdword |
| parameter | farClip | typedef Int16 sword |
| parameter | range | float |
| parameter | percentage | float |
| parameter | LODMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000026f, 8) |
| global_write | addr: (unique, 0x1000028f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| global_write | addr: (unique, 0x10000307, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddOne
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CTimeCycle` | `0x3307f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494a8` | — | — | DATA | No | Yes |
| `0x3307fc` | CTimeCycle::AddOne | CTimeCycle | COMPUTED_CALL | Yes | Yes |
| `0x879950` | — | — | INDIRECTION | No | Yes |
| `0x8d4698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTimeCycle::AddOne | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```


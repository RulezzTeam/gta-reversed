# Function: `setIplDef`

> **Qualified Name:** `CColAccel::setIplDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651910` |
| **Signature** | `void setIplDef(int32 index, IplDef * rect)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x651910` .. `0x65194b` |

## Function Metadata

**Comment:**

ColAccel.cpp:316
DWARF DIE: bf8bfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651910
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void setIplDef(int32 index, IplDef * rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: IplDef * | IplDef
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* ColAccel.cpp:316
   DWARF DIE: bf8bfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CColAccel::setIplDef(int32 index,IplDef *rect)

{
  bool bVar1;
  int16 iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  IplDef *pIVar9;
  undefined8 uVar10;
  
  bVar1 = rect->largeIpl;
  pIVar9 = m_iplDefs + index;
  pIVar9->ignoreWhenDeleted = rect->ignoreWhenDeleted;
  pIVar9->largeIpl = bVar1;
  iVar2 = rect->staticIplIndex;
  bVar1 = rect->interior;
  bVar3 = rect->loaded;
  bVar4 = rect->required;
  bVar5 = rect->ignore;
  uVar10 = *(undefined8 *)(rect->name + 0x10);
  pIVar9->lastDummy = rect->lastDummy;
  pIVar9->staticIplIndex = iVar2;
  pIVar9->interior = bVar1;
  pIVar9->loaded = bVar3;
  pIVar9->required = bVar4;
  pIVar9->ignore = bVar5;
  *(undefined8 *)(pIVar9->name + 0x10) = uVar10;
  uVar10 = *(undefined8 *)rect->name;
  *(undefined8 *)(pIVar9->name + 8) = *(undefined8 *)(rect->name + 8);
  *(undefined8 *)pIVar9->name = uVar10;
  fVar6 = (rect->bb).bottom;
  fVar7 = (rect->bb).left;
  fVar8 = (rect->bb).top;
  (pIVar9->bb).right = (rect->bb).right;
  (pIVar9->bb).bottom = fVar6;
  (pIVar9->bb).left = fVar7;
  (pIVar9->bb).top = fVar8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651918` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x651918` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x651918` | **LOAD** | `(unique, 0x100000f8, 1)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 3 | `0x651918` | **LOAD** | `(unique, 0x100000f9, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 4 | `0x651928` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x651928` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x65192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100000f8, 1)` | Store value to memory address |
| 7 | `0x65192c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65192c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x65192c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x100000f9, 1)` | Store value to memory address |
| 11 | `0x651930` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 12 | `0x651930` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x651930` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x651930` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x651930` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x651930` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x651930` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x651930` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x651930` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x651930` | **LOAD** | `(unique, 0x1000013a, 2)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 21 | `0x651930` | **LOAD** | `(unique, 0x1000013c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 22 | `0x651930` | **LOAD** | `(unique, 0x1000013e, 1)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 23 | `0x651930` | **LOAD** | `(unique, 0x1000013f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 24 | `0x651930` | **LOAD** | `(unique, 0x10000140, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 25 | `0x651930` | **LOAD** | `(unique, 0x10000141, 1)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 26 | `0x651930` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 27 | `0x651934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x1000013a, 2)` | Store value to memory address |
| 28 | `0x651934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 29 | `0x651934` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x651934` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x651934` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x651934` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x651934` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x651934` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x651934` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x651934` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x651934` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x651934` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x651934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x1000013c, 2)` | Store value to memory address |
| 40 | `0x651934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (unique, 0x1000013e, 1)` | Store value to memory address |
| 41 | `0x651934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000013f, 1)` | Store value to memory address |
| 42 | `0x651934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x10000140, 1)` | Store value to memory address |
| 43 | `0x651934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000141, 1)` | Store value to memory address |
| 44 | `0x651934` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 45 | `0x651938` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 46 | `0x651938` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 47 | `0x651938` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x651938` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x651938` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x651938` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 51 | `0x651938` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 52 | `0x65193c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x5008, 8)` | Store value to memory address |
| 53 | `0x65193c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 54 | `0x65193c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65193c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65193c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x65193c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x65193c` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x65193c` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 60 | `0x65193c` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 61 | `0x651940` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x651940` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x651940` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x651940` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x651940` | **LOAD** | `(unique, 0x10000192, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 66 | `0x651940` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 67 | `0x651940` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x651940` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x651940` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x651940` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x651940` | **LOAD** | `(unique, 0x100001da, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 72 | `0x651940` | **LOAD** | `(unique, 0x100001de, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 73 | `0x651944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x10000192, 4)` | Store value to memory address |
| 74 | `0x651944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x100001da, 4)` | Store value to memory address |
| 75 | `0x651944` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x651944` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x651944` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x651944` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x651944` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x651944` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x651944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000196, 4)` | Store value to memory address |
| 82 | `0x651944` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x651944` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x651944` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x651944` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x651944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x100001de, 4)` | Store value to memory address |
| 87 | `0x651948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x651948` | **COPY** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x5000, 8) | ? | — | 38 | 47 | 9 |
| uVar10 | (register, 0x5000, 8) | ? | — | 41 | 50 | 9 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 73 | 144 | 71 |
| fVar6 | (unique, 0x10000196, 4) | ? | — | 130 | 135 | 5 |
| rect | (register, 0x4008, 8) | ? | — | 75 | 138 | 63 |
| bVar5 | (unique, 0x10000141, 1) | ? | — | 113 | 124 | 11 |
| index | (register, 0x4000, 4) | ? | — | 9 | 9 | 0 |
| fVar8 | (unique, 0x100001de, 4) | ? | — | 141 | 146 | 5 |
| fVar7 | (unique, 0x100001da, 4) | ? | — | 53 | 140 | 87 |
| iVar2 | (unique, 0x1000013c, 2) | ? | — | 109 | 120 | 11 |
| bVar1 | (unique, 0x100000f9, 1) | ? | — | 98 | 101 | 3 |
| bVar1 | (unique, 0x1000013e, 1) | ? | — | 110 | 121 | 11 |
| bVar4 | (unique, 0x10000140, 1) | ? | — | 112 | 123 | 11 |
| bVar3 | (unique, 0x1000013f, 1) | ? | — | 111 | 122 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | IplDef * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 54

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651910 | — |
| stmt_0 | StmtNode | assignment | 0x651918 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x651918 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x31, 8) | — | — |
| stmt_4 | StmtNode | load | 0x651918 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f8, 1) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x651918 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f9, 1) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x651928 | 4 |
| expr_9 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x651928 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | store | 0x65192c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100000f8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x65192c | 7 |
| expr_15 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65192c | 8 |
| expr_17 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65192c | 9 |
| expr_19 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x31, 8) | — | — |
| stmt_20 | StmtNode | store | 0x65192c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x100000f9, 1) | — | — |
| stmt_22 | StmtNode | load | 0x651930 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x651930 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x651930 | 13 |
| expr_27 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x651930 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x651930 | 15 |
| expr_31 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x651930 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x651930 | 17 |
| expr_35 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x2d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x651930 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x2e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x651930 | 19 |
| expr_39 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8), (const, 0x2f, 8) | — | — |
| stmt_40 | StmtNode | load | 0x651930 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013a, 2) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_42 | StmtNode | load | 0x651930 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013c, 2) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_44 | StmtNode | load | 0x651930 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013e, 1) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_46 | StmtNode | load | 0x651930 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013f, 1) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_48 | StmtNode | load | 0x651930 | 24 |
| expr_49 | ExprNode | (unique, 0x10000140, 1) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_50 | StmtNode | load | 0x651930 | 25 |
| expr_51 | ExprNode | (unique, 0x10000141, 1) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x651930 | 26 |
| expr_53 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc400, 8) | — | — |
| stmt_54 | StmtNode | store | 0x651934 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x1000013a, 2) | — | — |
| stmt_56 | StmtNode | store | 0x651934 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x651934 | 29 |
| expr_59 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x651934 | 30 |
| expr_61 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x651934 | 31 |
| expr_63 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x651934 | 32 |
| expr_65 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x651934 | 33 |
| expr_67 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x651934 | 34 |
| expr_69 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x2a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x651934 | 35 |
| expr_71 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x651934 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x2d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x651934 | 37 |
| expr_75 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x2e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x651934 | 38 |
| expr_77 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x2f, 8) | — | — |
| stmt_78 | StmtNode | store | 0x651934 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x1000013c, 2) | — | — |
| stmt_80 | StmtNode | store | 0x651934 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (unique, 0x1000013e, 1) | — | — |
| stmt_82 | StmtNode | store | 0x651934 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000013f, 1) | — | — |
| stmt_84 | StmtNode | store | 0x651934 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x10000140, 1) | — | — |
| stmt_86 | StmtNode | store | 0x651934 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000141, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x651934 | 44 |
| expr_89 | ExprNode | (unique, 0x1000020a, 8) (unique, 0xc400, 8) | — | — |
| stmt_90 | StmtNode | load | 0x651938 | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_92 | StmtNode | load | 0x651938 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x651938 | 47 |
| expr_95 | ExprNode | (unique, 0xc400, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x651938 | 48 |
| expr_97 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x651938 | 49 |
| expr_99 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x651938 | 50 |
| expr_101 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x651938 | 51 |
| expr_103 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xc400, 8) | — | — |
| stmt_104 | StmtNode | store | 0x65193c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x5008, 8) | — | — |
| stmt_106 | StmtNode | store | 0x65193c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x5000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x65193c | 54 |
| expr_109 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x31, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65193c | 55 |
| expr_111 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x32, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65193c | 56 |
| expr_113 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x65193c | 57 |
| expr_115 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x65193c | 58 |
| expr_117 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x65193c | 59 |
| expr_119 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000020, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x65193c | 60 |
| expr_121 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc400, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x651940 | 61 |
| expr_123 | ExprNode | (unique, 0x10000172, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x651940 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x651940 | 63 |
| expr_127 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x651940 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | load | 0x651940 | 65 |
| expr_131 | ExprNode | (unique, 0x10000192, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_132 | StmtNode | load | 0x651940 | 66 |
| expr_133 | ExprNode | (unique, 0x10000196, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x651940 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x651940 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x651940 | 69 |
| expr_139 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x651940 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x651940 | 71 |
| expr_143 | ExprNode | (unique, 0x100001da, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_144 | StmtNode | load | 0x651940 | 72 |
| expr_145 | ExprNode | (unique, 0x100001de, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_146 | StmtNode | store | 0x651944 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x10000192, 4) | — | — |
| stmt_148 | StmtNode | store | 0x651944 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x100001da, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x651944 | 75 |
| expr_151 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x34, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x651944 | 76 |
| expr_153 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x35, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x651944 | 77 |
| expr_155 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x651944 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x651944 | 79 |
| expr_159 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x651944 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | store | 0x651944 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000196, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x651944 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x651944 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x651944 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x651944 | 85 |
| expr_171 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x651944 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x100001de, 4) | — | — |
| stmt_174 | StmtNode | return | 0x651948 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x651948 | 88 |
| expr_177 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651918 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 1 | 0x651918 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x31, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x31, 8) | inferred |
| 2 | 0x651918 | (unique, 0x100000f8, 1) = *((const, 0x1b1, 4)) | (unique, 0x100000f8, 1) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 3 | 0x651918 | (unique, 0x100000f9, 1) = *((const, 0x1b1, 4)) | (unique, 0x100000f9, 1) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 4 | 0x651928 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x651928 | (register, 0x4040, 8) = ptradd((ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (ram, 0xd45b50, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | inferred |
| 6 | 0x65192c | *((unique, 0x100000fa, 8)) = (unique, 0x100000f8, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100000f8, 1) | exact |
| 7 | 0x65192c | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xf, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xf, 4) | inferred |
| 8 | 0x65192c | (unique, 0x100000fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000fa, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 9 | 0x65192c | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x31, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x31, 8) | inferred |
| 10 | 0x65192c | *((unique, 0x10000102, 8)) = (unique, 0x100000f9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (unique, 0x100000f9, 1) | exact |
| 11 | 0x651930 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 12 | 0x651930 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 13 | 0x651930 | (unique, 0xc400, 8) = ptradd((unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 14 | 0x651930 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 15 | 0x651930 | (unique, 0x10000112, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 16 | 0x651930 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x651930 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x2d, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x2d, 8) | inferred |
| 18 | 0x651930 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x2e, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x2e, 8) | inferred |
| 19 | 0x651930 | (unique, 0x10000132, 8) = ptrsub((register, 0x4008, 8), (const, 0x2f, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8), (const, 0x2f, 8) | inferred |
| 20 | 0x651930 | (unique, 0x1000013a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000013a, 2) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 21 | 0x651930 | (unique, 0x1000013c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000013c, 2) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 22 | 0x651930 | (unique, 0x1000013e, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000013e, 1) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 23 | 0x651930 | (unique, 0x1000013f, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000013f, 1) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 24 | 0x651930 | (unique, 0x10000140, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 1) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 25 | 0x651930 | (unique, 0x10000141, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000141, 1) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 26 | 0x651930 | (unique, 0x10000202, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000202, 8) | (unique, 0xc400, 8) | inferred |
| 27 | 0x651934 | *((unique, 0x10000142, 8)) = (unique, 0x1000013a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x1000013a, 2) | exact |
| 28 | 0x651934 | *((unique, 0x1000020a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x5000, 8) | exact |
| 29 | 0x651934 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x2e, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x2e, 4) | inferred |
| 30 | 0x651934 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x2f, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x2f, 4) | inferred |
| 31 | 0x651934 | (unique, 0x10000060, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 32 | 0x651934 | (unique, 0xc400, 8) = ptradd((unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x10000060, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 33 | 0x651934 | (unique, 0x10000142, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 34 | 0x651934 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 35 | 0x651934 | (unique, 0x10000152, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x651934 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2d, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x2d, 8) | inferred |
| 37 | 0x651934 | (unique, 0x10000162, 8) = ptrsub((register, 0x4040, 8), (const, 0x2e, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x2e, 8) | inferred |
| 38 | 0x651934 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x2f, 8) | inferred |
| 39 | 0x651934 | *((unique, 0x1000014a, 8)) = (unique, 0x1000013c, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x1000013c, 2) | exact |
| 40 | 0x651934 | *((unique, 0x10000152, 8)) = (unique, 0x1000013e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (unique, 0x1000013e, 1) | exact |
| 41 | 0x651934 | *((unique, 0x1000015a, 8)) = (unique, 0x1000013f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x1000013f, 1) | exact |
| 42 | 0x651934 | *((unique, 0x10000162, 8)) = (unique, 0x10000140, 1) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x10000140, 1) | exact |
| 43 | 0x651934 | *((unique, 0x1000016a, 8)) = (unique, 0x10000141, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x10000141, 1) | exact |
| 44 | 0x651934 | (unique, 0x1000020a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000020a, 8) | (unique, 0xc400, 8) | inferred |
| 45 | 0x651938 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 46 | 0x651938 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 47 | 0x651938 | (unique, 0xc400, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 48 | 0x651938 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 49 | 0x651938 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 50 | 0x651938 | (unique, 0x10000212, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000008, 8) | inferred |
| 51 | 0x651938 | (unique, 0x1000021a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000021a, 8) | (unique, 0xc400, 8) | inferred |
| 52 | 0x65193c | *((unique, 0x10000222, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x5008, 8) | exact |
| 53 | 0x65193c | *((unique, 0x1000022a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x5000, 8) | exact |
| 54 | 0x65193c | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x31, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x31, 4) | inferred |
| 55 | 0x65193c | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x32, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x32, 4) | inferred |
| 56 | 0x65193c | (unique, 0xc400, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 57 | 0x65193c | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 58 | 0x65193c | (unique, 0x10000020, 8) = ptradd((unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000098, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 59 | 0x65193c | (unique, 0x10000222, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000020, 8) | inferred |
| 60 | 0x65193c | (unique, 0x1000022a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000022a, 8) | (unique, 0xc400, 8) | inferred |
| 61 | 0x651940 | (unique, 0x10000172, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x651940 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 63 | 0x651940 | (unique, 0x10000182, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x651940 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0xc, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0xc, 8) | inferred |
| 65 | 0x651940 | (unique, 0x10000192, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000192, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 66 | 0x651940 | (unique, 0x10000196, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000196, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 67 | 0x651940 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x651940 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 69 | 0x651940 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x651940 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 71 | 0x651940 | (unique, 0x100001da, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001da, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 72 | 0x651940 | (unique, 0x100001de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001de, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 73 | 0x651944 | *((unique, 0x100001a2, 8)) = (unique, 0x10000192, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (unique, 0x10000192, 4) | exact |
| 74 | 0x651944 | *((unique, 0x100001ea, 8)) = (unique, 0x100001da, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x100001da, 4) | exact |
| 75 | 0x651944 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x34, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x34, 4) | inferred |
| 76 | 0x651944 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x35, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x35, 4) | inferred |
| 77 | 0x651944 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x651944 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 79 | 0x651944 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x651944 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0xc, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0xc, 8) | inferred |
| 81 | 0x651944 | *((unique, 0x100001b2, 8)) = (unique, 0x10000196, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000196, 4) | exact |
| 82 | 0x651944 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x651944 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 84 | 0x651944 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x651944 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x4, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x4, 8) | inferred |
| 86 | 0x651944 | *((unique, 0x100001fa, 8)) = (unique, 0x100001de, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x100001de, 4) | exact |
| 87 | 0x651948 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x651948 | (ram, 0xd45b50, 8) = copy((ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x651910\n0x651948"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651910 | 0x651948 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x651910\n0x65194b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651910 | 0x65194b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | IplDef * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    setIplDef["setIplDef"]
    setIplDef_caller["setIplDef"]
    setIplDef_caller --> setIplDef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `setIplDef` | `CColAccel` | `0x32ceb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947808` | — | — | DATA | No | Yes |
| `0x32cebc` | CColAccel::setIplDef | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b350` | — | — | INDIRECTION | No | Yes |
| `0x8dbaf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CColAccel::setIplDef | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```


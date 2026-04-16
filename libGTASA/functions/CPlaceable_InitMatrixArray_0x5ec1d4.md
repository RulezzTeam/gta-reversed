# Function: `InitMatrixArray`

> **Qualified Name:** `CPlaceable::InitMatrixArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec1d4` |
| **Signature** | `void InitMatrixArray(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x5ec1d4` .. `0x5ec2ef` |

## Function Metadata

**Comment:**

Placeable.cpp:497
DWARF DIE: a3705f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ec1d4
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void InitMatrixArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 */

/* Placeable.cpp:497
   DWARF DIE: a3705f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlaceable::InitMatrixArray(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  CMatrixLink *pCVar5;
  CMatrixLink *pCVar6;
  long lVar7;
  
  lVar7 = 0x16cc8;
                    /* Begin: inline void Init(CMatrixLinkList * this, int32 size) */
  puVar1 = operator_new__(0x16da8);
  gMatrixList.m_pStore = (CMatrixLink *)(puVar1 + 1);
  *puVar1 = 900;
  lVar4 = 0x16da0;
  puVar2 = puVar1 + 10;
  do {
                    /* Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
    puVar2[-1] = 0;
    *(undefined4 *)puVar2 = 0;
    lVar4 = lVar4 + -0x68;
    puVar2 = puVar2 + 0xd;
  } while (lVar4 != 0);
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
  gMatrixList.m_firstLink1.m_pNext = &gMatrixList.m_lastLink1;
  puVar1[0x2db4] = 0xcc3a60;
  gMatrixList.m_firstLink2.m_pNext = &gMatrixList.m_lastLink2;
  gMatrixList.m_lastLink2.m_pPrev = &gMatrixList.m_firstLink2;
  puVar1[0x2db3] = 0xcc39f8;
  gMatrixList.m_lastFreeLink.m_pPrev = (CMatrixLink *)(puVar1 + 0x2da8);
  puVar1[0x2da7] = gMatrixList.m_lastFreeLink.m_pPrev;
  pCVar5 = (CMatrixLink *)(puVar1 + 0x2d9b);
  gMatrixList.m_lastLink1.m_pPrev = &gMatrixList.m_firstLink1;
  puVar1[0x2db3] = pCVar5;
  iVar3 = -0x382;
  puVar1[0x2da6] = 0xcc39f8;
  lVar4 = 0x382;
  gMatrixList.m_firstFreeLink.m_pNext = pCVar5;
  do {
    pCVar6 = gMatrixList.m_pStore;
    lVar4 = lVar4 + -1;
    iVar3 = iVar3 + 1;
    puVar2 = (undefined8 *)((long)&((gMatrixList.m_pStore)->matrix).xx + lVar7);
    *puVar2 = pCVar5;
    pCVar5 = pCVar6 + lVar4;
    pCVar6 = (CMatrixLink *)(puVar2 + -0xc);
    lVar7 = lVar7 + -0x68;
    (gMatrixList.m_firstFreeLink.m_pNext)->m_pPrev = pCVar6;
    puVar2[-1] = 0xcc39f8;
    gMatrixList.m_firstFreeLink.m_pNext = pCVar6;
  } while (iVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec1e4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x16cc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x5ec1ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x16da8, 8)` | Direct function call |
| 2 | `0x5ec1ec` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5ec1ec` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5ec1ec` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5ec1ec` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ec1ec` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5ec1ec` | **INDIRECT** | `(ram, 0xcc3ab8, 8)` | `(ram, 0xcc3ab8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5ec1ec` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ec1f8` | **PTRADD** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5ec1f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 11 | `0x5ec1fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x384, 8)` | Store value to memory address |
| 12 | `0x5ec1fc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5ec200` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x16da0, 8)` | Direct copy/assignment of a value |
| 14 | `0x5ec200` | **COPY** | `(unique, 0x100000f9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 15 | `0x5ec204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x5ec204` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000f9, 8), (unique, 0x10000101, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5ec204` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5ec204` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5ec208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5ec208` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5ec208` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x5ec20c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 23 | `0x5ec210` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x5ec210` | **CBRANCH** | `` | `(ram, 0x5ec204, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5ec210` | **COPY** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 26 | `0x5ec234` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ec234` | **PTRSUB** | `(ram, 0xcc38b8, 8)` | `(unique, 0x10000029, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ec23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc3a60, 8)` | Store value to memory address |
| 29 | `0x5ec23c` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ec23c` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(unique, 0x23700, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ec23c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x2db4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5ec244` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ec244` | **PTRSUB** | `(ram, 0xcc3988, 8)` | `(unique, 0x10000039, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ec250` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ec250` | **PTRSUB** | `(ram, 0xcc39e8, 8)` | `(unique, 0x10000031, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ec25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc39f8, 8)` | Store value to memory address |
| 37 | `0x5ec25c` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ec25c` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5ec25c` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ec25c` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ec25c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5ec26c` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x2da8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5ec26c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 44 | `0x5ec274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 45 | `0x5ec274` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ec274` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ec274` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ec274` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ec274` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x2da7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5ec280` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x2d9b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5ec280` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 52 | `0x5ec28c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ec28c` | **PTRSUB** | `(ram, 0xcc3918, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x5ec290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 55 | `0x5ec290` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ec290` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ec290` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5ec290` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5ec290` | **INDIRECT** | `(ram, 0xcc3ab8, 8)` | `(unique, 0x24100, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5ec290` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ec290` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5ec294` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xfffffc7e, 4)` | Direct copy/assignment of a value |
| 63 | `0x5ec298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc39f8, 8)` | Store value to memory address |
| 64 | `0x5ec298` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5ec298` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5ec298` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5ec298` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5ec298` | **INDIRECT** | `(ram, 0xcc3ab8, 8)` | `(ram, 0xcc3ab8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ec298` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5ec298` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x2da6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5ec29c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x382, 8)` | Direct copy/assignment of a value |
| 72 | `0x5ec2a4` | **COPY** | `(unique, 0x10000109, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 73 | `0x5ec2a8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5ec2a8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5ec2a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5ec2a8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5ec2a8` | **MULTIEQUAL** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (ram, 0xcc38b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5ec2a8` | **MULTIEQUAL** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (ram, 0xcc3918, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5ec2a8` | **MULTIEQUAL** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (ram, 0xcc3988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5ec2a8` | **MULTIEQUAL** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (ram, 0xcc39e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5ec2a8` | **MULTIEQUAL** | `(ram, 0xcc3a58, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000111, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5ec2a8` | **MULTIEQUAL** | `(ram, 0xcc3ab8, 8)` | `(ram, 0xcc3ab8, 8), (ram, 0xcc3ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5ec2a8` | **MULTIEQUAL** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5ec2a8` | **COPY** | `(unique, 0x100000f1, 8)` | `(ram, 0xcc3ac8, 8)` | Direct copy/assignment of a value |
| 85 | `0x5ec2ac` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 86 | `0x5ec2b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x5ec2b4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(ram, 0xcc3ac8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5ec2b4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5ec2b4` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (register, 0x4098, 8)` | Integer addition |
| 90 | `0x5ec2b4` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 91 | `0x5ec2b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 92 | `0x5ec2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4068, 8)` | Store value to memory address |
| 93 | `0x5ec2b8` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5ec2b8` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5ec2b8` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5ec2b8` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5ec2b8` | **INDIRECT** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5ec2b8` | **INDIRECT** | `(ram, 0xcc3ab8, 8)` | `(ram, 0xcc3ab8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5ec2b8` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ec2c4` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100000f1, 8), (register, 0x4058, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5ec2c8` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5ec2c8` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 103 | `0x5ec2cc` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 104 | `0x5ec2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8)` | Store value to memory address |
| 105 | `0x5ec2d0` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5ec2d0` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5ec2d0` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5ec2d0` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5ec2d0` | **INDIRECT** | `(ram, 0xcc3ab8, 8)` | `(ram, 0xcc3ab8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ec2d0` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ec2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3a58, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5ec2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xcc39f8, 8)` | Store value to memory address |
| 113 | `0x5ec2d8` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ec2d8` | **INDIRECT** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ec2d8` | **INDIRECT** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5ec2d8` | **INDIRECT** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ec2d8` | **INDIRECT** | `(ram, 0xcc3ab8, 8)` | `(ram, 0xcc3ab8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ec2d8` | **INDIRECT** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5ec2d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5ec2dc` | **COPY** | `(ram, 0xcc3a58, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 121 | `0x5ec2e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x5ec2e0` | **CBRANCH** | `` | `(ram, 0x5ec2a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5ec2e0` | **COPY** | `(unique, 0x10000111, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 124 | `0x5ec2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x5ec2ec` | **COPY** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8)` | Direct copy/assignment of a value |
| 126 | `0x5ec2ec` | **COPY** | `(ram, 0xcc3918, 8)` | `(ram, 0xcc3918, 8)` | Direct copy/assignment of a value |
| 127 | `0x5ec2ec` | **COPY** | `(ram, 0xcc3988, 8)` | `(ram, 0xcc3988, 8)` | Direct copy/assignment of a value |
| 128 | `0x5ec2ec` | **COPY** | `(ram, 0xcc39e8, 8)` | `(ram, 0xcc39e8, 8)` | Direct copy/assignment of a value |
| 129 | `0x5ec2ec` | **COPY** | `(ram, 0xcc3a58, 8)` | `(ram, 0xcc3a58, 8)` | Direct copy/assignment of a value |
| 130 | `0x5ec2ec` | **COPY** | `(ram, 0xcc3ab8, 8)` | `(ram, 0xcc3ab8, 8)` | Direct copy/assignment of a value |
| 131 | `0x5ec2ec` | **COPY** | `(ram, 0xcc3ac8, 8)` | `(ram, 0xcc3ac8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (register, 0x4098, 8) | ? | — | 206 | 424 | 218 |
| lVar7 | (register, 0x4098, 8) | ? | — | 19 | 284 | 265 |
| lVar7 | (register, 0x4098, 8) | ? | — | 206 | 284 | 78 |
| pCVar6 | (unique, 0x100000f1, 8) | ? | — | 419 | 425 | 6 |
| pCVar6 | (register, 0x4080, 8) | ? | — | 208 | 437 | 229 |
| pCVar5 | (unique, 0x24100, 8) | ? | — | 170 | 433 | 263 |
| pCVar5 | (register, 0x4068, 8) | ? | — | 200 | 276 | 76 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 276 | 419 | 143 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 45 | 266 | 221 |
| lVar4 | (register, 0x4050, 8) | ? | — | 58 | 266 | 208 |
| lVar4 | (register, 0x4050, 8) | ? | — | 58 | 266 | 208 |
| lVar4 | (register, 0x4058, 8) | ? | — | 184 | 272 | 88 |
| lVar4 | (register, 0x4058, 8) | ? | — | 178 | 272 | 94 |
| lVar4 | (register, 0x4058, 8) | ? | — | 184 | 419 | 235 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 188 | 288 | 100 |
| iVar3 | (register, 0x4050, 4) | ? | — | 188 | 288 | 100 |
| iVar3 | (register, 0x4050, 4) | ? | — | 288 | 289 | 1 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 200 | 436 | 236 |
| puVar2 | (unique, 0x100000f9, 8) | ? | — | 257 | 426 | 169 |
| puVar2 | (unique, 0x10000101, 8) | ? | — | 257 | 427 | 170 |
| puVar2 | (register, 0x4040, 8) | ? | — | 257 | 431 | 174 |
| puVar1 | (register, 0x4000, 8) | ? | — | 28 | 416 | 388 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4098, 8) | 0x5ec2a8 | INT_ADD@0x5ec2b4, INT_ADD@0x5ec2cc |
| pCVar5 | (register, 0x4068, 8) | 0x5ec2a8 | STORE@0x5ec2b8 |
| lVar4 | (register, 0x4050, 8) | 0x5ec204 | INT_ADD@0x5ec20c |
| lVar4 | (register, 0x4058, 8) | 0x5ec2a8 | INT_ADD@0x5ec2ac |
| iVar3 | (register, 0x4050, 4) | 0x5ec2a8 | INT_ADD@0x5ec2b0 |
| puVar2 | (register, 0x4040, 8) | 0x5ec204 | PTRADD@0x5ec204, PTRADD@0x5ec208, CAST@0x5ec208 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 64

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ec1d4 | — |
| block_1 | BlockNode | B1 | 0x5ec204 | — |
| block_2 | BlockNode | B2 | 0x5ec214 | — |
| block_3 | BlockNode | B3 | 0x5ec2a8 | — |
| block_4 | BlockNode | B4 | 0x5ec2e4 | — |
| stmt_0 | StmtNode | assignment | 0x5ec1e4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x16cc8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5ec1ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x16da8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ec1ec | 2 |
| expr_5 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ec1ec | 3 |
| expr_7 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ec1ec | 4 |
| expr_9 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ec1ec | 5 |
| expr_11 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ec1ec | 6 |
| expr_13 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ec1ec | 7 |
| expr_15 | ExprNode | (ram, 0xcc3ab8, 8) (ram, 0xcc3ab8, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ec1ec | 8 |
| expr_17 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ec1f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ec1f8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000119, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5ec1fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x384, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ec1fc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ec200 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x16da0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ec200 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5ec204 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ec204 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f9, 8), (unique, 0x10000101, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ec204 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ec204 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_38 | StmtNode | store | 0x5ec208 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ec208 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ec208 | 21 |
| expr_43 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ec20c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ec210 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5ec210 | 24 |
| expr_49 | ExprNode | None (ram, 0x5ec204, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ec210 | 25 |
| expr_51 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ec234 | 26 |
| expr_53 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ec234 | 27 |
| expr_55 | ExprNode | (ram, 0xcc38b8, 8) (unique, 0x10000029, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5ec23c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc3a60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ec23c | 29 |
| expr_59 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x63, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ec23c | 30 |
| expr_61 | ExprNode | (ram, 0xcc3ac8, 8) (unique, 0x23700, 8), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ec23c | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x2db4, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ec244 | 32 |
| expr_65 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ec244 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3988, 8) (unique, 0x10000039, 8), (const, 0x138, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ec250 | 34 |
| expr_69 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ec250 | 35 |
| expr_71 | ExprNode | (ram, 0xcc39e8, 8) (unique, 0x10000031, 8), (const, 0xd0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5ec25c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc39f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ec25c | 37 |
| expr_75 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x82, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ec25c | 38 |
| expr_77 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x82, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ec25c | 39 |
| expr_79 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0x82, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ec25c | 40 |
| expr_81 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x82, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ec25c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ec26c | 42 |
| expr_85 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x2da8, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x5ec26c | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000129, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5ec274 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ec274 | 45 |
| expr_91 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x97, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ec274 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0x97, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ec274 | 47 |
| expr_95 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ec274 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0x97, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ec274 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x2da7, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ec280 | 50 |
| expr_101 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x2d9b, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x5ec280 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000131, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ec28c | 52 |
| expr_105 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ec28c | 53 |
| expr_107 | ExprNode | (ram, 0xcc3918, 8) (unique, 0x10000139, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x5ec290 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ec290 | 55 |
| expr_111 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0xaa, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ec290 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xaa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ec290 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xaa, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ec290 | 58 |
| expr_117 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0xaa, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ec290 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3ab8, 8) (unique, 0x24100, 8), (const, 0xaa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ec290 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0xaa, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ec290 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ec294 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (const, 0xfffffc7e, 4) | — | — |
| stmt_126 | StmtNode | store | 0x5ec298 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc39f8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ec298 | 64 |
| expr_129 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0xb1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ec298 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xb1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ec298 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xb1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ec298 | 67 |
| expr_135 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0xb1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ec298 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3ab8, 8) (ram, 0xcc3ab8, 8), (const, 0xb1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ec298 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0xb1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ec298 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x2da6, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ec29c | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (const, 0x382, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ec2a4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000109, 8) (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ec2a8 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ec2a8 | 74 |
| expr_149 | ExprNode | (register, 0x4068, 8) (unique, 0x24100, 8), (register, 0x4070, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ec2a8 | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ec2a8 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ec2a8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (ram, 0xcc38b8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ec2a8 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (ram, 0xcc3918, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ec2a8 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (ram, 0xcc3988, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ec2a8 | 80 |
| expr_161 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (ram, 0xcc39e8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ec2a8 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3a58, 8) (unique, 0x10000109, 8), (unique, 0x10000111, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ec2a8 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3ab8, 8) (ram, 0xcc3ab8, 8), (ram, 0xcc3ab8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ec2a8 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ec2a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f1, 8) (ram, 0xcc3ac8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ec2ac | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ec2b0 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ec2b4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b1, 8) (ram, 0xcc3ac8, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ec2b4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ec2b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ec2b4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ec2b4 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000149, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5ec2b8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4068, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ec2b8 | 93 |
| expr_187 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ec2b8 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xc8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ec2b8 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xc8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ec2b8 | 96 |
| expr_193 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0xc8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ec2b8 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8), (const, 0xc8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ec2b8 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3ab8, 8) (ram, 0xcc3ab8, 8), (const, 0xc8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ec2b8 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0xc8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ec2c4 | 100 |
| expr_201 | ExprNode | (register, 0x4070, 8) (unique, 0x100000f1, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x5ec2c8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000151, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff4, 8),... | — | — |
| stmt_204 | StmtNode | assignment | 0x5ec2c8 | 102 |
| expr_205 | ExprNode | (register, 0x4080, 8) (unique, 0x10000151, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ec2cc | 103 |
| expr_207 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5ec2d0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ec2d0 | 105 |
| expr_211 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0xd0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ec2d0 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xd0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ec2d0 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xd0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ec2d0 | 108 |
| expr_217 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0xd0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ec2d0 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3ab8, 8) (ram, 0xcc3ab8, 8), (const, 0xd0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ec2d0 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0xd0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ec2d0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3a58, 8), (const, 0x58, 8) | — | — |
| stmt_224 | StmtNode | store | 0x5ec2d8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xcc39f8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ec2d8 | 113 |
| expr_227 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0xd4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ec2d8 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8), (const, 0xd4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ec2d8 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8), (const, 0xd4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ec2d8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8), (const, 0xd4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ec2d8 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3ab8, 8) (ram, 0xcc3ab8, 8), (const, 0xd4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ec2d8 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8), (const, 0xd4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ec2d8 | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_240 | StmtNode | assignment | 0x5ec2dc | 120 |
| expr_241 | ExprNode | (ram, 0xcc3a58, 8) (register, 0x4080, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ec2e0 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5ec2e0 | 122 |
| expr_245 | ExprNode | None (ram, 0x5ec2a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ec2e0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000111, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_248 | StmtNode | return | 0x5ec2ec | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ec2ec | 125 |
| expr_251 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ec2ec | 126 |
| expr_253 | ExprNode | (ram, 0xcc3918, 8) (ram, 0xcc3918, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ec2ec | 127 |
| expr_255 | ExprNode | (ram, 0xcc3988, 8) (ram, 0xcc3988, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ec2ec | 128 |
| expr_257 | ExprNode | (ram, 0xcc39e8, 8) (ram, 0xcc39e8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ec2ec | 129 |
| expr_259 | ExprNode | (ram, 0xcc3a58, 8) (ram, 0xcc3a58, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ec2ec | 130 |
| expr_261 | ExprNode | (ram, 0xcc3ab8, 8) (ram, 0xcc3ab8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ec2ec | 131 |
| expr_263 | ExprNode | (ram, 0xcc3ac8, 8) (ram, 0xcc3ac8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ec1e4 | (register, 0x4098, 8) = copy((const, 0x16cc8, 8)) | (register, 0x4098, 8) | (const, 0x16cc8, 8) | inferred |
| 1 | 0x5ec1ec | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x16da8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x16da8, 8) | inferred |
| 2 | 0x5ec1ec | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x1c, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x1c, 4) | inferred |
| 3 | 0x5ec1ec | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0x1c, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x5ec1ec | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x1c, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x5ec1ec | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0x1c, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x5ec1ec | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0x1c, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x5ec1ec | (ram, 0xcc3ab8, 8) = indirect((ram, 0xcc3ab8, 8), (const, 0x1c, 4)) | (ram, 0xcc3ab8, 8) | (ram, 0xcc3ab8, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x5ec1ec | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x1c, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x1c, 4) | inferred |
| 9 | 0x5ec1f8 | (unique, 0x10000119, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5ec1f8 | (unique, 0x23700, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x23700, 8) | (unique, 0x10000119, 8) | inferred |
| 11 | 0x5ec1fc | *((register, 0x4000, 8)) = (const, 0x384, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x384, 8) | exact |
| 12 | 0x5ec1fc | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5ec200 | (unique, 0x23700, 8) = copy((const, 0x16da0, 8)) | (unique, 0x23700, 8) | (const, 0x16da0, 8) | inferred |
| 14 | 0x5ec200 | (unique, 0x100000f9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f9, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x5ec204 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 16 | 0x5ec204 | (register, 0x4040, 8) = phi((unique, 0x100000f9, 8), (unique, 0x10000101, 8)) | (register, 0x4040, 8) | (unique, 0x100000f9, 8), (unique, 0x10000101, 8) | inferred |
| 17 | 0x5ec204 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 18 | 0x5ec204 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5ec208 | *((unique, 0x10000121, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 4) | exact |
| 20 | 0x5ec208 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5ec208 | (unique, 0x10000121, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000121, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x5ec20c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffff98, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffff98, 8) | exact |
| 23 | 0x5ec210 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5ec210 | if ((unique, 0x31400, 1)) goto (ram, 0x5ec204, 1) |  | (ram, 0x5ec204, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x5ec210 | (unique, 0x10000101, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000101, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x5ec234 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 27 | 0x5ec234 | (ram, 0xcc38b8, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x68, 8)) | (ram, 0xcc38b8, 8) | (unique, 0x10000029, 8), (const, 0x68, 8) | inferred |
| 28 | 0x5ec23c | *((unique, 0xe300, 8)) = (const, 0xcc3a60, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc3a60, 8) | exact |
| 29 | 0x5ec23c | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x63, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x63, 4) | inferred |
| 30 | 0x5ec23c | (ram, 0xcc3ac8, 8) = indirect((unique, 0x23700, 8), (const, 0x63, 4)) | (ram, 0xcc3ac8, 8) | (unique, 0x23700, 8), (const, 0x63, 4) | inferred |
| 31 | 0x5ec23c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (const, 0x2db4, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x2db4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5ec244 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 33 | 0x5ec244 | (ram, 0xcc3988, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x138, 8)) | (ram, 0xcc3988, 8) | (unique, 0x10000039, 8), (const, 0x138, 8) | inferred |
| 34 | 0x5ec250 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 35 | 0x5ec250 | (ram, 0xcc39e8, 8) = ptrsub((unique, 0x10000031, 8), (const, 0xd0, 8)) | (ram, 0xcc39e8, 8) | (unique, 0x10000031, 8), (const, 0xd0, 8) | inferred |
| 36 | 0x5ec25c | *((unique, 0xe300, 8)) = (const, 0xcc39f8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc39f8, 8) | exact |
| 37 | 0x5ec25c | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x82, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x82, 4) | inferred |
| 38 | 0x5ec25c | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x82, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x82, 4) | inferred |
| 39 | 0x5ec25c | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0x82, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0x82, 4) | inferred |
| 40 | 0x5ec25c | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x82, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x82, 4) | inferred |
| 41 | 0x5ec25c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5ec26c | (unique, 0x10000129, 8) = ptradd((register, 0x4000, 8), (const, 0x2da8, 8), (const, 0x8, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x2da8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5ec26c | (unique, 0x24100, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x24100, 8) | (unique, 0x10000129, 8) | inferred |
| 44 | 0x5ec274 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 45 | 0x5ec274 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x97, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x97, 4) | inferred |
| 46 | 0x5ec274 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0x97, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0x97, 4) | inferred |
| 47 | 0x5ec274 | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0x97, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0x97, 4) | inferred |
| 48 | 0x5ec274 | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0x97, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0x97, 4) | inferred |
| 49 | 0x5ec274 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (const, 0x2da7, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x2da7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5ec280 | (unique, 0x10000131, 8) = ptradd((register, 0x4000, 8), (const, 0x2d9b, 8), (const, 0x8, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x2d9b, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5ec280 | (unique, 0x24100, 8) = cast((unique, 0x10000131, 8)) | (unique, 0x24100, 8) | (unique, 0x10000131, 8) | inferred |
| 52 | 0x5ec28c | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 53 | 0x5ec28c | (ram, 0xcc3918, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 4)) | (ram, 0xcc3918, 8) | (unique, 0x10000139, 8), (const, 0x0, 4) | inferred |
| 54 | 0x5ec290 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 55 | 0x5ec290 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0xaa, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0xaa, 4) | inferred |
| 56 | 0x5ec290 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xaa, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xaa, 4) | inferred |
| 57 | 0x5ec290 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xaa, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xaa, 4) | inferred |
| 58 | 0x5ec290 | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0xaa, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0xaa, 4) | inferred |
| 59 | 0x5ec290 | (ram, 0xcc3ab8, 8) = indirect((unique, 0x24100, 8), (const, 0xaa, 4)) | (ram, 0xcc3ab8, 8) | (unique, 0x24100, 8), (const, 0xaa, 4) | inferred |
| 60 | 0x5ec290 | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0xaa, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0xaa, 4) | inferred |
| 61 | 0x5ec290 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2db3, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5ec294 | (register, 0x4050, 4) = copy((const, 0xfffffc7e, 4)) | (register, 0x4050, 4) | (const, 0xfffffc7e, 4) | inferred |
| 63 | 0x5ec298 | *((unique, 0xe300, 8)) = (const, 0xcc39f8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xcc39f8, 8) | exact |
| 64 | 0x5ec298 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0xb1, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0xb1, 4) | inferred |
| 65 | 0x5ec298 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xb1, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xb1, 4) | inferred |
| 66 | 0x5ec298 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xb1, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xb1, 4) | inferred |
| 67 | 0x5ec298 | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0xb1, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0xb1, 4) | inferred |
| 68 | 0x5ec298 | (ram, 0xcc3ab8, 8) = indirect((ram, 0xcc3ab8, 8), (const, 0xb1, 4)) | (ram, 0xcc3ab8, 8) | (ram, 0xcc3ab8, 8), (const, 0xb1, 4) | inferred |
| 69 | 0x5ec298 | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0xb1, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0xb1, 4) | inferred |
| 70 | 0x5ec298 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (const, 0x2da6, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x2da6, 8), (const, 0x8, 8) | inferred |
| 71 | 0x5ec29c | (register, 0x4058, 8) = copy((const, 0x382, 8)) | (register, 0x4058, 8) | (const, 0x382, 8) | inferred |
| 72 | 0x5ec2a4 | (unique, 0x10000109, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000109, 8) | (unique, 0x24100, 8) | inferred |
| 73 | 0x5ec2a8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 74 | 0x5ec2a8 | (register, 0x4068, 8) = phi((unique, 0x24100, 8), (register, 0x4070, 8)) | (register, 0x4068, 8) | (unique, 0x24100, 8), (register, 0x4070, 8) | inferred |
| 75 | 0x5ec2a8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 76 | 0x5ec2a8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 77 | 0x5ec2a8 | (ram, 0xcc38b8, 8) = phi((ram, 0xcc38b8, 8), (ram, 0xcc38b8, 8)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (ram, 0xcc38b8, 8) | inferred |
| 78 | 0x5ec2a8 | (ram, 0xcc3918, 8) = phi((ram, 0xcc3918, 8), (ram, 0xcc3918, 8)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (ram, 0xcc3918, 8) | inferred |
| 79 | 0x5ec2a8 | (ram, 0xcc3988, 8) = phi((ram, 0xcc3988, 8), (ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (ram, 0xcc3988, 8) | inferred |
| 80 | 0x5ec2a8 | (ram, 0xcc39e8, 8) = phi((ram, 0xcc39e8, 8), (ram, 0xcc39e8, 8)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (ram, 0xcc39e8, 8) | inferred |
| 81 | 0x5ec2a8 | (ram, 0xcc3a58, 8) = phi((unique, 0x10000109, 8), (unique, 0x10000111, 8)) | (ram, 0xcc3a58, 8) | (unique, 0x10000109, 8), (unique, 0x10000111, 8) | inferred |
| 82 | 0x5ec2a8 | (ram, 0xcc3ab8, 8) = phi((ram, 0xcc3ab8, 8), (ram, 0xcc3ab8, 8)) | (ram, 0xcc3ab8, 8) | (ram, 0xcc3ab8, 8), (ram, 0xcc3ab8, 8) | inferred |
| 83 | 0x5ec2a8 | (ram, 0xcc3ac8, 8) = phi((ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (ram, 0xcc3ac8, 8) | inferred |
| 84 | 0x5ec2a8 | (unique, 0x100000f1, 8) = copy((ram, 0xcc3ac8, 8)) | (unique, 0x100000f1, 8) | (ram, 0xcc3ac8, 8) | inferred |
| 85 | 0x5ec2ac | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 86 | 0x5ec2b0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 87 | 0x5ec2b4 | (unique, 0x100000b1, 8) = ptrsub((ram, 0xcc3ac8, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (ram, 0xcc3ac8, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5ec2b4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5ec2b4 | (unique, 0x10000149, 8) = (unique, 0x10000141, 8) + (register, 0x4098, 8) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (register, 0x4098, 8) | exact |
| 90 | 0x5ec2b4 | (unique, 0x10000141, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000e1, 8) | inferred |
| 91 | 0x5ec2b4 | (unique, 0x24100, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x24100, 8) | (unique, 0x10000149, 8) | inferred |
| 92 | 0x5ec2b8 | *((unique, 0x24100, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4068, 8) | exact |
| 93 | 0x5ec2b8 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0xc8, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0xc8, 4) | inferred |
| 94 | 0x5ec2b8 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xc8, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xc8, 4) | inferred |
| 95 | 0x5ec2b8 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xc8, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xc8, 4) | inferred |
| 96 | 0x5ec2b8 | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0xc8, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0xc8, 4) | inferred |
| 97 | 0x5ec2b8 | (ram, 0xcc3a58, 8) = indirect((ram, 0xcc3a58, 8), (const, 0xc8, 4)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8), (const, 0xc8, 4) | inferred |
| 98 | 0x5ec2b8 | (ram, 0xcc3ab8, 8) = indirect((ram, 0xcc3ab8, 8), (const, 0xc8, 4)) | (ram, 0xcc3ab8, 8) | (ram, 0xcc3ab8, 8), (const, 0xc8, 4) | inferred |
| 99 | 0x5ec2b8 | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0xc8, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0xc8, 4) | inferred |
| 100 | 0x5ec2c4 | (register, 0x4070, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4058, 8), (const, 0x68, 8)) | (register, 0x4070, 8) | (unique, 0x100000f1, 8), (register, 0x4058, 8), (const, 0x68, 8) | inferred |
| 101 | 0x5ec2c8 | (unique, 0x10000151, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8)) | (unique, 0x10000151, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff4, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5ec2c8 | (register, 0x4080, 8) = cast((unique, 0x10000151, 8)) | (register, 0x4080, 8) | (unique, 0x10000151, 8) | inferred |
| 103 | 0x5ec2cc | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xffffffffffffff98, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffff98, 8) | exact |
| 104 | 0x5ec2d0 | *((unique, 0xc200, 8)) = (register, 0x4080, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4080, 8) | exact |
| 105 | 0x5ec2d0 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0xd0, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0xd0, 4) | inferred |
| 106 | 0x5ec2d0 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xd0, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xd0, 4) | inferred |
| 107 | 0x5ec2d0 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xd0, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xd0, 4) | inferred |
| 108 | 0x5ec2d0 | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0xd0, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0xd0, 4) | inferred |
| 109 | 0x5ec2d0 | (ram, 0xcc3ab8, 8) = indirect((ram, 0xcc3ab8, 8), (const, 0xd0, 4)) | (ram, 0xcc3ab8, 8) | (ram, 0xcc3ab8, 8), (const, 0xd0, 4) | inferred |
| 110 | 0x5ec2d0 | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0xd0, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0xd0, 4) | inferred |
| 111 | 0x5ec2d0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3a58, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3a58, 8), (const, 0x58, 8) | inferred |
| 112 | 0x5ec2d8 | *((unique, 0xcb00, 8)) = (const, 0xcc39f8, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xcc39f8, 8) | exact |
| 113 | 0x5ec2d8 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0xd4, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0xd4, 4) | inferred |
| 114 | 0x5ec2d8 | (ram, 0xcc3918, 8) = indirect((ram, 0xcc3918, 8), (const, 0xd4, 4)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8), (const, 0xd4, 4) | inferred |
| 115 | 0x5ec2d8 | (ram, 0xcc3988, 8) = indirect((ram, 0xcc3988, 8), (const, 0xd4, 4)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8), (const, 0xd4, 4) | inferred |
| 116 | 0x5ec2d8 | (ram, 0xcc39e8, 8) = indirect((ram, 0xcc39e8, 8), (const, 0xd4, 4)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8), (const, 0xd4, 4) | inferred |
| 117 | 0x5ec2d8 | (ram, 0xcc3ab8, 8) = indirect((ram, 0xcc3ab8, 8), (const, 0xd4, 4)) | (ram, 0xcc3ab8, 8) | (ram, 0xcc3ab8, 8), (const, 0xd4, 4) | inferred |
| 118 | 0x5ec2d8 | (ram, 0xcc3ac8, 8) = indirect((ram, 0xcc3ac8, 8), (const, 0xd4, 4)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8), (const, 0xd4, 4) | inferred |
| 119 | 0x5ec2d8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5ec2dc | (ram, 0xcc3a58, 8) = copy((register, 0x4080, 8)) | (ram, 0xcc3a58, 8) | (register, 0x4080, 8) | inferred |
| 121 | 0x5ec2e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 122 | 0x5ec2e0 | if ((unique, 0x31300, 1)) goto (ram, 0x5ec2a8, 1) |  | (ram, 0x5ec2a8, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x5ec2e0 | (unique, 0x10000111, 8) = copy((ram, 0xcc3a58, 8)) | (unique, 0x10000111, 8) | (ram, 0xcc3a58, 8) | inferred |
| 124 | 0x5ec2ec | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x5ec2ec | (ram, 0xcc38b8, 8) = copy((ram, 0xcc38b8, 8)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8) | inferred |
| 126 | 0x5ec2ec | (ram, 0xcc3918, 8) = copy((ram, 0xcc3918, 8)) | (ram, 0xcc3918, 8) | (ram, 0xcc3918, 8) | inferred |
| 127 | 0x5ec2ec | (ram, 0xcc3988, 8) = copy((ram, 0xcc3988, 8)) | (ram, 0xcc3988, 8) | (ram, 0xcc3988, 8) | inferred |
| 128 | 0x5ec2ec | (ram, 0xcc39e8, 8) = copy((ram, 0xcc39e8, 8)) | (ram, 0xcc39e8, 8) | (ram, 0xcc39e8, 8) | inferred |
| 129 | 0x5ec2ec | (ram, 0xcc3a58, 8) = copy((ram, 0xcc3a58, 8)) | (ram, 0xcc3a58, 8) | (ram, 0xcc3a58, 8) | inferred |
| 130 | 0x5ec2ec | (ram, 0xcc3ab8, 8) = copy((ram, 0xcc3ab8, 8)) | (ram, 0xcc3ab8, 8) | (ram, 0xcc3ab8, 8) | inferred |
| 131 | 0x5ec2ec | (ram, 0xcc3ac8, 8) = copy((ram, 0xcc3ac8, 8)) | (ram, 0xcc3ac8, 8) | (ram, 0xcc3ac8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec1d4\n0x5ec200"]
    BB1["Block 1\n0x5ec204\n0x5ec210"]
    BB2["Block 2\n0x5ec214\n0x5ec2a4"]
    BB3["Block 3\n0x5ec2a8\n0x5ec2e0"]
    BB4["Block 4\n0x5ec2e4\n0x5ec2ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec1d4 | 0x5ec200 | 0 | 1 |
| 1 | 0x5ec204 | 0x5ec210 | 2 | 2 |
| 2 | 0x5ec214 | 0x5ec2a4 | 1 | 1 |
| 3 | 0x5ec2a8 | 0x5ec2e0 | 2 | 2 |
| 4 | 0x5ec2e4 | 0x5ec2ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec1d4\n0x5ec203"]
    BB1["Block 1\n0x5ec204\n0x5ec213"]
    BB2["Block 2\n0x5ec214\n0x5ec2a7"]
    BB3["Block 3\n0x5ec2a8\n0x5ec2e3"]
    BB4["Block 4\n0x5ec2e4\n0x5ec2ef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ec1d4 | 0x5ec203 | 12 |
| 1 | 0x5ec204 | 0x5ec213 | 4 |
| 2 | 0x5ec214 | 0x5ec2a7 | 37 |
| 3 | 0x5ec2a8 | 0x5ec2e3 | 15 |
| 4 | 0x5ec2e4 | 0x5ec2ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitMatrixArray["InitMatrixArray"]
    InitMatrixArray_caller["InitMatrixArray"]
    InitMatrixArray_caller --> InitMatrixArray
    operator_new___callee["operator.new[]"]
    InitMatrixArray -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitMatrixArray` | `CPlaceable` | `0x32fc00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x5ec1ec` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948eb0` | — | — | DATA | No | Yes |
| `0x32fc0c` | CPlaceable::InitMatrixArray | CPlaceable | COMPUTED_CALL | Yes | Yes |
| `0x879038` | — | — | INDIRECTION | No | Yes |
| `0x8d23e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlaceable::InitMatrixArray | CPlaceable | WRITE | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`

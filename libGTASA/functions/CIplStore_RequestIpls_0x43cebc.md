# Function: `RequestIpls`

> **Qualified Name:** `CIplStore::RequestIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43cebc` |
| **Signature** | `void RequestIpls(CVector * posn, int32 areaCode)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x43cebc` .. `0x43cfa7` |

## Function Metadata

**Comment:**

IplStore.cpp:1073
DWARF DIE: 27501b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43cebc
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RequestIpls(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIplsRequired @ 0x43c938 | CIplStore
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* IplStore.cpp:1073
   DWARF DIE: 27501b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::RequestIpls(CVector *posn,int32 areaCode)

{
  StorageType *pauVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  
  SetIplsRequired(posn,areaCode);
  lVar2 = 0;
  lVar3 = 1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
    if (-1 < (char)ms_pPool->m_aFlags[lVar3]) {
      pauVar1 = ms_pPool->m_aStorage;
      if (pauVar1[1][lVar2 + 0x2e] != '\0') {
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
        fVar4 = (posn->super_RwV3d).x;
        if ((((*(float *)(pauVar1[1] + lVar2) + 190.0 <= fVar4) &&
             (fVar4 <= *(float *)(pauVar1[1] + lVar2 + 8) + -190.0)) &&
            (fVar4 = (posn->super_RwV3d).y, *(float *)(pauVar1[1] + lVar2 + 0xc) + 190.0 <= fVar4))
           && (fVar4 <= *(float *)(pauVar1[1] + lVar2 + 4) + -190.0)) {
                    /* Begin: inline void RequestIpl(int32 index, int32 flags) */
          CStreaming::RequestModel((int)lVar3 + 0x62a7,0x18);
        }
        pauVar1[1][lVar2 + 0x2e] = '\0';
      }
    }
    lVar3 = lVar3 + 1;
    lVar2 = lVar2 + 0x34;
  } while (lVar3 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ced8` | **CALL** | `` | `(ram, 0x43c938, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x43ced8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43cef4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x43cef8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 4 | `0x43cf00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x43cf00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x43cf00` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x43cf04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x43cf04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43cf08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x43cf08` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x43cf0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000162, 1)` | Signed integer less-than (<) |
| 12 | `0x43cf0c` | **CBRANCH** | `` | `(ram, 0x43cf80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x43cf0c` | **CAST** | `(unique, 0x10000162, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 14 | `0x43cf10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 15 | `0x43cf10` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43cf18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x43cf18` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(register, 0x40a0, 8), (const, 0x2e, 8)` | Integer addition |
| 18 | `0x43cf18` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x43cf18` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43cf18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000092, 8), (unique, 0x10000082, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x43cf1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x43cf1c` | **CBRANCH** | `` | `(ram, 0x43cf80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x43cf20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 24 | `0x43cf20` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x43cf20` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43cf20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x43cf20` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x43cf24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 29 | `0x43cf24` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43cf24` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x43cf28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| 32 | `0x43cf2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 33 | `0x43cf30` | **CBRANCH** | `` | `(ram, 0x43cf7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x43cf38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 35 | `0x43cf38` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x43cf38` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x43cf38` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x43cf38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (unique, 0x100000d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x43cf38` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x43cf3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc33e0000, 4)` | Floating-point addition |
| 41 | `0x43cf44` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 42 | `0x43cf44` | **CBRANCH** | `` | `(ram, 0x43cf7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x43cf48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 44 | `0x43cf48` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 45 | `0x43cf48` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x43cf48` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43cf48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (unique, 0x100000f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x43cf48` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 49 | `0x43cf4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x43cf4c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x43cf4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x43cf50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| 53 | `0x43cf54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 54 | `0x43cf58` | **CBRANCH** | `` | `(ram, 0x43cf7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x43cf60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 56 | `0x43cf60` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x43cf60` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x43cf60` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43cf60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8), (unique, 0x10000122, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x43cf60` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x43cf64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc33e0000, 4)` | Floating-point addition |
| 62 | `0x43cf6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 63 | `0x43cf6c` | **CBRANCH** | `` | `(ram, 0x43cf7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x43cf70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x62a7, 4)` | Integer addition |
| 65 | `0x43cf70` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x43cf78` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4)` | Direct function call |
| 67 | `0x43cf78` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x43cf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x43cf7c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x43cf7c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x43cf7c` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(register, 0x40a0, 8), (const, 0x2e, 8)` | Integer addition |
| 72 | `0x43cf7c` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x43cf7c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x43cf7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8), (unique, 0x10000142, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x43cf80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x43cf80` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x43cf84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 78 | `0x43cf88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Integer addition |
| 79 | `0x43cf8c` | **CBRANCH** | `` | `(ram, 0x43cf00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x43cfa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x43cfa4` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar1 | (register, 0x4040, 8) | ? | — | 74 | 705 | 631 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 253 | 459 | 206 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 253 | 704 | 451 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 55 | 459 | 404 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 236 | 463 | 227 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 65 | 463 | 398 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 56 | 463 | 407 |
| fVar4 | (register, 0x5000, 4) | ? | — | 94 | 568 | 474 |
| fVar4 | (register, 0x5000, 4) | ? | — | 159 | 580 | 421 |
| posn | (register, 0x4000, 8) | ? | — | 37 | 675 | 638 |
| areaCode | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| areaCode | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x43cf00 | INT_ADD@0x43cf18, PTRADD@0x43cf20, INT_ADD@0x43cf38, INT_ADD@0x43cf48, INT_ADD@0x43cf60... |
| lVar3 | (register, 0x40a8, 8) | 0x43cf00 | PTRADD@0x43cf08, SUBPIECE@0x43cf70, INT_ADD@0x43cf80 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 38

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43cebc | — |
| block_1 | BlockNode | B1 | 0x43cf00 | — |
| block_2 | BlockNode | B2 | 0x43cf10 | — |
| block_3 | BlockNode | B3 | 0x43cf20 | — |
| block_4 | BlockNode | B4 | 0x43cf34 | — |
| block_5 | BlockNode | B5 | 0x43cf48 | — |
| block_6 | BlockNode | B6 | 0x43cf5c | — |
| block_7 | BlockNode | B7 | 0x43cf70 | — |
| block_8 | BlockNode | B8 | 0x43cf7c | — |
| block_9 | BlockNode | B9 | 0x43cf80 | — |
| block_10 | BlockNode | B10 | 0x43cf90 | — |
| stmt_0 | StmtNode | call | 0x43ced8 | 0 |
| expr_1 | ExprNode | None (ram, 0x43c938, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43ced8 | 1 |
| expr_3 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43cef4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43cef8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43cf00 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43cf00 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43cf00 | 6 |
| expr_13 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x43cf04 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43cf04 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43cf08 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | load | 0x43cf08 | 10 |
| expr_21 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43cf0c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000162, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x43cf0c | 12 |
| expr_25 | ExprNode | None (ram, 0x43cf80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x43cf0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000162, 1) (unique, 0x4b700, 1) | — | — |
| stmt_28 | StmtNode | load | 0x43cf10 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43cf10 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x43cf18 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43cf18 | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (register, 0x40a0, 8), (const, 0x2e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43cf18 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43cf18 | 19 |
| expr_39 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43cf18 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000092, 8), (unique, 0x10000082, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x43cf1c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x43cf1c | 22 |
| expr_45 | ExprNode | None (ram, 0x43cf80, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x43cf20 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43cf20 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43cf20 | 25 |
| expr_51 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43cf20 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x43cf20 | 27 |
| expr_55 | ExprNode | (unique, 0x10000163, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x43cf24 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43cf24 | 29 |
| expr_59 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43cf24 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43cf28 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x433e0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43cf2c | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x43cf30 | 33 |
| expr_67 | ExprNode | None (ram, 0x43cf7c, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | load | 0x43cf38 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43cf38 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43cf38 | 36 |
| expr_73 | ExprNode | (unique, 0x100000da, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43cf38 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43cf38 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (unique, 0x100000d2, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x43cf38 | 39 |
| expr_79 | ExprNode | (unique, 0x1000016b, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43cf3c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc33e0000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43cf44 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x43cf44 | 42 |
| expr_85 | ExprNode | None (ram, 0x43cf7c, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | load | 0x43cf48 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43cf48 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f2, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43cf48 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43cf48 | 46 |
| expr_93 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43cf48 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (unique, 0x100000f2, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x43cf48 | 48 |
| expr_97 | ExprNode | (unique, 0x10000173, 8) (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x43cf4c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43cf4c | 50 |
| expr_101 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43cf4c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43cf50 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x433e0000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43cf54 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x43cf58 | 54 |
| expr_109 | ExprNode | None (ram, 0x43cf7c, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x43cf60 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43cf60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000122, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43cf60 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43cf60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43cf60 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8), (unique, 0x10000122, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x43cf60 | 60 |
| expr_121 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43cf64 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc33e0000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43cf6c | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x43cf6c | 63 |
| expr_127 | ExprNode | None (ram, 0x43cf7c, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x43cf70 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (const, 0x62a7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43cf70 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x43cf78 | 66 |
| expr_133 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43cf78 | 67 |
| expr_135 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe4, 4) | — | — |
| stmt_136 | StmtNode | store | 0x43cf7c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x43cf7c | 69 |
| expr_139 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x43cf7c | 70 |
| expr_141 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x43cf7c | 71 |
| expr_143 | ExprNode | (unique, 0x10000142, 8) (register, 0x40a0, 8), (const, 0x2e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43cf7c | 72 |
| expr_145 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43cf7c | 73 |
| expr_147 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43cf7c | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8), (unique, 0x10000142, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x43cf80 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43cf80 | 76 |
| expr_153 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43cf84 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43cf88 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x43cf8c | 79 |
| expr_159 | ExprNode | None (ram, 0x43cf00, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | return | 0x43cfa4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43cfa4 | 81 |
| expr_163 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ced8 | (ram, 0x43c938, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x43c938, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x43ced8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x25, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x25, 4) | inferred |
| 2 | 0x43cef4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x43cef8 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 4 | 0x43cf00 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x43cf00 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x43cf00 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 7 | 0x43cf04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x43cf04 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x43cf08 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 10 | 0x43cf08 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x43cf0c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000162, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000162, 1) | inferred |
| 12 | 0x43cf0c | if ((unique, 0x30c00, 1)) goto (ram, 0x43cf80, 1) |  | (ram, 0x43cf80, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x43cf0c | (unique, 0x10000162, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000162, 1) | (unique, 0x4b700, 1) | inferred |
| 14 | 0x43cf10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 15 | 0x43cf10 | (unique, 0x1000004a, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x43cf18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x43cf18 | (unique, 0x10000082, 8) = (register, 0x40a0, 8) + (const, 0x2e, 8) | (unique, 0x10000082, 8) | (register, 0x40a0, 8), (const, 0x2e, 8) | exact |
| 18 | 0x43cf18 | (unique, 0x1000008a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 19 | 0x43cf18 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x43cf18 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000092, 8), (unique, 0x10000082, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000092, 8), (unique, 0x10000082, 8), (const, 0x1, 8) | inferred |
| 21 | 0x43cf1c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x43cf1c | if ((unique, 0x31500, 1)) goto (ram, 0x43cf80, 1) |  | (ram, 0x43cf80, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x43cf20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 24 | 0x43cf20 | (unique, 0x100000a2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 25 | 0x43cf20 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 26 | 0x43cf20 | (unique, 0xc000, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x43cf20 | (unique, 0x10000163, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000163, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x43cf24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 29 | 0x43cf24 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43cf24 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 31 | 0x43cf28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x433e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x433e0000, 4) | inferred |
| 32 | 0x43cf2c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x43cf30 | if ((register, 0x100, 1)) goto (ram, 0x43cf7c, 1) |  | (ram, 0x43cf7c, 1), (register, 0x100, 1) | inferred |
| 34 | 0x43cf38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 35 | 0x43cf38 | (unique, 0x100000d2, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x100000d2, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 36 | 0x43cf38 | (unique, 0x100000da, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x100000da, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 37 | 0x43cf38 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 38 | 0x43cf38 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e2, 8), (unique, 0x100000d2, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (unique, 0x100000d2, 8), (const, 0x1, 8) | inferred |
| 39 | 0x43cf38 | (unique, 0x1000016b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016b, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x43cf3c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc33e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc33e0000, 4) | inferred |
| 41 | 0x43cf44 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x43cf44 | if ((unique, 0x2800, 1)) goto (ram, 0x43cf7c, 1) |  | (ram, 0x43cf7c, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x43cf48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 44 | 0x43cf48 | (unique, 0x100000f2, 8) = (register, 0x40a0, 8) + (const, 0xc, 8) | (unique, 0x100000f2, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | exact |
| 45 | 0x43cf48 | (unique, 0x100000fa, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x100000fa, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 46 | 0x43cf48 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 47 | 0x43cf48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000102, 8), (unique, 0x100000f2, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (unique, 0x100000f2, 8), (const, 0x1, 8) | inferred |
| 48 | 0x43cf48 | (unique, 0x10000173, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000173, 8) | (unique, 0xc000, 8) | inferred |
| 49 | 0x43cf4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x43cf4c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x43cf4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | inferred |
| 52 | 0x43cf50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x433e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x433e0000, 4) | inferred |
| 53 | 0x43cf54 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x43cf58 | if ((register, 0x100, 1)) goto (ram, 0x43cf7c, 1) |  | (ram, 0x43cf7c, 1), (register, 0x100, 1) | inferred |
| 55 | 0x43cf60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 56 | 0x43cf60 | (unique, 0x10000122, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x10000122, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 57 | 0x43cf60 | (unique, 0x1000012a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 58 | 0x43cf60 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x43cf60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000132, 8), (unique, 0x10000122, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8), (unique, 0x10000122, 8), (const, 0x1, 8) | inferred |
| 60 | 0x43cf60 | (unique, 0x1000017b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000017b, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x43cf64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc33e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc33e0000, 4) | inferred |
| 62 | 0x43cf6c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x43cf6c | if ((unique, 0x2800, 1)) goto (ram, 0x43cf7c, 1) |  | (ram, 0x43cf7c, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x43cf70 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x62a7, 4) | exact |
| 65 | 0x43cf70 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 66 | 0x43cf78 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x18, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 67 | 0x43cf78 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe4, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe4, 4) | inferred |
| 68 | 0x43cf7c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x43cf7c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe8, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe8, 4) | inferred |
| 70 | 0x43cf7c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 71 | 0x43cf7c | (unique, 0x10000142, 8) = (register, 0x40a0, 8) + (const, 0x2e, 8) | (unique, 0x10000142, 8) | (register, 0x40a0, 8), (const, 0x2e, 8) | exact |
| 72 | 0x43cf7c | (unique, 0x1000014a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 73 | 0x43cf7c | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x43cf7c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000152, 8), (unique, 0x10000142, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8), (unique, 0x10000142, 8), (const, 0x1, 8) | inferred |
| 75 | 0x43cf80 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 76 | 0x43cf80 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 77 | 0x43cf84 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 78 | 0x43cf88 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | exact |
| 79 | 0x43cf8c | if ((register, 0x108, 1)) goto (ram, 0x43cf00, 1) |  | (ram, 0x43cf00, 1), (register, 0x108, 1) | inferred |
| 80 | 0x43cfa4 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x43cfa4 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x43cebc\n0x43cefc"]
    BB1["Block 1\n0x43cf00\n0x43cf0c"]
    BB2["Block 2\n0x43cf10\n0x43cf1c"]
    BB3["Block 3\n0x43cf20\n0x43cf30"]
    BB4["Block 4\n0x43cf34\n0x43cf44"]
    BB5["Block 5\n0x43cf48\n0x43cf58"]
    BB6["Block 6\n0x43cf5c\n0x43cf6c"]
    BB7["Block 7\n0x43cf70\n0x43cf78"]
    BB8["Block 8\n0x43cf7c\n0x43cf7c"]
    BB9["Block 9\n0x43cf80\n0x43cf8c"]
    BB10["Block 10\n0x43cf90\n0x43cfa4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43cebc | 0x43cefc | 0 | 1 |
| 1 | 0x43cf00 | 0x43cf0c | 2 | 2 |
| 2 | 0x43cf10 | 0x43cf1c | 1 | 2 |
| 3 | 0x43cf20 | 0x43cf30 | 1 | 2 |
| 4 | 0x43cf34 | 0x43cf44 | 1 | 2 |
| 5 | 0x43cf48 | 0x43cf58 | 1 | 2 |
| 6 | 0x43cf5c | 0x43cf6c | 1 | 2 |
| 7 | 0x43cf70 | 0x43cf78 | 1 | 1 |
| 8 | 0x43cf7c | 0x43cf7c | 5 | 1 |
| 9 | 0x43cf80 | 0x43cf8c | 3 | 2 |
| 10 | 0x43cf90 | 0x43cfa4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x43cebc\n0x43ceff"]
    BB1["Block 1\n0x43cf00\n0x43cf0f"]
    BB2["Block 2\n0x43cf10\n0x43cf1f"]
    BB3["Block 3\n0x43cf20\n0x43cf33"]
    BB4["Block 4\n0x43cf34\n0x43cf47"]
    BB5["Block 5\n0x43cf48\n0x43cf5b"]
    BB6["Block 6\n0x43cf5c\n0x43cf6f"]
    BB7["Block 7\n0x43cf70\n0x43cf7b"]
    BB8["Block 8\n0x43cf7c\n0x43cf7f"]
    BB9["Block 9\n0x43cf80\n0x43cf8f"]
    BB10["Block 10\n0x43cf90\n0x43cfa7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43cebc | 0x43ceff | 17 |
| 1 | 0x43cf00 | 0x43cf0f | 4 |
| 2 | 0x43cf10 | 0x43cf1f | 4 |
| 3 | 0x43cf20 | 0x43cf33 | 5 |
| 4 | 0x43cf34 | 0x43cf47 | 5 |
| 5 | 0x43cf48 | 0x43cf5b | 5 |
| 6 | 0x43cf5c | 0x43cf6f | 5 |
| 7 | 0x43cf70 | 0x43cf7b | 3 |
| 8 | 0x43cf7c | 0x43cf7f | 1 |
| 9 | 0x43cf80 | 0x43cf8f | 4 |
| 10 | 0x43cf90 | 0x43cfa7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 1 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | areaCode | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c938, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestIpls["RequestIpls"]
    SetIplsRequired_callee["SetIplsRequired"]
    RequestIpls -->|"call"| SetIplsRequired_callee
    RequestModel_callee["RequestModel"]
    RequestIpls -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIplsRequired` | `CIplStore` | `0x43c938` | `0x43ced8` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x43cf78` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e1e8` | — | — | INDIRECTION | No | Yes |
| `0x8a5980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CIplStore::RequestIpls | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```


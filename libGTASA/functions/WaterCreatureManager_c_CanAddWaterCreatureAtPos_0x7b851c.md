# Function: `CanAddWaterCreatureAtPos`

> **Qualified Name:** `WaterCreatureManager_c::CanAddWaterCreatureAtPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b851c` |
| **Signature** | `bool8 CanAddWaterCreatureAtPos(WaterCreatureManager_c * this, int32 id, CVector pos)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7b851c` .. `0x7b85af` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:656
DWARF DIE: 11ddf0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 CanAddWaterCreatureAtPos(WaterCreatureManager_c * this, int32 id, CVector pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b851c
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: bool8 CanAddWaterCreatureAtPos(WaterCreatureManager_c * this, int32 id, CVector pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:656
   DWARF DIE: 11ddf0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 CanAddWaterCreatureAtPos(WaterCreatureManager_c * this, int32 id,
   CVector pos) */

bool8 __thiscall
WaterCreatureManager_c::CanAddWaterCreatureAtPos(WaterCreatureManager_c *this,int32 id,CVector pos)

{
  ListItem_c **ppLVar1;
  ListItem_c *pLVar2;
  ListItem_c *pLVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: WaterCreature_c * pCreature@[???]
                       Unresolved local var: WaterCreatureInfo_t creatureInfo@[???] */
  pLVar2 = (this->m_waterCreatureList).m_head;
  if (pLVar2 == (ListItem_c *)0x0) {
    return '\x01';
  }
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: WaterCreature_c * pNextCreature@[???] */
    ppLVar1 = &pLVar2->m_next;
    if (((uint)*(byte *)&pLVar2[1].m_next == id) && (pLVar2[2].m_next == (ListItem_c *)0x0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pLVar3 = pLVar2[1].m_prev[1].m_next;
      pLVar2 = (ListItem_c *)&(pLVar2[1].m_prev)->m_next;
      if (pLVar3 != (ListItem_c *)0x0) {
        pLVar2 = pLVar3 + 3;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar5 = pos.super_RwV3d.y - *(float *)((long)&pLVar2->m_prev + 4);
      fVar4 = pos.super_RwV3d.x - *(float *)&pLVar2->m_prev;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar5 * fVar5 + fVar4 * fVar4 + 0.0 <
          ms_waterCreatureInfos[id].minSpacing * ms_waterCreatureInfos[id].minSpacing) {
        return '\0';
      }
    }
    pLVar2 = *ppLVar1;
    if (*ppLVar1 == (ListItem_c *)0x0) {
      return '\x01';
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b851c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 1 | `0x7b851c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7b851c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7b851c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b851c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b8520` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x7b8520` | **CBRANCH** | `` | `(ram, 0x7b85a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7b8534` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x7b8538` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7b8538` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x98de20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b8538` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7b8538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b853c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 13 | `0x7b853c` | **COPY** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 14 | `0x7b8540` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000de, 8), (unique, 0x100000e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7b8544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 16 | `0x7b8544` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b8544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b8544` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 19 | `0x7b8548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7b8548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b854c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 22 | `0x7b854c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7b8550` | **CBRANCH** | `` | `(ram, 0x7b8594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b8554` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7b8554` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b8554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b8558` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x7b8558` | **CBRANCH** | `` | `(ram, 0x7b8594, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7b855c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 30 | `0x7b855c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b855c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b8560` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7b8560` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7b8560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b8564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b8568` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7b856c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7b8570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7b8570` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ce, 8), (unique, 0x100000d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7b8570` | **COPY** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000f6, 8)` | Direct copy/assignment of a value |
| 41 | `0x7b8570` | **COPY** | `(unique, 0x100000d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x7b8570` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x7b8574` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 44 | `0x7b8574` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x7b8574` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b8574` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b8574` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x7b8574` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 49 | `0x7b8574` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 50 | `0x7b8574` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 51 | `0x7b8578` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 52 | `0x7b857c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 53 | `0x7b8580` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 54 | `0x7b8584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 55 | `0x7b8584` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x7b8588` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 57 | `0x7b858c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 58 | `0x7b8590` | **CBRANCH** | `` | `(ram, 0x7b85a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7b8594` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x7b8594` | **CBRANCH** | `` | `(ram, 0x7b8540, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7b8594` | **COPY** | `(unique, 0x100000e6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 62 | `0x7b859c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x7b859c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x7b85a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x7b85a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x7b85ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x7b85ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5080, 4) | ? | — | 101 | 111 | 10 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 96 | 106 | 10 |
| pLVar2 | (unique, 0x3b500, 8) | ? | — | 174 | 277 | 103 |
| pLVar2 | (unique, 0x100000ce, 8) | ? | — | 174 | 279 | 105 |
| pLVar2 | (unique, 0x100000d6, 8) | ? | — | 174 | 280 | 106 |
| pLVar2 | (unique, 0x100000de, 8) | ? | — | 210 | 281 | 71 |
| pLVar2 | (unique, 0x100000e6, 8) | ? | — | 210 | 282 | 72 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 210 | 270 | 60 |
| pLVar2 | (register, 0x4040, 8) | ? | — | 1 | 281 | 280 |
| pLVar3 | (register, 0x4050, 8) | ? | — | 55 | 275 | 220 |
| this | (register, 0x4000, 8) | ? | — | 259 | 259 | 0 |
| ppLVar1 | (unique, 0xc200, 8) | ? | — | 36 | 267 | 231 |
| id | (register, 0x4008, 4) | ? | — | 16 | 41 | 25 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 147 | 148 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreatureManager_c * | 1 |
| id | typedef int32 sdword | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar2 | (unique, 0x3b500, 8) | 0x7b8570 | PTRSUB@0x7b8574, PTRSUB@0x7b8574 |
| pLVar2 | (register, 0x4040, 8) | 0x7b8540 | PTRADD@0x7b8544, PTRSUB@0x7b8548, PTRADD@0x7b8554, PTRADD@0x7b855c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b851c | — |
| block_1 | BlockNode | B1 | 0x7b85a0 | — |
| block_2 | BlockNode | B2 | 0x7b8524 | — |
| block_3 | BlockNode | B3 | 0x7b8540 | — |
| block_4 | BlockNode | B4 | 0x7b8554 | — |
| block_5 | BlockNode | B5 | 0x7b855c | — |
| block_6 | BlockNode | B6 | 0x7b8570 | — |
| block_7 | BlockNode | B7 | 0x7b8570 | — |
| block_8 | BlockNode | B8 | 0x7b85a8 | — |
| block_9 | BlockNode | B9 | 0x7b8594 | — |
| block_10 | BlockNode | B10 | 0x7b8598 | — |
| stmt_0 | StmtNode | load | 0x7b851c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b851c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b851c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b851c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2418, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b851c | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b8520 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7b8520 | 6 |
| expr_13 | ExprNode | None (ram, 0x7b85a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b8534 | 7 |
| expr_15 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7b8538 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b8538 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x98de20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b8538 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x7b8538 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b853c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b853c | 13 |
| expr_27 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b8540 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x100000de, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7b8544 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b8544 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b8544 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b8544 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7b8548 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b8548 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b854c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b854c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7b8550 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b8594, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7b8554 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b8554 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b8554 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b8558 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7b8558 | 28 |
| expr_57 | ExprNode | None (ram, 0x7b8594, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7b855c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b855c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b855c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7b8560 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b8560 | 33 |
| expr_67 | ExprNode | (unique, 0x10000096, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b8560 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b8564 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b8568 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b856c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7b8570 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b8570 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ce, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b8570 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b8570 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b8570 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7b8574 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7b8574 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b8574 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b8574 | 46 |
| expr_93 | ExprNode | (unique, 0x100000be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b8574 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b8574 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b8574 | 49 |
| expr_99 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000be, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b8574 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b8578 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b857c | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b8580 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b8584 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b8584 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b8588 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b858c | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7b8590 | 58 |
| expr_117 | ExprNode | None (ram, 0x7b85a8, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b8594 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7b8594 | 60 |
| expr_121 | ExprNode | None (ram, 0x7b8540, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b8594 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | return | 0x7b859c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b859c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | return | 0x7b85a4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b85a4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | return | 0x7b85ac | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b85ac | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b851c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 1 | 0x7b851c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7b851c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7b851c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 4 | 0x7b851c | (unique, 0x10000036, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b8520 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b8520 | if ((unique, 0x31600, 1)) goto (ram, 0x7b85a0, 1) |  | (ram, 0x7b85a0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x7b8534 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x7b8538 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7b8538 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x98de20, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x98de20, 8) | inferred |
| 10 | 0x7b8538 | (unique, 0x1000004e, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x30, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x30, 8) | inferred |
| 11 | 0x7b8538 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7b853c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x7b853c | (unique, 0x100000de, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000de, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x7b8540 | (register, 0x4040, 8) = phi((unique, 0x100000de, 8), (unique, 0x100000e6, 8)) | (register, 0x4040, 8) | (unique, 0x100000de, 8), (unique, 0x100000e6, 8) | inferred |
| 15 | 0x7b8544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 16 | 0x7b8544 | (unique, 0x1000005e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x7b8544 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7b8544 | (unique, 0x100000ee, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000ee, 8) | (unique, 0xbc00, 8) | inferred |
| 19 | 0x7b8548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7b8548 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7b854c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x7b854c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x7b8550 | if ((register, 0x108, 1)) goto (ram, 0x7b8594, 1) |  | (ram, 0x7b8594, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7b8554 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7b8554 | (unique, 0x10000076, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7b8554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7b8558 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b8558 | if ((unique, 0x31400, 1)) goto (ram, 0x7b8594, 1) |  | (ram, 0x7b8594, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x7b855c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 30 | 0x7b855c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x7b855c | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b8560 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7b8560 | (unique, 0x10000096, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000096, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x7b8560 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7b8564 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7b8568 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 37 | 0x7b856c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7b8570 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7b8570 | (unique, 0x3b500, 8) = phi((unique, 0x100000ce, 8), (unique, 0x100000d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ce, 8), (unique, 0x100000d6, 8) | inferred |
| 40 | 0x7b8570 | (unique, 0x100000ce, 8) = copy((unique, 0x100000f6, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000f6, 8) | inferred |
| 41 | 0x7b8570 | (unique, 0x100000d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d6, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x7b8570 | (unique, 0x100000f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f6, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x7b8574 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 44 | 0x7b8574 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x7b8574 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7b8574 | (unique, 0x100000be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7b8574 | (unique, 0x1000010e, 8) = (unique, 0x10000106, 8) + (const, 0x4, 8) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | exact |
| 48 | 0x7b8574 | (unique, 0x100000fe, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000b6, 8) | inferred |
| 49 | 0x7b8574 | (unique, 0x10000106, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000be, 8) | inferred |
| 50 | 0x7b8574 | (unique, 0x1a2300, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010e, 8) | inferred |
| 51 | 0x7b8578 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 52 | 0x7b857c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x7b8580 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x7b8584 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x7b8584 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x7b8588 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 57 | 0x7b858c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x7b8590 | if ((register, 0x100, 1)) goto (ram, 0x7b85a8, 1) |  | (ram, 0x7b85a8, 1), (register, 0x100, 1) | inferred |
| 59 | 0x7b8594 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7b8594 | if ((unique, 0x31400, 1)) goto (ram, 0x7b8540, 1) |  | (ram, 0x7b8540, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x7b8594 | (unique, 0x100000e6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000e6, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x7b859c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x7b859c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x7b85a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x7b85a4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x7b85ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x7b85ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7b851c\n0x7b8520"]
    BB1["Block 1\n0x7b85a0\n0x7b85a4"]
    BB2["Block 2\n0x7b8524\n0x7b853c"]
    BB3["Block 3\n0x7b8540\n0x7b8550"]
    BB4["Block 4\n0x7b8554\n0x7b8558"]
    BB5["Block 5\n0x7b855c\n0x7b8570"]
    BB6["Block 6\n0x7b8570\n0x7b8570"]
    BB7["Block 7\n0x7b8570\n0x7b8590"]
    BB8["Block 8\n0x7b85a8\n0x7b85ac"]
    BB9["Block 9\n0x7b8594\n0x7b8594"]
    BB10["Block 10\n0x7b8598\n0x7b859c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB3
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b851c | 0x7b8520 | 0 | 2 |
| 1 | 0x7b85a0 | 0x7b85a4 | 1 | 0 |
| 2 | 0x7b8524 | 0x7b853c | 1 | 1 |
| 3 | 0x7b8540 | 0x7b8550 | 2 | 2 |
| 4 | 0x7b8554 | 0x7b8558 | 1 | 2 |
| 5 | 0x7b855c | 0x7b8570 | 1 | 2 |
| 6 | 0x7b8570 | 0x7b8570 | 1 | 1 |
| 7 | 0x7b8570 | 0x7b8590 | 2 | 2 |
| 8 | 0x7b85a8 | 0x7b85ac | 1 | 0 |
| 9 | 0x7b8594 | 0x7b8594 | 3 | 2 |
| 10 | 0x7b8598 | 0x7b859c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7b851c\n0x7b8523"]
    BB1["Block 1\n0x7b8524\n0x7b853f"]
    BB2["Block 2\n0x7b8540\n0x7b8553"]
    BB3["Block 3\n0x7b8554\n0x7b855b"]
    BB4["Block 4\n0x7b855c\n0x7b8593"]
    BB5["Block 5\n0x7b8594\n0x7b8597"]
    BB6["Block 6\n0x7b8598\n0x7b859f"]
    BB7["Block 7\n0x7b85a0\n0x7b85a7"]
    BB8["Block 8\n0x7b85a8\n0x7b85af"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b851c | 0x7b8523 | 2 |
| 1 | 0x7b8524 | 0x7b853f | 7 |
| 2 | 0x7b8540 | 0x7b8553 | 5 |
| 3 | 0x7b8554 | 0x7b855b | 2 |
| 4 | 0x7b855c | 0x7b8593 | 14 |
| 5 | 0x7b8594 | 0x7b8597 | 1 |
| 6 | 0x7b8598 | 0x7b859f | 2 |
| 7 | 0x7b85a0 | 0x7b85a7 | 2 |
| 8 | 0x7b85a8 | 0x7b85af | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | WaterCreatureManager_c * |
| parameter | id | typedef int32 sdword |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d58` | — | — | INDIRECTION | No | Yes |
| `0x908028` | — | — | DATA | No | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```


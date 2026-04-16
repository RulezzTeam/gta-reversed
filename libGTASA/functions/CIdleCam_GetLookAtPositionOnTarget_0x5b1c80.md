# Function: `GetLookAtPositionOnTarget`

> **Qualified Name:** `CIdleCam::GetLookAtPositionOnTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1c80` |
| **Signature** | `void GetLookAtPositionOnTarget(CIdleCam * this, CEntity * pTest, CVector * pVec)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5b1c80` .. `0x5b1cdf` |

## Function Metadata

**Comment:**

Camera.cpp:3171
DWARF DIE: 958240
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetLookAtPositionOnTarget(CIdleCam * this, CEntity * pTest, CVector * pVec)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1c80
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void GetLookAtPositionOnTarget(CIdleCam * this, CEntity * pTest, CVector * pVec)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CIdleCam * | CIdleCam
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:3171
   DWARF DIE: 958240
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetLookAtPositionOnTarget(CIdleCam * this, CEntity * pTest,
   CVector * pVec) */

void __thiscall CIdleCam::GetLookAtPositionOnTarget(CIdleCam *this,CEntity *pTest,CVector *pVec)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  RwReal RVar3;
  CMatrix *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: float femalePartsOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pTest->super_CPlaceable).m_pMat;
  pCVar1 = &(pTest->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  (pVec->super_RwV3d).z = (pCVar1->m_translate).super_RwV3d.z;
  RVar3 = (pCVar1->m_translate).super_RwV3d.y;
  (pVec->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x;
  (pVec->super_RwV3d).y = RVar3;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)pTest->m_info & 7) == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline int32 GetPedType(CPed * this) */
    iVar2 = *(int *)&pTest[0x13].super_CPlaceable._vptr_CPlaceable;
    fVar5 = 0.1;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
    if (iVar2 != 5 && iVar2 != 0x16) {
      fVar5 = 0.5;
    }
    (pVec->super_RwV3d).z = (pVec->super_RwV3d).z + fVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5b1c80` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b1c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b1c84` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b1c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b1c88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b1c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5b1c90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5b1c90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000152, 8), (unique, 0x1000015a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5b1c90` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x5b1c90` | **COPY** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000162, 8)` | Direct copy/assignment of a value |
| 11 | `0x5b1c90` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x5b1c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5b1c94` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b1c94` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b1c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b1c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x5b1c98` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b1c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b1c9c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b1c9c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b1c9c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b1c9c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b1c9c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b1c9c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b1c9c` | **LOAD** | `(unique, 0x1000012a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 26 | `0x5b1c9c` | **LOAD** | `(unique, 0x1000012e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 27 | `0x5b1ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x1000012a, 4)` | Store value to memory address |
| 28 | `0x5b1ca0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b1ca0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b1ca0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b1ca0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b1ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x1000012e, 4)` | Store value to memory address |
| 33 | `0x5b1ca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x5b1ca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b1ca8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000016a, 1), (const, 0x7, 1)` | Bitwise AND |
| 36 | `0x5b1ca8` | **CAST** | `(unique, 0x1000016a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x5b1cac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 38 | `0x5b1cb0` | **CBRANCH** | `` | `(ram, 0x5b1cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5b1cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 40 | `0x5b1cb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5b1cb4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b1cb4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b1cb4` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 44 | `0x5b1cbc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 45 | `0x5b1cc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5b1cc0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b1cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b1cc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 49 | `0x5b1cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 50 | `0x5b1cd0` | **CBRANCH** | `` | `(ram, 0x5b1cd4, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5b1cd0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 52 | `0x5b1cd0` | **BOOL_AND** | `(unique, 0x10000017, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 53 | `0x5b1cd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 54 | `0x5b1cd4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5b1cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x5b1cd8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b1cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b1cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1 | 215 | 214 |
| fVar5 | (register, 0x5020, 4) | ? | — | 121 | 180 | 59 |
| fVar5 | (register, 0x5020, 4) | ? | — | 61 | 180 | 119 |
| fVar5 | (register, 0x5020, 4) | ? | — | 116 | 180 | 64 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 57 | 202 | 145 |
| RVar3 | (unique, 0x1000012e, 4) | ? | — | 246 | 251 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 143 | 242 | 99 |
| pCVar1 | (unique, 0x10000152, 8) | ? | — | 143 | 252 | 109 |
| pCVar1 | (unique, 0x1000015a, 8) | ? | — | 143 | 253 | 110 |
| pVec | (register, 0x4010, 8) | ? | — | 218 | 249 | 31 |
| pTest | (register, 0x4008, 8) | ? | — | 211 | 223 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |
| pVec | CVector * | 1 |
| pTest | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5020, 4) | 0x5b1cd4 | FLOAT_ADD@0x5b1cd4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b1c90 | PTRSUB@0x5b1c94, PTRSUB@0x5b1c9c, PTRSUB@0x5b1c9c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1c80 | — |
| block_1 | BlockNode | B1 | 0x5b1c90 | — |
| block_2 | BlockNode | B2 | 0x5b1c90 | — |
| block_3 | BlockNode | B3 | 0x5b1cb4 | — |
| block_4 | BlockNode | B4 | 0x5b1cd0 | — |
| block_5 | BlockNode | B5 | 0x5b1cd4 | — |
| block_6 | BlockNode | B6 | 0x5b1cdc | — |
| stmt_0 | StmtNode | load | 0x5b1c80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b1c80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1c80 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b1c84 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b1c84 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b1c88 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b1c8c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5b1c90 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b1c90 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1c90 | 9 |
| expr_19 | ExprNode | (unique, 0x10000152, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b1c90 | 10 |
| expr_21 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000162, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b1c90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000162, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5b1c94 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1c94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1c94 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b1c94 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5b1c98 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b1c98 | 17 |
| expr_35 | ExprNode | (unique, 0x10000052, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b1c98 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1c9c | 19 |
| expr_39 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1c9c | 20 |
| expr_41 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1c9c | 21 |
| expr_43 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b1c9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000112, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b1c9c | 23 |
| expr_47 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b1c9c | 24 |
| expr_49 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5b1c9c | 25 |
| expr_51 | ExprNode | (unique, 0x1000012a, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5b1c9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000012e, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5b1ca0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x1000012a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b1ca0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000132, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b1ca0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b1ca0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000142, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b1ca0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5b1ca0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x1000012e, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5b1ca4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b1ca4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b1ca8 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000016a, 1), (const, 0x7, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1ca8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1cac | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5b1cb0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5b1cdc, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x5b1cb4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b1cb4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1cb4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1cb4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b1cb4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000da, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b1cbc | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_90 | StmtNode | load | 0x5b1cc0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b1cc0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b1cc0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b1cc4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b1cc8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5b1cd0 | 50 |
| expr_101 | ExprNode | None (ram, 0x5b1cd4, 1), (unique, 0x10000017, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b1cd0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b1cd0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000017, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b1cd4 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b1cd4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5b1cd8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b1cd8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b1cd8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | return | 0x5b1cdc | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5b1c80 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5b1c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 3 | 0x5b1c84 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b1c84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5b1c88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 6 | 0x5b1c8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b1c90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5b1c90 | (unique, 0x3b500, 8) = phi((unique, 0x10000152, 8), (unique, 0x1000015a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | inferred |
| 9 | 0x5b1c90 | (unique, 0x10000152, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000152, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x5b1c90 | (unique, 0x1000015a, 8) = copy((unique, 0x10000162, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000162, 8) | inferred |
| 11 | 0x5b1c90 | (unique, 0x10000162, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000162, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x5b1c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5b1c94 | (unique, 0x10000042, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b1c94 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5b1c94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5b1c98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x5b1c98 | (unique, 0x10000052, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5b1c98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5b1c9c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5b1c9c | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b1c9c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5b1c9c | (unique, 0x10000112, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5b1c9c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b1c9c | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x4, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5b1c9c | (unique, 0x1000012a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012a, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 26 | 0x5b1c9c | (unique, 0x1000012e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012e, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 27 | 0x5b1ca0 | *((unique, 0x1000013a, 8)) = (unique, 0x1000012a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x1000012a, 4) | exact |
| 28 | 0x5b1ca0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b1ca0 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5b1ca0 | (unique, 0x10000142, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5b1ca0 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5b1ca0 | *((unique, 0x1000014a, 8)) = (unique, 0x1000012e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x1000012e, 4) | exact |
| 33 | 0x5b1ca4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x5b1ca4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 35 | 0x5b1ca8 | (unique, 0x24300, 1) = int_and((unique, 0x1000016a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000016a, 1), (const, 0x7, 1) | inferred |
| 36 | 0x5b1ca8 | (unique, 0x1000016a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000016a, 1) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x5b1cac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 38 | 0x5b1cb0 | if ((register, 0x108, 1)) goto (ram, 0x5b1cdc, 1) |  | (ram, 0x5b1cdc, 1), (register, 0x108, 1) | inferred |
| 39 | 0x5b1cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 40 | 0x5b1cb4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 41 | 0x5b1cb4 | (unique, 0x10000082, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5b1cb4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5b1cb4 | (unique, 0x1000016b, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000da, 8) | inferred |
| 44 | 0x5b1cbc | (register, 0x5020, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (const, 0x3dcccccd, 4) | inferred |
| 45 | 0x5b1cc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5b1cc0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5b1cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5b1cc4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 49 | 0x5b1cc8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 50 | 0x5b1cd0 | if ((unique, 0x10000017, 1)) goto (ram, 0x5b1cd4, 1) |  | (ram, 0x5b1cd4, 1), (unique, 0x10000017, 1) | inferred |
| 51 | 0x5b1cd0 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 52 | 0x5b1cd0 | (unique, 0x10000017, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000017, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5b1cd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x5b1cd4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x5b1cd8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x5b1cd8 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5b1cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5b1cdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1c80\n0x5b1c90"]
    BB1["Block 1\n0x5b1c90\n0x5b1c90"]
    BB2["Block 2\n0x5b1c90\n0x5b1cb0"]
    BB3["Block 3\n0x5b1cb4\n0x5b1cd0"]
    BB4["Block 4\n0x5b1cd0\n0x5b1cd0"]
    BB5["Block 5\n0x5b1cd4\n0x5b1cd8"]
    BB6["Block 6\n0x5b1cdc\n0x5b1cdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1c80 | 0x5b1c90 | 0 | 2 |
| 1 | 0x5b1c90 | 0x5b1c90 | 1 | 1 |
| 2 | 0x5b1c90 | 0x5b1cb0 | 2 | 2 |
| 3 | 0x5b1cb4 | 0x5b1cd0 | 1 | 2 |
| 4 | 0x5b1cd0 | 0x5b1cd0 | 1 | 1 |
| 5 | 0x5b1cd4 | 0x5b1cd8 | 2 | 1 |
| 6 | 0x5b1cdc | 0x5b1cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1c80\n0x5b1cb3"]
    BB1["Block 1\n0x5b1cb4\n0x5b1cdb"]
    BB2["Block 2\n0x5b1cdc\n0x5b1cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1c80 | 0x5b1cb3 | 13 |
| 1 | 0x5b1cb4 | 0x5b1cdb | 10 |
| 2 | 0x5b1cdc | 0x5b1cdf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |
| parameter | pVec | CVector * |
| parameter | pTest | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877af0` | — | — | INDIRECTION | No | Yes |
| `0x8ccc38` | — | — | DATA | No | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```


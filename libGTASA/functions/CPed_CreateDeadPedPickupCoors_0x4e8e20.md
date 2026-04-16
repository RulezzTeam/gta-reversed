# Function: `CreateDeadPedPickupCoors`

> **Qualified Name:** `CPed::CreateDeadPedPickupCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8e20` |
| **Signature** | `void CreateDeadPedPickupCoors(CPed * this, float * pResultX, float * pResultY, float * pResultZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4e8e20` .. `0x4e8e4b` |

## Function Metadata

**Comment:**

pickups.cpp:3730
DWARF DIE: 5c461f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CreateDeadPedPickupCoors(CPed * this, float * pResultX, float * pResultY, float * pResultZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e8e20
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CreateDeadPedPickupCoors(CPed * this, float * pResultX, float * pResultY, float * pResultZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatePickupCoorsCloseToCoors @ 0x4e8e4c | CPickups
 * TYPE: CMatrix * | CMatrix
 * TYPE: float * | float
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:3730
   DWARF DIE: 5c461f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CreateDeadPedPickupCoors(CPed * this, float * pResultX, float *
   pResultY, float * pResultZ) */

void __thiscall
CPed::CreateDeadPedPickupCoors(CPed *this,float *pResultX,float *pResultY,float *pResultZ)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  CPickups::CreatePickupCoorsCloseToCoors
            ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
             (pCVar1->m_translate).super_RwV3d.z,pResultX,pResultY,pResultZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4e8e20` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e8e20` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e8e20` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e8e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e8e24` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e8e24` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e8e24` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e8e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e8e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e8e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4e8e38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e8e38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4e8e38` | **COPY** | `(unique, 0x100000f2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x4e8e38` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000102, 8)` | Direct copy/assignment of a value |
| 15 | `0x4e8e38` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x4e8e3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 17 | `0x4e8e3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x4e8e3c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e8e3c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e8e3c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4e8e3c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e8e3c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e8e3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e8e40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4e8e40` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e8e40` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e8e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e8e48` | **CALL** | `` | `(ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 29 | `0x4e8e48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 92 | 91 |
| pResultY | (register, 0x4010, 8) | ? | — | 51 | 51 | 0 |
| pResultX | (register, 0x4008, 8) | ? | — | 51 | 51 | 0 |
| this | (register, 0x4000, 8) | ? | — | 88 | 90 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 55 | 96 | 41 |
| pCVar1 | (unique, 0x100000f2, 8) | ? | — | 55 | 116 | 61 |
| pCVar1 | (unique, 0x100000fa, 8) | ? | — | 55 | 117 | 62 |
| pResultZ | (register, 0x4018, 8) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pResultY | float * | 1 |
| pResultX | float * | 1 |
| this | CPed * | 1 |
| pResultZ | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e8e38 | PTRSUB@0x4e8e3c, PTRSUB@0x4e8e3c, PTRSUB@0x4e8e40 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e8e20 | — |
| block_1 | BlockNode | B1 | 0x4e8e38 | — |
| block_2 | BlockNode | B2 | 0x4e8e38 | — |
| stmt_0 | StmtNode | load | 0x4e8e20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8e20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e8e20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e8e20 | 3 |
| expr_7 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e8e20 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e8e24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e8e24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e8e24 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e8e24 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e8e30 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e8e34 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4e8e38 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e8e38 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e8e38 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e8e38 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000102, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e8e38 | 15 |
| expr_31 | ExprNode | (unique, 0x10000102, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4e8e3c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4e8e3c | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e8e3c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e8e3c | 19 |
| expr_39 | ExprNode | (unique, 0x10000042, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8e3c | 20 |
| expr_41 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e8e3c | 21 |
| expr_43 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e8e3c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e8e3c | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4e8e40 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8e40 | 25 |
| expr_51 | ExprNode | (unique, 0x10000052, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e8e40 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e8e40 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4e8e48 | 28 |
| expr_57 | ExprNode | None (ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_58 | StmtNode | return | 0x4e8e48 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4e8e20 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4e8e20 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4e8e20 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4e8e20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4e8e24 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4e8e24 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4e8e24 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4e8e24 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4e8e30 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x4e8e34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4e8e38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4e8e38 | (unique, 0x3b500, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 13 | 0x4e8e38 | (unique, 0x100000f2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f2, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x4e8e38 | (unique, 0x100000fa, 8) = copy((unique, 0x10000102, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000102, 8) | inferred |
| 15 | 0x4e8e38 | (unique, 0x10000102, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000102, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x4e8e3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 17 | 0x4e8e3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x4e8e3c | (unique, 0x1000003a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e8e3c | (unique, 0x10000042, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4e8e3c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4e8e3c | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4e8e3c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4e8e3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4e8e40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4e8e40 | (unique, 0x10000052, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4e8e40 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4e8e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4e8e48 | (ram, 0x4e8e4c, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 29 | 0x4e8e48 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8e20\n0x4e8e38"]
    BB1["Block 1\n0x4e8e38\n0x4e8e38"]
    BB2["Block 2\n0x4e8e38\n0x4e8e48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8e20 | 0x4e8e38 | 0 | 2 |
| 1 | 0x4e8e38 | 0x4e8e38 | 1 | 1 |
| 2 | 0x4e8e38 | 0x4e8e48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8e20\n0x4e8e4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e8e20 | 0x4e8e4b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pResultY | float * |
| parameter | pResultX | float * |
| parameter | this | CPed * |
| parameter | pResultZ | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8e4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateDeadPedPickupCoors["CreateDeadPedPickupCoors"]
    CreateDeadPedPickupCoors_caller["CreateDeadPedPickupCoors"]
    CreateDeadPedPickupCoors_caller --> CreateDeadPedPickupCoors
    CreatePickupCoorsCloseToCoors_callee["CreatePickupCoorsCloseToCoors"]
    CreateDeadPedPickupCoors -->|"call"| CreatePickupCoorsCloseToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateDeadPedPickupCoors` | `CPed` | `0x320500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` | `0x4e8e48` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941330` | — | — | DATA | No | Yes |
| `0x32050c` | CPed::CreateDeadPedPickupCoors | CPed | COMPUTED_CALL | Yes | Yes |
| `0x872660` | — | — | INDIRECTION | No | Yes |
| `0x8b7ad8` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`

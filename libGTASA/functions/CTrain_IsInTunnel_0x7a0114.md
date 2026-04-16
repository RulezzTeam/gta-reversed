# Function: `IsInTunnel`

> **Qualified Name:** `CTrain::IsInTunnel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0114` |
| **Signature** | `bool IsInTunnel(CTrain * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7a0114` .. `0x7a017b` |

## Function Metadata

**Comment:**

train.cpp:242
DWARF DIE: 11922de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsInTunnel(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a0114
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: bool IsInTunnel(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:242
   DWARF DIE: 11922de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsInTunnel(CTrain * this) */

bool __thiscall CTrain::IsInTunnel(CTrain *this)

{
  CSimpleTransform *vecStart;
  bool bVar1;
  CMatrix *pCVar2;
  CEntity *pCStack_48;
  CColPoint CStack_40;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  vecStart = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    vecStart = (CSimpleTransform *)&pCVar2->tx;
  }
  bVar1 = CWorld::ProcessVerticalLine
                    (&vecStart->m_translate,(vecStart->m_translate).super_RwV3d.z + 100.0,&CStack_40
                     ,&pCStack_48,true,false,false,false,false,false,(CStoredCollPoly *)0x0);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a0120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a0120` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a0120` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a0120` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a0120` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a0120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a0124` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a0124` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a0124` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a0124` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a0124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a0130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a0134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7a0138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a0138` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ea, 8), (unique, 0x100000f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7a0138` | **COPY** | `(unique, 0x100000ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x7a0138` | **COPY** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000fa, 8)` | Direct copy/assignment of a value |
| 17 | `0x7a0138` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x7a013c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7a013c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a013c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a013c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a0140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a0144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a014c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 25 | `0x7a0168` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x1000010a, 8), (register, 0x5000, 4), (...` | Direct function call |
| 26 | `0x7a0168` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a0178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x7a0178` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 15 | 179 | 164 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 127 | 34 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 116 | 203 | 87 |
| vecStart | (unique, 0x100000ea, 8) | ? | — | 116 | 199 | 83 |
| vecStart | (unique, 0x100000f2, 8) | ? | — | 116 | 200 | 84 |
| this | (register, 0x4000, 8) | ? | — | 175 | 177 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecStart | (unique, 0x3b500, 8) | 0x7a0138 | PTRSUB@0x7a013c, PTRSUB@0x7a0168 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a0114 | — |
| block_1 | BlockNode | B1 | 0x7a0138 | — |
| block_2 | BlockNode | B2 | 0x7a0138 | — |
| stmt_0 | StmtNode | load | 0x7a0120 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a0120 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a0120 | 2 |
| expr_5 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a0120 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a0120 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a0120 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a0124 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a0124 | 7 |
| expr_15 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a0124 | 8 |
| expr_17 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a0124 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a0124 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a0130 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a0134 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7a0138 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a0138 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a0138 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a0138 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a0138 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a013c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a013c | 19 |
| expr_39 | ExprNode | (unique, 0x10000102, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a013c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a013c | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000102, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a0140 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a0144 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a014c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7a0168 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x1000010a, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x7a0168 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x7a0178 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a0178 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a0120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a0120 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a0120 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a0120 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7a0120 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a0120 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7a0124 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a0124 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a0124 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a0124 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a0124 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7a0130 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7a0134 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a0138 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7a0138 | (unique, 0x3b500, 8) = phi((unique, 0x100000ea, 8), (unique, 0x100000f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | inferred |
| 15 | 0x7a0138 | (unique, 0x100000ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ea, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7a0138 | (unique, 0x100000f2, 8) = copy((unique, 0x100000fa, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000fa, 8) | inferred |
| 17 | 0x7a0138 | (unique, 0x100000fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7a013c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7a013c | (unique, 0x10000102, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a013c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7a013c | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 4)) | (unique, 0x10000052, 8) | (unique, 0x10000102, 8), (const, 0x0, 4) | inferred |
| 22 | 0x7a0140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 23 | 0x7a0144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 24 | 0x7a014c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 25 | 0x7a0168 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x1000010a, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x1000010a, 8), (register, 0x5000, 4),... | inferred |
| 26 | 0x7a0168 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7a0178 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x7a0178 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0114\n0x7a0138"]
    BB1["Block 1\n0x7a0138\n0x7a0138"]
    BB2["Block 2\n0x7a0138\n0x7a0178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0114 | 0x7a0138 | 0 | 2 |
| 1 | 0x7a0138 | 0x7a0138 | 1 | 1 |
| 2 | 0x7a0138 | 0x7a0178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0114\n0x7a017b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a0114 | 0x7a017b | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInTunnel["IsInTunnel"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsInTunnel -->|"call"| ProcessVerticalLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7a0168` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885590` | — | — | INDIRECTION | No | Yes |
| `0x905ea0` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`

# Function: `FindPlayerHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0734` |
| **Signature** | `float FindPlayerHeight(void)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5f0734` .. `0x5f076f` |

## Function Metadata

**Comment:**

player.cpp:1721
DWARF DIE: a4decb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0734
 * Signature: float FindPlayerHeight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1721
   DWARF DIE: a4decb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float FindPlayerHeight(void)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).super_CPhysical.super_CEntity
           .super_CPlaceable.m_pMat;
  pCVar1 = &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).super_CPhysical.
            super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  return (pCVar1->m_translate).super_RwV3d.z;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0744` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5f0750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 2 | `0x5f0750` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f0750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5f0750` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f0754` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5f0754` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f0754` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f0754` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f0754` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f0754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f0758` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f0758` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f0758` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f0758` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f0758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f075c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f0760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5f0764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f0764` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000e1, 8), (unique, 0x100000e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f0764` | **COPY** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x5f0764` | **COPY** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000f1, 8)` | Direct copy/assignment of a value |
| 22 | `0x5f0764` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x5f0768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5f0768` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f0768` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f0768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f076c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 28 | `0x5f076c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 54 | 66 | 12 |
| pCVar1 | (unique, 0x100000e1, 8) | ? | — | 54 | 85 | 31 |
| pCVar1 | (unique, 0x100000e9, 8) | ? | — | 54 | 86 | 32 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 17 | 65 | 48 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5f0764 | PTRSUB@0x5f0768 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0734 | — |
| block_1 | BlockNode | B1 | 0x5f0764 | — |
| block_2 | BlockNode | B2 | 0x5f0764 | — |
| stmt_0 | StmtNode | assignment | 0x5f0744 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5f0750 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0750 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0750 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0750 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5f0754 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0754 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f0754 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0754 | 8 |
| expr_17 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0754 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f0754 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0758 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f0758 | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f0758 | 13 |
| expr_27 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f0758 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f0758 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f075c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f0760 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5f0764 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0764 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000e1, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f0764 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0764 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0764 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5f0768 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f0768 | 24 |
| expr_49 | ExprNode | (unique, 0x10000049, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f0768 | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f0768 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5f076c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f076c | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0744 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x5f0750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 2 | 0x5f0750 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x5f0750 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x5f0750 | (unique, 0x10000019, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f0754 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5f0754 | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f0754 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f0754 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f0754 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f0754 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5f0758 | (unique, 0x10000031, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f0758 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f0758 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f0758 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f0758 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f075c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 17 | 0x5f0760 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5f0764 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5f0764 | (unique, 0x3b500, 8) = phi((unique, 0x100000e1, 8), (unique, 0x100000e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000e1, 8), (unique, 0x100000e9, 8) | inferred |
| 20 | 0x5f0764 | (unique, 0x100000e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x5f0764 | (unique, 0x100000e9, 8) = copy((unique, 0x100000f1, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000f1, 8) | inferred |
| 22 | 0x5f0764 | (unique, 0x100000f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x5f0768 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5f0768 | (unique, 0x10000049, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5f0768 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f0768 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5f076c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x5f076c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0734\n0x5f0764"]
    BB1["Block 1\n0x5f0764\n0x5f0764"]
    BB2["Block 2\n0x5f0764\n0x5f076c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0734 | 0x5f0764 | 0 | 2 |
| 1 | 0x5f0764 | 0x5f0764 | 1 | 1 |
| 2 | 0x5f0764 | 0x5f076c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0734\n0x5f076f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0734 | 0x5f076f | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879130` | — | — | INDIRECTION | No | Yes |
| `0x8d27e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerHeight | — | DATA | Yes | Yes |

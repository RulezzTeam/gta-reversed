# Function: `ProcessControl`

> **Qualified Name:** `CHandObject::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b5a4` |
| **Signature** | `void ProcessControl(CHandObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHandObject` |
| **Class** | `CHandObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x63b5a4` .. `0x63b613` |

## Function Metadata

**Comment:**

HandObject.cpp:76
DWARF DIE: b9b212
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CHandObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b5a4
 * Qualified namespace: CHandObject
 * Class / struct (namespace): CHandObject
 * Signature: void ProcessControl(CHandObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RemoveAndAdd @ 0x31c230 | CPhysical
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CHandObject * | CHandObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* HandObject.cpp:76
   DWARF DIE: b9b212
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CHandObject * this) */

void __thiscall CHandObject::ProcessControl(CHandObject *this)

{
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar1;
  CMatrix CStack_70;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->m_pOwner->super_CPhysical).super_CEntity.m_pRwObject);
  pRVar1 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  CMatrix::CMatrix(&CStack_70,pRVar1 + this->m_boneIndex,false);
  CMatrix::operator=((this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                     &CStack_70);
  CMatrix::~CMatrix(&CStack_70);
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
  (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CObject).super_CPhysical.super_CEntity.m_nFlags | 0x20);
  CPhysical::RemoveAndAdd((CPhysical *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b5a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63b5a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b5a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63b5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x63b5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63b5bc` | **LOAD** | `(unique, 0x1000014e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x63b5bc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63b5bc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63b5bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 10 | `0x63b5c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x63b5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x63b5c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x63b5c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x63b5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63b5d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x63b5d8` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const,...` | Direct function call |
| 17 | `0x63b5dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x63b5dc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63b5dc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63b5dc` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63b5dc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63b5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63b5e4` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 24 | `0x63b5ec` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 25 | `0x63b5f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x63b5f0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63b5f0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63b5f0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63b5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63b5f8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000156, 8), (const, 0x20, 8)` | Bitwise OR |
| 31 | `0x63b5f8` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x63b5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015e, 8)` | Store value to memory address |
| 33 | `0x63b5fc` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63b5fc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63b5fc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63b5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63b5fc` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x63b600` | **CALL** | `` | `(ram, 0x31c230, 8), (unique, 0x10000166, 8)` | Direct function call |
| 39 | `0x63b600` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x63b610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 24 | 168 | 144 |
| hierarchy | (register, 0x4000, 8) | ? | — | 22 | 24 | 2 |
| this | (register, 0x4000, 8) | ? | — | 164 | 198 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHandObject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b5a4 | — |
| stmt_0 | StmtNode | assignment | 0x63b5a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b5a4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63b5a4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | load | 0x63b5b8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b5b8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x63b5bc | 5 |
| expr_11 | ExprNode | (unique, 0x1000014e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b5bc | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b5bc | 7 |
| expr_15 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b5bc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b5bc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_20 | StmtNode | call | 0x63b5c0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x63b5c4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x63b5c8 | 12 |
| expr_25 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63b5c8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b5c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b5d0 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | call | 0x63b5d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | load | 0x63b5dc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b5dc | 18 |
| expr_37 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63b5dc | 19 |
| expr_39 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b5dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b5dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63b5dc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x63b5e4 | 23 |
| expr_47 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x63b5ec | 24 |
| expr_49 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x63b5f0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63b5f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b5f0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63b5f0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63b5f0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63b5f8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x10000156, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63b5f8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | store | 0x63b5fc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63b5fc | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63b5fc | 34 |
| expr_69 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63b5fc | 35 |
| expr_71 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63b5fc | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63b5fc | 37 |
| expr_75 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | call | 0x63b600 | 38 |
| expr_77 | ExprNode | None (ram, 0x31c230, 8), (unique, 0x10000166, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63b600 | 39 |
| expr_79 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x63b610 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b5a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x63b5a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x63b5a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x63b5b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x63b5b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 5 | 0x63b5bc | (unique, 0x1000014e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x63b5bc | (unique, 0x1000005e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63b5bc | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63b5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x20, 8) | inferred |
| 9 | 0x63b5bc | (register, 0x4000, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (unique, 0x1000014e, 8) | inferred |
| 10 | 0x63b5c0 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x63b5c4 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x63b5c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x63b5c8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x63b5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 15 | 0x63b5d0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 16 | 0x63b5d8 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x24100, 8), (cons... | inferred |
| 17 | 0x63b5dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x63b5dc | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63b5dc | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63b5dc | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63b5dc | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63b5dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (const, 0x18, 8) | inferred |
| 23 | 0x63b5e4 | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 24 | 0x63b5ec | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 25 | 0x63b5f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x63b5f0 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63b5f0 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63b5f0 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63b5f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x28, 8) | inferred |
| 30 | 0x63b5f8 | (register, 0x4040, 8) = int_or((unique, 0x10000156, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10000156, 8), (const, 0x20, 8) | inferred |
| 31 | 0x63b5f8 | (unique, 0x10000156, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000156, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x63b5fc | *((unique, 0xc200, 8)) = (unique, 0x1000015e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015e, 8) | exact |
| 33 | 0x63b5fc | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63b5fc | (unique, 0x100000de, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63b5fc | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63b5fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x28, 8) | inferred |
| 37 | 0x63b5fc | (unique, 0x1000015e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000015e, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x63b600 | (ram, 0x31c230, 8)((unique, 0x10000166, 8)) |  | (ram, 0x31c230, 8), (unique, 0x10000166, 8) | inferred |
| 39 | 0x63b600 | (unique, 0x10000166, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x63b610 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b5a4\n0x63b610"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b5a4 | 0x63b610 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63b5a4\n0x63b613"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b5a4 | 0x63b613 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHandObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c230, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessControl -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessControl -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CMatrix_callee["CMatrix"]
    ProcessControl -->|"call"| CMatrix_callee
    operator__callee["operator="]
    ProcessControl -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ProcessControl -->|"call"| _CMatrix_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    ProcessControl -->|"call"| RemoveAndAdd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x63b5c0` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x63b5c4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x63b5d8` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x63b5e4` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x63b5ec` | No | Yes | ~CMatrix |
| `RemoveAndAdd` | `CPhysical` | `0x31c230` | `0x63b600` | No | Yes | RemoveAndAdd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ace8` | — | — | INDIRECTION | No | Yes |
| `0x8d9df0` | — | — | DATA | No | Yes |
| `0x930338` | — | — | DATA | No | Yes |

## Class Context: `CHandObject`

```mermaid
classDiagram
    class CHandObject {
        CObject super_CObject
        CPed * m_pOwner
        int32 m_boneIndex
        undefined ?
        undefined ?
        CHandObject()
        CHandObject()
        virtual ProcessControl()
        virtual PreRender()
        virtual Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9302d0`

# Function: `CEntity`

> **Qualified Name:** `CEntity::CEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca668` |
| **Signature** | `void CEntity(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5ca668` .. `0x5ca6cf` |

## Function Metadata

**Comment:**

Entity.cpp:110
DWARF DIE: 9af110
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEntity(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca668
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void CEntity(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPlaceable @ 0x328820 | CPlaceable
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:110
   DWARF DIE: 9af110
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEntity(CEntity * this) */

void __thiscall CEntity::CEntity(CEntity *this)

{
  int iVar1;
  
  CPlaceable::CPlaceable(&this->super_CPlaceable);
  this->m_nScanCode = 0;
  this->m_iplIndex = '\0';
  this->m_areaCode = '\0';
  this->m_pRwObject = (RwObject *)0x0;
  this->m_info = (CEntityInfo)0x20;
  *(undefined4 *)&this->m_nFlags = 0x8000080;
  this->m_nModelIndex = -1;
  (this->super_CPlaceable)._vptr_CPlaceable = (_func_int **)&PTR__CEntity_0092fee0;
  iVar1 = rand();
  this->RandomSeed = (uint16)iVar1;
  this->numLodChildren = '\0';
  this->numLodChildrenRendered = '\0';
  this->m_pLod = (CEntity *)0x0;
  this->pReferences = (CReference *)0x0;
  this->m_pLastRenderedLink = (CLink<CEntity_*> *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca678` | **CALL** | `` | `(ram, 0x328820, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 1 | `0x5ca678` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ca698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x5ca698` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca698` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ca698` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ca698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x5ca698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x5ca69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x5ca69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ca6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 11 | `0x5ca6a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ca6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x8000080, 4)` | Store value to memory address |
| 13 | `0x5ca6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ca6a4` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x5ca6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 16 | `0x5ca6a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ca6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 18 | `0x5ca6ac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92fee0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ca6ac` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ca6ac` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ca6ac` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x5ca6b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 23 | `0x5ca6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 24 | `0x5ca6b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x5ca6b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ca6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5ca6b8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ca6b8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ca6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5ca6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x5ca6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5ca6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x5ca6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x5ca6c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ca6c0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ca6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 91 | 37 |
| this | (register, 0x4000, 8) | ? | — | 136 | 155 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 17

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca668 | — |
| stmt_0 | StmtNode | call | 0x5ca678 | 0 |
| expr_1 | ExprNode | None (ram, 0x328820, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca678 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x5ca698 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca698 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca698 | 4 |
| expr_9 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca698 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x4b, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5ca698 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | store | 0x5ca698 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x5ca69c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca69c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5ca6a0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca6a0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5ca6a4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x8000080, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca6a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca6a4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5ca6a8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca6a8 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5ca6ac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca6ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92fee0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca6ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ca6ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ca6ac | 21 |
| expr_43 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5ca6b0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5ca6b4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ca6b4 | 24 |
| expr_49 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ca6b4 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5ca6b8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ca6b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ca6b8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5ca6b8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x5ca6bc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ca6bc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5ca6c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5ca6c0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ca6c0 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ca6c0 | 35 |
| expr_71 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | return | 0x5ca6cc | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca678 | (ram, 0x328820, 8)((unique, 0x100000a2, 8)) |  | (ram, 0x328820, 8), (unique, 0x100000a2, 8) | inferred |
| 1 | 0x5ca678 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5ca698 | *((unique, 0x1000007a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 2) | exact |
| 3 | 0x5ca698 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x5ca698 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 5 | 0x5ca698 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 6 | 0x5ca698 | *((unique, 0x10000082, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 1) | exact |
| 7 | 0x5ca698 | *((unique, 0x1000008a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 1) | exact |
| 8 | 0x5ca69c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x5ca69c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5ca6a0 | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 11 | 0x5ca6a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 12 | 0x5ca6a4 | *((unique, 0x100000aa, 8)) = (const, 0x8000080, 4) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x8000080, 4) | exact |
| 13 | 0x5ca6a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x5ca6a4 | (unique, 0x100000aa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x5ca6a8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 16 | 0x5ca6a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 17 | 0x5ca6ac | *((unique, 0x10000072, 8)) = (unique, 0x100000b2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x100000b2, 8) | exact |
| 18 | 0x5ca6ac | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92fee0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92fee0, 8) | inferred |
| 19 | 0x5ca6ac | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5ca6ac | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5ca6ac | (unique, 0x100000b2, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x5ca6b0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 23 | 0x5ca6b4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 24 | 0x5ca6b4 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x5ca6b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x5ca6b8 | *((unique, 0x10000092, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x0, 1) | exact |
| 27 | 0x5ca6b8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 28 | 0x5ca6b8 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 29 | 0x5ca6b8 | *((unique, 0x1000009a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | exact |
| 30 | 0x5ca6bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x5ca6bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 32 | 0x5ca6c0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 33 | 0x5ca6c0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 34 | 0x5ca6c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x5ca6c0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x5ca6cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca668\n0x5ca6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca668 | 0x5ca6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca668\n0x5ca6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca668 | 0x5ca6cf | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328820, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEntity["CEntity"]
    CEntity_caller["CEntity"]
    CEntity_caller --> CEntity
    CPlaceable_callee["CPlaceable"]
    CEntity -->|"call"| CPlaceable_callee
    rand_callee["rand"]
    CEntity -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEntity` | `CEntity` | `0x328300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPlaceable` | `CPlaceable` | `0x328820` | `0x5ca678` | No | Yes | CPlaceable |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ca6b0` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945230` | — | — | DATA | No | Yes |
| `0x32830c` | CEntity::CEntity | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878260` | — | — | INDIRECTION | No | Yes |
| `0x8ce9e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::CEntity | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`

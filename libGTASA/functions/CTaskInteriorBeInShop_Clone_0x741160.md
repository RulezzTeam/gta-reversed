# Function: `Clone`

> **Qualified Name:** `CTaskInteriorBeInShop::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741160` |
| **Signature** | `CTask * Clone(CTaskInteriorBeInShop * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorBeInShop` |
| **Class** | `CTaskInteriorBeInShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x741160` .. `0x7411e7` |

## Function Metadata

**Comment:**

TaskInterior.cpp:417
DWARF DIE: fdd4a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorBeInShop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741160
 * Qualified namespace: CTaskInteriorBeInShop
 * Class / struct (namespace): CTaskInteriorBeInShop
 * Signature: CTask * Clone(CTaskInteriorBeInShop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CTaskInteriorBeInShop * | CTaskInteriorBeInShop
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:417
   DWARF DIE: fdd4a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorBeInShop * this) */

CTask * __thiscall CTaskInteriorBeInShop::Clone(CTaskInteriorBeInShop *this)

{
  uint uVar1;
  CTaskComplexWander *this_00;
  InteriorGroup_c *pIVar2;
  
                    /* Unresolved local var: CTaskInteriorBeInShop * pTask@[???] */
  this_00 = CTask::operator_new(0x50);
  pIVar2 = this->m_pInteriorGroup;
                    /* Begin: inline void CTaskInteriorBeInShop(CTaskInteriorBeInShop * this,
                       InteriorGroup_c * pInteriorGroup)
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  CTaskComplexWander::CTaskComplexWander
            (this_00,4,(UINT8)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 8.0),true,0.2);
  this_00[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)pIVar2;
  this_00[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
  *(undefined1 *)&this_00[1].super_CTaskComplex.m_pSubTask = 1;
  (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorBeInShop_00939da8;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x74117c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x74117c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x741184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4 | `0x741190` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x741194` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 6 | `0x74119c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 7 | `0x7411a0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 8 | `0x7411a0` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 9 | `0x7411b8` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 10 | `0x7411b8` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7411c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 12 | `0x7411c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x7411c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7411c4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7411c4` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7411c4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7411c4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7411c4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7411c4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7411c4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7411c4` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 22 | `0x7411c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x7411c8` | **PTRADD** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7411c8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7411c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7411c8` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 27 | `0x7411cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x7411d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000c3, 8)` | Store value to memory address |
| 29 | `0x7411d4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x939da8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7411d4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7411d4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7411d4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7411d4` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 34 | `0x7411e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000cb, 8)` | Return from current function |
| 35 | `0x7411e4` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar2 | (register, 0x40a0, 8) | ? | — | 27 | 226 | 199 |
| this | (register, 0x4000, 8) | ? | — | 208 | 208 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 217 | 192 |
| uVar1 | (register, 0x4000, 4) | ? | — | 30 | 38 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorBeInShop * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741160 | — |
| stmt_0 | StmtNode | call | 0x741178 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74117c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74117c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | call | 0x741184 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x741190 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x741194 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x74119c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7411a0 | 7 |
| expr_15 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7411a0 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7411b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x7411b8 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7411c4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7411c4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7411c4 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7411c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7411c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7411c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7411c4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7411c4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7411c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7411c4 | 20 |
| expr_41 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7411c4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7411c8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7411c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7411c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7411c8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7411c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7411cc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7411d4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7411d4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x939da8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7411d4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7411d4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7411d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7411d4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_68 | StmtNode | return | 0x7411e4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7411e4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741178 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x74117c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x74117c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x741184 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 4 | 0x741190 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x741194 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 6 | 0x74119c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 7 | 0x7411a0 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 8 | 0x7411a0 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 9 | 0x7411b8 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 10 | 0x7411b8 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7411c4 | *((unique, 0x1000009b, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (unique, 0x100000b3, 8) | exact |
| 12 | 0x7411c4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 13 | 0x7411c4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 14 | 0x7411c4 | (unique, 0x10000033, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7411c4 | (unique, 0x1000003b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 16 | 0x7411c4 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7411c4 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7411c4 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7411c4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7411c4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7411c4 | (unique, 0x100000b3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b3, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x7411c8 | *((unique, 0x100000bb, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x1, 1) | exact |
| 23 | 0x7411c8 | (unique, 0x10000053, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 24 | 0x7411c8 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7411c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7411c8 | (unique, 0x100000bb, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000bb, 8) | (unique, 0xbc00, 8) | inferred |
| 27 | 0x7411cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x7411d4 | *((unique, 0x100000ab, 8)) = (unique, 0x100000c3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x100000c3, 8) | exact |
| 29 | 0x7411d4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x939da8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x939da8, 8) | inferred |
| 30 | 0x7411d4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7411d4 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7411d4 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7411d4 | (unique, 0x100000c3, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000001b, 8) | inferred |
| 34 | 0x7411e4 | return (unique, 0x100000cb, 8) |  | (const, 0x0, 8), (unique, 0x100000cb, 8) | inferred |
| 35 | 0x7411e4 | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741160\n0x7411e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741160 | 0x7411e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741160\n0x7411e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741160 | 0x7411e7 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorBeInShop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000cb |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    rand_callee["rand"]
    Clone -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    Clone -->|"call"| CTaskComplexWander_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x741178` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x741184` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x7411b8` | No | Yes | CTaskComplexWander |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883180` | — | — | INDIRECTION | No | Yes |
| `0x8fc4a8` | — | — | DATA | No | Yes |
| `0x939db8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorBeInShop::Clone | CTaskInteriorBeInShop | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorBeInShop`

```mermaid
classDiagram
    class CTaskInteriorBeInShop {
        CTaskComplexWander super_CTaskComplexWander
        InteriorGroup_c * m_pInteriorGroup
        InteriorInfo_t * m_currInteriorInfo
        bool8 m_scanForStuff
        CTaskInteriorBeInShop()
        CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d98`

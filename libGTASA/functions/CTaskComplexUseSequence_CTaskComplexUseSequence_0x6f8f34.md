# Function: `CTaskComplexUseSequence`

> **Qualified Name:** `CTaskComplexUseSequence::CTaskComplexUseSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8f34` |
| **Signature** | `void CTaskComplexUseSequence(CTaskComplexUseSequence * this, int id)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSequence` |
| **Class** | `CTaskComplexUseSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6f8f34` .. `0x6f8f97` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6314
DWARF DIE: ee4cb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexUseSequence(CTaskComplexUseSequence * this, int id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8f34
 * Qualified namespace: CTaskComplexUseSequence
 * Class / struct (namespace): CTaskComplexUseSequence
 * Signature: void CTaskComplexUseSequence(CTaskComplexUseSequence * this, int id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 */

/* TaskBasic.cpp:6314
   DWARF DIE: ee4cb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexUseSequence(CTaskComplexUseSequence * this, int id) */

void __thiscall
CTaskComplexUseSequence::CTaskComplexUseSequence(CTaskComplexUseSequence *this,int id)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_id = id;
  this->m_iRepeatProgress = 0;
                    /* Begin: inline void Register(CTaskComplexSequence * this) */
  this->m_iProgress1 = 0;
  this->m_iProgress2 = -1;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseSequence_00935930;
  CTaskSequences::ms_taskSequence[id].m_iRefCount =
       CTaskSequences::ms_taskSequence[id].m_iRefCount + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8f48` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000b1, 8)` | Direct function call |
| 1 | `0x6f8f48` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f8f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f8f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6f8f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f8f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6f8f70` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f8f70` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f8f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x6f8f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 11 | `0x6f8f74` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x935930, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f8f74` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f8f74` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f8f74` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f8f74` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 16 | `0x6f8f7c` | **INT_SEXT** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6f8f7c` | **INT_SEXT** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x6f8f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6f8f80` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f8f80` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000011, 8), (unique, 0x100000a1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6f8f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f8f88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x6f8f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 24 | `0x6f8f8c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f8f8c` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000021, 8), (unique, 0x100000a9, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6f8f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f8f94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 27 | 134 | 107 |
| this | (register, 0x4000, 8) | ? | — | 118 | 135 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | int | 1 |
| this | CTaskComplexUseSequence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8f34 | — |
| stmt_0 | StmtNode | call | 0x6f8f48 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8f48 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f8f54 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8f54 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f8f58 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f8f58 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f8f70 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f8f70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8f70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f8f70 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6f8f74 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f8f74 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x935930, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8f74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f8f74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f8f74 | 14 |
| expr_29 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f8f74 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000009, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f8f7c | 16 |
| expr_33 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8f7c | 17 |
| expr_35 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | load | 0x6f8f80 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f8f80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f8f80 | 20 |
| expr_41 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000011, 8), (unique, 0x100000a1, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x6f8f80 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x6c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f8f88 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6f8f8c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f8f8c | 24 |
| expr_49 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f8f8c | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000021, 8), (unique, 0x100000a9, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x6f8f8c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x6c, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6f8f94 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8f48 | (ram, 0x329ba0, 8)((unique, 0x100000b1, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000b1, 8) | inferred |
| 1 | 0x6f8f48 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f8f54 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f8f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f8f58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x6f8f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x6f8f70 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 7 | 0x6f8f70 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x6f8f70 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6f8f70 | *((unique, 0x10000099, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x6f8f74 | *((unique, 0x10000089, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x100000b9, 8) | exact |
| 11 | 0x6f8f74 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x935930, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x935930, 8) | inferred |
| 12 | 0x6f8f74 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f8f74 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f8f74 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f8f74 | (unique, 0x100000b9, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000009, 8) | inferred |
| 16 | 0x6f8f7c | (unique, 0x100000a1, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000a1, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x6f8f7c | (unique, 0x100000a9, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100000a9, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x6f8f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6f8f80 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 20 | 0x6f8f80 | (unique, 0x10000061, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x100000a1, 8), (const, 0x70, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000011, 8), (unique, 0x100000a1, 8), (const, 0x70, 8) | inferred |
| 21 | 0x6f8f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x6c, 8) | inferred |
| 22 | 0x6f8f88 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 23 | 0x6f8f8c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 24 | 0x6f8f8c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 25 | 0x6f8f8c | (unique, 0x10000071, 8) = ptradd((unique, 0x10000021, 8), (unique, 0x100000a9, 8), (const, 0x70, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000021, 8), (unique, 0x100000a9, 8), (const, 0x70, 8) | inferred |
| 26 | 0x6f8f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x6c, 8) | inferred |
| 27 | 0x6f8f94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8f34\n0x6f8f94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8f34 | 0x6f8f94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8f34\n0x6f8f97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8f34 | 0x6f8f97 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | int |
| parameter | this | CTaskComplexUseSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseSequence["CTaskComplexUseSequence"]
    CTaskComplexUseSequence_caller["CTaskComplexUseSequence"]
    CTaskComplexUseSequence_caller --> CTaskComplexUseSequence
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexUseSequence -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x31b6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f8f48` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec08` | — | — | DATA | No | Yes |
| `0x31b6bc` | CTaskComplexUseSequence::CTaskComplexUseSequence | CTaskComplexUseSequence | COMPUTED_CALL | Yes | Yes |
| `0x87ff18` | — | — | INDIRECTION | No | Yes |
| `0x8ef768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSequence::CTaskComplexUseSequence | CTaskComplexUseSequence | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSequence`

```mermaid
classDiagram
    class CTaskComplexUseSequence {
        CTaskComplex super_CTaskComplex
        int m_id
        int m_iProgress1
        int m_iProgress2
        int m_iRepeatProgress
        CTaskComplexUseSequence()
        CreateTask()
        CreateTask()
        CTaskComplexUseSequence()
        virtual ~CTaskComplexUseSequence()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935920`

# Function: `~CTaskComplexUseSequence`

> **Qualified Name:** `CTaskComplexUseSequence::~CTaskComplexUseSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f900c` |
| **Signature** | `void ~CTaskComplexUseSequence(CTaskComplexUseSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSequence` |
| **Class** | `CTaskComplexUseSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6f900c` .. `0x6f9087` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6328
DWARF DIE: ee4d4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseSequence(CTaskComplexUseSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f900c
 * Qualified namespace: CTaskComplexUseSequence
 * Class / struct (namespace): CTaskComplexUseSequence
 * Signature: void ~CTaskComplexUseSequence(CTaskComplexUseSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x6f4dc8 | CTaskComplexSequence
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 * TYPE: int | int
 */

/* TaskBasic.cpp:6328
   DWARF DIE: ee4d4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexUseSequence(CTaskComplexUseSequence * this) */

void __thiscall CTaskComplexUseSequence::~CTaskComplexUseSequence(CTaskComplexUseSequence *this)

{
  int iVar1;
  int iVar2;
  
                    /* Begin: inline void ~CTaskComplexUseSequence(CTaskComplexUseSequence * this)
                        */
  iVar1 = this->m_id;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseSequence_00935930;
  if (iVar1 != -1) {
                    /* Begin: inline void DeRegister(CTaskComplexSequence * this) */
    iVar2 = CTaskSequences::ms_taskSequence[iVar1].m_iRefCount + -1;
    CTaskSequences::ms_taskSequence[iVar1].m_iRefCount = iVar2;
    if ((iVar2 == 0) && (CTaskSequences::ms_taskSequence[iVar1].m_bCanBeEmptied != false)) {
      CTaskSequences::ms_taskSequence[iVar1].m_bCanBeEmptied = false;
      CTaskComplexSequence::Flush(CTaskSequences::ms_taskSequence + iVar1);
    }
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9020` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f9020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9020` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6f9020` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6f9020` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6f9020` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6f9028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6f9030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 8 | `0x6f9030` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x935930, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f9030` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f9030` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f9030` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f9030` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 13 | `0x6f9034` | **CBRANCH** | `` | `(ram, 0x6f9070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f9044` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f9044` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f9048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6f9048` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f9048` | **PTRADD** | `(unique, 0x10000092, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f9048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f904c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x6f9050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 22 | `0x6f9050` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f9050` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6f9050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f9054` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x6f9054` | **CBRANCH** | `` | `(ram, 0x6f9070, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f9060` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 28 | `0x6f9060` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f9060` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f9060` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f9064` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6f9064` | **CBRANCH** | `` | `(ram, 0x6f9070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f9068` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x6f906c` | **CALL** | `` | `(ram, 0x6f4dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x6f9074` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000da, 8)` | Direct function call |
| 36 | `0x6f9074` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f9084` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x6f9084` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 89 | 212 | 123 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 54 | 58 | 4 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 19 | 210 | 191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSequence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f900c | — |
| block_1 | BlockNode | B1 | 0x6f9038 | — |
| block_2 | BlockNode | B2 | 0x6f9058 | — |
| block_3 | BlockNode | B3 | 0x6f9068 | — |
| block_4 | BlockNode | B4 | 0x6f9070 | — |
| stmt_0 | StmtNode | load | 0x6f9020 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9020 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9020 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f9020 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9020 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9020 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9028 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | store | 0x6f9030 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9030 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x935930, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9030 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f9030 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9030 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9030 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000022, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f9034 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f9070, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9044 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9044 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_32 | StmtNode | load | 0x6f9048 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9048 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f9048 | 18 |
| expr_37 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9048 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x6c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f904c | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6f9050 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9050 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f9050 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9050 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x6c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f9054 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6f9054 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f9070, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6f9060 | 27 |
| expr_55 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9060 | 28 |
| expr_57 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9060 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000032, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x6f9060 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9064 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6f9064 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f9070, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | store | 0x6f9068 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6f906c | 34 |
| expr_69 | ExprNode | None (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6f9074 | 35 |
| expr_71 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000da, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f9074 | 36 |
| expr_73 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6f9084 | 37 |
| expr_75 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6f9084 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9020 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f9020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f9020 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x6f9020 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6f9020 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6f9020 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x6f9028 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x6f9030 | *((unique, 0x100000ca, 8)) = (unique, 0x100000d2, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | exact |
| 8 | 0x6f9030 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x935930, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x935930, 8) | inferred |
| 9 | 0x6f9030 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f9030 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f9030 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f9030 | (unique, 0x100000d2, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000022, 8) | inferred |
| 13 | 0x6f9034 | if ((register, 0x108, 1)) goto (ram, 0x6f9070, 1) |  | (ram, 0x6f9070, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f9044 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 15 | 0x6f9044 | (register, 0x4000, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (register, 0x4000, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 16 | 0x6f9048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6f9048 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 18 | 0x6f9048 | (unique, 0x10000092, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 19 | 0x6f9048 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x6c, 8) | inferred |
| 20 | 0x6f904c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 21 | 0x6f9050 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 22 | 0x6f9050 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 23 | 0x6f9050 | (unique, 0x100000a2, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 24 | 0x6f9050 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x6c, 8) | inferred |
| 25 | 0x6f9054 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x6f9054 | if ((unique, 0x31300, 1)) goto (ram, 0x6f9070, 1) |  | (ram, 0x6f9070, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x6f9060 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 28 | 0x6f9060 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 29 | 0x6f9060 | (unique, 0x100000b2, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 30 | 0x6f9060 | (register, 0x4040, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8), (const, 0x68, 8) | inferred |
| 31 | 0x6f9064 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6f9064 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9070, 1) |  | (ram, 0x6f9070, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6f9068 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 34 | 0x6f906c | (ram, 0x6f4dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6f9074 | (ram, 0x31e360, 8)((unique, 0x100000da, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000da, 8) | inferred |
| 36 | 0x6f9074 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x6f9084 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x6f9084 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f900c\n0x6f9034"]
    BB1["Block 1\n0x6f9038\n0x6f9054"]
    BB2["Block 2\n0x6f9058\n0x6f9064"]
    BB3["Block 3\n0x6f9068\n0x6f906c"]
    BB4["Block 4\n0x6f9070\n0x6f9084"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f900c | 0x6f9034 | 0 | 2 |
| 1 | 0x6f9038 | 0x6f9054 | 1 | 2 |
| 2 | 0x6f9058 | 0x6f9064 | 1 | 2 |
| 3 | 0x6f9068 | 0x6f906c | 1 | 1 |
| 4 | 0x6f9070 | 0x6f9084 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f900c\n0x6f9037"]
    BB1["Block 1\n0x6f9038\n0x6f9057"]
    BB2["Block 2\n0x6f9058\n0x6f9067"]
    BB3["Block 3\n0x6f9068\n0x6f906f"]
    BB4["Block 4\n0x6f9070\n0x6f9087"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f900c | 0x6f9037 | 11 |
| 1 | 0x6f9038 | 0x6f9057 | 8 |
| 2 | 0x6f9058 | 0x6f9067 | 4 |
| 3 | 0x6f9068 | 0x6f906f | 2 |
| 4 | 0x6f9070 | 0x6f9087 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6f4dc8, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseSequence["~CTaskComplexUseSequence"]
    Flush_callee["Flush"]
    _CTaskComplexUseSequence -->|"call"| Flush_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexUseSequence -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexUseSequence -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CTaskComplexSequence` | `0x6f4dc8` | `0x6f906c` | No | No |  |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f9074` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f9084` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff28` | — | — | INDIRECTION | No | Yes |
| `0x8ef7a8` | — | — | DATA | No | Yes |
| `0x935938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseSequence::~CTaskComplexUseSequence | CTaskComplexUseSequence | WRITE | Yes | Yes |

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

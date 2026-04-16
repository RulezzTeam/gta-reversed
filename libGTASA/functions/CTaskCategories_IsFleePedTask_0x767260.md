# Function: `IsFleePedTask`

> **Qualified Name:** `CTaskCategories::IsFleePedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767260` |
| **Signature** | `void IsFleePedTask(CTask * pTask, bool * bIsFleePedTask, bool * bIsFleePlayerTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskCategories` |
| **Class** | `CTaskCategories` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x767260` .. `0x7672db` |

## Function Metadata

**Comment:**

TaskTypes.cpp:106
DWARF DIE: 1090177
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767260
 * Qualified namespace: CTaskCategories
 * Class / struct (namespace): CTaskCategories
 * Signature: void IsFleePedTask(CTask * pTask, bool * bIsFleePedTask, bool * bIsFleePlayerTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: bool * | bool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskTypes.cpp:106
   DWARF DIE: 1090177
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskCategories::IsFleePedTask(CTask *pTask,bool *bIsFleePedTask,bool *bIsFleePlayerTask)

{
  bool bVar1;
  int iVar2;
  CPed *this;
  
                    /* Unresolved local var: bool bReturnValue@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CEntity * pFleeEntity@[???] */
  *bIsFleePedTask = false;
  *bIsFleePlayerTask = false;
  iVar2 = (*pTask->_vptr_CTask[5])();
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexSmartFleeEntity * pTaskSmartFlee@[???]
                       Begin: inline int32 GetType(CEntity * this) */
  if ((((iVar2 == 0x38f) || (iVar2 == 0x38d)) &&
      (this = (CPed *)pTask[1].m_pParent, this != (CPed *)0x0)) &&
     (((byte)(this->super_CPhysical).super_CEntity.m_info & 7) == 3)) {
    *bIsFleePedTask = true;
    bVar1 = CPed::IsPlayer(this);
    if (bVar1) {
      *bIsFleePlayerTask = true;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76727c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x767280` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x767284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 3 | `0x767284` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x767288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x767288` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x76728c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x767290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| 8 | `0x767294` | **CBRANCH** | `` | `(ram, 0x7672a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x767298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38d, 4)` | Integer equality comparison (==) |
| 10 | `0x76729c` | **CBRANCH** | `` | `(ram, 0x7672cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7672a0` | **LOAD** | `(unique, 0x1000006a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7672a0` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7672a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7672a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 15 | `0x7672a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7672a4` | **CBRANCH** | `` | `(ram, 0x7672cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7672a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7672a8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7672a8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7672a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7672ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000072, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x7672ac` | **CAST** | `(unique, 0x10000072, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x7672b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 24 | `0x7672b4` | **CBRANCH** | `` | `(ram, 0x7672cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7672bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x7672c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x7672c4` | **CBRANCH** | `` | `(ram, 0x7672cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7672c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x7672d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIsFleePlayerTask | (register, 0x4010, 8) | ? | — | 32 | 97 | 65 |
| bVar1 | (register, 0x4000, 1) | ? | — | 89 | 94 | 5 |
| bIsFleePedTask | (register, 0x4008, 8) | ? | — | 28 | 87 | 59 |
| this | (register, 0x4000, 8) | ? | — | 65 | 251 | 186 |
| iVar2 | (register, 0x4000, 4) | ? | — | 39 | 56 | 17 |
| pTask | (register, 0x4000, 8) | ? | — | 242 | 243 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsFleePlayerTask | bool * | 1 |
| bIsFleePedTask | bool * | 1 |
| pTask | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767260 | — |
| block_1 | BlockNode | B1 | 0x767298 | — |
| block_2 | BlockNode | B2 | 0x7672a0 | — |
| block_3 | BlockNode | B3 | 0x7672a8 | — |
| block_4 | BlockNode | B4 | 0x7672b8 | — |
| block_5 | BlockNode | B5 | 0x7672c8 | — |
| block_6 | BlockNode | B6 | 0x7672cc | — |
| stmt_0 | StmtNode | store | 0x76727c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | store | 0x767280 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x767284 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x767284 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x767288 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x767288 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x76728c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x767290 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x767294 | 8 |
| expr_17 | ExprNode | None (ram, 0x7672a0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x767298 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38d, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x76729c | 10 |
| expr_21 | ExprNode | None (ram, 0x7672cc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7672a0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7672a0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7672a0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7672a0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7672a4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7672a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7672cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7672a8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7672a8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7672a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7672a8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0x5a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7672ac | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000072, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7672ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7672b0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7672b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x7672cc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7672bc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7672c0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7672c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7672cc, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | store | 0x7672c8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | return | 0x7672d8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76727c | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 1 | 0x767280 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 2 | 0x767284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 3 | 0x767284 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x767288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x767288 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x76728c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x767290 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 8 | 0x767294 | if ((register, 0x108, 1)) goto (ram, 0x7672a0, 1) |  | (ram, 0x7672a0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x767298 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38d, 4) | inferred |
| 10 | 0x76729c | if ((register, 0x108, 1)) goto (ram, 0x7672cc, 1) |  | (ram, 0x7672cc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7672a0 | (unique, 0x1000006a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7672a0 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x7672a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7672a0 | (register, 0x4000, 8) = cast((unique, 0x1000006a, 8)) | (register, 0x4000, 8) | (unique, 0x1000006a, 8) | inferred |
| 15 | 0x7672a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7672a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7672cc, 1) |  | (ram, 0x7672cc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7672a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7672a8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7672a8 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7672a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0x5a, 8) | inferred |
| 21 | 0x7672ac | (unique, 0x24300, 1) = int_and((unique, 0x10000072, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000072, 1), (const, 0x7, 1) | inferred |
| 22 | 0x7672ac | (unique, 0x10000072, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000072, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x7672b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 24 | 0x7672b4 | if ((register, 0x108, 1)) goto (ram, 0x7672cc, 1) |  | (ram, 0x7672cc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7672bc | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 26 | 0x7672c0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7672c4 | if ((register, 0x4000, 1)) goto (ram, 0x7672cc, 1) |  | (ram, 0x7672cc, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x7672c8 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 29 | 0x7672d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x767260\n0x767294"]
    BB1["Block 1\n0x767298\n0x76729c"]
    BB2["Block 2\n0x7672a0\n0x7672a4"]
    BB3["Block 3\n0x7672a8\n0x7672b4"]
    BB4["Block 4\n0x7672b8\n0x7672c4"]
    BB5["Block 5\n0x7672c8\n0x7672c8"]
    BB6["Block 6\n0x7672cc\n0x7672d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767260 | 0x767294 | 0 | 2 |
| 1 | 0x767298 | 0x76729c | 1 | 2 |
| 2 | 0x7672a0 | 0x7672a4 | 2 | 2 |
| 3 | 0x7672a8 | 0x7672b4 | 1 | 2 |
| 4 | 0x7672b8 | 0x7672c4 | 1 | 2 |
| 5 | 0x7672c8 | 0x7672c8 | 1 | 1 |
| 6 | 0x7672cc | 0x7672d8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x767260\n0x767297"]
    BB1["Block 1\n0x767298\n0x76729f"]
    BB2["Block 2\n0x7672a0\n0x7672a7"]
    BB3["Block 3\n0x7672a8\n0x7672b7"]
    BB4["Block 4\n0x7672b8\n0x7672c7"]
    BB5["Block 5\n0x7672c8\n0x7672cb"]
    BB6["Block 6\n0x7672cc\n0x7672db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767260 | 0x767297 | 14 |
| 1 | 0x767298 | 0x76729f | 2 |
| 2 | 0x7672a0 | 0x7672a7 | 2 |
| 3 | 0x7672a8 | 0x7672b7 | 4 |
| 4 | 0x7672b8 | 0x7672c7 | 4 |
| 5 | 0x7672c8 | 0x7672cb | 1 |
| 6 | 0x7672cc | 0x7672db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsFleePlayerTask | bool * |
| parameter | bIsFleePedTask | bool * |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsFleePedTask["IsFleePedTask"]
    None_callee[""]
    IsFleePedTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    IsFleePedTask -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x76728c` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x7672c0` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8844a8` | — | — | INDIRECTION | No | Yes |
| `0x901590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskCategories::IsFleePedTask | CTaskCategories | WRITE | Yes | Yes |

## Class Context: `CTaskCategories`

```mermaid
classDiagram
    class CTaskCategories {
        undefined ?
        IsFollowPedTask()
        IsKillPedTask()
        ComputeTaskCategory()
        ComputeTaskCategory()
        IsKillPedTask()
    }
    note "No inheritance relations found"
```


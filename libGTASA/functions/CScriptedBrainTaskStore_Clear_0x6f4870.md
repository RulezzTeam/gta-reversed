# Function: `Clear`

> **Qualified Name:** `CScriptedBrainTaskStore::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4870` |
| **Signature** | `void Clear(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptedBrainTaskStore` |
| **Class** | `CScriptedBrainTaskStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6f4870` .. `0x6f48e3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6579
DWARF DIE: edd778
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4870
 * Qualified namespace: CScriptedBrainTaskStore
 * Class / struct (namespace): CScriptedBrainTaskStore
 * Signature: void Clear(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CScriptedBrainTaskStoreEntry * | CScriptedBrainTaskStoreEntry
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6579
   DWARF DIE: edd778
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CScriptedBrainTaskStore::Clear(CPed *pPed)

{
  long lVar1;
  CTask *pCVar2;
  CScriptedBrainTaskStoreEntry *ppAddress;
  
                    /* Unresolved local var: int i@[???] */
  ppAddress = ms_entries;
  lVar1 = -1;
  while (ppAddress->m_pPed != pPed) {
    lVar1 = lVar1 + 1;
    ppAddress = ppAddress + 1;
    if (0x2e < lVar1) {
      return;
    }
  }
  pCVar2 = ppAddress->m_pTask;
  if (pCVar2 != (CTask *)0x0) {
    (*pCVar2->_vptr_CTask[1])(pCVar2);
    pPed = ppAddress->m_pPed;
  }
  ppAddress->m_pTask = (CTask *)0x0;
  if (pPed == (CPed *)0x0) {
    return;
  }
  CEntity::CleanUpOldReference((CEntity *)pPed,(CEntity **)ppAddress);
  ppAddress->m_pPed = (CPed *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4880` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f4884` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x6f4888` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 3 | `0x6f4888` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6f4888` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f4888` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f488c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f4890` | **CBRANCH** | `` | `(ram, 0x6f48a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f4894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x6f489c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6f48a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x2e, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 11 | `0x6f48a0` | **CBRANCH** | `` | `(ram, 0x6f4888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f48a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f48a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f48ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6f48ac` | **CBRANCH** | `` | `(ram, 0x6f48c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f48b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 17 | `0x6f48b0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f48b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f48b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f48bc` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6f48c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 22 | `0x6f48c0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f48c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x6f48c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6f48c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f48c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x6f48c8` | **CBRANCH** | `` | `(ram, 0x6f48d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f48d0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | Direct function call |
| 29 | `0x6f48d0` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x6f48d0` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 31 | `0x6f48d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x6f48d4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f48e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x6f48e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x6f48e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 72 | 208 | 136 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 186 | 211 | 25 |
| ppAddress | (register, 0x4098, 8) | ? | — | 186 | 223 | 37 |
| ppAddress | (register, 0x4098, 8) | ? | — | 18 | 186 | 168 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 35 | 180 | 145 |
| lVar1 | (register, 0x4040, 8) | ? | — | 35 | 180 | 145 |
| lVar1 | (register, 0x4040, 8) | ? | — | 19 | 180 | 161 |
| pPed | (register, 0x4000, 8) | ? | — | 88 | 222 | 134 |
| pPed | (register, 0x4000, 8) | ? | — | 26 | 171 | 145 |
| pPed | (register, 0x4000, 8) | ? | — | 84 | 171 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAddress | (register, 0x4098, 8) | 0x6f4888 | PTRSUB@0x6f4888, PTRSUB@0x6f48a8, PTRSUB@0x6f48c0, PTRSUB@0x6f48c4, CAST@0x6f48d0, PTRS... |
| lVar1 | (register, 0x4040, 8) | 0x6f4888 | INT_ADD@0x6f4894 |
| pPed | (register, 0x4000, 8) | 0x6f48c4 | INT_EQUAL@0x6f48c8, CAST@0x6f48d0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4870 | — |
| block_1 | BlockNode | B1 | 0x6f4888 | — |
| block_2 | BlockNode | B2 | 0x6f48a8 | — |
| block_3 | BlockNode | B3 | 0x6f48b0 | — |
| block_4 | BlockNode | B4 | 0x6f48c4 | — |
| block_5 | BlockNode | B5 | 0x6f48cc | — |
| block_6 | BlockNode | B6 | 0x6f48d8 | — |
| block_7 | BlockNode | B7 | 0x6f4894 | — |
| block_8 | BlockNode | B8 | 0x6f48d8 | — |
| stmt_0 | StmtNode | assignment | 0x6f4880 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4884 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f4888 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f4888 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4888 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f4888 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f488c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f4890 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f48a8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4894 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f489c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f48a0 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (const, 0x2e, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f48a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f4888, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f48a8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f48a8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f48ac | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f48ac | 15 |
| expr_31 | ExprNode | None (ram, 0x6f48c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6f48b0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f48b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f48b8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f48b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f48bc | 20 |
| expr_41 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f48c0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f48c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f48c4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f48c4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f48c4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f48c8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6f48c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f48d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6f48d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f48d0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f48d0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6f48d4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f48d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000074, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6f48e0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6f48e0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6f48e0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4880 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 1 | 0x6f4884 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x6f4888 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 3 | 0x6f4888 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6f4888 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6f4888 | (unique, 0x10000044, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f488c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6f4890 | if ((register, 0x108, 1)) goto (ram, 0x6f48a8, 1) |  | (ram, 0x6f48a8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f4894 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x6f489c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6f48a0 | (unique, 0x2b00, 1) = int_sless((const, 0x2e, 8), (unique, 0x23700, 8)) | (unique, 0x2b00, 1) | (const, 0x2e, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6f48a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f4888, 1) |  | (ram, 0x6f4888, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x6f48a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f48a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6f48ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f48ac | if ((unique, 0x31600, 1)) goto (ram, 0x6f48c4, 1) |  | (ram, 0x6f48c4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6f48b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 17 | 0x6f48b0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f48b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f48b8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f48bc | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x6f48c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 22 | 0x6f48c0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f48c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x6f48c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6f48c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6f48c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f48c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f48d8, 1) |  | (ram, 0x6f48d8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6f48d0 | (ram, 0x32e120, 8)((unique, 0x1000007f, 8), (unique, 0x10000087, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | inferred |
| 29 | 0x6f48d0 | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x6f48d0 | (unique, 0x10000087, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000087, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x6f48d4 | *((unique, 0x10000074, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (const, 0x0, 8) | exact |
| 32 | 0x6f48d4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f48e0 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x6f48e0 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x6f48e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4870\n0x6f4884"]
    BB1["Block 1\n0x6f4888\n0x6f4890"]
    BB2["Block 2\n0x6f48a8\n0x6f48ac"]
    BB3["Block 3\n0x6f48b0\n0x6f48c0"]
    BB4["Block 4\n0x6f48c4\n0x6f48c8"]
    BB5["Block 5\n0x6f48cc\n0x6f48e0"]
    BB6["Block 6\n0x6f48d8\n0x6f48e0"]
    BB7["Block 7\n0x6f4894\n0x6f48a0"]
    BB8["Block 8\n0x6f48d8\n0x6f48e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4870 | 0x6f4884 | 0 | 1 |
| 1 | 0x6f4888 | 0x6f4890 | 2 | 2 |
| 2 | 0x6f48a8 | 0x6f48ac | 1 | 2 |
| 3 | 0x6f48b0 | 0x6f48c0 | 1 | 1 |
| 4 | 0x6f48c4 | 0x6f48c8 | 2 | 2 |
| 5 | 0x6f48cc | 0x6f48e0 | 1 | 0 |
| 6 | 0x6f48d8 | 0x6f48e0 | 1 | 0 |
| 7 | 0x6f4894 | 0x6f48a0 | 1 | 2 |
| 8 | 0x6f48d8 | 0x6f48e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4870\n0x6f4887"]
    BB1["Block 1\n0x6f4888\n0x6f4893"]
    BB2["Block 2\n0x6f4894\n0x6f48a3"]
    BB3["Block 3\n0x6f48a4\n0x6f48a7"]
    BB4["Block 4\n0x6f48a8\n0x6f48af"]
    BB5["Block 5\n0x6f48b0\n0x6f48c3"]
    BB6["Block 6\n0x6f48c4\n0x6f48cb"]
    BB7["Block 7\n0x6f48cc\n0x6f48d7"]
    BB8["Block 8\n0x6f48d8\n0x6f48e3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4870 | 0x6f4887 | 6 |
| 1 | 0x6f4888 | 0x6f4893 | 3 |
| 2 | 0x6f4894 | 0x6f48a3 | 4 |
| 3 | 0x6f48a4 | 0x6f48a7 | 1 |
| 4 | 0x6f48a8 | 0x6f48af | 2 |
| 5 | 0x6f48b0 | 0x6f48c3 | 5 |
| 6 | 0x6f48c4 | 0x6f48cb | 2 |
| 7 | 0x6f48cc | 0x6f48d7 | 3 |
| 8 | 0x6f48d8 | 0x6f48e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    None_callee[""]
    Clear --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Clear -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6f48bc` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f48d0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f9f8` | — | — | INDIRECTION | No | Yes |
| `0x8ee328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CScriptedBrainTaskStore::Clear | CScriptedBrainTaskStore | WRITE | Yes | Yes |

## Class Context: `CScriptedBrainTaskStore`

```mermaid
classDiagram
    class CScriptedBrainTaskStore {
        undefined ?
        SetTask()
        GetTask()
        Clear()
        SetTask()
        GetTask()
    }
    note "No inheritance relations found"
```


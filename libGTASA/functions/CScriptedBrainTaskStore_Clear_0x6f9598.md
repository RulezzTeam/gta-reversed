# Function: `Clear`

> **Qualified Name:** `CScriptedBrainTaskStore::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9598` |
| **Signature** | `void Clear(CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptedBrainTaskStore` |
| **Class** | `CScriptedBrainTaskStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6f9598` .. `0x6f9603` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6556
DWARF DIE: ee6249
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9598
 * Qualified namespace: CScriptedBrainTaskStore
 * Class / struct (namespace): CScriptedBrainTaskStore
 * Signature: void Clear(CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: long | long
 * TYPE: CScriptedBrainTaskStoreEntry * | CScriptedBrainTaskStoreEntry
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6556
   DWARF DIE: ee6249
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CScriptedBrainTaskStore::Clear(CTask *pTask)

{
  long lVar1;
  CScriptedBrainTaskStoreEntry *ppAddress;
  
                    /* Unresolved local var: int i@[???] */
  ppAddress = ms_entries;
  lVar1 = -1;
  while (ppAddress->m_pTask != pTask) {
    lVar1 = lVar1 + 1;
    ppAddress = ppAddress + 1;
    if (0x2e < lVar1) {
      return;
    }
  }
  if (pTask != (CTask *)0x0) {
    (*pTask->_vptr_CTask[1])();
  }
  ppAddress->m_pTask = (CTask *)0x0;
  if (ppAddress->m_pPed == (CPed *)0x0) {
    return;
  }
  CEntity::CleanUpOldReference((CEntity *)ppAddress->m_pPed,(CEntity **)ppAddress);
  ppAddress->m_pPed = (CPed *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f95a8` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6f95ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x6f95b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f95b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6f95b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f95b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f95b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f95b8` | **CBRANCH** | `` | `(ram, 0x6f95d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f95bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x6f95c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6f95c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x2e, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 11 | `0x6f95c8` | **CBRANCH** | `` | `(ram, 0x6f95b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f95d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6f95d0` | **CBRANCH** | `` | `(ram, 0x6f95e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f95d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 15 | `0x6f95d4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f95d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6f95d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6f95dc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x6f95e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 20 | `0x6f95e0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f95e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6f95e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f95e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6f95e8` | **CBRANCH** | `` | `(ram, 0x6f95f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f95f0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 26 | `0x6f95f0` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x6f95f0` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 28 | `0x6f95f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6f95f4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f9600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x6f9600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x6f9600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| lVar1 | (unique, 0x23700, 8) | ? | — | 35 | 177 | 142 |
| lVar1 | (register, 0x4040, 8) | ? | — | 35 | 177 | 142 |
| lVar1 | (register, 0x4040, 8) | ? | — | 19 | 177 | 158 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 183 | 208 | 25 |
| ppAddress | (register, 0x4098, 8) | ? | — | 183 | 219 | 36 |
| ppAddress | (register, 0x4098, 8) | ? | — | 18 | 183 | 165 |
| pTask | (register, 0x4000, 8) | ? | — | 26 | 205 | 179 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6f95b0 | INT_ADD@0x6f95bc |
| ppAddress | (register, 0x4098, 8) | 0x6f95b0 | PTRSUB@0x6f95b0, PTRSUB@0x6f95e0, PTRSUB@0x6f95e4, CAST@0x6f95f0, PTRSUB@0x6f95f4, PTRA... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9598 | — |
| block_1 | BlockNode | B1 | 0x6f95b0 | — |
| block_2 | BlockNode | B2 | 0x6f95d0 | — |
| block_3 | BlockNode | B3 | 0x6f95d4 | — |
| block_4 | BlockNode | B4 | 0x6f95e0 | — |
| block_5 | BlockNode | B5 | 0x6f95ec | — |
| block_6 | BlockNode | B6 | 0x6f95f8 | — |
| block_7 | BlockNode | B7 | 0x6f95bc | — |
| block_8 | BlockNode | B8 | 0x6f95f8 | — |
| stmt_0 | StmtNode | assignment | 0x6f95a8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f95ac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f95b0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f95b0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f95b0 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f95b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f95b4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f95b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f95d0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f95bc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f95c4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f95c8 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (const, 0x2e, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f95c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f95b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f95d0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f95d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f95e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f95d4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f95d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f95d8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f95d8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6f95dc | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f95e0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f95e0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f95e4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f95e4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f95e8 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6f95e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x6f95f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6f95f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f95f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f95f0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6f95f4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f95f4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x6f9600 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x6f9600 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x6f9600 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f95a8 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 1 | 0x6f95ac | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x6f95b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f95b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6f95b0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6f95b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f95b4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6f95b8 | if ((register, 0x108, 1)) goto (ram, 0x6f95d0, 1) |  | (ram, 0x6f95d0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f95bc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x6f95c4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6f95c8 | (unique, 0x2b00, 1) = int_sless((const, 0x2e, 8), (unique, 0x23700, 8)) | (unique, 0x2b00, 1) | (const, 0x2e, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6f95c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f95b0, 1) |  | (ram, 0x6f95b0, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x6f95d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f95d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f95e0, 1) |  | (ram, 0x6f95e0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6f95d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 15 | 0x6f95d4 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f95d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6f95d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6f95dc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 19 | 0x6f95e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 20 | 0x6f95e0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f95e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x6f95e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6f95e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f95e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f95f8, 1) |  | (ram, 0x6f95f8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6f95f0 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 26 | 0x6f95f0 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x6f95f0 | (unique, 0x1000007f, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000007f, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x6f95f4 | *((unique, 0x1000006c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | exact |
| 29 | 0x6f95f4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f9600 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x6f9600 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x6f9600 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9598\n0x6f95ac"]
    BB1["Block 1\n0x6f95b0\n0x6f95b8"]
    BB2["Block 2\n0x6f95d0\n0x6f95d0"]
    BB3["Block 3\n0x6f95d4\n0x6f95dc"]
    BB4["Block 4\n0x6f95e0\n0x6f95e8"]
    BB5["Block 5\n0x6f95ec\n0x6f9600"]
    BB6["Block 6\n0x6f95f8\n0x6f9600"]
    BB7["Block 7\n0x6f95bc\n0x6f95c8"]
    BB8["Block 8\n0x6f95f8\n0x6f9600"]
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
| 0 | 0x6f9598 | 0x6f95ac | 0 | 1 |
| 1 | 0x6f95b0 | 0x6f95b8 | 2 | 2 |
| 2 | 0x6f95d0 | 0x6f95d0 | 1 | 2 |
| 3 | 0x6f95d4 | 0x6f95dc | 1 | 1 |
| 4 | 0x6f95e0 | 0x6f95e8 | 2 | 2 |
| 5 | 0x6f95ec | 0x6f9600 | 1 | 0 |
| 6 | 0x6f95f8 | 0x6f9600 | 1 | 0 |
| 7 | 0x6f95bc | 0x6f95c8 | 1 | 2 |
| 8 | 0x6f95f8 | 0x6f9600 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9598\n0x6f95af"]
    BB1["Block 1\n0x6f95b0\n0x6f95bb"]
    BB2["Block 2\n0x6f95bc\n0x6f95cb"]
    BB3["Block 3\n0x6f95cc\n0x6f95cf"]
    BB4["Block 4\n0x6f95d0\n0x6f95d3"]
    BB5["Block 5\n0x6f95d4\n0x6f95df"]
    BB6["Block 6\n0x6f95e0\n0x6f95eb"]
    BB7["Block 7\n0x6f95ec\n0x6f95f7"]
    BB8["Block 8\n0x6f95f8\n0x6f9603"]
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
| 0 | 0x6f9598 | 0x6f95af | 6 |
| 1 | 0x6f95b0 | 0x6f95bb | 3 |
| 2 | 0x6f95bc | 0x6f95cb | 4 |
| 3 | 0x6f95cc | 0x6f95cf | 1 |
| 4 | 0x6f95d0 | 0x6f95d3 | 1 |
| 5 | 0x6f95d4 | 0x6f95df | 3 |
| 6 | 0x6f95e0 | 0x6f95eb | 3 |
| 7 | 0x6f95ec | 0x6f95f7 | 3 |
| 8 | 0x6f95f8 | 0x6f9603 | 3 |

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
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f95dc` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f95f0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff88` | — | — | INDIRECTION | No | Yes |
| `0x8ef918` | — | — | DATA | No | Yes |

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


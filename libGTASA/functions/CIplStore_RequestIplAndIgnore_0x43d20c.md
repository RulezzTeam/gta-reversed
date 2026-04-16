# Function: `RequestIplAndIgnore`

> **Qualified Name:** `CIplStore::RequestIplAndIgnore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d20c` |
| **Signature** | `void RequestIplAndIgnore(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x43d20c` .. `0x43d26b` |

## Function Metadata

**Comment:**

IplStore.cpp:1178
DWARF DIE: 275255
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43d20c
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RequestIplAndIgnore(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: StorageType * | StorageType
 */

/* IplStore.cpp:1178
   DWARF DIE: 275255
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::RequestIplAndIgnore(int32 index)

{
  StorageType *pauVar1;
  
                    /* Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if ((char)ms_pPool->m_aFlags[index] < '\0') {
    pauVar1 = (StorageType *)0x0;
  }
  else {
    pauVar1 = ms_pPool->m_aStorage + index;
  }
                    /* Begin: inline void RequestIpl(int32 index, int32 flags) */
  CStreaming::RequestModel(index + 0x62a7,8);
  *(uint8 *)((long)pauVar1 + 0x2f) = '\x01';
  *(uint8 *)((long)pauVar1 + 0x30) = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d220` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x43d220` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x43d228` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43d228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43d22c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x43d22c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x43d230` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x43d230` | **CBRANCH** | `` | `(ram, 0x43d244, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43d230` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x43d234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 10 | `0x43d234` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43d23c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x43d240` | **BRANCH** | `` | `(ram, 0x43d248, 1)` | Unconditional jump to target address |
| 13 | `0x43d244` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x43d248` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x43d24c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x62a7, 4)` | Integer addition |
| 16 | `0x43d254` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 17 | `0x43d254` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43d25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x43d25c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43d25c` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x2f, 8)` | Integer addition |
| 21 | `0x43d25c` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x30, 8)` | Integer addition |
| 22 | `0x43d25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x43d25c` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 24 | `0x43d25c` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 25 | `0x43d25c` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 26 | `0x43d25c` | **CAST** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 27 | `0x43d268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x43d268` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 45 | 117 | 72 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 96 | 124 | 28 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 96 | 113 | 17 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 67 | 96 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (register, 0x4098, 8) | 0x43d248 | CAST@0x43d25c, CAST@0x43d25c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43d20c | — |
| block_1 | BlockNode | B1 | 0x43d244 | — |
| block_2 | BlockNode | B2 | 0x43d234 | — |
| block_3 | BlockNode | B3 | 0x43d248 | — |
| stmt_0 | StmtNode | assignment | 0x43d220 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43d220 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43d228 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43d228 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43d22c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x43d22c | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43d230 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x43d230 | 7 |
| expr_15 | ExprNode | None (ram, 0x43d244, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x43d230 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x43d234 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43d234 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43d23c | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x43d240 | 12 |
| expr_25 | ExprNode | None (ram, 0x43d248, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x43d244 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43d248 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43d24c | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x62a7, 4) | — | — |
| stmt_32 | StmtNode | call | 0x43d254 | 16 |
| expr_33 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43d254 | 17 |
| expr_35 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | store | 0x43d25c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43d25c | 19 |
| expr_39 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43d25c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x2f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43d25c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | store | 0x43d25c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x43d25c | 23 |
| expr_47 | ExprNode | (unique, 0x10000046, 8) (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43d25c | 24 |
| expr_49 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43d25c | 25 |
| expr_51 | ExprNode | (unique, 0x10000056, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43d25c | 26 |
| expr_53 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_54 | StmtNode | return | 0x43d268 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43d268 | 28 |
| expr_57 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43d220 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x43d220 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x43d228 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43d228 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x43d22c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x43d22c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x43d230 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 7 | 0x43d230 | if ((unique, 0x30c00, 1)) goto (ram, 0x43d244, 1) |  | (ram, 0x43d244, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x43d230 | (unique, 0x10000045, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000045, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x43d234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 10 | 0x43d234 | (unique, 0x10000015, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43d23c | (register, 0x4098, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (register, 0x4098, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 12 | 0x43d240 | branch((ram, 0x43d248, 1)) |  | (ram, 0x43d248, 1) | inferred |
| 13 | 0x43d244 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x43d248 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 15 | 0x43d24c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x62a7, 4) | exact |
| 16 | 0x43d254 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 17 | 0x43d254 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x33, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x33, 4) | inferred |
| 18 | 0x43d25c | *((unique, 0x10000035, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x1, 1) | exact |
| 19 | 0x43d25c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x37, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x37, 4) | inferred |
| 20 | 0x43d25c | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (const, 0x2f, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x2f, 8) | exact |
| 21 | 0x43d25c | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (const, 0x30, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x30, 8) | exact |
| 22 | 0x43d25c | *((unique, 0x1000003d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | exact |
| 23 | 0x43d25c | (unique, 0x10000046, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000046, 8) | (register, 0x4098, 8) | inferred |
| 24 | 0x43d25c | (unique, 0x10000035, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000004e, 8) | inferred |
| 25 | 0x43d25c | (unique, 0x10000056, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000056, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x43d25c | (unique, 0x1000003d, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000005e, 8) | inferred |
| 27 | 0x43d268 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x43d268 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d20c\n0x43d230"]
    BB1["Block 1\n0x43d244\n0x43d244"]
    BB2["Block 2\n0x43d234\n0x43d240"]
    BB3["Block 3\n0x43d248\n0x43d268"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d20c | 0x43d230 | 0 | 2 |
| 1 | 0x43d244 | 0x43d244 | 1 | 1 |
| 2 | 0x43d234 | 0x43d240 | 1 | 1 |
| 3 | 0x43d248 | 0x43d268 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d20c\n0x43d233"]
    BB1["Block 1\n0x43d234\n0x43d243"]
    BB2["Block 2\n0x43d244\n0x43d247"]
    BB3["Block 3\n0x43d248\n0x43d26b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43d20c | 0x43d233 | 10 |
| 1 | 0x43d234 | 0x43d243 | 4 |
| 2 | 0x43d244 | 0x43d247 | 1 |
| 3 | 0x43d248 | 0x43d26b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestIplAndIgnore["RequestIplAndIgnore"]
    RequestIplAndIgnore_caller["RequestIplAndIgnore"]
    RequestIplAndIgnore_caller --> RequestIplAndIgnore
    RequestModel_callee["RequestModel"]
    RequestIplAndIgnore -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestIplAndIgnore` | `CIplStore` | `0x3269b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x43d254` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944588` | — | — | DATA | No | Yes |
| `0x3269bc` | CIplStore::RequestIplAndIgnore | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e200` | — | — | INDIRECTION | No | Yes |
| `0x8a5a00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CIplStore::RequestIplAndIgnore | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```


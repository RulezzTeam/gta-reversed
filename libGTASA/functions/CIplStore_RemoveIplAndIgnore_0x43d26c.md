# Function: `RemoveIplAndIgnore`

> **Qualified Name:** `CIplStore::RemoveIplAndIgnore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d26c` |
| **Signature** | `void RemoveIplAndIgnore(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x43d26c` .. `0x43d2c7` |

## Function Metadata

**Comment:**

IplStore.cpp:1191
DWARF DIE: 2752cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43d26c
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RemoveIplAndIgnore(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* IplStore.cpp:1191
   DWARF DIE: 2752cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::RemoveIplAndIgnore(int32 index)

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
                    /* Begin: inline void RemoveIpl(int32 index) */
  CStreaming::RemoveModel(index + 0x62a7);
  *(uint8 *)((long)pauVar1 + 0x2f) = '\x01';
  *(uint8 *)((long)pauVar1 + 0x30) = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d280` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x43d280` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x43d288` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43d288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43d28c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x43d28c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x43d290` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x43d290` | **CBRANCH** | `` | `(ram, 0x43d2a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43d290` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x43d294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 10 | `0x43d294` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43d29c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x43d2a0` | **BRANCH** | `` | `(ram, 0x43d2a8, 1)` | Unconditional jump to target address |
| 13 | `0x43d2a4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x43d2a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x43d2ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x62a7, 4)` | Integer addition |
| 16 | `0x43d2b0` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 17 | `0x43d2b0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43d2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x43d2b8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43d2b8` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x2f, 8)` | Integer addition |
| 21 | `0x43d2b8` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x30, 8)` | Integer addition |
| 22 | `0x43d2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x43d2b8` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 24 | `0x43d2b8` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 25 | `0x43d2b8` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 26 | `0x43d2b8` | **CAST** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 27 | `0x43d2c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x43d2c4` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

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
| pauVar1 | (register, 0x4098, 8) | ? | — | 93 | 121 | 28 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 93 | 110 | 17 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 66 | 93 | 27 |
| index | (register, 0x4000, 4) | ? | — | 45 | 114 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (register, 0x4098, 8) | 0x43d2a8 | CAST@0x43d2b8, CAST@0x43d2b8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43d26c | — |
| block_1 | BlockNode | B1 | 0x43d2a4 | — |
| block_2 | BlockNode | B2 | 0x43d294 | — |
| block_3 | BlockNode | B3 | 0x43d2a8 | — |
| stmt_0 | StmtNode | assignment | 0x43d280 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43d280 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43d288 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43d288 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43d28c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x43d28c | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43d290 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x43d290 | 7 |
| expr_15 | ExprNode | None (ram, 0x43d2a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x43d290 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x43d294 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43d294 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43d29c | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x43d2a0 | 12 |
| expr_25 | ExprNode | None (ram, 0x43d2a8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x43d2a4 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43d2a8 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43d2ac | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x62a7, 4) | — | — |
| stmt_32 | StmtNode | call | 0x43d2b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43d2b0 | 17 |
| expr_35 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | store | 0x43d2b8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43d2b8 | 19 |
| expr_39 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43d2b8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x2f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43d2b8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | store | 0x43d2b8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x43d2b8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000046, 8) (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43d2b8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43d2b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000056, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43d2b8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_54 | StmtNode | return | 0x43d2c4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43d2c4 | 28 |
| expr_57 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43d280 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x43d280 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x43d288 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43d288 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x43d28c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x43d28c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x43d290 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 7 | 0x43d290 | if ((unique, 0x30c00, 1)) goto (ram, 0x43d2a4, 1) |  | (ram, 0x43d2a4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x43d290 | (unique, 0x10000045, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000045, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x43d294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 10 | 0x43d294 | (unique, 0x10000015, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43d29c | (register, 0x4098, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (register, 0x4098, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 12 | 0x43d2a0 | branch((ram, 0x43d2a8, 1)) |  | (ram, 0x43d2a8, 1) | inferred |
| 13 | 0x43d2a4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x43d2a8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 15 | 0x43d2ac | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x62a7, 4) | exact |
| 16 | 0x43d2b0 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 17 | 0x43d2b0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x32, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x32, 4) | inferred |
| 18 | 0x43d2b8 | *((unique, 0x10000035, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x1, 1) | exact |
| 19 | 0x43d2b8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x36, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x36, 4) | inferred |
| 20 | 0x43d2b8 | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (const, 0x2f, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x2f, 8) | exact |
| 21 | 0x43d2b8 | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (const, 0x30, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x30, 8) | exact |
| 22 | 0x43d2b8 | *((unique, 0x1000003d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | exact |
| 23 | 0x43d2b8 | (unique, 0x10000046, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000046, 8) | (register, 0x4098, 8) | inferred |
| 24 | 0x43d2b8 | (unique, 0x10000035, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000004e, 8) | inferred |
| 25 | 0x43d2b8 | (unique, 0x10000056, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000056, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x43d2b8 | (unique, 0x1000003d, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000005e, 8) | inferred |
| 27 | 0x43d2c4 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x43d2c4 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d26c\n0x43d290"]
    BB1["Block 1\n0x43d2a4\n0x43d2a4"]
    BB2["Block 2\n0x43d294\n0x43d2a0"]
    BB3["Block 3\n0x43d2a8\n0x43d2c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d26c | 0x43d290 | 0 | 2 |
| 1 | 0x43d2a4 | 0x43d2a4 | 1 | 1 |
| 2 | 0x43d294 | 0x43d2a0 | 1 | 1 |
| 3 | 0x43d2a8 | 0x43d2c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d26c\n0x43d293"]
    BB1["Block 1\n0x43d294\n0x43d2a3"]
    BB2["Block 2\n0x43d2a4\n0x43d2a7"]
    BB3["Block 3\n0x43d2a8\n0x43d2c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43d26c | 0x43d293 | 10 |
| 1 | 0x43d294 | 0x43d2a3 | 4 |
| 2 | 0x43d2a4 | 0x43d2a7 | 1 |
| 3 | 0x43d2a8 | 0x43d2c7 | 8 |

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
| call_arg | callee: (ram, 0x31c0b0, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveIplAndIgnore["RemoveIplAndIgnore"]
    RemoveIplAndIgnore_caller["RemoveIplAndIgnore"]
    RemoveIplAndIgnore_caller --> RemoveIplAndIgnore
    RemoveModel_callee["RemoveModel"]
    RemoveIplAndIgnore -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveIplAndIgnore` | `CIplStore` | `0x326020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x43d2b0` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440c0` | — | — | DATA | No | Yes |
| `0x32602c` | CIplStore::RemoveIplAndIgnore | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e208` | — | — | INDIRECTION | No | Yes |
| `0x8a5a20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CIplStore::RemoveIplAndIgnore | CIplStore | WRITE | Yes | Yes |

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


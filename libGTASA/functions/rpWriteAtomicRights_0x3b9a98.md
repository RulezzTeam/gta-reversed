# Function: `_rpWriteAtomicRights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9a98` |
| **Signature** | `RwStream * _rpWriteAtomicRights(RwStream * s, RwInt32 len, void * obj, RwInt32 off, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3b9a98` .. `0x3b9ae7` |

## Function Metadata

**Comment:**

baclump.cpp:285
DWARF DIE: 1ab040
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9a98
 * Signature: RwStream * _rpWriteAtomicRights(RwStream * s, RwInt32 len, void * obj, RwInt32 off, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baclump.cpp:285
   DWARF DIE: 1ab040
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpWriteAtomicRights(RwStream *s,RwInt32 len,void *obj,RwInt32 off,RwInt32 size)

{
  RwStream *pRVar1;
  RwStream *pRVar2;
  
                    /* Unresolved local var: RpAtomic * at@[???] */
  pRVar1 = RwStreamWriteInt32(s,(RwInt32 *)(*(long *)((long)obj + 0xa0) + 0x40),4);
  pRVar2 = (RwStream *)0x0;
  if (pRVar1 != (RwStream *)0x0) {
    pRVar1 = RwStreamWriteInt32(s,(RwInt32 *)(*(long *)((long)obj + 0xa0) + 0x44),4);
    pRVar2 = (RwStream *)0x0;
    if (pRVar1 != (RwStream *)0x0) {
      pRVar2 = s;
    }
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9aa8` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0xa0, 8)` | Integer addition |
| 1 | `0x3b9aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3b9aa8` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 3 | `0x3b9aa8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 4 | `0x3b9ab4` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 5 | `0x3b9ab4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 6 | `0x3b9ab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 7 | `0x3b9abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3b9abc` | **CBRANCH** | `` | `(ram, 0x3b9adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b9abc` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3b9abc` | **COPY** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8)` | Direct copy/assignment of a value |
| 11 | `0x3b9ac0` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0xa0, 8)` | Integer addition |
| 12 | `0x3b9ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3b9ac0` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 14 | `0x3b9ac0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 15 | `0x3b9acc` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Integer addition |
| 16 | `0x3b9acc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 17 | `0x3b9ad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 18 | `0x3b9ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3b9ad8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3b9ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3b9ad8` | **COPY** | `(unique, 0x1000002c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 22 | `0x3b9ad8` | **COPY** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3b9adc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000024, 8), (unique, 0x1000002c, 8), (unique, 0x10000034...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3b9ae4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000024, 8) | ? | — | 120 | 158 | 38 |
| pRVar2 | (unique, 0x1000002c, 8) | ? | — | 120 | 159 | 39 |
| pRVar2 | (unique, 0x10000034, 8) | ? | — | 120 | 160 | 40 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 77 | 120 | 43 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 47 | 53 | 6 |
| s | (register, 0x4000, 8) | ? | — | 32 | 160 | 128 |
| len | (register, 0x4008, 4) | ? | — | — | — | — |
| obj | (register, 0x4010, 8) | ? | — | 161 | 164 | 3 |
| off | (register, 0x4018, 4) | ? | — | — | — | — |
| size | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | RwStream * | 1 |
| len | typedef RwInt32 sdword | 1 |
| obj | void * | 1 |
| off | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| s | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x3b9adc | RETURN@0x3b9ae4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 17

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9a98 | — |
| block_1 | BlockNode | B1 | 0x3b9ac0 | — |
| block_2 | BlockNode | B2 | 0x3b9ad8 | — |
| block_3 | BlockNode | B3 | 0x3b9adc | — |
| stmt_0 | StmtNode | assignment | 0x3b9aa8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0xa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b9aa8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9aa8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9aa8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b9ab4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b9ab4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3b9ab8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9abc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3b9abc | 8 |
| expr_17 | ExprNode | None (ram, 0x3b9adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9abc | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b9abc | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9ac0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0xa0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3b9ac0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b9ac0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b9ac0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b9acc | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b9acc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000064, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3b9ad0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_36 | StmtNode | assignment | 0x3b9ad4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9ad8 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3b9ad8 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b9ad8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b9ad8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b9adc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000024, 8), (unique, 0x1000002c, 8), (uniq... | — | — |
| stmt_48 | StmtNode | return | 0x3b9ae4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9aa8 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0xa0, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0xa0, 8) | exact |
| 1 | 0x3b9aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3b9aa8 | (unique, 0x1000003c, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000003c, 8) | (register, 0x4010, 8) | inferred |
| 3 | 0x3b9aa8 | (unique, 0xc200, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8) | inferred |
| 4 | 0x3b9ab4 | (unique, 0x1000004c, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 5 | 0x3b9ab4 | (unique, 0x23700, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8) | inferred |
| 6 | 0x3b9ab8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 7 | 0x3b9abc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b9abc | if ((unique, 0x31600, 1)) goto (ram, 0x3b9adc, 1) |  | (ram, 0x3b9adc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3b9abc | (unique, 0x1000001c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3b9abc | (unique, 0x10000024, 8) = copy((unique, 0x1000001c, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x3b9ac0 | (unique, 0x1000005c, 8) = (unique, 0x10000054, 8) + (const, 0xa0, 8) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0xa0, 8) | exact |
| 12 | 0x3b9ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3b9ac0 | (unique, 0x10000054, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000054, 8) | (register, 0x4010, 8) | inferred |
| 14 | 0x3b9ac0 | (unique, 0xc200, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8) | inferred |
| 15 | 0x3b9acc | (unique, 0x10000064, 8) = (register, 0x4040, 8) + (const, 0x44, 8) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x44, 8) | exact |
| 16 | 0x3b9acc | (unique, 0x23700, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x23700, 8) | (unique, 0x10000064, 8) | inferred |
| 17 | 0x3b9ad0 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 18 | 0x3b9ad4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3b9ad8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3b9ad8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3b9ad8 | (unique, 0x1000002c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000002c, 8) | (unique, 0x3b500, 8) | inferred |
| 22 | 0x3b9ad8 | (unique, 0x10000034, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x3b9adc | (register, 0x4000, 8) = phi((unique, 0x10000024, 8), (unique, 0x1000002c, 8), (unique, 0x10000034, 8)) | (register, 0x4000, 8) | (unique, 0x10000024, 8), (unique, 0x1000002c, 8), (unique, 0x100000... | inferred |
| 24 | 0x3b9ae4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9a98\n0x3b9abc"]
    BB1["Block 1\n0x3b9ac0\n0x3b9ad8"]
    BB2["Block 2\n0x3b9ad8\n0x3b9ad8"]
    BB3["Block 3\n0x3b9adc\n0x3b9ae4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9a98 | 0x3b9abc | 0 | 2 |
| 1 | 0x3b9ac0 | 0x3b9ad8 | 1 | 2 |
| 2 | 0x3b9ad8 | 0x3b9ad8 | 1 | 1 |
| 3 | 0x3b9adc | 0x3b9ae4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9a98\n0x3b9abf"]
    BB1["Block 1\n0x3b9ac0\n0x3b9adb"]
    BB2["Block 2\n0x3b9adc\n0x3b9ae7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9a98 | 0x3b9abf | 10 |
| 1 | 0x3b9ac0 | 0x3b9adb | 7 |
| 2 | 0x3b9adc | 0x3b9ae7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | RwStream * |
| parameter | len | typedef RwInt32 sdword |
| parameter | obj | void * |
| parameter | off | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWriteAtomicRights["_rpWriteAtomicRights"]
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpWriteAtomicRights -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpWriteAtomicRights -->|"call"| RwStreamWriteInt32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3b9ab8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3b9ad0` | No | Yes | RwStreamWriteInt32 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a280` | — | — | DATA | No | Yes |
| `0x86acd0` | — | — | INDIRECTION | No | Yes |
| `0x897e70` | — | — | DATA | No | Yes |
| `0x3c719c` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpWriteAtomicRights | — | WRITE | Yes | Yes |

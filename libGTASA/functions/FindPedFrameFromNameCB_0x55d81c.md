# Function: `FindPedFrameFromNameCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d81c` |
| **Signature** | `RwFrame * FindPedFrameFromNameCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x55d81c` .. `0x55d88b` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:189
DWARF DIE: 810f13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d81c
 * Signature: RwFrame * FindPedFrameFromNameCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 */

/* PedModelInfo.cpp:189
   DWARF DIE: 810f13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * FindPedFrameFromNameCB(RwFrame *pFrame,void *pData)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  
  lVar3 = *(long *)pData;
  pcVar2 = GetFrameNodeName(pFrame);
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
  iVar1 = strcasecmp((char *)(lVar3 + 1),pcVar2 + 1);
  if (iVar1 == 0) {
    *(RwFrame **)((long)pData + 8) = pFrame;
    pFrame = (RwFrame *)0x0;
  }
  else {
    RwFrameForAllChildren(pFrame,FindPedFrameFromNameCB,pData);
    if (*(long *)((long)pData + 8) != 0) {
      pFrame = (RwFrame *)0x0;
    }
  }
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 1 | `0x55d830` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x55d838` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3 | `0x55d838` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 4 | `0x55d83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x55d840` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x55d848` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x55d84c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x55d84c` | **CBRANCH** | `` | `(ram, 0x55d874, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55d860` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (...` | Direct function call |
| 10 | `0x55d860` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x55d81c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55d864` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x55d864` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x55d864` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x55d864` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 15 | `0x55d868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x55d86c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55d86c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x55d874` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x55d878` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Integer addition |
| 20 | `0x55d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x55d878` | **COPY** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x55d878` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x55d878` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 24 | `0x55d87c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x55d888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 44 | 45 | 1 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 34 | 38 | 4 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 29 | 5 |
| pData | (register, 0x4008, 8) | ? | — | 53 | 188 | 135 |
| pFrame | (unique, 0x3b500, 8) | ? | — | 68 | 144 | 76 |
| pFrame | (unique, 0x1000002c, 8) | ? | — | 144 | 183 | 39 |
| pFrame | (register, 0x4000, 8) | ? | — | 87 | 144 | 57 |
| pFrame | (register, 0x4000, 8) | ? | — | 34 | 144 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrame | RwFrame * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar2 | char * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | 0x55d87c | RETURN@0x55d888 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d81c | — |
| block_1 | BlockNode | B1 | 0x55d874 | — |
| block_2 | BlockNode | B2 | 0x55d850 | — |
| block_3 | BlockNode | B3 | 0x55d86c | — |
| block_4 | BlockNode | B4 | 0x55d87c | — |
| stmt_0 | StmtNode | load | 0x55d830 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d830 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d838 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d838 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55d83c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55d840 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | call | 0x55d848 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_14 | StmtNode | assignment | 0x55d84c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x55d84c | 8 |
| expr_17 | ExprNode | None (ram, 0x55d874, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x55d860 | 9 |
| expr_19 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (reg... | — | — |
| stmt_20 | StmtNode | assignment | 0x55d860 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x55d81c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d864 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x55d864 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d864 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55d864 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55d868 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x55d86c | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55d86c | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d874 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d878 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x55d878 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55d878 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d878 | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55d878 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55d87c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_50 | StmtNode | return | 0x55d888 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 1 | 0x55d830 | (unique, 0x10000034, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x55d838 | (unique, 0x1000003c, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 3 | 0x55d838 | (unique, 0x23700, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003c, 8) | inferred |
| 4 | 0x55d83c | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x55d840 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x55d848 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x55d84c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x55d84c | if ((unique, 0x31500, 1)) goto (ram, 0x55d874, 1) |  | (ram, 0x55d874, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x55d860 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000024, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8),... | inferred |
| 10 | 0x55d860 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x55d81c, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x55d81c, 8) | inferred |
| 11 | 0x55d864 | (unique, 0x1000005c, 8) = (unique, 0x10000054, 8) + (const, 0x8, 8) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | exact |
| 12 | 0x55d864 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x55d864 | (unique, 0x10000054, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x55d864 | (unique, 0xc200, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8) | inferred |
| 15 | 0x55d868 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55d86c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x55d86c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x55d874 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x55d878 | (unique, 0x1000004c, 8) = (unique, 0x10000044, 8) + (const, 0x8, 8) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | exact |
| 20 | 0x55d878 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 21 | 0x55d878 | (unique, 0x1000002c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x55d878 | (unique, 0x10000044, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x55d878 | (unique, 0xc200, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8) | inferred |
| 24 | 0x55d87c | (register, 0x4000, 8) = phi((unique, 0x1000002c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 25 | 0x55d888 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55d81c\n0x55d84c"]
    BB1["Block 1\n0x55d874\n0x55d878"]
    BB2["Block 2\n0x55d850\n0x55d86c"]
    BB3["Block 3\n0x55d86c\n0x55d86c"]
    BB4["Block 4\n0x55d87c\n0x55d888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d81c | 0x55d84c | 0 | 2 |
| 1 | 0x55d874 | 0x55d878 | 1 | 1 |
| 2 | 0x55d850 | 0x55d86c | 1 | 2 |
| 3 | 0x55d86c | 0x55d86c | 1 | 1 |
| 4 | 0x55d87c | 0x55d888 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55d81c\n0x55d84f"]
    BB1["Block 1\n0x55d850\n0x55d873"]
    BB2["Block 2\n0x55d874\n0x55d87b"]
    BB3["Block 3\n0x55d87c\n0x55d88b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d81c | 0x55d84f | 13 |
| 1 | 0x55d850 | 0x55d873 | 9 |
| 2 | 0x55d874 | 0x55d87b | 2 |
| 3 | 0x55d87c | 0x55d88b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPedFrameFromNameCB["FindPedFrameFromNameCB"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    FindPedFrameFromNameCB -->|"call"| GetFrameNodeName_callee
    strcasecmp_callee["strcasecmp"]
    FindPedFrameFromNameCB -->|"call"| strcasecmp_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FindPedFrameFromNameCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55d83c` | No | Yes | GetFrameNodeName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x55d848` | No | Yes | strcasecmp |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55d860` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c9d0` | — | — | DATA | No | Yes |
| `0x875890` | — | — | INDIRECTION | No | Yes |
| `0x8c4058` | — | — | DATA | No | Yes |
| `0x55d854` | FindPedFrameFromNameCB | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FindPedFrameFromNameCB | — | WRITE | Yes | Yes |

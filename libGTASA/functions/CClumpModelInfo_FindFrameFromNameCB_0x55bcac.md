# Function: `FindFrameFromNameCB`

> **Qualified Name:** `CClumpModelInfo::FindFrameFromNameCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bcac` |
| **Signature** | `RwFrame * FindFrameFromNameCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x55bcac` .. `0x55bd17` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:408
DWARF DIE: 80006e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bcac
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * FindFrameFromNameCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 * TYPE: int | int
 * TYPE: void * | void
 */

/* ClumpModelInfo.cpp:408
   DWARF DIE: 80006e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * CClumpModelInfo::FindFrameFromNameCB(RwFrame *pFrame,void *pData)

{
  int iVar1;
  char *__s2;
  char *__s1;
  
  __s1 = *(char **)pData;
  __s2 = GetFrameNodeName(pFrame);
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
  iVar1 = strcasecmp(__s1,__s2);
  if (iVar1 == 0) {
    *(RwFrame **)((long)pData + 8) = pFrame;
    pFrame = (RwFrame *)0x0;
  }
  else {
    RwFrameForAllChildren(pFrame,FindFrameFromNameCB,pData);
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
| 0 | `0x55bcc0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 1 | `0x55bcc0` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x55bcc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x55bcd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x55bcd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x55bcd8` | **CBRANCH** | `` | `(ram, 0x55bd00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55bcec` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (...` | Direct function call |
| 7 | `0x55bcec` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x55bcac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55bcf0` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x55bcf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55bcf0` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x55bcf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 12 | `0x55bcf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x55bcf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55bcf8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x55bd00` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x55bd04` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x55bd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x55bd04` | **COPY** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x55bd04` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x55bd04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 21 | `0x55bd08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000002c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x55bd14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s1 | (register, 0x40a8, 8) | ? | — | 24 | 31 | 7 |
| pFrame | (unique, 0x3b500, 8) | ? | — | 55 | 131 | 76 |
| pFrame | (unique, 0x1000002c, 8) | ? | — | 131 | 170 | 39 |
| pFrame | (register, 0x4000, 8) | ? | — | 74 | 131 | 57 |
| pFrame | (register, 0x4000, 8) | ? | — | 27 | 131 | 104 |
| __s2 | (register, 0x4000, 8) | ? | — | 27 | 31 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| pData | (register, 0x4008, 8) | ? | — | 40 | 174 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 4 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| __s2 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | 0x55bd08 | RETURN@0x55bd14 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bcac | — |
| block_1 | BlockNode | B1 | 0x55bd00 | — |
| block_2 | BlockNode | B2 | 0x55bcdc | — |
| block_3 | BlockNode | B3 | 0x55bcf8 | — |
| block_4 | BlockNode | B4 | 0x55bd08 | — |
| stmt_0 | StmtNode | load | 0x55bcc0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55bcc0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | call | 0x55bcc8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x55bcd4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x55bcd8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x55bcd8 | 5 |
| expr_11 | ExprNode | None (ram, 0x55bd00, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x55bcec | 6 |
| expr_13 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (reg... | — | — |
| stmt_14 | StmtNode | assignment | 0x55bcec | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x55bcac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55bcf0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55bcf0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55bcf0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55bcf0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55bcf4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x55bcf8 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x55bcf8 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55bd00 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55bd04 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x55bd04 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55bd04 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55bd04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55bd04 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55bd08 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002c, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_44 | StmtNode | return | 0x55bd14 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bcc0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 1 | 0x55bcc0 | (unique, 0x10000034, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x55bcc8 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x55bcd4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x55bcd8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x55bcd8 | if ((unique, 0x31500, 1)) goto (ram, 0x55bd00, 1) |  | (ram, 0x55bd00, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x55bcec | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000024, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000024, 8),... | inferred |
| 7 | 0x55bcec | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x55bcac, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x55bcac, 8) | inferred |
| 8 | 0x55bcf0 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (const, 0x8, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | exact |
| 9 | 0x55bcf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55bcf0 | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x55bcf0 | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 12 | 0x55bcf4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55bcf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x55bcf8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x55bd00 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x55bd04 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0x8, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | exact |
| 17 | 0x55bd04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x55bd04 | (unique, 0x1000002c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x55bd04 | (unique, 0x1000003c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x55bd04 | (unique, 0xc200, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8) | inferred |
| 21 | 0x55bd08 | (register, 0x4000, 8) = phi((unique, 0x1000002c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x1000002c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 22 | 0x55bd14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x55bcac\n0x55bcd8"]
    BB1["Block 1\n0x55bd00\n0x55bd04"]
    BB2["Block 2\n0x55bcdc\n0x55bcf8"]
    BB3["Block 3\n0x55bcf8\n0x55bcf8"]
    BB4["Block 4\n0x55bd08\n0x55bd14"]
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
| 0 | 0x55bcac | 0x55bcd8 | 0 | 2 |
| 1 | 0x55bd00 | 0x55bd04 | 1 | 1 |
| 2 | 0x55bcdc | 0x55bcf8 | 1 | 2 |
| 3 | 0x55bcf8 | 0x55bcf8 | 1 | 1 |
| 4 | 0x55bd08 | 0x55bd14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55bcac\n0x55bcdb"]
    BB1["Block 1\n0x55bcdc\n0x55bcff"]
    BB2["Block 2\n0x55bd00\n0x55bd07"]
    BB3["Block 3\n0x55bd08\n0x55bd17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bcac | 0x55bcdb | 12 |
| 1 | 0x55bcdc | 0x55bcff | 9 |
| 2 | 0x55bd00 | 0x55bd07 | 2 |
| 3 | 0x55bd08 | 0x55bd17 | 4 |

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
| parameter | pFrame | RwFrame * |
| parameter | pData | void * |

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
    FindFrameFromNameCB["FindFrameFromNameCB"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    FindFrameFromNameCB -->|"call"| GetFrameNodeName_callee
    strcasecmp_callee["strcasecmp"]
    FindFrameFromNameCB -->|"call"| strcasecmp_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FindFrameFromNameCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55bcc8` | No | Yes | GetFrameNodeName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x55bcd4` | No | Yes | strcasecmp |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55bcec` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c1c0` | — | — | DATA | No | Yes |
| `0x875608` | — | — | INDIRECTION | No | Yes |
| `0x8c36b8` | — | — | DATA | No | Yes |
| `0x55bce0` | CClumpModelInfo::FindFrameFromNameCB | CClumpModelInfo | PARAM | No | Yes |
| `0x55be90` | CClumpModelInfo::GetFrameFromName | CClumpModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClumpModelInfo::FindFrameFromNameCB | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`

# Function: `RQ_Command_rqVertexBufferSelect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360614` |
| **Signature** | `void RQ_Command_rqVertexBufferSelect(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x360614` .. `0x360657` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:108
DWARF DIE: a3375
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360614
 * Signature: void RQ_Command_rqVertexBufferSelect(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBindBuffer @ 0x319c80 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * * | char
 */

/* RQES2Buffer.cpp:108
   DWARF DIE: a3375
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqVertexBufferSelect(char **qData)

{
  long lVar1;
  
                    /* Unresolved local var: ES2VertexBuffer * buff@[???]
                       Begin: inline ES2VertexBuffer * RQ_PopFromQueue<ES2VertexBuffer_*>(char * *
                       data)
                       Unresolved local var: ES2VertexBuffer * ret@[???] */
  lVar1 = *(long *)*qData;
  *qData = (char *)((long)*qData + 8);
  if (lVar1 != 0) {
    glBindBuffer(0x8892,*(undefined4 *)(lVar1 + 0xc));
    ES2VertexBuffer::curCPUBuffer = (void *)0x0;
    return;
  }
  glBindBuffer(0x8892,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 2 | `0x360618` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x360618` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x360618` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 5 | `0x360618` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x36061c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x36061c` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x360620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x360620` | **CBRANCH** | `` | `(ram, 0x36064c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36062c` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 11 | `0x36062c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x36062c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 13 | `0x360634` | **CALL** | `` | `(ram, 0x319c80, 8), (const, 0x8892, 8), (unique, 0x48f00, 4)` | Direct function call |
| 14 | `0x360634` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x360640` | **COPY** | `(ram, 0x996068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x360648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x360648` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |
| 18 | `0x360654` | **CALL** | `` | `(ram, 0x319c80, 8), (const, 0x8892, 8), (const, 0x0, 8)` | Direct function call |
| 19 | `0x360654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x360654` | **INDIRECT** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x360654` | **COPY** | `(ram, 0x996068, 8)` | `(ram, 0x996068, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 4 | 16 | 12 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 6 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360614 | — |
| block_1 | BlockNode | B1 | 0x36064c | — |
| block_2 | BlockNode | B2 | 0x360624 | — |
| stmt_0 | StmtNode | load | 0x360614 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x360618 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x360618 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x360618 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x360618 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360618 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x36061c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36061c | 7 |
| expr_15 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x360620 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x360620 | 9 |
| expr_19 | ExprNode | None (ram, 0x36064c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x36062c | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | load | 0x36062c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36062c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8) | — | — |
| stmt_26 | StmtNode | call | 0x360634 | 13 |
| expr_27 | ExprNode | None (ram, 0x319c80, 8), (const, 0x8892, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x360634 | 14 |
| expr_29 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x15, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x360640 | 15 |
| expr_31 | ExprNode | (ram, 0x996068, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x360648 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x360648 | 17 |
| expr_35 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8) | — | — |
| stmt_36 | StmtNode | call | 0x360654 | 18 |
| expr_37 | ExprNode | None (ram, 0x319c80, 8), (const, 0x8892, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x360654 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x360654 | 20 |
| expr_41 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x360654 | 21 |
| expr_43 | ExprNode | (ram, 0x996068, 8) (ram, 0x996068, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 2 | 0x360618 | (unique, 0x10000023, 8) = (unique, 0x1000001b, 8) + (const, 0x8, 8) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | exact |
| 3 | 0x360618 | (unique, 0x1000001b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000001b, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x360618 | (register, 0x4048, 8) = cast((unique, 0x10000023, 8)) | (register, 0x4048, 8) | (unique, 0x10000023, 8) | inferred |
| 5 | 0x360618 | (unique, 0x1000002b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000002b, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x36061c | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 7 | 0x36061c | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x6, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x6, 4) | inferred |
| 8 | 0x360620 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x360620 | if ((unique, 0x31600, 1)) goto (ram, 0x36064c, 1) |  | (ram, 0x36064c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x36062c | (unique, 0x10000033, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x10000033, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 11 | 0x36062c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x36062c | (unique, 0xc000, 8) = cast((unique, 0x10000033, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8) | inferred |
| 13 | 0x360634 | (ram, 0x319c80, 8)((const, 0x8892, 8), (unique, 0x48f00, 4)) |  | (ram, 0x319c80, 8), (const, 0x8892, 8), (unique, 0x48f00, 4) | inferred |
| 14 | 0x360634 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x15, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x15, 4) | inferred |
| 15 | 0x360640 | (ram, 0x996068, 8) = copy((const, 0x0, 8)) | (ram, 0x996068, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x360648 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x360648 | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |
| 18 | 0x360654 | (ram, 0x319c80, 8)((const, 0x8892, 8), (const, 0x0, 8)) |  | (ram, 0x319c80, 8), (const, 0x8892, 8), (const, 0x0, 8) | inferred |
| 19 | 0x360654 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x360654 | (ram, 0x996068, 8) = indirect((ram, 0x996068, 8), (const, 0x28, 4)) | (ram, 0x996068, 8) | (ram, 0x996068, 8), (const, 0x28, 4) | inferred |
| 21 | 0x360654 | (ram, 0x996068, 8) = copy((ram, 0x996068, 8)) | (ram, 0x996068, 8) | (ram, 0x996068, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360614\n0x360620"]
    BB1["Block 1\n0x36064c\n0x360654"]
    BB2["Block 2\n0x360624\n0x360648"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360614 | 0x360620 | 0 | 2 |
| 1 | 0x36064c | 0x360654 | 1 | 0 |
| 2 | 0x360624 | 0x360648 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360614\n0x360623"]
    BB1["Block 1\n0x360624\n0x36064b"]
    BB2["Block 2\n0x36064c\n0x360657"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360614 | 0x360623 | 4 |
| 1 | 0x360624 | 0x36064b | 10 |
| 2 | 0x36064c | 0x360657 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319c80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqVertexBufferSelect["RQ_Command_rqVertexBufferSelect"]
    glBindBuffer_callee["glBindBuffer"]
    RQ_Command_rqVertexBufferSelect -->|"call"| glBindBuffer_callee
    glBindBuffer_callee["glBindBuffer"]
    RQ_Command_rqVertexBufferSelect -->|"call"| glBindBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBindBuffer` | `<EXTERNAL>` | `0x319c80` | `0x360634` | No | Yes | glBindBuffer |
| `glBindBuffer` | `<EXTERNAL>` | `0x319c80` | `0x360654` | No | Yes | glBindBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c968` | — | — | DATA | No | Yes |
| `0x868250` | — | — | INDIRECTION | No | Yes |
| `0x88d3c0` | — | — | DATA | No | Yes |

# Function: `RQ_Command_rqDepthFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364e5c` |
| **Signature** | `void RQ_Command_rqDepthFunc(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x364e5c` .. `0x364e7f` |

## Function Metadata

**Comment:**

RQES2State.cpp:105
DWARF DIE: b36bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364e5c
 * Signature: void RQ_Command_rqDepthFunc(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDepthFunc @ 0x3206f0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * * | char
 */

/* RQES2State.cpp:105
   DWARF DIE: b36bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqDepthFunc(char **qData)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: GLenum func@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar2 = *(uint *)*qData;
                    /* Begin: inline GLenum GLDepthFuncFromRQ(RQDepthFunc func) */
  iVar1 = uVar2 + 0x200;
  if (7 < uVar2) {
    iVar1 = 0x207;
  }
  *qData = (char *)((long)*qData + 4);
  glDepthFunc(iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364e5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364e60` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 2 | `0x364e60` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x364e60` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x364e60` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 5 | `0x364e60` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x364e64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x200, 4)` | Integer addition |
| 7 | `0x364e68` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x49300, 4)` | Unsigned integer less-than (<) |
| 8 | `0x364e70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x364e70` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x207, 4)` | Direct copy/assignment of a value |
| 10 | `0x364e70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x364e74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12 | `0x364e7c` | **CALL** | `` | `(ram, 0x3206f0, 8), (unique, 0x3b200, 4)` | Direct function call |
| 13 | `0x364e7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x49300, 4) | ? | — | 4 | 14 | 10 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 9 | 36 | 27 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 32 | 36 | 4 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 27 | 36 | 9 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 30 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x364e70 | CALL@0x364e7c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364e5c | — |
| block_1 | BlockNode | B1 | 0x364e70 | — |
| block_2 | BlockNode | B2 | 0x364e70 | — |
| stmt_0 | StmtNode | load | 0x364e5c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x364e60 | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x364e60 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364e60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x364e60 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x364e60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x364e64 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x200, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x364e68 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (const, 0x7, 4), (unique, 0x49300, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x364e70 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x364e70 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (const, 0x207, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x364e70 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | store | 0x364e74 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | call | 0x364e7c | 12 |
| expr_25 | ExprNode | None (ram, 0x3206f0, 8), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | return | 0x364e7c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364e5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364e60 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 2 | 0x364e60 | (unique, 0x1000001a, 8) = (unique, 0x10000012, 8) + (const, 0x4, 8) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x4, 8) | exact |
| 3 | 0x364e60 | (unique, 0x10000012, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000012, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x364e60 | (register, 0x4048, 8) = cast((unique, 0x1000001a, 8)) | (register, 0x4048, 8) | (unique, 0x1000001a, 8) | inferred |
| 5 | 0x364e60 | (unique, 0x10000022, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000022, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x364e64 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x200, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x200, 4) | exact |
| 7 | 0x364e68 | (register, 0x105, 1) = int_less((const, 0x7, 4), (unique, 0x49300, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (unique, 0x49300, 4) | inferred |
| 8 | 0x364e70 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 9 | 0x364e70 | (unique, 0x3b200, 4) = copy((const, 0x207, 4)) | (unique, 0x3b200, 4) | (const, 0x207, 4) | inferred |
| 10 | 0x364e70 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 11 | 0x364e74 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 12 | 0x364e7c | (ram, 0x3206f0, 8)((unique, 0x3b200, 4)) |  | (ram, 0x3206f0, 8), (unique, 0x3b200, 4) | inferred |
| 13 | 0x364e7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x364e5c\n0x364e70"]
    BB1["Block 1\n0x364e70\n0x364e70"]
    BB2["Block 2\n0x364e70\n0x364e7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364e5c | 0x364e70 | 0 | 2 |
| 1 | 0x364e70 | 0x364e70 | 1 | 1 |
| 2 | 0x364e70 | 0x364e7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x364e5c\n0x364e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364e5c | 0x364e7f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3206f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqDepthFunc["RQ_Command_rqDepthFunc"]
    glDepthFunc_callee["glDepthFunc"]
    RQ_Command_rqDepthFunc -->|"call"| glDepthFunc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDepthFunc` | `<EXTERNAL>` | `0x3206f0` | `0x364e7c` | No | Yes | glDepthFunc |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e9b0` | — | — | DATA | No | Yes |
| `0x868470` | — | — | INDIRECTION | No | Yes |
| `0x88dc28` | — | — | DATA | No | Yes |

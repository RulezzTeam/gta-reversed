# Function: `RQ_Command_rqEnableDepthWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364d68` |
| **Signature** | `void RQ_Command_rqEnableDepthWrite(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x364d68` .. `0x364d87` |

## Function Metadata

**Comment:**

RQES2State.cpp:77
DWARF DIE: b3532
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364d68
 * Signature: void RQ_Command_rqEnableDepthWrite(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDepthMask @ 0x31ff30 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * * | char
 */

/* RQES2State.cpp:77
   DWARF DIE: b3532
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqEnableDepthWrite(char **qData)

{
  int iVar1;
  
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  iVar1 = *(int *)*qData;
  *qData = (char *)((long)*qData + 4);
  if (iVar1 != 0) {
    glDepthMask(1);
    return;
  }
  glDepthMask(0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364d6c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 2 | `0x364d6c` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x364d6c` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x364d6c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 5 | `0x364d6c` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x364d70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 7 | `0x364d74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x364d74` | **CBRANCH** | `` | `(ram, 0x364d80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x364d7c` | **CALL** | `` | `(ram, 0x31ff30, 8), (const, 0x1, 8)` | Direct function call |
| 10 | `0x364d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x364d84` | **CALL** | `` | `(ram, 0x31ff30, 8), (const, 0x0, 8)` | Direct function call |
| 12 | `0x364d84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x49300, 4) | ? | — | 4 | 8 | 4 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364d68 | — |
| block_1 | BlockNode | B1 | 0x364d80 | — |
| block_2 | BlockNode | B2 | 0x364d78 | — |
| stmt_0 | StmtNode | load | 0x364d68 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x364d6c | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x364d6c | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364d6c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x364d6c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x364d6c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x364d70 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x364d74 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x364d74 | 8 |
| expr_17 | ExprNode | None (ram, 0x364d80, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x364d7c | 9 |
| expr_19 | ExprNode | None (ram, 0x31ff30, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | return | 0x364d7c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x364d84 | 11 |
| expr_23 | ExprNode | None (ram, 0x31ff30, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x364d84 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364d6c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 2 | 0x364d6c | (unique, 0x10000023, 8) = (unique, 0x1000001b, 8) + (const, 0x4, 8) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x4, 8) | exact |
| 3 | 0x364d6c | (unique, 0x1000001b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000001b, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x364d6c | (register, 0x4040, 8) = cast((unique, 0x10000023, 8)) | (register, 0x4040, 8) | (unique, 0x10000023, 8) | inferred |
| 5 | 0x364d6c | (unique, 0x1000002b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000002b, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x364d70 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 7 | 0x364d74 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x364d74 | if ((unique, 0x31500, 1)) goto (ram, 0x364d80, 1) |  | (ram, 0x364d80, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x364d7c | (ram, 0x31ff30, 8)((const, 0x1, 8)) |  | (ram, 0x31ff30, 8), (const, 0x1, 8) | inferred |
| 10 | 0x364d7c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x364d84 | (ram, 0x31ff30, 8)((const, 0x0, 8)) |  | (ram, 0x31ff30, 8), (const, 0x0, 8) | inferred |
| 12 | 0x364d84 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x364d68\n0x364d74"]
    BB1["Block 1\n0x364d80\n0x364d84"]
    BB2["Block 2\n0x364d78\n0x364d7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364d68 | 0x364d74 | 0 | 2 |
| 1 | 0x364d80 | 0x364d84 | 1 | 0 |
| 2 | 0x364d78 | 0x364d7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x364d68\n0x364d77"]
    BB1["Block 1\n0x364d78\n0x364d7f"]
    BB2["Block 2\n0x364d80\n0x364d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364d68 | 0x364d77 | 4 |
| 1 | 0x364d78 | 0x364d7f | 2 |
| 2 | 0x364d80 | 0x364d87 | 2 |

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
| call_arg | callee: (ram, 0x31ff30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ff30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqEnableDepthWrite["RQ_Command_rqEnableDepthWrite"]
    glDepthMask_callee["glDepthMask"]
    RQ_Command_rqEnableDepthWrite -->|"call"| glDepthMask_callee
    glDepthMask_callee["glDepthMask"]
    RQ_Command_rqEnableDepthWrite -->|"call"| glDepthMask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDepthMask` | `<EXTERNAL>` | `0x31ff30` | `0x364d7c` | No | Yes | glDepthMask |
| `glDepthMask` | `<EXTERNAL>` | `0x31ff30` | `0x364d84` | No | Yes | glDepthMask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ef58` | — | — | DATA | No | Yes |
| `0x868458` | — | — | INDIRECTION | No | Yes |
| `0x88dbe0` | — | — | DATA | No | Yes |
| `0x367464` | RenderQueue::RenderQueue | RenderQueue | DATA | No | Yes |

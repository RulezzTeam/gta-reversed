# Function: `RQ_Command_rqEnableDepthRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364d4c` |
| **Signature** | `void RQ_Command_rqEnableDepthRead(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x364d4c` .. `0x364d67` |

## Function Metadata

**Comment:**

RQES2State.cpp:68
DWARF DIE: b34e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364d4c
 * Signature: void RQ_Command_rqEnableDepthRead(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glEnable @ 0x324300 | <EXTERNAL>
 * CALLEE: glDisable @ 0x31b8c0 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: int | int
 */

/* RQES2State.cpp:68
   DWARF DIE: b34e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqEnableDepthRead(char **qData)

{
  int iVar1;
  
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  iVar1 = *(int *)*qData;
  *qData = (char *)((long)*qData + 4);
  if (iVar1 != 0) {
    glEnable();
    return;
  }
  glDisable(0xb71);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364d50` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 2 | `0x364d50` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x364d50` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x364d50` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 5 | `0x364d50` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x364d54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 7 | `0x364d5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x364d5c` | **CBRANCH** | `` | `(ram, 0x364d64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x364d60` | **CALL** | `` | `(ram, 0x324300, 8)` | Direct function call |
| 10 | `0x364d60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x364d64` | **CALL** | `` | `(ram, 0x31b8c0, 8), (const, 0xb71, 8)` | Direct function call |
| 12 | `0x364d64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| qData | (register, 0x4000, 8) | ? | — | 1 | 7 | 6 |
| iVar1 | (unique, 0x49300, 4) | ? | — | 4 | 9 | 5 |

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
| block_0 | BlockNode | B0 | 0x364d4c | — |
| block_1 | BlockNode | B1 | 0x364d64 | — |
| block_2 | BlockNode | B2 | 0x364d60 | — |
| stmt_0 | StmtNode | load | 0x364d4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x364d50 | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x364d50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364d50 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x364d50 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x364d50 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x364d54 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x364d5c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x364d5c | 8 |
| expr_17 | ExprNode | None (ram, 0x364d64, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x364d60 | 9 |
| expr_19 | ExprNode | None (ram, 0x324300, 8) | — | — |
| stmt_20 | StmtNode | return | 0x364d60 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x364d64 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b8c0, 8), (const, 0xb71, 8) | — | — |
| stmt_24 | StmtNode | return | 0x364d64 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364d50 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 2 | 0x364d50 | (unique, 0x10000023, 8) = (unique, 0x1000001b, 8) + (const, 0x4, 8) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x4, 8) | exact |
| 3 | 0x364d50 | (unique, 0x1000001b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000001b, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x364d50 | (register, 0x4040, 8) = cast((unique, 0x10000023, 8)) | (register, 0x4040, 8) | (unique, 0x10000023, 8) | inferred |
| 5 | 0x364d50 | (unique, 0x1000002b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000002b, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x364d54 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 7 | 0x364d5c | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x364d5c | if ((unique, 0x31500, 1)) goto (ram, 0x364d64, 1) |  | (ram, 0x364d64, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x364d60 | (ram, 0x324300, 8)() |  | (ram, 0x324300, 8) | inferred |
| 10 | 0x364d60 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x364d64 | (ram, 0x31b8c0, 8)((const, 0xb71, 8)) |  | (ram, 0x31b8c0, 8), (const, 0xb71, 8) | inferred |
| 12 | 0x364d64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x364d4c\n0x364d5c"]
    BB1["Block 1\n0x364d64\n0x364d64"]
    BB2["Block 2\n0x364d60\n0x364d60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364d4c | 0x364d5c | 0 | 2 |
| 1 | 0x364d64 | 0x364d64 | 1 | 0 |
| 2 | 0x364d60 | 0x364d60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x364d4c\n0x364d5f"]
    BB1["Block 1\n0x364d60\n0x364d63"]
    BB2["Block 2\n0x364d64\n0x364d67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364d4c | 0x364d5f | 5 |
| 1 | 0x364d60 | 0x364d63 | 1 |
| 2 | 0x364d64 | 0x364d67 | 1 |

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
| call_arg | callee: (ram, 0x324300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b8c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqEnableDepthRead["RQ_Command_rqEnableDepthRead"]
    glEnable_callee["glEnable"]
    RQ_Command_rqEnableDepthRead -->|"call"| glEnable_callee
    glDisable_callee["glDisable"]
    RQ_Command_rqEnableDepthRead -->|"call"| glDisable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glEnable` | `<EXTERNAL>` | `0x324300` | `0x364d60` | No | Yes | glEnable |
| `glDisable` | `<EXTERNAL>` | `0x31b8c0` | `0x364d64` | No | Yes | glDisable |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a110` | — | — | DATA | No | Yes |
| `0x868450` | — | — | INDIRECTION | No | Yes |
| `0x88dbc8` | — | — | DATA | No | Yes |

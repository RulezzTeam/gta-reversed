# Function: `RQ_Command_rqSetCull`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364f3c` |
| **Signature** | `void RQ_Command_rqSetCull(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x364f3c` .. `0x364f4f` |

## Function Metadata

**Comment:**

RQES2State.cpp:143
DWARF DIE: b3757
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364f3c
 * Signature: void RQ_Command_rqSetCull(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: es2SetCull @ 0x364e80 | (global)
 * TYPE: RQCullMode | RQCullMode
 * TYPE: char * * | char
 */

/* RQES2State.cpp:143
   DWARF DIE: b3757
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqSetCull(char **qData)

{
  RQCullMode mode;
  
                    /* Unresolved local var: RQCullMode mode@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  mode = *(RQCullMode *)*qData;
  *qData = (char *)((long)*qData + 4);
  es2SetCull(mode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364f3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x364f40` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 2 | `0x364f40` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x364f40` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4 | `0x364f40` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 5 | `0x364f40` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x364f44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x364f4c` | **CALL** | `` | `(ram, 0x364e80, 8), (unique, 0x49300, 4)` | Direct function call |
| 8 | `0x364f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (unique, 0x49300, 4) | ? | — | 4 | 9 | 5 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364f3c | — |
| stmt_0 | StmtNode | load | 0x364f3c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x364f40 | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x364f40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x364f40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x364f40 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000019, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x364f40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x364f44 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | call | 0x364f4c | 7 |
| expr_15 | ExprNode | None (ram, 0x364e80, 8), (unique, 0x49300, 4) | — | — |
| stmt_16 | StmtNode | return | 0x364f4c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364f3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x364f40 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 2 | 0x364f40 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x4, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x4, 8) | exact |
| 3 | 0x364f40 | (unique, 0x10000011, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000011, 8) | (register, 0x4048, 8) | inferred |
| 4 | 0x364f40 | (register, 0x4048, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4048, 8) | (unique, 0x10000019, 8) | inferred |
| 5 | 0x364f40 | (unique, 0x10000021, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000021, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x364f44 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 7 | 0x364f4c | (ram, 0x364e80, 8)((unique, 0x49300, 4)) |  | (ram, 0x364e80, 8), (unique, 0x49300, 4) | inferred |
| 8 | 0x364f4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x364f3c\n0x364f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364f3c | 0x364f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x364f3c\n0x364f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364f3c | 0x364f4f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x364e80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqSetCull["RQ_Command_rqSetCull"]
    es2SetCull_callee["es2SetCull"]
    RQ_Command_rqSetCull -->|"call"| es2SetCull_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `es2SetCull` | `—` | `0x364e80` | `0x364f4c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951928` | — | — | DATA | No | Yes |
| `0x868480` | — | — | INDIRECTION | No | Yes |
| `0x88dc60` | — | — | DATA | No | Yes |

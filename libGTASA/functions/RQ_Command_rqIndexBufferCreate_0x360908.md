# Function: `RQ_Command_rqIndexBufferCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360908` |
| **Signature** | `void RQ_Command_rqIndexBufferCreate(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x360908` .. `0x36093f` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:224
DWARF DIE: a37ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360908
 * Signature: void RQ_Command_rqIndexBufferCreate(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glGenBuffers @ 0x31e5e0 | <EXTERNAL>
 * CALLEE: glBindBuffer @ 0x319c80 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * * | char
 */

/* RQES2Buffer.cpp:224
   DWARF DIE: a37ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqIndexBufferCreate(char **qData)

{
  long lVar1;
  
                    /* Unresolved local var: ES2IndexBuffer * buff@[???] */
                    /* Begin: inline ES2IndexBuffer * RQ_PopFromQueue<ES2IndexBuffer_*>(char * *
                       data)
                       Unresolved local var: ES2IndexBuffer * ret@[???] */
  lVar1 = *(long *)*qData;
  *qData = (char *)((long)*qData + 8);
  glGenBuffers(1,lVar1 + 0x10);
  glBindBuffer(0x8893,*(undefined4 *)(lVar1 + 0x10));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x360918` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 2 | `0x360918` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x360918` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x360918` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 5 | `0x360918` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x36091c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 7 | `0x360920` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 8 | `0x360928` | **CALL** | `` | `(ram, 0x31e5e0, 8), (const, 0x1, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x36092c` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 10 | `0x36092c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x36092c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 12 | `0x36093c` | **CALL** | `` | `(ram, 0x319c80, 8), (const, 0x8893, 8), (unique, 0x48f00, 4)` | Direct function call |
| 13 | `0x36093c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| lVar1 | (register, 0x4098, 8) | ? | — | 20 | 33 | 13 |
| qData | (register, 0x4000, 8) | ? | — | 17 | 22 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360908 | — |
| stmt_0 | StmtNode | load | 0x360914 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x360918 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x360918 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x360918 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x360918 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000022, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x360918 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x36091c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x360920 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x360928 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e5e0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36092c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x36092c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36092c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36093c | 12 |
| expr_25 | ExprNode | None (ram, 0x319c80, 8), (const, 0x8893, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | return | 0x36093c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x360918 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 2 | 0x360918 | (unique, 0x10000022, 8) = (unique, 0x1000001a, 8) + (const, 0x8, 8) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | exact |
| 3 | 0x360918 | (unique, 0x1000001a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000001a, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x360918 | (register, 0x4040, 8) = cast((unique, 0x10000022, 8)) | (register, 0x4040, 8) | (unique, 0x10000022, 8) | inferred |
| 5 | 0x360918 | (unique, 0x1000002a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000002a, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x36091c | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 7 | 0x360920 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 8 | 0x360928 | (ram, 0x31e5e0, 8)((const, 0x1, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e5e0, 8), (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x36092c | (unique, 0x10000032, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x10000032, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 10 | 0x36092c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x36092c | (unique, 0xc000, 8) = cast((unique, 0x10000032, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8) | inferred |
| 12 | 0x36093c | (ram, 0x319c80, 8)((const, 0x8893, 8), (unique, 0x48f00, 4)) |  | (ram, 0x319c80, 8), (const, 0x8893, 8), (unique, 0x48f00, 4) | inferred |
| 13 | 0x36093c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x360908\n0x36093c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360908 | 0x36093c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x360908\n0x36093f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360908 | 0x36093f | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31e5e0, 8) |
| call_arg | callee: (ram, 0x319c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqIndexBufferCreate["RQ_Command_rqIndexBufferCreate"]
    glGenBuffers_callee["glGenBuffers"]
    RQ_Command_rqIndexBufferCreate -->|"call"| glGenBuffers_callee
    glBindBuffer_callee["glBindBuffer"]
    RQ_Command_rqIndexBufferCreate -->|"call"| glBindBuffer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glGenBuffers` | `<EXTERNAL>` | `0x31e5e0` | `0x360928` | No | Yes | glGenBuffers |
| `glBindBuffer` | `<EXTERNAL>` | `0x319c80` | `0x36093c` | No | Yes | glBindBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94dd68` | — | — | DATA | No | Yes |
| `0x868280` | — | — | INDIRECTION | No | Yes |
| `0x88d480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQ_Command_rqIndexBufferCreate | — | WRITE | Yes | Yes |

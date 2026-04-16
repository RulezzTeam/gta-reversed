# Function: `RQ_Command_rqShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361470` |
| **Signature** | `void RQ_Command_rqShutdown(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x361470` .. `0x36149b` |

## Function Metadata

**Comment:**

RQES2Misc.cpp:138
DWARF DIE: a808c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361470
 * Signature: void RQ_Command_rqShutdown(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: char * * | char
 */

/* RQES2Misc.cpp:138
   DWARF DIE: a808c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqShutdown(char **qData)

{
  free(rqVendor);
  free(rqRenderer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361484` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x996148, 8)` | Direct function call |
| 1 | `0x361484` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x361484` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x361498` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x996150, 8)` | Direct function call |
| 4 | `0x361498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x361498` | **INDIRECT** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x361498` | **COPY** | `(ram, 0x996148, 8)` | `(ram, 0x996148, 8)` | Direct copy/assignment of a value |
| 7 | `0x361498` | **INDIRECT** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x361498` | **COPY** | `(ram, 0x996150, 8)` | `(ram, 0x996150, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361470 | — |
| stmt_0 | StmtNode | call | 0x361484 | 0 |
| expr_1 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x996148, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x361484 | 1 |
| expr_3 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0xd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x361484 | 2 |
| expr_5 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0xd, 4) | — | — |
| stmt_6 | StmtNode | call | 0x361498 | 3 |
| expr_7 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x996150, 8) | — | — |
| stmt_8 | StmtNode | return | 0x361498 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x361498 | 5 |
| expr_11 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x361498 | 6 |
| expr_13 | ExprNode | (ram, 0x996148, 8) (ram, 0x996148, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x361498 | 7 |
| expr_15 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x361498 | 8 |
| expr_17 | ExprNode | (ram, 0x996150, 8) (ram, 0x996150, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361484 | (ram, 0x32dd10, 8)((ram, 0x996148, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x996148, 8) | inferred |
| 1 | 0x361484 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0xd, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0xd, 4) | inferred |
| 2 | 0x361484 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0xd, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0xd, 4) | inferred |
| 3 | 0x361498 | (ram, 0x32dd10, 8)((ram, 0x996150, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x996150, 8) | inferred |
| 4 | 0x361498 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x361498 | (ram, 0x996148, 8) = indirect((ram, 0x996148, 8), (const, 0x1a, 4)) | (ram, 0x996148, 8) | (ram, 0x996148, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x361498 | (ram, 0x996148, 8) = copy((ram, 0x996148, 8)) | (ram, 0x996148, 8) | (ram, 0x996148, 8) | inferred |
| 7 | 0x361498 | (ram, 0x996150, 8) = indirect((ram, 0x996150, 8), (const, 0x1a, 4)) | (ram, 0x996150, 8) | (ram, 0x996150, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x361498 | (ram, 0x996150, 8) = copy((ram, 0x996150, 8)) | (ram, 0x996150, 8) | (ram, 0x996150, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x361470\n0x361498"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361470 | 0x361498 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x361470\n0x36149b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361470 | 0x36149b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqShutdown["RQ_Command_rqShutdown"]
    free_callee["free"]
    RQ_Command_rqShutdown -->|"call"| free_callee
    free_callee["free"]
    RQ_Command_rqShutdown -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x361484` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x361498` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b798` | — | — | DATA | No | Yes |
| `0x868328` | — | — | INDIRECTION | No | Yes |
| `0x88d6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RQ_Command_rqShutdown | — | WRITE | Yes | Yes |

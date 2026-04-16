# Function: `ReverbDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403cac` |
| **Signature** | `ALvoid ReverbDestroy(ALeffectState * effect)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x403cac` .. `0x403ce3` |

## Function Metadata

**Comment:**

alcReverb.c:1177
DWARF DIE: 21774a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403cac
 * Signature: ALvoid ReverbDestroy(ALeffectState * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcReverb.c:1177
   DWARF DIE: 21774a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ReverbDestroy(ALeffectState *effect)

{
                    /* Unresolved local var: ALverbState * State@[???] */
  if (effect != (ALeffectState *)0x0) {
    free(effect[1].Destroy);
    free(effect);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403cbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x403cbc` | **CBRANCH** | `` | `(ram, 0x403cd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x403cc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 3 | `0x403cc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x403cc0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x403cc4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x403cd4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x403cd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x403ce0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 17 | 69 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403cac | — |
| block_1 | BlockNode | B1 | 0x403cd8 | — |
| block_2 | BlockNode | B2 | 0x403cc0 | — |
| stmt_0 | StmtNode | assignment | 0x403cbc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x403cbc | 1 |
| expr_3 | ExprNode | None (ram, 0x403cd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x403cc0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x403cc0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x403cc0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x403cc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x403cd4 | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x403cd4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x403ce0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403cbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x403cbc | if ((unique, 0x31600, 1)) goto (ram, 0x403cd8, 1) |  | (ram, 0x403cd8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x403cc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 3 | 0x403cc0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 4 | 0x403cc0 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x403cc4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x403cd4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x403cd4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x403ce0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x403cac\n0x403cbc"]
    BB1["Block 1\n0x403cd8\n0x403ce0"]
    BB2["Block 2\n0x403cc0\n0x403cd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403cac | 0x403cbc | 0 | 2 |
| 1 | 0x403cd8 | 0x403ce0 | 1 | 0 |
| 2 | 0x403cc0 | 0x403cd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x403cac\n0x403cbf"]
    BB1["Block 1\n0x403cc0\n0x403cd7"]
    BB2["Block 2\n0x403cd8\n0x403ce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403cac | 0x403cbf | 5 |
| 1 | 0x403cc0 | 0x403cd7 | 6 |
| 2 | 0x403cd8 | 0x403ce3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReverbDestroy["ReverbDestroy"]
    free_callee["free"]
    ReverbDestroy -->|"call"| free_callee
    free_callee["free"]
    ReverbDestroy -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x403cc4` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x403cd4` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c598` | — | — | INDIRECTION | No | Yes |
| `0x89e378` | — | — | DATA | No | Yes |
| `0x3ede24` | ReverbCreate | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ReverbDestroy | — | WRITE | Yes | Yes |

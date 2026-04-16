# Function: `RQ_Command_rqDebugMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361510` |
| **Signature** | `void RQ_Command_rqDebugMarker(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x361510` .. `0x36151b` |

## Function Metadata

**Comment:**

RQES2Misc.cpp:165
DWARF DIE: a828f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361510
 * Signature: void RQ_Command_rqDebugMarker(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glHint @ 0x324c50 | <EXTERNAL>
 * TYPE: char * * | char
 */

/* RQES2Misc.cpp:165
   DWARF DIE: a828f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqDebugMarker(char **qData)

{
  glHint(0x8192,0x1100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361518` | **CALL** | `` | `(ram, 0x324c50, 8), (const, 0x8192, 8), (const, 0x1100, 8)` | Direct function call |
| 1 | `0x361518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361510 | — |
| stmt_0 | StmtNode | call | 0x361518 | 0 |
| expr_1 | ExprNode | None (ram, 0x324c50, 8), (const, 0x8192, 8), (const, 0x1100, 8) | — | — |
| stmt_2 | StmtNode | return | 0x361518 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361518 | (ram, 0x324c50, 8)((const, 0x8192, 8), (const, 0x1100, 8)) |  | (ram, 0x324c50, 8), (const, 0x8192, 8), (const, 0x1100, 8) | inferred |
| 1 | 0x361518 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x361510\n0x361518"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361510 | 0x361518 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x361510\n0x36151b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361510 | 0x36151b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqDebugMarker["RQ_Command_rqDebugMarker"]
    glHint_callee["glHint"]
    RQ_Command_rqDebugMarker -->|"call"| glHint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glHint` | `<EXTERNAL>` | `0x324c50` | `0x361518` | No | Yes | glHint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d0c8` | — | — | DATA | No | Yes |
| `0x868350` | — | — | INDIRECTION | No | Yes |
| `0x88d778` | — | — | DATA | No | Yes |

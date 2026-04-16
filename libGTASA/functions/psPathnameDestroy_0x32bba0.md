# Function: `psPathnameDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bba0` |
| **Signature** | `void psPathnameDestroy(RwChar * buffer)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bba0` .. `0x32bbaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bba0
 * Signature: void psPathnameDestroy(RwChar * buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psPathnameDestroy @ 0x80a900 | (global)
 * TYPE: RwChar * | RwChar
 */

void psPathnameDestroy(RwChar *buffer)

{
  psPathnameDestroy(buffer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bbac` | **CALL** | `` | `(ram, 0x80a900, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bbac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | RwChar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bba0 | — |
| stmt_0 | StmtNode | call | 0x32bbac | 0 |
| expr_1 | ExprNode | None (ram, 0x80a900, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bbac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bbac | (ram, 0x80a900, 8)((register, 0x4000, 8)) |  | (ram, 0x80a900, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bbac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bba0\n0x32bbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bba0 | 0x32bbac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bba0\n0x32bbaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bba0 | 0x32bbaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    psPathnameDestroy["psPathnameDestroy"]
    RsLoadPresetViews_caller["RsLoadPresetViews"]
    RsLoadPresetViews_caller --> psPathnameDestroy
    RsSavePresetView_caller["RsSavePresetView"]
    RsSavePresetView_caller --> psPathnameDestroy
    psPathnameDestroy_callee["psPathnameDestroy"]
    psPathnameDestroy -->|"call"| psPathnameDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` |
| `RsSavePresetView` | `—` | `0x6d52c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psPathnameDestroy` | `—` | `0x80a900` | `0x32bbac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4bdc` | RsPathnameDestroy | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6d5000` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5330` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | psPathnameDestroy | — | DATA | Yes | Yes |

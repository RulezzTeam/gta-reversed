# Function: `emu_SetWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329340` |
| **Signature** | `void emu_SetWater(GLboolean enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329340` .. `0x32934f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329340
 * Signature: void emu_SetWater(GLboolean enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetWater @ 0x3480d8 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_SetWater(GLboolean enabled)

{
  emu_SetWater(enabled);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32934c` | **CALL** | `` | `(ram, 0x3480d8, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32934c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329340 | — |
| stmt_0 | StmtNode | call | 0x32934c | 0 |
| expr_1 | ExprNode | None (ram, 0x3480d8, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32934c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32934c | (ram, 0x3480d8, 8)((register, 0x4000, 1)) |  | (ram, 0x3480d8, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32934c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329340\n0x32934c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329340 | 0x32934c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329340\n0x32934f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329340 | 0x32934f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3480d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetWater["emu_SetWater"]
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> emu_SetWater
    emu_SetWater_callee["emu_SetWater"]
    emu_SetWater -->|"call"| emu_SetWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetWater` | `—` | `0x3480d8` | `0x32934c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bbdf8` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc564` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_SetWater | — | DATA | Yes | Yes |

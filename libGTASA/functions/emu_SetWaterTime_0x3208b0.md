# Function: `emu_SetWaterTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3208b0` |
| **Signature** | `void emu_SetWaterTime(float val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3208b0` .. `0x3208bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3208b0
 * Signature: void emu_SetWaterTime(float val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetWaterTime @ 0x3480fc | (global)
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void emu_SetWaterTime(float val)

{
  emu_SetWaterTime(val);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3208bc` | **CALL** | `` | `(ram, 0x3480fc, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x3208bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3208b0 | — |
| stmt_0 | StmtNode | call | 0x3208bc | 0 |
| expr_1 | ExprNode | None (ram, 0x3480fc, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3208bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3208bc | (ram, 0x3480fc, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3480fc, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x3208bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208b0\n0x3208bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3208b0 | 0x3208bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208b0\n0x3208bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3208b0 | 0x3208bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3480fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetWaterTime["emu_SetWaterTime"]
    PreRenderWater_caller["PreRenderWater"]
    PreRenderWater_caller --> emu_SetWaterTime
    emu_SetWaterTime_callee["emu_SetWaterTime"]
    emu_SetWaterTime -->|"call"| emu_SetWaterTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderWater` | `CWaterLevel` | `0x7bb3a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetWaterTime` | `—` | `0x3480fc` | `0x3208bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bb3d8` | CWaterLevel::PreRenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | emu_SetWaterTime | — | DATA | Yes | Yes |

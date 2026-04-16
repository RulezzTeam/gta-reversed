# Function: `SetLightToTypeIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a0f0` |
| **Signature** | `void SetLightToTypeIndex(EmuLight * light, uint toTypeIndex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a0f0` .. `0x32a0ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a0f0
 * Signature: void SetLightToTypeIndex(EmuLight * light, uint toTypeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLightToTypeIndex @ 0x34cea8 | (global)
 * TYPE: EmuLight * | EmuLight
 * TYPE: uint | uint
 */

void SetLightToTypeIndex(EmuLight *light,uint toTypeIndex)

{
  SetLightToTypeIndex(light,toTypeIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a0fc` | **CALL** | `` | `(ram, 0x34cea8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a0fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| toTypeIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | EmuLight * | 1 |
| toTypeIndex | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a0f0 | — |
| stmt_0 | StmtNode | call | 0x32a0fc | 0 |
| expr_1 | ExprNode | None (ram, 0x34cea8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a0fc | (ram, 0x34cea8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x34cea8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a0fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a0f0\n0x32a0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a0f0 | 0x32a0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a0f0\n0x32a0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a0f0 | 0x32a0ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | EmuLight * |
| parameter | toTypeIndex | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34cea8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightToTypeIndex["SetLightToTypeIndex"]
    ReevaluateLightingFlags_caller["ReevaluateLightingFlags"]
    ReevaluateLightingFlags_caller --> SetLightToTypeIndex
    SetLightToTypeIndex_callee["SetLightToTypeIndex"]
    SetLightToTypeIndex -->|"call"| SetLightToTypeIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReevaluateLightingFlags` | `EmuShader` | `0x3531c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLightToTypeIndex` | `—` | `0x34cea8` | `0x32a0fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353260` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SetLightToTypeIndex | — | DATA | Yes | Yes |

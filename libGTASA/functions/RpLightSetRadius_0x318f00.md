# Function: `RpLightSetRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f00` |
| **Signature** | `RpLight * RpLightSetRadius(RpLight * light, RwReal radius)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f00` .. `0x318f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f00
 * Signature: RpLight * RpLightSetRadius(RpLight * light, RwReal radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetRadius @ 0x3bd900 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RpLight * RpLightSetRadius(RpLight *light,RwReal radius)

{
  RpLight *pRVar1;
  
  pRVar1 = RpLightSetRadius(light,radius);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bd900, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x318f0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| light | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| radius | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpLight * | (register, 0x4000, 8) |
| light | RpLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318f00 | — |
| stmt_0 | StmtNode | call | 0x318f0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bd900, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x318f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f0c | (register, 0x4000, 8) = (ram, 0x3bd900, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x3bd900, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x318f0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f00\n0x318f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f00 | 0x318f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f00\n0x318f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f00 | 0x318f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | radius | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bd900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightSetRadius["RpLightSetRadius"]
    LightsCreate_caller["LightsCreate"]
    LightsCreate_caller --> RpLightSetRadius
    RpLightSetRadius_callee["RpLightSetRadius"]
    RpLightSetRadius -->|"call"| RpLightSetRadius_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LightsCreate` | `—` | `0x65bdcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetRadius` | `—` | `0x3bd900` | `0x318f0c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65be78` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf0c` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf5c` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bfac` | LightsCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpLightSetRadius | — | DATA | Yes | Yes |

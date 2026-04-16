# Function: `RpLightGetConeAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3224b0` |
| **Signature** | `RwReal RpLightGetConeAngle(RpLight * light)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3224b0` .. `0x3224bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3224b0
 * Signature: RwReal RpLightGetConeAngle(RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightGetConeAngle @ 0x3bd968 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwReal RpLightGetConeAngle(RpLight *light)

{
  RwReal RVar1;
  
  RVar1 = RpLightGetConeAngle(light);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3224bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3bd968, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3224bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3224b0 | — |
| stmt_0 | StmtNode | call | 0x3224bc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x3bd968, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3224bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3224bc | (register, 0x5000, 4) = (ram, 0x3bd968, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x3bd968, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3224bc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3224b0\n0x3224bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3224b0 | 0x3224bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3224b0\n0x3224bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3224b0 | 0x3224bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bd968, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightGetConeAngle["RpLightGetConeAngle"]
    _rwOpenGLLightsLocalLightEnable_caller["_rwOpenGLLightsLocalLightEnable"]
    _rwOpenGLLightsLocalLightEnable_caller --> RpLightGetConeAngle
    RpLightGetConeAngle_callee["RpLightGetConeAngle"]
    RpLightGetConeAngle -->|"call"| RpLightGetConeAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsLocalLightEnable` | `—` | `0x3ccc48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightGetConeAngle` | `—` | `0x3bd968` | `0x3224bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ccdc0` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cce14` | _rwOpenGLLightsLocalLightEnable | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpLightGetConeAngle | — | DATA | Yes | Yes |

# Function: `RpLightDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f270` |
| **Signature** | `RwBool RpLightDestroy(RpLight * light)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f270` .. `0x31f27f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f270
 * Signature: RwBool RpLightDestroy(RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightDestroy @ 0x3be210 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RpLightDestroy(RpLight *light)

{
  RwBool RVar1;
  
  RVar1 = RpLightDestroy(light);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f27c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3be210, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f27c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31f27c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f270 | — |
| stmt_0 | StmtNode | call | 0x31f27c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3be210, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f27c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f27c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f27c | (register, 0x4000, 4) = (ram, 0x3be210, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3be210, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f27c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31f27c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f270\n0x31f27c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f270 | 0x31f27c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f270\n0x31f27f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f270 | 0x31f27f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3be210, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightDestroy["RpLightDestroy"]
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RpLightDestroy
    RpClumpDestroy_caller["RpClumpDestroy"]
    RpClumpDestroy_caller --> RpLightDestroy
    Exit_caller["Exit"]
    Exit_caller --> RpLightDestroy
    LightsDestroy_caller["LightsDestroy"]
    LightsDestroy_caller --> RpLightDestroy
    _CRealTimeShadow_caller["~CRealTimeShadow"]
    _CRealTimeShadow_caller --> RpLightDestroy
    Destroy_caller["Destroy"]
    Destroy_caller --> RpLightDestroy
    Create_caller["Create"]
    Create_caller --> RpLightDestroy
    RpLightDestroy_callee["RpLightDestroy"]
    RpLightDestroy -->|"call"| RpLightDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `RpClumpDestroy` | `—` | `0x3baab0` |
| `Exit` | `CRealTimeShadowManager` | `0x7dcab8` |
| `LightsDestroy` | `—` | `0x7f6058` |
| `~CRealTimeShadow` | `CRealTimeShadow` | `0x7dc1b4` |
| `Destroy` | `CRealTimeShadow` | `0x7dc220` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightDestroy` | `—` | `0x3be210` | `0x31f27c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3babb8` | RpClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc20c` | CRealTimeShadow::~CRealTimeShadow | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc278` | CRealTimeShadow::Destroy | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc3dc` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc4c4` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb2c` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6088` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f60b8` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f60e8` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6110` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6138` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpLightDestroy | — | DATA | Yes | Yes |

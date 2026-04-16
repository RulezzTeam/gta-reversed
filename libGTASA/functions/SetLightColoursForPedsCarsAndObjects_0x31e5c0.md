# Function: `SetLightColoursForPedsCarsAndObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e5c0` |
| **Signature** | `void SetLightColoursForPedsCarsAndObjects(float Mult)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e5c0` .. `0x31e5cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e5c0
 * Signature: void SetLightColoursForPedsCarsAndObjects(float Mult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLightColoursForPedsCarsAndObjects @ 0x7f6788 | (global)
 * TYPE: float | float
 */

void SetLightColoursForPedsCarsAndObjects(float Mult)

{
  SetLightColoursForPedsCarsAndObjects(Mult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e5cc` | **CALL** | `` | `(ram, 0x7f6788, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31e5cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mult | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mult | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e5c0 | — |
| stmt_0 | StmtNode | call | 0x31e5cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6788, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31e5cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e5cc | (ram, 0x7f6788, 8)((register, 0x5000, 4)) |  | (ram, 0x7f6788, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31e5cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5c0\n0x31e5cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e5c0 | 0x31e5cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5c0\n0x31e5cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e5c0 | 0x31e5cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6788, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightColoursForPedsCarsAndObjects["SetLightColoursForPedsCarsAndObjects"]
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetLightColoursForPedsCarsAndObjects
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetLightColoursForPedsCarsAndObjects
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetLightColoursForPedsCarsAndObjects
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetLightColoursForPedsCarsAndObjects
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> SetLightColoursForPedsCarsAndObjects
    SetLightColoursForPedsCarsAndObjects_callee["SetLightColoursForPedsCarsAndObjects"]
    SetLightColoursForPedsCarsAndObjects -->|"call"| SetLightColoursForPedsCarsAndObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupLighting` | `CCutsceneObject` | `0x5f5d04` |
| `SetupLighting` | `CPed` | `0x5f5b14` |
| `SetupLighting` | `CEntity` | `0x5f5954` |
| `SetupLighting` | `CVehicle` | `0x5f5c0c` |
| `SetupLighting` | `CObject` | `0x5f59d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLightColoursForPedsCarsAndObjects` | `—` | `0x7f6788` | `0x31e5cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f59a0` | CEntity::SetupLighting | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5a80` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5bb0` | CPed::SetupLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5ca8` | CVehicle::SetupLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5da0` | CCutsceneObject::SetupLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | SetLightColoursForPedsCarsAndObjects | — | DATA | Yes | Yes |

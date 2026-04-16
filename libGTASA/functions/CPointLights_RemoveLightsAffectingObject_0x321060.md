# Function: `RemoveLightsAffectingObject`

> **Qualified Name:** `CPointLights::RemoveLightsAffectingObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321060` |
| **Signature** | `void RemoveLightsAffectingObject(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321060` .. `0x32106f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321060
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: void RemoveLightsAffectingObject(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLightsAffectingObject @ 0x7d6058 | CPointLights
 */

void CPointLights::RemoveLightsAffectingObject(void)

{
  RemoveLightsAffectingObject();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32106c` | **CALL** | `` | `(ram, 0x7d6058, 8)` | Direct function call |
| 1 | `0x32106c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321060 | — |
| stmt_0 | StmtNode | call | 0x32106c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d6058, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32106c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32106c | (ram, 0x7d6058, 8)() |  | (ram, 0x7d6058, 8) | inferred |
| 1 | 0x32106c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321060\n0x32106c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321060 | 0x32106c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321060\n0x32106f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321060 | 0x32106f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d6058, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLightsAffectingObject["RemoveLightsAffectingObject"]
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> RemoveLightsAffectingObject
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> RemoveLightsAffectingObject
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> RemoveLightsAffectingObject
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> RemoveLightsAffectingObject
    RemoveLighting_caller["RemoveLighting"]
    RemoveLighting_caller --> RemoveLightsAffectingObject
    RemoveVehiclePedLights_caller["RemoveVehiclePedLights"]
    RemoveVehiclePedLights_caller --> RemoveLightsAffectingObject
    RemoveLightsAffectingObject_callee["RemoveLightsAffectingObject"]
    RemoveLightsAffectingObject -->|"call"| RemoveLightsAffectingObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLighting` | `CEntity` | `0x5f59b4` |
| `RemoveLighting` | `CVehicle` | `0x5f5ce4` |
| `RemoveLighting` | `CPed` | `0x5f5bec` |
| `RemoveLighting` | `CCutsceneObject` | `0x5f5ddc` |
| `RemoveLighting` | `CObject` | `0x5f5adc` |
| `RemoveVehiclePedLights` | `CRenderer` | `0x5f5b04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLightsAffectingObject` | `CPointLights` | `0x7d6058` | `0x32106c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5af0` | CObject::RemoveLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5bfc` | CPed::RemoveLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5cf4` | CVehicle::RemoveLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5dec` | CCutsceneObject::RemoveLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f59cc` | CEntity::RemoveLighting | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5b0c` | CRenderer::RemoveVehiclePedLights | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPointLights::RemoveLightsAffectingObject | CPointLights | DATA | Yes | Yes |

## Class Context: `CPointLights`

```mermaid
classDiagram
    class CPointLights {
        undefined ?
        GenerateLightsAffectingObject()
        RemoveLightsAffectingObject()
        RenderFogEffect()
        Init()
        AddLight()
    }
    note "No inheritance relations found"
```


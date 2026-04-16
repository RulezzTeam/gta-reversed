# Function: `GenerateLightsAffectingObject`

> **Qualified Name:** `CPointLights::GenerateLightsAffectingObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a2d0` |
| **Signature** | `float GenerateLightsAffectingObject(CVector * pCoors, float * pPointLightsTotal, CEntity * pEntity)` |
| **Return Type** | `float` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a2d0` .. `0x31a2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a2d0
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: float GenerateLightsAffectingObject(CVector * pCoors, float * pPointLightsTotal, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateLightsAffectingObject @ 0x7d5cf8 | CPointLights
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

float CPointLights::GenerateLightsAffectingObject
                (CVector *pCoors,float *pPointLightsTotal,CEntity *pEntity)

{
  float fVar1;
  
  fVar1 = GenerateLightsAffectingObject(pCoors,pPointLightsTotal,pEntity);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a2dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7d5cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| pCoors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPointLightsTotal | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |
| pEntity | CEntity * | 1 |
| pPointLightsTotal | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a2d0 | — |
| stmt_0 | StmtNode | call | 0x31a2dc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7d5cf8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a2dc | (register, 0x5000, 4) = (ram, 0x7d5cf8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x7d5cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a2dc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2d0\n0x31a2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a2d0 | 0x31a2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2d0\n0x31a2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a2d0 | 0x31a2df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |
| parameter | pEntity | CEntity * |
| parameter | pPointLightsTotal | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d5cf8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateLightsAffectingObject["GenerateLightsAffectingObject"]
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GenerateLightsAffectingObject
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GenerateLightsAffectingObject
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GenerateLightsAffectingObject
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GenerateLightsAffectingObject
    SetupLighting_caller["SetupLighting"]
    SetupLighting_caller --> GenerateLightsAffectingObject
    GenerateLightsAffectingObject_callee["GenerateLightsAffectingObject"]
    GenerateLightsAffectingObject -->|"call"| GenerateLightsAffectingObject_callee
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
| `GenerateLightsAffectingObject` | `CPointLights` | `0x7d5cf8` | `0x31a2dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5994` | CEntity::SetupLighting | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5a44` | CObject::SetupLighting | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5b74` | CPed::SetupLighting | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5c6c` | CVehicle::SetupLighting | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5d64` | CCutsceneObject::SetupLighting | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPointLights::GenerateLightsAffectingObject | CPointLights | DATA | Yes | Yes |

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


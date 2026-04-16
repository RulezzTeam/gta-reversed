# Function: `PlacePedAtEffect`

> **Qualified Name:** `CPedAttractorPedPlacer::PlacePedAtEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b440` |
| **Signature** | `void PlacePedAtEffect(C2dEffect * effect, CEntity * pEntity, CPed * pPed, float dist)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractorPedPlacer` |
| **Class** | `CPedAttractorPedPlacer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b440` .. `0x31b44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b440
 * Qualified namespace: CPedAttractorPedPlacer
 * Class / struct (namespace): CPedAttractorPedPlacer
 * Signature: void PlacePedAtEffect(C2dEffect * effect, CEntity * pEntity, CPed * pPed, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlacePedAtEffect @ 0x6a4c44 | CPedAttractorPedPlacer
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CPedAttractorPedPlacer::PlacePedAtEffect
               (C2dEffect *effect,CEntity *pEntity,CPed *pPed,float dist)

{
  PlacePedAtEffect(effect,pEntity,pPed,dist);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b44c` | **CALL** | `` | `(ram, 0x6a4c44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| dist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | C2dEffect * | 1 |
| pPed | CPed * | 1 |
| pEntity | CEntity * | 1 |
| dist | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b440 | — |
| stmt_0 | StmtNode | call | 0x31b44c | 0 |
| expr_1 | ExprNode | None (ram, 0x6a4c44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b44c | (ram, 0x6a4c44, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (ram, 0x6a4c44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b44c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b440\n0x31b44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b440 | 0x31b44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b440\n0x31b44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b440 | 0x31b44f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | C2dEffect * |
| parameter | pPed | CPed * |
| parameter | pEntity | CEntity * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a4c44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlacePedAtEffect["PlacePedAtEffect"]
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> PlacePedAtEffect
    PlacePedAtEffect_callee["PlacePedAtEffect"]
    PlacePedAtEffect -->|"call"| PlacePedAtEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` | `0x31b44c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0ed0` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523330` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | DATA | Yes | Yes |

## Class Context: `CPedAttractorPedPlacer`

```mermaid
classDiagram
    class CPedAttractorPedPlacer {
        float m_dist
        PlacePedAtEffect()
        PlacePedAtEffect()
    }
    note "No inheritance relations found"
```


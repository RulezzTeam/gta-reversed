# Function: `Set`

> **Qualified Name:** `CSphere::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319ee0` |
| **Signature** | `void Set(CSphere * this, float fRadius, CVector * vecCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CSphere` |
| **Class** | `CSphere` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319ee0` .. `0x319eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319ee0
 * Qualified namespace: CSphere
 * Class / struct (namespace): CSphere
 * Signature: void Set(CSphere * this, float fRadius, CVector * vecCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x4a4cf4 | CSphere
 * TYPE: CSphere * | CSphere
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

void __thiscall CSphere::Set(CSphere *this,float fRadius,CVector *vecCentre)

{
  Set(this,fRadius,vecCentre);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319eec` | **CALL** | `` | `(ram, 0x4a4cf4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x319eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecCentre | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSphere * | 1 |
| vecCentre | CVector * | 1 |
| fRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319ee0 | — |
| stmt_0 | StmtNode | call | 0x319eec | 0 |
| expr_1 | ExprNode | None (ram, 0x4a4cf4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319eec | (ram, 0x4a4cf4, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8)) |  | (ram, 0x4a4cf4, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x319eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ee0\n0x319eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319ee0 | 0x319eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319ee0\n0x319eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319ee0 | 0x319eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSphere * |
| parameter | vecCentre | CVector * |
| parameter | fRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4cf4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    AnimatePedColModelSkinnedWorld_caller["AnimatePedColModelSkinnedWorld"]
    AnimatePedColModelSkinnedWorld_caller --> Set
    DoBladeCollision_caller["DoBladeCollision"]
    DoBladeCollision_caller --> Set
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> Set
    Initialise_caller["Initialise"]
    Initialise_caller --> Set
    AnimatePedColModelSkinned_caller["AnimatePedColModelSkinned"]
    AnimatePedColModelSkinned_caller --> Set
    CreateColModel_caller["CreateColModel"]
    CreateColModel_caller --> Set
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x55dad8` |
| `DoBladeCollision` | `CVehicle` | `0x7ab5dc` |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |
| `Initialise` | `CTempColModels` | `0x65c464` |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` |
| `CreateColModel` | `CTaskSimpleClimb` | `0x7496e8` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CSphere` | `0x4a4cf4` | `0x319eec` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d6d8` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490240` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55da54` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dbe0` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c4ac` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c500` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c53c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c578` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c5b4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c5f0` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c740` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c9d4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cae8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cc50` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cdcc` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cf44` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d0b8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d18c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d27c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d354` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749b30` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749d24` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749edc` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a210` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab754` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CSphere::Set | CSphere | DATA | Yes | Yes |

## Class Context: `CSphere`

```mermaid
classDiagram
    class CSphere {
        CVector m_vecCentre
        float m_fRadius
        Set()
        Set()
    }
    note "No inheritance relations found"
```


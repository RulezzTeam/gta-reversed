# Function: `Set`

> **Qualified Name:** `CBox::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f5c0` |
| **Signature** | `void Set(CBox * this, CVector * vecMin, CVector * vecMax)` |
| **Return Type** | `void` |
| **Namespace** | `CBox` |
| **Class** | `CBox` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f5c0` .. `0x31f5cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f5c0
 * Qualified namespace: CBox
 * Class / struct (namespace): CBox
 * Signature: void Set(CBox * this, CVector * vecMin, CVector * vecMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x49c1a4 | CBox
 * TYPE: CVector * | CVector
 * TYPE: CBox * | CBox
 */

void __thiscall CBox::Set(CBox *this,CVector *vecMin,CVector *vecMax)

{
  Set(this,vecMin,vecMax);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f5cc` | **CALL** | `` | `(ram, 0x49c1a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f5cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecMin | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecMax | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecMin | CVector * | 1 |
| vecMax | CVector * | 1 |
| this | CBox * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f5c0 | — |
| stmt_0 | StmtNode | call | 0x31f5cc | 0 |
| expr_1 | ExprNode | None (ram, 0x49c1a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f5cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f5cc | (ram, 0x49c1a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x49c1a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f5cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5c0\n0x31f5cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f5c0 | 0x31f5cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f5c0\n0x31f5cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f5c0 | 0x31f5cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecMin | CVector * |
| parameter | vecMax | CVector * |
| parameter | this | CBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c1a4, 8) |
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
    LoadTimeCyclesModifier_caller["LoadTimeCyclesModifier"]
    LoadTimeCyclesModifier_caller --> Set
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
| `LoadTimeCyclesModifier` | `CFileLoader` | `0x657000` |
| `AnimatePedColModelSkinned` | `CPedModelInfo` | `0x55d8d0` |
| `CreateColModel` | `CTaskSimpleClimb` | `0x7496e8` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CBox` | `0x49c1a4` | `0x31f5cc` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d714` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490228` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55daa4` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dc30` | CPedModelInfo::AnimatePedColModelSkinnedWorld | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65709c` | CFileLoader::LoadTimeCyclesModifier | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c4dc` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c520` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c55c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c598` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c5d4` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c610` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c780` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ca04` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cb28` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cca0` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ce1c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cf8c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d0f8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d1dc` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d2bc` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d384` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749b78` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749d6c` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f14` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a260` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab744` | CVehicle::DoBladeCollision | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CBox::Set | CBox | DATA | Yes | Yes |

## Class Context: `CBox`

```mermaid
classDiagram
    class CBox {
        CVector m_vecMin
        CVector m_vecMax
        Set()
        Recalc()
        Set()
        Recalc()
    }
    note "No inheritance relations found"
```


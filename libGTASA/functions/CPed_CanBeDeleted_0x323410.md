# Function: `CanBeDeleted`

> **Qualified Name:** `CPed::CanBeDeleted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323410` |
| **Signature** | `Bool8 CanBeDeleted(CPed * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323410` .. `0x32341f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323410
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: Bool8 CanBeDeleted(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x69b0d8 | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

Bool8 __thiscall CPed::CanBeDeleted(CPed *this)

{
  Bool8 BVar1;
  
  BVar1 = CanBeDeleted(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32341c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69b0d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32341c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32341c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323410 | — |
| stmt_0 | StmtNode | call | 0x32341c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x69b0d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32341c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32341c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32341c | (register, 0x4000, 1) = (ram, 0x69b0d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x69b0d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32341c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32341c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323410\n0x32341c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323410 | 0x32341c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323410\n0x32341f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323410 | 0x32341f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b0d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDeleted["CanBeDeleted"]
    ManagePed_caller["ManagePed"]
    ManagePed_caller --> CanBeDeleted
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> CanBeDeleted
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> CanBeDeleted
    ClearSpaceForRoadBlockObject_caller["ClearSpaceForRoadBlockObject"]
    ClearSpaceForRoadBlockObject_caller --> CanBeDeleted
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> CanBeDeleted
    RemoveAllRandomPeds_caller["RemoveAllRandomPeds"]
    RemoveAllRandomPeds_caller --> CanBeDeleted
    RemovePedsIfThePoolGetsFull_caller["RemovePedsIfThePoolGetsFull"]
    RemovePedsIfThePoolGetsFull_caller --> CanBeDeleted
    ClearPedsFromArea_caller["ClearPedsFromArea"]
    ClearPedsFromArea_caller --> CanBeDeleted
    CanBeDeleted_callee["CanBeDeleted"]
    CanBeDeleted -->|"call"| CanBeDeleted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `ClearSpaceForRoadBlockObject` | `CRoadBlocks` | `0x4ef280` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `RemoveAllRandomPeds` | `CPopulation` | `0x6cdfc4` |
| `RemovePedsIfThePoolGetsFull` | `CPopulation` | `0x6cbad4` |
| `ClearPedsFromArea` | `CWorld` | `0x611568` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CPed` | `0x69b0d8` | `0x32341c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ef33c` | CRoadBlocks::ClearSpaceForRoadBlockObject | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519e70` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610ec4` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6115e8` | CWorld::ClearPedsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbc0c` | CPopulation::RemovePedsIfThePoolGetsFull | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd99c` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce01c` | CPopulation::RemoveAllRandomPeds | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0afc` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPed::CanBeDeleted | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`

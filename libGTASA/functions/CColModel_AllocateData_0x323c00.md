# Function: `AllocateData`

> **Qualified Name:** `CColModel::AllocateData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323c00` |
| **Signature** | `void AllocateData(CColModel * this, int32 numSpheres, int32 numBoxes, int32 numLines, int32 numVertices, int32 numTriangles, bool bUseDisksNotLines)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323c00` .. `0x323c0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323c00
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void AllocateData(CColModel * this, int32 numSpheres, int32 numBoxes, int32 numLines, int32 numVertices, int32 numTriangles, bool bUseDisksNotLines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateData @ 0x4a48ac | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 */

void __thiscall
CColModel::AllocateData
          (CColModel *this,int32 numSpheres,int32 numBoxes,int32 numLines,int32 numVertices,
          int32 numTriangles,bool bUseDisksNotLines)

{
  AllocateData(this,numSpheres,numBoxes,numLines,numVertices,numTriangles,bUseDisksNotLines);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c0c` | **CALL** | `` | `(ram, 0x4a48ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x323c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numVertices | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| numLines | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bUseDisksNotLines | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| numTriangles | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| numBoxes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| numSpheres | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numVertices | typedef int32 sdword | 1 |
| numLines | typedef int32 sdword | 1 |
| bUseDisksNotLines | bool | 1 |
| numTriangles | typedef int32 sdword | 1 |
| this | CColModel * | 1 |
| numBoxes | typedef int32 sdword | 1 |
| numSpheres | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323c00 | — |
| stmt_0 | StmtNode | call | 0x323c0c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a48ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323c0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c0c | (ram, 0x4a48ac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 1)) |  | (ram, 0x4a48ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323c0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c00\n0x323c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c00 | 0x323c0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c00\n0x323c0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323c00 | 0x323c0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numVertices | typedef int32 sdword |
| parameter | numLines | typedef int32 sdword |
| parameter | bUseDisksNotLines | bool |
| parameter | numTriangles | typedef int32 sdword |
| parameter | this | CColModel * |
| parameter | numBoxes | typedef int32 sdword |
| parameter | numSpheres | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a48ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateData["AllocateData"]
    Initialise_caller["Initialise"]
    Initialise_caller --> AllocateData
    SetUpPelletCol_caller["SetUpPelletCol"]
    SetUpPelletCol_caller --> AllocateData
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> AllocateData
    CreateColModel_caller["CreateColModel"]
    CreateColModel_caller --> AllocateData
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> AllocateData
    AllocateData_callee["AllocateData"]
    AllocateData -->|"call"| AllocateData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CTempColModels` | `0x65c464` |
| `SetUpPelletCol` | `CWeapon` | `0x8058d4` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `CreateColModel` | `CTaskSimpleClimb` | `0x7496e8` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateData` | `CColModel` | `0x4a48ac` | `0x323c0c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d5f0` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c63c` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c7ac` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ca30` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cb54` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cccc` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ce48` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cfb8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d124` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d208` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d2e8` | CTempColModels::Initialise | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749730` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ba4` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749d98` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f40` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805948` | CWeapon::SetUpPelletCol | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fec54` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CColModel::AllocateData | CColModel | DATA | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```


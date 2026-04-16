# Function: `CreatesPlants`

> **Qualified Name:** `SurfaceInfos_c::CreatesPlants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a7f0` |
| **Signature** | `bool8 CreatesPlants(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a7f0` .. `0x32a7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a7f0
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: bool8 CreatesPlants(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreatesPlants @ 0x601d44 | SurfaceInfos_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

bool8 __thiscall SurfaceInfos_c::CreatesPlants(SurfaceInfos_c *this,uint32 surfaceId)

{
  bool8 bVar1;
  
  bVar1 = CreatesPlants(this,surfaceId);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a7fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x601d44, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a7fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32a7fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| surfaceId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |
| surfaceId | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a7f0 | — |
| stmt_0 | StmtNode | call | 0x32a7fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x601d44, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a7fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a7fc | (register, 0x4000, 1) = (ram, 0x601d44, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x601d44, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a7fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32a7fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7f0\n0x32a7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a7f0 | 0x32a7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7f0\n0x32a7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a7f0 | 0x32a7ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |
| parameter | surfaceId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601d44, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreatesPlants["CreatesPlants"]
    SetPlantFriendlyFlagInAtomicMI_caller["SetPlantFriendlyFlagInAtomicMI"]
    SetPlantFriendlyFlagInAtomicMI_caller --> CreatesPlants
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> CreatesPlants
    CreatesPlants_callee["CreatesPlants"]
    CreatesPlants -->|"call"| CreatesPlants_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPlantFriendlyFlagInAtomicMI` | `CPlantMgr` | `0x490d00` |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreatesPlants` | `SurfaceInfos_c` | `0x601d44` | `0x32a7fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x490788` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490d60` | CPlantMgr::SetPlantFriendlyFlagInAtomicMI | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SurfaceInfos_c::CreatesPlants | SurfaceInfos_c | DATA | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```


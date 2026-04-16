# Function: `GetTrianglePoint`

> **Qualified Name:** `CCollisionData::GetTrianglePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327740` |
| **Signature** | `void GetTrianglePoint(CCollisionData * this, CVector * pt, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327740` .. `0x32774f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327740
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void GetTrianglePoint(CCollisionData * this, CVector * pt, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTrianglePoint @ 0x4a44b8 | CCollisionData
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall CCollisionData::GetTrianglePoint(CCollisionData *this,CVector *pt,int32 index)

{
  GetTrianglePoint(this,pt,index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32774c` | **CALL** | `` | `(ram, 0x4a44b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32774c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |
| pt | CVector * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327740 | — |
| stmt_0 | StmtNode | call | 0x32774c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a44b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32774c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32774c | (ram, 0x4a44b8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x4a44b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32774c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327740\n0x32774c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327740 | 0x32774c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327740\n0x32774f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327740 | 0x32774f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |
| parameter | pt | CVector * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a44b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTrianglePoint["GetTrianglePoint"]
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> GetTrianglePoint
    AddWaterSplashParticles_caller["AddWaterSplashParticles"]
    AddWaterSplashParticles_caller --> GetTrianglePoint
    CastShadowEntityXY_caller["CastShadowEntityXY"]
    CastShadowEntityXY_caller --> GetTrianglePoint
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> GetTrianglePoint
    GetTrianglePoint_callee["GetTrianglePoint"]
    GetTrianglePoint -->|"call"| GetTrianglePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `AddWaterSplashParticles` | `CVehicle` | `0x7ae78c` |
| `CastShadowEntityXY` | `CShadows` | `0x7e0514` |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTrianglePoint` | `CCollisionData` | `0x4a44b8` | `0x32774c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e2980` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2990` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e29a0` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4905d8` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4905e8` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4905f8` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae8a8` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae8d4` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae904` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e08c4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e08d4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e08e4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCollisionData::GetTrianglePoint | CCollisionData | DATA | Yes | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```


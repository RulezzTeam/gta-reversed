# Function: `GetAdhesionGroup`

> **Qualified Name:** `SurfaceInfos_c::GetAdhesionGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319500` |
| **Signature** | `int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319500` .. `0x31950f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319500
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: int32 GetAdhesionGroup(SurfaceInfos_c * this, uint32 surfaceId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAdhesionGroup @ 0x601a9c | SurfaceInfos_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

int32 __thiscall SurfaceInfos_c::GetAdhesionGroup(SurfaceInfos_c *this,uint32 surfaceId)

{
  int32 iVar1;
  
  iVar1 = GetAdhesionGroup(this,surfaceId);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31950c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x601a9c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31950c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31950c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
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
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319500 | — |
| stmt_0 | StmtNode | call | 0x31950c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x601a9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31950c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31950c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31950c | (register, 0x4000, 4) = (ram, 0x601a9c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x601a9c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31950c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31950c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319500\n0x31950c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319500 | 0x31950c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319500\n0x31950f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319500 | 0x31950f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |
| parameter | surfaceId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601a9c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAdhesionGroup["GetAdhesionGroup"]
    DoSoftGroundResistance_caller["DoSoftGroundResistance"]
    DoSoftGroundResistance_caller --> GetAdhesionGroup
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> GetAdhesionGroup
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> GetAdhesionGroup
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> GetAdhesionGroup
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> GetAdhesionGroup
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetAdhesionGroup
    FUN_00788008_caller["FUN_00788008"]
    FUN_00788008_caller --> GetAdhesionGroup
    DoBurstAndSoftGroundRatios_caller["DoBurstAndSoftGroundRatios"]
    DoBurstAndSoftGroundRatios_caller --> GetAdhesionGroup
    DoSoftGroundResistance_caller["DoSoftGroundResistance"]
    DoSoftGroundResistance_caller --> GetAdhesionGroup
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetAdhesionGroup
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    GetAdhesionGroup -->|"call"| GetAdhesionGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoSoftGroundResistance` | `CBike` | `0x785c64` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `ProcessEntityCollision` | `CAutomobile` | `0x77c60c` |
| `ProcessCarWheelPair` | `CAutomobile` | `0x777260` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `FUN_00788008` | `—` | `0x788008` |
| `DoBurstAndSoftGroundRatios` | `CAutomobile` | `0x780050` |
| `DoSoftGroundResistance` | `CAutomobile` | `0x779404` |
| `ProcessControl` | `CBike` | `0x782bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x601a9c` | `0x31950c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x788044` | FUN_00788008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e34cc` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e34e4` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6992a0` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777648` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777678` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777908` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777940` | CAutomobile::ProcessCarWheelPair | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779438` | CAutomobile::DoSoftGroundResistance | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77945c` | CAutomobile::DoSoftGroundResistance | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779480` | CAutomobile::DoSoftGroundResistance | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7794a4` | CAutomobile::DoSoftGroundResistance | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cbd0` | CAutomobile::ProcessEntityCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7801dc` | CAutomobile::DoBurstAndSoftGroundRatios | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783fe0` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783ffc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7841dc` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784504` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7848d8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785c98` | CBike::DoSoftGroundResistance | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785cbc` | CBike::DoSoftGroundResistance | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785ce0` | CBike::DoSoftGroundResistance | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785d04` | CBike::DoSoftGroundResistance | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7785ec` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778610` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778634` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778658` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | SurfaceInfos_c::GetAdhesionGroup | SurfaceInfos_c | DATA | Yes | Yes |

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


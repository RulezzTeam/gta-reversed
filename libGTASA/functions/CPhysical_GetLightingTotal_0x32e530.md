# Function: `GetLightingTotal`

> **Qualified Name:** `CPhysical::GetLightingTotal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e530` |
| **Signature** | `float GetLightingTotal(CPhysical * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e530` .. `0x32e53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e530
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: float GetLightingTotal(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLightingTotal @ 0x5eb1ec | CPhysical
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

float __thiscall CPhysical::GetLightingTotal(CPhysical *this)

{
  float fVar1;
  
  fVar1 = GetLightingTotal(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e53c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5eb1ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e530 | — |
| stmt_0 | StmtNode | call | 0x32e53c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5eb1ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e53c | (register, 0x5000, 4) = (ram, 0x5eb1ec, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x5eb1ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e53c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e530\n0x32e53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e530 | 0x32e53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e530\n0x32e53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e530 | 0x32e53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb1ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetLightingTotal["GetLightingTotal"]
    CanSeeEntityWithLights_caller["CanSeeEntityWithLights"]
    CanSeeEntityWithLights_caller --> GetLightingTotal
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetLightingTotal
    IsHidden_caller["IsHidden"]
    IsHidden_caller --> GetLightingTotal
    GetLightingTotal_callee["GetLightingTotal"]
    GetLightingTotal -->|"call"| GetLightingTotal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x6b87dc` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `IsHidden` | `CPlayerPed` | `0x6c40b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLightingTotal` | `CPhysical` | `0x5eb1ec` | `0x32e53c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b8810` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2d50` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c40c8` | CPlayerPed::IsHidden | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPhysical::GetLightingTotal | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`

# Function: `OpenDoor`

> **Qualified Name:** `CAutomobile::OpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319fa0` |
| **Signature** | `void OpenDoor(CAutomobile * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319fa0` .. `0x319faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319fa0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void OpenDoor(CAutomobile * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenDoor @ 0x770b10 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CPed * | CPed
 * TYPE: eDoors | eDoors
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::OpenDoor
          (CAutomobile *this,CPed *pPed,int32 index,eDoors DoorID,float timeRatio,
          bool bPlaySoundSample)

{
  OpenDoor(this,pPed,index,DoorID,timeRatio,bPlaySoundSample);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319fac` | **CALL** | `` | `(ram, 0x770b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| DoorID | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bPlaySoundSample | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| timeRatio | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| pPed | CPed * | 1 |
| DoorID | eDoors | 1 |
| index | typedef int32 sdword | 1 |
| bPlaySoundSample | bool | 1 |
| timeRatio | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319fa0 | — |
| stmt_0 | StmtNode | call | 0x319fac | 0 |
| expr_1 | ExprNode | None (ram, 0x770b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319fac | (ram, 0x770b10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x4020, 1)) |  | (ram, 0x770b10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319fac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fa0\n0x319fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319fa0 | 0x319fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fa0\n0x319faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319fa0 | 0x319faf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | pPed | CPed * |
| parameter | DoorID | eDoors |
| parameter | index | typedef int32 sdword |
| parameter | bPlaySoundSample | bool |
| parameter | timeRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x770b10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OpenDoor["OpenDoor"]
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> OpenDoor
    OpenDoor_callee["OpenDoor"]
    OpenDoor -->|"call"| OpenDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenDoor` | `CPlane` | `0x79c414` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenDoor` | `CAutomobile` | `0x770b10` | `0x319fac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79c418` | CPlane::OpenDoor | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAutomobile::OpenDoor | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`

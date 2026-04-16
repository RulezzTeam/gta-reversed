# Function: `GetUsingParachute`

> **Qualified Name:** `CPedIntelligence::GetUsingParachute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319570` |
| **Signature** | `bool GetUsingParachute(CPedIntelligence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319570` .. `0x31957f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319570
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool GetUsingParachute(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUsingParachute @ 0x6bcdcc | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPedIntelligence::GetUsingParachute(CPedIntelligence *this)

{
  bool bVar1;
  
  bVar1 = GetUsingParachute(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31957c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6bcdcc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31957c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31957c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319570 | — |
| stmt_0 | StmtNode | call | 0x31957c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6bcdcc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31957c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31957c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31957c | (register, 0x4000, 1) = (ram, 0x6bcdcc, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6bcdcc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31957c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31957c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319570\n0x31957c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319570 | 0x31957c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319570\n0x31957f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319570 | 0x31957f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bcdcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetUsingParachute["GetUsingParachute"]
    Service_caller["Service"]
    Service_caller --> GetUsingParachute
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> GetUsingParachute
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> GetUsingParachute
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetUsingParachute
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetUsingParachute
    WeaponJustDown_caller["WeaponJustDown"]
    WeaponJustDown_caller --> GetUsingParachute
    GetUsingParachute_callee["GetUsingParachute"]
    GetUsingParachute -->|"call"| GetUsingParachute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPedAudioEntity` | `0x574fc0` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `WeaponJustDown` | `CPad` | `0x5dddac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUsingParachute` | `CPedIntelligence` | `0x6bcdcc` | `0x31957c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b0fd4` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5750e4` | CAEPedAudioEntity::Service | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a23a0` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dde3c` | CPad::WeaponJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d26c` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2da4` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPedIntelligence::GetUsingParachute | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```


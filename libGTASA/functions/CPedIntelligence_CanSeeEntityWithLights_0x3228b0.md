# Function: `CanSeeEntityWithLights`

> **Qualified Name:** `CPedIntelligence::CanSeeEntityWithLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3228b0` |
| **Signature** | `float CanSeeEntityWithLights(CPedIntelligence * this, CEntity * pTargetEnt, bool bHasSeenEnt)` |
| **Return Type** | `float` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3228b0` .. `0x3228bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3228b0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: float CanSeeEntityWithLights(CPedIntelligence * this, CEntity * pTargetEnt, bool bHasSeenEnt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeEntityWithLights @ 0x6b87dc | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall
CPedIntelligence::CanSeeEntityWithLights
          (CPedIntelligence *this,CEntity *pTargetEnt,bool bHasSeenEnt)

{
  float fVar1;
  
  fVar1 = CanSeeEntityWithLights(this,pTargetEnt,bHasSeenEnt);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3228bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6b87dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3228bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bHasSeenEnt | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pTargetEnt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bHasSeenEnt | bool | 1 |
| pTargetEnt | CEntity * | 1 |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3228b0 | — |
| stmt_0 | StmtNode | call | 0x3228bc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6b87dc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3228bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3228bc | (register, 0x5000, 4) = (ram, 0x6b87dc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) | (register, 0x5000, 4) | (ram, 0x6b87dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3228bc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228b0\n0x3228bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3228b0 | 0x3228bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228b0\n0x3228bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3228b0 | 0x3228bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bHasSeenEnt | bool |
| parameter | pTargetEnt | CEntity * |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b87dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CanSeeEntityWithLights["CanSeeEntityWithLights"]
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> CanSeeEntityWithLights
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CanSeeEntityWithLights
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> CanSeeEntityWithLights
    CanSeeEntityWithLights_callee["CanSeeEntityWithLights"]
    CanSeeEntityWithLights -->|"call"| CanSeeEntityWithLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `AffectsPedGroup` | `CEventDamage` | `0x544f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x6b87dc` | `0x3228bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x544e9c` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545078` | CEventDamage::AffectsPedGroup | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4860` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | DATA | Yes | Yes |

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


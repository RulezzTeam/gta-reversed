# Function: `SetLookFlag`

> **Qualified Name:** `CPed::SetLookFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325a90` |
| **Signature** | `void SetLookFlag(CPed * this, float fLookHeading, bool isPersistant, bool bOverride)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325a90` .. `0x325a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325a90
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetLookFlag(CPed * this, float fLookHeading, bool isPersistant, bool bOverride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLookFlag @ 0x697284 | CPed
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetLookFlag(CPed *this,float fLookHeading,bool isPersistant,bool bOverride)

{
  SetLookFlag(this,fLookHeading,isPersistant,bOverride);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325a9c` | **CALL** | `` | `(ram, 0x697284, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x325a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| isPersistant | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| fLookHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bOverride | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isPersistant | bool | 1 |
| fLookHeading | float | 1 |
| bOverride | bool | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325a90 | — |
| stmt_0 | StmtNode | call | 0x325a9c | 0 |
| expr_1 | ExprNode | None (ram, 0x697284, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325a9c | (ram, 0x697284, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x697284, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x325a9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a90\n0x325a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325a90 | 0x325a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a90\n0x325a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325a90 | 0x325a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isPersistant | bool |
| parameter | fLookHeading | float |
| parameter | bOverride | bool |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x697284, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLookFlag["SetLookFlag"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetLookFlag
    SetLookFlag_callee["SetLookFlag"]
    SetLookFlag -->|"call"| SetLookFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLookFlag` | `CPed` | `0x697284` | `0x325a9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c2a90` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPed::SetLookFlag | CPed | DATA | Yes | Yes |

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

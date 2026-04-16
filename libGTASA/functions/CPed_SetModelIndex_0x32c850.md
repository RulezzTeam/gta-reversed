# Function: `SetModelIndex`

> **Qualified Name:** `CPed::SetModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c850` |
| **Signature** | `void SetModelIndex(CPed * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c850` .. `0x32c85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c850
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetModelIndex(CPed * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIndex @ 0x695998 | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetModelIndex(CPed *this,uint32 index)

{
  SetModelIndex(this,index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c85c` | **CALL** | `` | `(ram, 0x695998, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32c85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c850 | — |
| stmt_0 | StmtNode | call | 0x32c85c | 0 |
| expr_1 | ExprNode | None (ram, 0x695998, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c85c | (ram, 0x695998, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x695998, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32c85c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c850\n0x32c85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c850 | 0x32c85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c850\n0x32c85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c850 | 0x32c85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x695998, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndex["SetModelIndex"]
    CCivilianPed_caller["CCivilianPed"]
    CCivilianPed_caller --> SetModelIndex
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> SetModelIndex
    CEmergencyPed_caller["CEmergencyPed"]
    CEmergencyPed_caller --> SetModelIndex
    SetModelIndex_callee["SetModelIndex"]
    SetModelIndex -->|"call"| SetModelIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCivilianPed` | `CCivilianPed` | `0x693f54` |
| `CCopPed` | `CCopPed` | `0x694024` |
| `CEmergencyPed` | `CEmergencyPed` | `0x694974` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIndex` | `CPed` | `0x695998` | `0x32c85c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x693f84` | CCivilianPed::CCivilianPed | CCivilianPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694114` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6949a4` | CEmergencyPed::CEmergencyPed | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69407c` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6940cc` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6941b4` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPed::SetModelIndex | CPed | DATA | Yes | Yes |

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

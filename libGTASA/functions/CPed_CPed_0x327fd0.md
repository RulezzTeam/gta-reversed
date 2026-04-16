# Function: `CPed`

> **Qualified Name:** `CPed::CPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327fd0` |
| **Signature** | `void CPed(CPed * this, uint32 pedType)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327fd0` .. `0x327fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327fd0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CPed(CPed * this, uint32 pedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPed @ 0x694d1c | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::CPed(CPed *this,uint32 pedType)

{
  CPed(this,pedType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327fdc` | **CALL** | `` | `(ram, 0x694d1c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x327fdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pedType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| pedType | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327fd0 | — |
| stmt_0 | StmtNode | call | 0x327fdc | 0 |
| expr_1 | ExprNode | None (ram, 0x694d1c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327fdc | (ram, 0x694d1c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x694d1c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x327fdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327fd0\n0x327fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327fd0 | 0x327fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327fd0\n0x327fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327fd0 | 0x327fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | pedType | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x694d1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPed["CPed"]
    CCivilianPed_caller["CCivilianPed"]
    CCivilianPed_caller --> CPed
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> CPed
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> CPed
    CEmergencyPed_caller["CEmergencyPed"]
    CEmergencyPed_caller --> CPed
    CPed_callee["CPed"]
    CPed -->|"call"| CPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCivilianPed` | `CCivilianPed` | `0x693f54` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |
| `CCopPed` | `CCopPed` | `0x694024` |
| `CEmergencyPed` | `CEmergencyPed` | `0x694974` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPed` | `CPed` | `0x694d1c` | `0x327fdc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x693f68` | CCivilianPed::CCivilianPed | CCivilianPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69403c` | CCopPed::CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694988` | CEmergencyPed::CEmergencyPed | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0bcc` | CPlayerPed::CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPed::CPed | CPed | DATA | Yes | Yes |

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

# Function: `CreateDeadPedPickupCoors`

> **Qualified Name:** `CPed::CreateDeadPedPickupCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320500` |
| **Signature** | `void CreateDeadPedPickupCoors(CPed * this, float * pResultX, float * pResultY, float * pResultZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320500` .. `0x32050f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320500
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CreateDeadPedPickupCoors(CPed * this, float * pResultX, float * pResultY, float * pResultZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateDeadPedPickupCoors @ 0x4e8e20 | CPed
 * TYPE: CPed * | CPed
 * TYPE: float * | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPed::CreateDeadPedPickupCoors(CPed *this,float *pResultX,float *pResultY,float *pResultZ)

{
  CreateDeadPedPickupCoors(this,pResultX,pResultY,pResultZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32050c` | **CALL** | `` | `(ram, 0x4e8e20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32050c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pResultY | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pResultX | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pResultZ | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| pResultY | float * | 1 |
| pResultX | float * | 1 |
| pResultZ | float * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320500 | — |
| stmt_0 | StmtNode | call | 0x32050c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e8e20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32050c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32050c | (ram, 0x4e8e20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x4e8e20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32050c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320500\n0x32050c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320500 | 0x32050c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320500\n0x32050f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320500 | 0x32050f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | pResultY | float * |
| parameter | pResultX | float * |
| parameter | pResultZ | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8e20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateDeadPedPickupCoors["CreateDeadPedPickupCoors"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> CreateDeadPedPickupCoors
    CreateDeadPedPickupCoors_callee["CreateDeadPedPickupCoors"]
    CreateDeadPedPickupCoors -->|"call"| CreateDeadPedPickupCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateDeadPedPickupCoors` | `CPed` | `0x4e8e20` | `0x32050c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51cb80` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPed::CreateDeadPedPickupCoors | CPed | DATA | Yes | Yes |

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

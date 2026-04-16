# Function: `~CPed`

> **Qualified Name:** `CPed::~CPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c2f0` |
| **Signature** | `void ~CPed(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c2f0` .. `0x31c2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c2f0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ~CPed(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPed @ 0x69541c | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::~CPed(CPed *this)

{
  ~CPed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c2fc` | **CALL** | `` | `(ram, 0x69541c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c2f0 | — |
| stmt_0 | StmtNode | call | 0x31c2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x69541c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c2fc | (ram, 0x69541c, 8)((register, 0x4000, 8)) |  | (ram, 0x69541c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c2f0\n0x31c2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c2f0 | 0x31c2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c2f0\n0x31c2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c2f0 | 0x31c2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69541c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPed["~CPed"]
    _CEmergencyPed_caller["~CEmergencyPed"]
    _CEmergencyPed_caller --> _CPed
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> _CPed
    _CCivilianPed_caller["~CCivilianPed"]
    _CCivilianPed_caller --> _CPed
    _CPlayerPed_caller["~CPlayerPed"]
    _CPlayerPed_caller --> _CPed
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> _CPed
    _CPed_callee["~CPed"]
    _CPed -->|"call"| _CPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CEmergencyPed` | `CEmergencyPed` | `0x694aa4` |
| `~CCopPed` | `CCopPed` | `0x6943f8` |
| `~CCivilianPed` | `CCivilianPed` | `0x693fa0` |
| `~CPlayerPed` | `CPlayerPed` | `0x6c0efc` |
| `~CCopPed` | `CCopPed` | `0x6941e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` | `0x31c2fc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694ab4` | CEmergencyPed::~CEmergencyPed | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693f9c` | CCivilianPed::~CCivilianPed | CCivilianPed | UNCONDITIONAL_JUMP | No | Yes |
| `0x693fb0` | CCivilianPed::~CCivilianPed | CCivilianPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694450` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694248` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0fac` | CPlayerPed::~CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPed::~CPed | CPed | DATA | Yes | Yes |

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

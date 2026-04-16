# Function: `TurnOffJetPack`

> **Qualified Name:** `CAEPedAudioEntity::TurnOffJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328560` |
| **Signature** | `void TurnOffJetPack(CAEPedAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328560` .. `0x32856f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328560
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void TurnOffJetPack(CAEPedAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TurnOffJetPack @ 0x57554c | CAEPedAudioEntity
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAEPedAudioEntity::TurnOffJetPack(CAEPedAudioEntity *this)

{
  TurnOffJetPack(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32856c` | **CALL** | `` | `(ram, 0x57554c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32856c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEPedAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328560 | — |
| stmt_0 | StmtNode | call | 0x32856c | 0 |
| expr_1 | ExprNode | None (ram, 0x57554c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32856c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32856c | (ram, 0x57554c, 8)((register, 0x4000, 8)) |  | (ram, 0x57554c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32856c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328560\n0x32856c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328560 | 0x32856c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328560\n0x32856f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328560 | 0x32856f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57554c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TurnOffJetPack["TurnOffJetPack"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> TurnOffJetPack
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> TurnOffJetPack
    TurnOffJetPack_callee["TurnOffJetPack"]
    TurnOffJetPack -->|"call"| TurnOffJetPack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleJetPack` | `0x74aba8` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TurnOffJetPack` | `CAEPedAudioEntity` | `0x57554c` | `0x32856c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd358` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ac8c` | CTaskSimpleJetPack::MakeAbortable | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEPedAudioEntity::TurnOffJetPack | CAEPedAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`

# Function: `SetGunFlashAlpha`

> **Qualified Name:** `CPed::SetGunFlashAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32efd0` |
| **Signature** | `void SetGunFlashAlpha(CPed * this, bool bLHand)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32efd0` .. `0x32efdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32efd0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetGunFlashAlpha(CPed * this, bool bLHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGunFlashAlpha @ 0x69bd58 | CPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetGunFlashAlpha(CPed *this,bool bLHand)

{
  SetGunFlashAlpha(this,bLHand);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32efdc` | **CALL** | `` | `(ram, 0x69bd58, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32efdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bLHand | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| bLHand | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32efd0 | — |
| stmt_0 | StmtNode | call | 0x32efdc | 0 |
| expr_1 | ExprNode | None (ram, 0x69bd58, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32efdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32efdc | (ram, 0x69bd58, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x69bd58, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32efdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efd0\n0x32efdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32efd0 | 0x32efdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efd0\n0x32efdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32efd0 | 0x32efdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | bLHand | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69bd58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGunFlashAlpha["SetGunFlashAlpha"]
    RenderWeaponPedsForPC_caller["RenderWeaponPedsForPC"]
    RenderWeaponPedsForPC_caller --> SetGunFlashAlpha
    SetGunFlashAlpha_callee["SetGunFlashAlpha"]
    SetGunFlashAlpha -->|"call"| SetGunFlashAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWeaponPedsForPC` | `CVisibilityPlugins` | `0x7f99f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGunFlashAlpha` | `CPed` | `0x69bd58` | `0x32efdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f9b64` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9c10` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPed::SetGunFlashAlpha | CPed | DATA | Yes | Yes |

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

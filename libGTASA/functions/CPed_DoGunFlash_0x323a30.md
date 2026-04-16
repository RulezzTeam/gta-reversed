# Function: `DoGunFlash`

> **Qualified Name:** `CPed::DoGunFlash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323a30` |
| **Signature** | `bool DoGunFlash(CPed * this, int32 nDuration, bool bLHand)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323a30` .. `0x323a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323a30
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool DoGunFlash(CPed * this, int32 nDuration, bool bLHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoGunFlash @ 0x69bcb0 | CPed
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CPed::DoGunFlash(CPed *this,int32 nDuration,bool bLHand)

{
  bool bVar1;
  
  bVar1 = DoGunFlash(this,nDuration,bLHand);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323a3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69bcb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x323a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x323a3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLHand | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| nDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLHand | bool | 1 |
| nDuration | typedef int32 sdword | 1 |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323a30 | — |
| stmt_0 | StmtNode | call | 0x323a3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x69bcb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x323a3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323a3c | (register, 0x4000, 1) = (ram, 0x69bcb0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x69bcb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x323a3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x323a3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a30\n0x323a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323a30 | 0x323a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323a30\n0x323a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323a30 | 0x323a3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLHand | bool |
| parameter | nDuration | typedef int32 sdword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69bcb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoGunFlash["DoGunFlash"]
    FireGun_caller["FireGun"]
    FireGun_caller --> DoGunFlash
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> DoGunFlash
    FireGun_caller["FireGun"]
    FireGun_caller --> DoGunFlash
    DoGunFlash_callee["DoGunFlash"]
    DoGunFlash -->|"call"| DoGunFlash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireGun` | `CTaskSimpleGangDriveBy` | `0x6e9174` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |
| `FireGun` | `CTaskSimpleUseGun` | `0x6dfd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoGunFlash` | `CPed` | `0x69bcb0` | `0x323a3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dff38` | CTaskSimpleUseGun::FireGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9634` | CTaskSimpleGangDriveBy::FireGun | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808370` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPed::DoGunFlash | CPed | DATA | Yes | Yes |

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

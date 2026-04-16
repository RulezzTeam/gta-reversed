# Function: `RegisterKillByPlayer`

> **Qualified Name:** `CDarkel::RegisterKillByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed90` |
| **Signature** | `void RegisterKillByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed, bool bHeadShot, Int32 PlayerNo)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed90` .. `0x31ed9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed90
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void RegisterKillByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed, bool bHeadShot, Int32 PlayerNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterKillByPlayer @ 0x4c908c | CDarkel
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CDarkel::RegisterKillByPlayer
               (CPed *pKilledPed,eWeaponType WeaponUsed,bool bHeadShot,Int32 PlayerNo)

{
  RegisterKillByPlayer(pKilledPed,WeaponUsed,bHeadShot,PlayerNo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed9c` | **CALL** | `` | `(ram, 0x4c908c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ed9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeaponUsed | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pKilledPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| PlayerNo | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bHeadShot | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponUsed | eWeaponType | 1 |
| pKilledPed | CPed * | 1 |
| PlayerNo | typedef Int32 sdword | 1 |
| bHeadShot | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ed90 | — |
| stmt_0 | StmtNode | call | 0x31ed9c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c908c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ed9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed9c | (ram, 0x4c908c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 4)) |  | (ram, 0x4c908c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ed9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed90\n0x31ed9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed90 | 0x31ed9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed90\n0x31ed9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed90 | 0x31ed9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponUsed | eWeaponType |
| parameter | pKilledPed | CPed * |
| parameter | PlayerNo | typedef Int32 sdword |
| parameter | bHeadShot | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c908c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKillByPlayer["RegisterKillByPlayer"]
    KillPedsInVehicle_caller["KillPedsInVehicle"]
    KillPedsInVehicle_caller --> RegisterKillByPlayer
    RegisterKill_caller["RegisterKill"]
    RegisterKill_caller --> RegisterKillByPlayer
    DestroyVehicleAndDriverAndPassengers_caller["DestroyVehicleAndDriverAndPassengers"]
    DestroyVehicleAndDriverAndPassengers_caller --> RegisterKillByPlayer
    RegisterKillByPlayer_callee["RegisterKillByPlayer"]
    RegisterKillByPlayer -->|"call"| RegisterKillByPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KillPedsInVehicle` | `CVehicle` | `0x7a88a8` |
| `RegisterKill` | `CEventHandler` | `0x55a298` |
| `DestroyVehicleAndDriverAndPassengers` | `—` | `0x7a9220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` | `0x31ed9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a32c` | CEventHandler::RegisterKill | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a88dc` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8938` | CVehicle::KillPedsInVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9254` | DestroyVehicleAndDriverAndPassengers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9298` | DestroyVehicleAndDriverAndPassengers | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDarkel::RegisterKillByPlayer | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```


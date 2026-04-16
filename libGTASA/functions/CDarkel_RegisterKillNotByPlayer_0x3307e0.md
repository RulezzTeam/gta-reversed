# Function: `RegisterKillNotByPlayer`

> **Qualified Name:** `CDarkel::RegisterKillNotByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3307e0` |
| **Signature** | `void RegisterKillNotByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3307e0` .. `0x3307ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3307e0
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void RegisterKillNotByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterKillNotByPlayer @ 0x4c94e4 | CDarkel
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CDarkel::RegisterKillNotByPlayer(CPed *pKilledPed,eWeaponType WeaponUsed)

{
  RegisterKillNotByPlayer(pKilledPed,WeaponUsed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3307ec` | **CALL** | `` | `(ram, 0x4c94e4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3307ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pKilledPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WeaponUsed | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pKilledPed | CPed * | 1 |
| WeaponUsed | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3307e0 | — |
| stmt_0 | StmtNode | call | 0x3307ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4c94e4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3307ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3307ec | (ram, 0x4c94e4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4c94e4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3307ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3307e0\n0x3307ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3307e0 | 0x3307ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3307e0\n0x3307ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3307e0 | 0x3307ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pKilledPed | CPed * |
| parameter | WeaponUsed | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c94e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKillNotByPlayer["RegisterKillNotByPlayer"]
    RegisterKill_caller["RegisterKill"]
    RegisterKill_caller --> RegisterKillNotByPlayer
    RegisterKillNotByPlayer_callee["RegisterKillNotByPlayer"]
    RegisterKillNotByPlayer -->|"call"| RegisterKillNotByPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKill` | `CEventHandler` | `0x55a298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x4c94e4` | `0x3307ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a388` | CEventHandler::RegisterKill | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CDarkel::RegisterKillNotByPlayer | CDarkel | DATA | Yes | Yes |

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


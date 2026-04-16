# Function: `FrenzyOnGoing`

> **Qualified Name:** `CDarkel::FrenzyOnGoing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31efe0` |
| **Signature** | `bool FrenzyOnGoing(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31efe0` .. `0x31efef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31efe0
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: bool FrenzyOnGoing(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FrenzyOnGoing @ 0x4c8f28 | CDarkel
 * TYPE: bool | bool
 */

bool CDarkel::FrenzyOnGoing(void)

{
  bool bVar1;
  
  bVar1 = FrenzyOnGoing();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31efec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c8f28, 8)` | Direct function call |
| 1 | `0x31efec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31efe0 | — |
| stmt_0 | StmtNode | call | 0x31efec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4c8f28, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31efec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31efec | (register, 0x4000, 1) = (ram, 0x4c8f28, 8)() | (register, 0x4000, 1) | (ram, 0x4c8f28, 8) | inferred |
| 1 | 0x31efec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31efe0\n0x31efec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31efe0 | 0x31efec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31efe0\n0x31efef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31efe0 | 0x31efef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c8f28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FrenzyOnGoing["FrenzyOnGoing"]
    ManagePed_caller["ManagePed"]
    ManagePed_caller --> FrenzyOnGoing
    PickUpShouldBeInvisible_caller["PickUpShouldBeInvisible"]
    PickUpShouldBeInvisible_caller --> FrenzyOnGoing
    GetCurrentPercOther_Peds_caller["GetCurrentPercOther_Peds"]
    GetCurrentPercOther_Peds_caller --> FrenzyOnGoing
    Draw_caller["Draw"]
    Draw_caller --> FrenzyOnGoing
    Update_caller["Update"]
    Update_caller --> FrenzyOnGoing
    UpdatePercentages_caller["UpdatePercentages"]
    UpdatePercentages_caller --> FrenzyOnGoing
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> FrenzyOnGoing
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> FrenzyOnGoing
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> FrenzyOnGoing
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    FrenzyOnGoing -->|"call"| FrenzyOnGoing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` |
| `GetCurrentPercOther_Peds` | `CPopCycle` | `0x6cad14` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `UpdatePercentages` | `CPopCycle` | `0x6c9e60` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FrenzyOnGoing` | `CDarkel` | `0x4c8f28` | `0x31efec` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ca100` | CPopCycle::UpdatePercentages | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d08c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47de80` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e55f8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5cd4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5f44` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e743c` | CPickup::PickUpShouldBeInvisible | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3298` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cadc8` | CPopCycle::GetCurrentPercOther_Peds | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc0fc` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd9f8` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDarkel::FrenzyOnGoing | CDarkel | DATA | Yes | Yes |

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


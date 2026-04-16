# Function: `Blood`

> **Qualified Name:** `CLocalisation::Blood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b1f0` |
| **Signature** | `bool8 Blood(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b1f0` .. `0x31b1ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b1f0
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: bool8 Blood(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Blood @ 0x5d787c | CLocalisation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CLocalisation::Blood(void)

{
  bool8 bVar1;
  
  bVar1 = Blood();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b1fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d787c, 8)` | Direct function call |
| 1 | `0x31b1fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b1f0 | — |
| stmt_0 | StmtNode | call | 0x31b1fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d787c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b1fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b1fc | (register, 0x4000, 1) = (ram, 0x5d787c, 8)() | (register, 0x4000, 1) | (ram, 0x5d787c, 8) | inferred |
| 1 | 0x31b1fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1f0\n0x31b1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b1f0 | 0x31b1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1f0\n0x31b1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b1f0 | 0x31b1ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d787c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Blood["Blood"]
    AddBlood_caller["AddBlood"]
    AddBlood_caller --> Blood
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> Blood
    Update_caller["Update"]
    Update_caller --> Blood
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> Blood
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> Blood
    MakeTyresMuddySectorList_caller["MakeTyresMuddySectorList"]
    MakeTyresMuddySectorList_caller --> Blood
    SayDeathSample_caller["SayDeathSample"]
    SayDeathSample_caller --> Blood
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> Blood
    Launch_caller["Launch"]
    Launch_caller --> Blood
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> Blood
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Blood
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Blood
    Blood_callee["Blood"]
    Blood -->|"call"| Blood_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBlood` | `Fx_c` | `0x533f8c` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `SayDeathSample` | `CTaskComplexDie` | `0x6f0b18` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `ProcessControl` | `CPed` | `0x698730` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Blood` | `CLocalisation` | `0x5d787c` | `0x31b1fc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac11c` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533fcc` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698d48` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a8a0` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f11f8` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1380` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74722c` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7781b4` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ebc0` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77eda8` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcb48` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806414` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806908` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0bac` | CTaskComplexDie::SayDeathSample | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CLocalisation::Blood | CLocalisation | DATA | Yes | Yes |

## Class Context: `CLocalisation`

```mermaid
classDiagram
    class CLocalisation {
        undefined ?
        KillFrenzy()
        Blood()
        SetNormalGame()
        Initialise()
        ShootLimbs()
    }
    note "No inheritance relations found"
```


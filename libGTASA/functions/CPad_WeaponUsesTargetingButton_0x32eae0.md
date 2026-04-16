# Function: `WeaponUsesTargetingButton`

> **Qualified Name:** `CPad::WeaponUsesTargetingButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eae0` |
| **Signature** | `bool WeaponUsesTargetingButton(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eae0` .. `0x32eaef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eae0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool WeaponUsesTargetingButton(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeaponUsesTargetingButton @ 0x5ddd54 | CPad
 * TYPE: bool | bool
 */

bool CPad::WeaponUsesTargetingButton(void)

{
  bool bVar1;
  
  bVar1 = WeaponUsesTargetingButton();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eaec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5ddd54, 8)` | Direct function call |
| 1 | `0x32eaec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32eae0 | — |
| stmt_0 | StmtNode | call | 0x32eaec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5ddd54, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eaec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eaec | (register, 0x4000, 1) = (ram, 0x5ddd54, 8)() | (register, 0x4000, 1) | (ram, 0x5ddd54, 8) | inferred |
| 1 | 0x32eaec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eae0\n0x32eaec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eae0 | 0x32eaec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eae0\n0x32eaef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eae0 | 0x32eaef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ddd54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WeaponUsesTargetingButton["WeaponUsesTargetingButton"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> WeaponUsesTargetingButton
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> WeaponUsesTargetingButton
    WeaponUsesTargetingButton_callee["WeaponUsesTargetingButton"]
    WeaponUsesTargetingButton -->|"call"| WeaponUsesTargetingButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeaponUsesTargetingButton` | `CPad` | `0x5ddd54` | `0x32eaec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c2dc0` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753438` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPad::WeaponUsesTargetingButton | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```


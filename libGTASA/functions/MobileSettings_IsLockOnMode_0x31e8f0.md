# Function: `IsLockOnMode`

> **Qualified Name:** `MobileSettings::IsLockOnMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e8f0` |
| **Signature** | `bool IsLockOnMode(void)` |
| **Return Type** | `bool` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e8f0` .. `0x31e8ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e8f0
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: bool IsLockOnMode(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLockOnMode @ 0x46ae30 | MobileSettings
 * TYPE: bool | bool
 */

bool MobileSettings::IsLockOnMode(void)

{
  bool bVar1;
  
  bVar1 = IsLockOnMode();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e8fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46ae30, 8)` | Direct function call |
| 1 | `0x31e8fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e8f0 | — |
| stmt_0 | StmtNode | call | 0x31e8fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46ae30, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e8fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e8fc | (register, 0x4000, 1) = (ram, 0x46ae30, 8)() | (register, 0x4000, 1) | (ram, 0x46ae30, 8) | inferred |
| 1 | 0x31e8fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8f0\n0x31e8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e8f0 | 0x31e8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8f0\n0x31e8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e8f0 | 0x31e8ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ae30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLockOnMode["IsLockOnMode"]
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsLockOnMode
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> IsLockOnMode
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> IsLockOnMode
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> IsLockOnMode
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> IsLockOnMode
    IsLockOnMode_callee["IsLockOnMode"]
    IsLockOnMode -->|"call"| IsLockOnMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLockOnMode` | `MobileSettings` | `0x46ae30` | `0x31e8fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ddaf8` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de5d0` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de8dc` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2dac` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754808` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | MobileSettings::IsLockOnMode | MobileSettings | DATA | Yes | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```


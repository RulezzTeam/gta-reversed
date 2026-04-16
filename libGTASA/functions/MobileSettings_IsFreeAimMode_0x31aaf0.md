# Function: `IsFreeAimMode`

> **Qualified Name:** `MobileSettings::IsFreeAimMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31aaf0` |
| **Signature** | `bool IsFreeAimMode(void)` |
| **Return Type** | `bool` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31aaf0` .. `0x31aaff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31aaf0
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: bool IsFreeAimMode(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFreeAimMode @ 0x46adf4 | MobileSettings
 * TYPE: bool | bool
 */

bool MobileSettings::IsFreeAimMode(void)

{
  bool bVar1;
  
  bVar1 = IsFreeAimMode();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31aafc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46adf4, 8)` | Direct function call |
| 1 | `0x31aafc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31aaf0 | — |
| stmt_0 | StmtNode | call | 0x31aafc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46adf4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31aafc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31aafc | (register, 0x4000, 1) = (ram, 0x46adf4, 8)() | (register, 0x4000, 1) | (ram, 0x46adf4, 8) | inferred |
| 1 | 0x31aafc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aaf0\n0x31aafc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31aaf0 | 0x31aafc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31aaf0\n0x31aaff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31aaf0 | 0x31aaff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46adf4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFreeAimMode["IsFreeAimMode"]
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> IsFreeAimMode
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> IsFreeAimMode
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> IsFreeAimMode
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> IsFreeAimMode
    IsFreeAimMode_callee["IsFreeAimMode"]
    IsFreeAimMode -->|"call"| IsFreeAimMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFreeAimMode` | `MobileSettings` | `0x46adf4` | `0x31aafc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ddbf8` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de664` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de9ac` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c497c` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | MobileSettings::IsFreeAimMode | MobileSettings | DATA | Yes | Yes |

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


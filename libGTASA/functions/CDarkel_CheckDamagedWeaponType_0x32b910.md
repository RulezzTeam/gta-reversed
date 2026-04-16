# Function: `CheckDamagedWeaponType`

> **Qualified Name:** `CDarkel::CheckDamagedWeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b910` |
| **Signature** | `bool CheckDamagedWeaponType(Int32 DamagedBy, Int32 GeneralWeaponType)` |
| **Return Type** | `bool` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b910` .. `0x32b91f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b910
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: bool CheckDamagedWeaponType(Int32 DamagedBy, Int32 GeneralWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckDamagedWeaponType @ 0x4c93fc | CDarkel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

bool CDarkel::CheckDamagedWeaponType(Int32 DamagedBy,Int32 GeneralWeaponType)

{
  bool bVar1;
  
  bVar1 = CheckDamagedWeaponType(DamagedBy,GeneralWeaponType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b91c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c93fc, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32b91c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b91c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GeneralWeaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| DamagedBy | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GeneralWeaponType | typedef Int32 sdword | 1 |
| DamagedBy | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b910 | — |
| stmt_0 | StmtNode | call | 0x32b91c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4c93fc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b91c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b91c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b91c | (register, 0x4000, 1) = (ram, 0x4c93fc, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x4c93fc, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32b91c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b91c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b910\n0x32b91c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b910 | 0x32b91c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b910\n0x32b91f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b910 | 0x32b91f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GeneralWeaponType | typedef Int32 sdword |
| parameter | DamagedBy | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c93fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckDamagedWeaponType["CheckDamagedWeaponType"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> CheckDamagedWeaponType
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> CheckDamagedWeaponType
    CheckDamagedWeaponType_callee["CheckDamagedWeaponType"]
    CheckDamagedWeaponType -->|"call"| CheckDamagedWeaponType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckDamagedWeaponType` | `CDarkel` | `0x4c93fc` | `0x32b91c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511c18` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506754` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDarkel::CheckDamagedWeaponType | CDarkel | DATA | Yes | Yes |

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


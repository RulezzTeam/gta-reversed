# Function: `FindOtherUpgrade`

> **Qualified Name:** `CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320cd0` |
| **Signature** | `int16 FindOtherUpgrade(CLinkedUpgradeList * this, int16 modelId)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CVehicleModelInfo::CLinkedUpgradeList` |
| **Class** | `CLinkedUpgradeList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320cd0` .. `0x320cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320cd0
 * Qualified namespace: CVehicleModelInfo::CLinkedUpgradeList
 * Class / struct (namespace): CLinkedUpgradeList
 * Signature: int16 FindOtherUpgrade(CLinkedUpgradeList * this, int16 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindOtherUpgrade @ 0x55de90 | CVehicleModelInfo::CLinkedUpgradeList
 * TYPE: CLinkedUpgradeList * | CLinkedUpgradeList
 * TYPE: typedef int16 sword | typedef int16 sword
 */

int16 __thiscall
CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade(CLinkedUpgradeList *this,int16 modelId)

{
  int16 iVar1;
  
  iVar1 = FindOtherUpgrade(this,modelId);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320cdc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x55de90, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x320cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x320cdc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| modelId | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLinkedUpgradeList * | 1 |
| modelId | typedef int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320cd0 | — |
| stmt_0 | StmtNode | call | 0x320cdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x55de90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x320cdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320cdc | (register, 0x4000, 2) = (ram, 0x55de90, 8)((register, 0x4000, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x55de90, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x320cdc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x320cdc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320cd0\n0x320cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320cd0 | 0x320cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320cd0\n0x320cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320cd0 | 0x320cdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLinkedUpgradeList * |
| parameter | modelId | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55de90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindOtherUpgrade["FindOtherUpgrade"]
    RequestVehicleUpgrade_caller["RequestVehicleUpgrade"]
    RequestVehicleUpgrade_caller --> FindOtherUpgrade
    RemoveVehicleUpgrade_caller["RemoveVehicleUpgrade"]
    RemoveVehicleUpgrade_caller --> FindOtherUpgrade
    HasVehicleUpgradeLoaded_caller["HasVehicleUpgradeLoaded"]
    HasVehicleUpgradeLoaded_caller --> FindOtherUpgrade
    AddVehicleUpgrade_caller["AddVehicleUpgrade"]
    AddVehicleUpgrade_caller --> FindOtherUpgrade
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> FindOtherUpgrade
    FindOtherUpgrade_callee["FindOtherUpgrade"]
    FindOtherUpgrade -->|"call"| FindOtherUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestVehicleUpgrade` | `CStreaming` | `0x495044` |
| `RemoveVehicleUpgrade` | `CVehicle` | `0x7b0718` |
| `HasVehicleUpgradeLoaded` | `CStreaming` | `0x495098` |
| `AddVehicleUpgrade` | `CVehicle` | `0x7aff4c` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindOtherUpgrade` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x55de90` | `0x320cdc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495068` | CStreaming::RequestVehicleUpgrade | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4950d0` | CStreaming::HasVehicleUpgradeLoaded | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7affa8` | CVehicle::AddVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0764` | CVehicle::RemoveVehicleUpgrade | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529a80` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade | CLinkedUpgradeList | DATA | Yes | Yes |

## Class Context: `CLinkedUpgradeList`

```mermaid
classDiagram
    class CLinkedUpgradeList {
        int16[30] m_model1
        int16[30] m_model2
        int32 m_number
        FindOtherUpgrade()
        AddUpgradeLink()
        AddUpgradeLink()
        FindOtherUpgrade()
    }
    note "No inheritance relations found"
```


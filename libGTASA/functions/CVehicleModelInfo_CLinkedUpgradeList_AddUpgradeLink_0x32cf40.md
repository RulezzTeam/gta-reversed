# Function: `AddUpgradeLink`

> **Qualified Name:** `CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cf40` |
| **Signature** | `void AddUpgradeLink(CLinkedUpgradeList * this, int16 m1, int16 m2)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo::CLinkedUpgradeList` |
| **Class** | `CLinkedUpgradeList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cf40` .. `0x32cf4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cf40
 * Qualified namespace: CVehicleModelInfo::CLinkedUpgradeList
 * Class / struct (namespace): CLinkedUpgradeList
 * Signature: void AddUpgradeLink(CLinkedUpgradeList * this, int16 m1, int16 m2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddUpgradeLink @ 0x55de6c | CVehicleModelInfo::CLinkedUpgradeList
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CLinkedUpgradeList * | CLinkedUpgradeList
 */

void __thiscall
CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink(CLinkedUpgradeList *this,int16 m1,int16 m2)

{
  AddUpgradeLink(this,m1,m2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cf4c` | **CALL** | `` | `(ram, 0x55de6c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32cf4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m1 | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| m2 | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m1 | typedef int16 sword | 1 |
| this | CLinkedUpgradeList * | 1 |
| m2 | typedef int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cf40 | — |
| stmt_0 | StmtNode | call | 0x32cf4c | 0 |
| expr_1 | ExprNode | None (ram, 0x55de6c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32cf4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cf4c | (ram, 0x55de6c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x55de6c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32cf4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf40\n0x32cf4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cf40 | 0x32cf4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cf40\n0x32cf4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cf40 | 0x32cf4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m1 | typedef int16 sword |
| parameter | this | CLinkedUpgradeList * |
| parameter | m2 | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55de6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddUpgradeLink["AddUpgradeLink"]
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> AddUpgradeLink
    AddUpgradeLink_callee["AddUpgradeLink"]
    AddUpgradeLink -->|"call"| AddUpgradeLink_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddUpgradeLink` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x55de6c` | `0x32cf4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6584f8` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink | CLinkedUpgradeList | DATA | Yes | Yes |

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


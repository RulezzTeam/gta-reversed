# Function: `SetupVehicleUpgradeFlags`

> **Qualified Name:** `CAtomicModelInfo::SetupVehicleUpgradeFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a40` |
| **Signature** | `void SetupVehicleUpgradeFlags(CAtomicModelInfo * this, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a40` .. `0x329a4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a40
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: void SetupVehicleUpgradeFlags(CAtomicModelInfo * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupVehicleUpgradeFlags @ 0x55ad28 | CAtomicModelInfo
 * TYPE: char * | char
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 */

void __thiscall CAtomicModelInfo::SetupVehicleUpgradeFlags(CAtomicModelInfo *this,char *pName)

{
  SetupVehicleUpgradeFlags(this,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a4c` | **CALL** | `` | `(ram, 0x55ad28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x329a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAtomicModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329a40 | — |
| stmt_0 | StmtNode | call | 0x329a4c | 0 |
| expr_1 | ExprNode | None (ram, 0x55ad28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a4c | (ram, 0x55ad28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55ad28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x329a4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a40\n0x329a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a40 | 0x329a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a40\n0x329a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a40 | 0x329a4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55ad28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupVehicleUpgradeFlags["SetupVehicleUpgradeFlags"]
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> SetupVehicleUpgradeFlags
    SetupVehicleUpgradeFlags_callee["SetupVehicleUpgradeFlags"]
    SetupVehicleUpgradeFlags -->|"call"| SetupVehicleUpgradeFlags_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x55ad28` | `0x329a4c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65841c` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6584c8` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6584e8` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65853c` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658588` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6585b0` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | DATA | Yes | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`

# Function: `ProgressPanelDamage`

> **Qualified Name:** `CDamageManager::ProgressPanelDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ecf0` |
| **Signature** | `bool ProgressPanelDamage(CDamageManager * this, uint8 ComponentNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ecf0` .. `0x31ecff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ecf0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool ProgressPanelDamage(CDamageManager * this, uint8 ComponentNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProgressPanelDamage @ 0x790b4c | CDamageManager
 * TYPE: bool | bool
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

bool __thiscall CDamageManager::ProgressPanelDamage(CDamageManager *this,uint8 ComponentNumber)

{
  bool bVar1;
  
  bVar1 = ProgressPanelDamage(this,ComponentNumber);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ecfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x790b4c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31ecfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ecfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ComponentNumber | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| ComponentNumber | typedef uint8 uchar | 1 |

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
| block_0 | BlockNode | B0 | 0x31ecf0 | — |
| stmt_0 | StmtNode | call | 0x31ecfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x790b4c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ecfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ecfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ecfc | (register, 0x4000, 1) = (ram, 0x790b4c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x790b4c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31ecfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ecfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ecf0\n0x31ecfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ecf0 | 0x31ecfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ecf0\n0x31ecff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ecf0 | 0x31ecff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | ComponentNumber | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790b4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProgressPanelDamage["ProgressPanelDamage"]
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> ProgressPanelDamage
    ProgressPanelDamage_callee["ProgressPanelDamage"]
    ProgressPanelDamage -->|"call"| ProgressPanelDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProgressPanelDamage` | `CDamageManager` | `0x790b4c` | `0x31ecfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x804e74` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804e98` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CDamageManager::ProgressPanelDamage | CDamageManager | DATA | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```


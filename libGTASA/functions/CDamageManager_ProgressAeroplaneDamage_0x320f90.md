# Function: `ProgressAeroplaneDamage`

> **Qualified Name:** `CDamageManager::ProgressAeroplaneDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f90` |
| **Signature** | `bool ProgressAeroplaneDamage(CDamageManager * this, uint8 ComponentNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f90` .. `0x320f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f90
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool ProgressAeroplaneDamage(CDamageManager * this, uint8 ComponentNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProgressAeroplaneDamage @ 0x790c04 | CDamageManager
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 * TYPE: CDamageManager * | CDamageManager
 */

bool __thiscall CDamageManager::ProgressAeroplaneDamage(CDamageManager *this,uint8 ComponentNumber)

{
  bool bVar1;
  
  bVar1 = ProgressAeroplaneDamage(this,ComponentNumber);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x790c04, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x320f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x320f9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ComponentNumber | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ComponentNumber | typedef uint8 uchar | 1 |
| this | CDamageManager * | 1 |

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
| block_0 | BlockNode | B0 | 0x320f90 | — |
| stmt_0 | StmtNode | call | 0x320f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x790c04, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x320f9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f9c | (register, 0x4000, 1) = (ram, 0x790c04, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x790c04, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x320f9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x320f9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f90\n0x320f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f90 | 0x320f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f90\n0x320f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f90 | 0x320f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ComponentNumber | typedef uint8 uchar |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790c04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProgressAeroplaneDamage["ProgressAeroplaneDamage"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> ProgressAeroplaneDamage
    ProgressAeroplaneDamage_callee["ProgressAeroplaneDamage"]
    ProgressAeroplaneDamage -->|"call"| ProgressAeroplaneDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CPlane` | `0x79bea4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProgressAeroplaneDamage` | `CDamageManager` | `0x790c04` | `0x320f9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79c268` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDamageManager::ProgressAeroplaneDamage | CDamageManager | DATA | Yes | Yes |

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


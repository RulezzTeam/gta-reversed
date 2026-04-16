# Function: `FuckCarCompletely`

> **Qualified Name:** `CDamageManager::FuckCarCompletely`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3281c0` |
| **Signature** | `void FuckCarCompletely(CDamageManager * this, bool bKeepWheels)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3281c0` .. `0x3281cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3281c0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void FuckCarCompletely(CDamageManager * this, bool bKeepWheels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FuckCarCompletely @ 0x790eac | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: bool | bool
 */

void __thiscall CDamageManager::FuckCarCompletely(CDamageManager *this,bool bKeepWheels)

{
  FuckCarCompletely(this,bKeepWheels);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3281cc` | **CALL** | `` | `(ram, 0x790eac, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3281cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bKeepWheels | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| bKeepWheels | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3281c0 | — |
| stmt_0 | StmtNode | call | 0x3281cc | 0 |
| expr_1 | ExprNode | None (ram, 0x790eac, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3281cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3281cc | (ram, 0x790eac, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x790eac, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x3281cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281c0\n0x3281cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3281c0 | 0x3281cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281c0\n0x3281cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3281c0 | 0x3281cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | bKeepWheels | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790eac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FuckCarCompletely["FuckCarCompletely"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> FuckCarCompletely
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> FuckCarCompletely
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> FuckCarCompletely
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> FuckCarCompletely
    FuckCarCompletely_callee["FuckCarCompletely"]
    FuckCarCompletely -->|"call"| FuckCarCompletely_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FuckCarCompletely` | `CDamageManager` | `0x790eac` | `0x3281cc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77d4e8` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d8c8` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796af4` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d7c8` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CDamageManager::FuckCarCompletely | CDamageManager | DATA | Yes | Yes |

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


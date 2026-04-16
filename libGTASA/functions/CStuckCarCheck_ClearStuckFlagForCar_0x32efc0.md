# Function: `ClearStuckFlagForCar`

> **Qualified Name:** `CStuckCarCheck::ClearStuckFlagForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32efc0` |
| **Signature** | `void ClearStuckFlagForCar(CStuckCarCheck * this, Int32 CheckCarID)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32efc0` .. `0x32efcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32efc0
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void ClearStuckFlagForCar(CStuckCarCheck * this, Int32 CheckCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearStuckFlagForCar @ 0x4f17f8 | CStuckCarCheck
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall CStuckCarCheck::ClearStuckFlagForCar(CStuckCarCheck *this,Int32 CheckCarID)

{
  ClearStuckFlagForCar(this,CheckCarID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32efcc` | **CALL** | `` | `(ram, 0x4f17f8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32efcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CheckCarID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStuckCarCheck * | 1 |
| CheckCarID | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32efc0 | — |
| stmt_0 | StmtNode | call | 0x32efcc | 0 |
| expr_1 | ExprNode | None (ram, 0x4f17f8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32efcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32efcc | (ram, 0x4f17f8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4f17f8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32efcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efc0\n0x32efcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32efc0 | 0x32efcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32efc0\n0x32efcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32efc0 | 0x32efcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStuckCarCheck * |
| parameter | CheckCarID | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f17f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearStuckFlagForCar["ClearStuckFlagForCar"]
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> ClearStuckFlagForCar
    ClearStuckFlagForCar_callee["ClearStuckFlagForCar"]
    ClearStuckFlagForCar -->|"call"| ClearStuckFlagForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearStuckFlagForCar` | `CStuckCarCheck` | `0x4f17f8` | `0x32efcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b00bc` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStuckCarCheck::ClearStuckFlagForCar | CStuckCarCheck | DATA | Yes | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```


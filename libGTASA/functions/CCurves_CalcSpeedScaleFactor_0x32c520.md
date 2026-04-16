# Function: `CalcSpeedScaleFactor`

> **Qualified Name:** `CCurves::CalcSpeedScaleFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c520` |
| **Signature** | `float CalcSpeedScaleFactor(CVector * startCoors, CVector * endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)` |
| **Return Type** | `float` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c520` .. `0x32c52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c520
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: float CalcSpeedScaleFactor(CVector * startCoors, CVector * endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcSpeedScaleFactor @ 0x4c8010 | CCurves
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

float CCurves::CalcSpeedScaleFactor
                (CVector *startCoors,CVector *endCoors,float StartDirX,float StartDirY,float EndDirX
                ,float EndDirY)

{
  float fVar1;
  
  fVar1 = CalcSpeedScaleFactor(startCoors,endCoors,StartDirX,StartDirY,EndDirX,EndDirY);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c52c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4c8010, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c52c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartDirX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| endCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| EndDirX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| StartDirY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| EndDirY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| startCoors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartDirX | float | 1 |
| endCoors | CVector * | 1 |
| EndDirX | float | 1 |
| StartDirY | float | 1 |
| EndDirY | float | 1 |
| startCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| StartDirX | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c520 | — |
| stmt_0 | StmtNode | call | 0x32c52c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4c8010, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c52c | (register, 0x5000, 4) = (ram, 0x4c8010, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x4c8010, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c52c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c520\n0x32c52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c520 | 0x32c52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c520\n0x32c52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c520 | 0x32c52f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartDirX | float |
| parameter | endCoors | CVector * |
| parameter | EndDirX | float |
| parameter | StartDirY | float |
| parameter | EndDirY | float |
| parameter | startCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c8010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcSpeedScaleFactor["CalcSpeedScaleFactor"]
    PickNextNodeToFollowPath_caller["PickNextNodeToFollowPath"]
    PickNextNodeToFollowPath_caller --> CalcSpeedScaleFactor
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> CalcSpeedScaleFactor
    PickNextNodeRandomly_caller["PickNextNodeRandomly"]
    PickNextNodeRandomly_caller --> CalcSpeedScaleFactor
    ModifySpeed_caller["ModifySpeed"]
    ModifySpeed_caller --> CalcSpeedScaleFactor
    PickNextNodeForPlayer_caller["PickNextNodeForPlayer"]
    PickNextNodeForPlayer_caller --> CalcSpeedScaleFactor
    CalcSpeedScaleFactor_callee["CalcSpeedScaleFactor"]
    CalcSpeedScaleFactor -->|"call"| CalcSpeedScaleFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeToFollowPath` | `CCarCtrl` | `0x4b41e0` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `ModifySpeed` | `CAutoPilot` | `0x4a68f0` |
| `PickNextNodeForPlayer` | `CCarCtrl` | `0x4b4fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcSpeedScaleFactor` | `CCurves` | `0x4c8010` | `0x32c52c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a6b14` | CAutoPilot::ModifySpeed | CAutoPilot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acfa0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aef40` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4728` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5af0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCurves::CalcSpeedScaleFactor | CCurves | DATA | Yes | Yes |

## Class Context: `CCurves`

```mermaid
classDiagram
    class CCurves {
        undefined ?
        CalcCurvePoint()
        CalcSpeedScaleFactor()
        TestCurves()
        DistForLineToCrossOtherLine()
        CalcSpeedVariationInBend()
    }
    note "No inheritance relations found"
```


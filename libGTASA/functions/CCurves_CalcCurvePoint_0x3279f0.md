# Function: `CalcCurvePoint`

> **Qualified Name:** `CCurves::CalcCurvePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3279f0` |
| **Signature** | `void CalcCurvePoint(CVector * startCoors, CVector * endCoors, CVector * startDir, CVector * endDir, float Time, Int32 TraverselTimeInMillis, CVector * resultCoor, CVector * resultSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3279f0` .. `0x3279ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3279f0
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: void CalcCurvePoint(CVector * startCoors, CVector * endCoors, CVector * startDir, CVector * endDir, float Time, Int32 TraverselTimeInMillis, CVector * resultCoor, CVector * resultSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcCurvePoint @ 0x4c817c | CCurves
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CCurves::CalcCurvePoint
               (CVector *startCoors,CVector *endCoors,CVector *startDir,CVector *endDir,float Time,
               Int32 TraverselTimeInMillis,CVector *resultCoor,CVector *resultSpeed)

{
  CalcCurvePoint(startCoors,endCoors,startDir,endDir,Time,TraverselTimeInMillis,resultCoor,
                 resultSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3279fc` | **CALL** | `` | `(ram, 0x4c817c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3279fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| startCoors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| startDir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| endCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Time | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| endDir | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| resultCoor | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| TraverselTimeInMillis | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| resultSpeed | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| startCoors | CVector * | 1 |
| startDir | CVector * | 1 |
| endCoors | CVector * | 1 |
| Time | float | 1 |
| endDir | CVector * | 1 |
| resultCoor | CVector * | 1 |
| TraverselTimeInMillis | typedef Int32 sdword | 1 |
| resultSpeed | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3279f0 | — |
| stmt_0 | StmtNode | call | 0x3279fc | 0 |
| expr_1 | ExprNode | None (ram, 0x4c817c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3279fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3279fc | (ram, 0x4c817c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x4028, 8), (register, 0x4030, 8)) |  | (ram, 0x4c817c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3279fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279f0\n0x3279fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3279f0 | 0x3279fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3279f0\n0x3279ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3279f0 | 0x3279ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | startCoors | CVector * |
| parameter | startDir | CVector * |
| parameter | endCoors | CVector * |
| parameter | Time | float |
| parameter | endDir | CVector * |
| parameter | resultCoor | CVector * |
| parameter | TraverselTimeInMillis | typedef Int32 sdword |
| parameter | resultSpeed | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c817c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcCurvePoint["CalcCurvePoint"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> CalcCurvePoint
    UpdateCarOnRails_caller["UpdateCarOnRails"]
    UpdateCarOnRails_caller --> CalcCurvePoint
    CalcCurvePoint_callee["CalcCurvePoint"]
    CalcCurvePoint -->|"call"| CalcCurvePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `UpdateCarOnRails` | `CCarCtrl` | `0x4b0b88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcCurvePoint` | `CCurves` | `0x4c817c` | `0x3279fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad0a4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0f60` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCurves::CalcCurvePoint | CCurves | DATA | Yes | Yes |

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


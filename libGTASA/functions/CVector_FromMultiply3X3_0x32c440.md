# Function: `FromMultiply3X3`

> **Qualified Name:** `CVector::FromMultiply3X3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c440` |
| **Signature** | `void FromMultiply3X3(CVector * this, CMatrix * m, CVector * v)` |
| **Return Type** | `void` |
| **Namespace** | `CVector` |
| **Class** | `CVector` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c440` .. `0x32c44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c440
 * Qualified namespace: CVector
 * Class / struct (namespace): CVector
 * Signature: void FromMultiply3X3(CVector * this, CMatrix * m, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FromMultiply3X3 @ 0x638ffc | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 */

void __thiscall CVector::FromMultiply3X3(CVector *this,CMatrix *m,CVector *v)

{
  FromMultiply3X3(this,m,v);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c44c` | **CALL** | `` | `(ram, 0x638ffc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| v | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| this | CVector * | 1 |
| v | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c440 | — |
| stmt_0 | StmtNode | call | 0x32c44c | 0 |
| expr_1 | ExprNode | None (ram, 0x638ffc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c44c | (ram, 0x638ffc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x638ffc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c44c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c440\n0x32c44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c440 | 0x32c44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c440\n0x32c44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c440 | 0x32c44f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | this | CVector * |
| parameter | v | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638ffc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FromMultiply3X3["FromMultiply3X3"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    CalculateOffsetPosition_caller["CalculateOffsetPosition"]
    CalculateOffsetPosition_caller --> FromMultiply3X3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    VisualiseAttractorsInPtrList_caller["VisualiseAttractorsInPtrList"]
    VisualiseAttractorsInPtrList_caller --> FromMultiply3X3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply3X3
    FromMultiply3X3_callee["FromMultiply3X3"]
    FromMultiply3X3 -->|"call"| FromMultiply3X3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `CalculateOffsetPosition` | `CTaskComplexGangFollower` | `0x72a3a4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `VisualiseAttractorsInPtrList` | `CPedDebugVisualiser` | `0x6a59fc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FromMultiply3X3` | `CVector` | `0x638ffc` | `0x32c44c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe820` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c4f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ddc0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ecb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ff64` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691224` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6924f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6937c4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5ae8` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5b24` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5b60` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a430` | CTaskComplexGangFollower::CalculateOffsetPosition | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVector::FromMultiply3X3 | CVector | DATA | Yes | Yes |

## Class Context: `CVector`

```mermaid
classDiagram
    class CVector {
        RwV3d super_RwV3d
        NormaliseAndMag()
        FromMultiply()
        Normalise()
        FromMultiply3X3()
        FromMultiply()
    }
    note "No inheritance relations found"
```


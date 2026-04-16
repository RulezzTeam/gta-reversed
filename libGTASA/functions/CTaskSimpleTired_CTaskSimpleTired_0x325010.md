# Function: `CTaskSimpleTired`

> **Qualified Name:** `CTaskSimpleTired::CTaskSimpleTired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325010` |
| **Signature** | `void CTaskSimpleTired(CTaskSimpleTired * this, int iDuration)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTired` |
| **Class** | `CTaskSimpleTired` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325010` .. `0x32501f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325010
 * Qualified namespace: CTaskSimpleTired
 * Class / struct (namespace): CTaskSimpleTired
 * Signature: void CTaskSimpleTired(CTaskSimpleTired * this, int iDuration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleTired @ 0x6f1504 | CTaskSimpleTired
 * TYPE: int | int
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 */

void __thiscall CTaskSimpleTired::CTaskSimpleTired(CTaskSimpleTired *this,int iDuration)

{
  CTaskSimpleTired(this,iDuration);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32501c` | **CALL** | `` | `(ram, 0x6f1504, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32501c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDuration | int | 1 |
| this | CTaskSimpleTired * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325010 | — |
| stmt_0 | StmtNode | call | 0x32501c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f1504, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32501c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32501c | (ram, 0x6f1504, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6f1504, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32501c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325010\n0x32501c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325010 | 0x32501c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325010\n0x32501f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325010 | 0x32501f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDuration | int |
| parameter | this | CTaskSimpleTired * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f1504, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleTired["CTaskSimpleTired"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleTired
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleTired
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    CTaskSimpleTired -->|"call"| CTaskSimpleTired_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c138` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69340c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690e6c` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe470` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69213c` |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fbac` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e8f8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d760` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x6f1504` | `0x32501c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe574` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4febac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fed70` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c23c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c884` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ca24` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d84c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dbfc` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68df6c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e9fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f044` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f1e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fcb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6902f8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690498` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690f70` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6915b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691758` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692240` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692888` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692a28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693510` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693b58` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693cf8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72545c` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725788` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725b14` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726300` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5202ec` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677d88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleTired::CTaskSimpleTired | CTaskSimpleTired | DATA | Yes | Yes |

## Class Context: `CTaskSimpleTired`

```mermaid
classDiagram
    class CTaskSimpleTired {
        CTaskSimple super_CTaskSimple
        int m_iDuration
        CTaskTimer m_timer
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTired()
        CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ~CTaskSimpleTired()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934890`

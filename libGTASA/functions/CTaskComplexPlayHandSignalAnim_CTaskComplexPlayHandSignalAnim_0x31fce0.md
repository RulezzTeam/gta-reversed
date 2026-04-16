# Function: `CTaskComplexPlayHandSignalAnim`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fce0` |
| **Signature** | `void CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this, AnimationId animId, float fBlendDelta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fce0` .. `0x31fcef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fce0
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: void CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this, AnimationId animId, float fBlendDelta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexPlayHandSignalAnim @ 0x6d8848 | CTaskComplexPlayHandSignalAnim
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: AnimationId | AnimationId
 * TYPE: float | float
 */

void __thiscall
CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim
          (CTaskComplexPlayHandSignalAnim *this,AnimationId animId,float fBlendDelta)

{
  CTaskComplexPlayHandSignalAnim(this,animId,fBlendDelta);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fcec` | **CALL** | `` | `(ram, 0x6d8848, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31fcec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | 1 |
| animId | AnimationId | 1 |
| fBlendDelta | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fce0 | — |
| stmt_0 | StmtNode | call | 0x31fcec | 0 |
| expr_1 | ExprNode | None (ram, 0x6d8848, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31fcec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fcec | (ram, 0x6d8848, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x6d8848, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31fcec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fce0\n0x31fcec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fce0 | 0x31fcec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fce0\n0x31fcef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fce0 | 0x31fcef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |
| parameter | animId | AnimationId |
| parameter | fBlendDelta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d8848, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPlayHandSignalAnim["CTaskComplexPlayHandSignalAnim"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexPlayHandSignalAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexPlayHandSignalAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexPlayHandSignalAnim
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexPlayHandSignalAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskComplexPlayHandSignalAnim
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexPlayHandSignalAnim
    CTaskComplexPlayHandSignalAnim_callee["CTaskComplexPlayHandSignalAnim"]
    CTaskComplexPlayHandSignalAnim -->|"call"| CTaskComplexPlayHandSignalAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CreateTask` | `CTaskComplexPlayHandSignalAnim` | `0x685fb8` |
| `ProcessPed` | `CTaskSimpleDoHandSignal` | `0x72dfac` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d8848` | `0x31fcec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686034` | CTaskComplexPlayHandSignalAnim::CreateTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7290a8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aef4` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cff8` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d7c8` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e048` | CTaskSimpleDoHandSignal::ProcessPed | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | DATA | Yes | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`

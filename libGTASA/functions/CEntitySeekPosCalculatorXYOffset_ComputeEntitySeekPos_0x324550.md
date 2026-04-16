# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324550` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorXYOffset` |
| **Class** | `CEntitySeekPosCalculatorXYOffset` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324550` .. `0x32455f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324550
 * Qualified namespace: CEntitySeekPosCalculatorXYOffset
 * Class / struct (namespace): CEntitySeekPosCalculatorXYOffset
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntitySeekPos @ 0x762644 | CEntitySeekPosCalculatorXYOffset
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CEntitySeekPosCalculatorXYOffset * | CEntitySeekPosCalculatorXYOffset
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorXYOffset *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  ComputeEntitySeekPos(this,ped,entity,vSeekPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32455c` | **CALL** | `` | `(ram, 0x762644, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32455c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vSeekPos | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vSeekPos | CVector * | 1 |
| this | CEntitySeekPosCalculatorXYOffset * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324550 | — |
| stmt_0 | StmtNode | call | 0x32455c | 0 |
| expr_1 | ExprNode | None (ram, 0x762644, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32455c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32455c | (ram, 0x762644, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x762644, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32455c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324550\n0x32455c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324550 | 0x32455c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324550\n0x32455f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324550 | 0x32455f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vSeekPos | CVector * |
| parameter | this | CEntitySeekPosCalculatorXYOffset * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x762644, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeEntitySeekPos
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ComputeEntitySeekPos
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntitySeekPos
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ComputeEntitySeekPos
    ComputeEntitySeekPos_callee["ComputeEntitySeekPos"]
    ComputeEntitySeekPos -->|"call"| ComputeEntitySeekPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e6f4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateFirstSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e8f8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorXYOffset` | `0x762644` | `0x32455c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68e7d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e988` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ee7c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ef40` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68eff8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f224` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f3f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos | CEntitySeekPosCalculatorXYOffset | DATA | Yes | Yes |

## Class Context: `CEntitySeekPosCalculatorXYOffset`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorXYOffset {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        CVector m_vOffset
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b5e8`

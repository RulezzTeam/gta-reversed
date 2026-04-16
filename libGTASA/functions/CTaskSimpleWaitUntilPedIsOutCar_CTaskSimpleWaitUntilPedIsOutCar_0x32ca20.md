# Function: `CTaskSimpleWaitUntilPedIsOutCar`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ca20` |
| **Signature** | `void CTaskSimpleWaitUntilPedIsOutCar(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pTargetPed, CVector * vDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ca20` .. `0x32ca2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ca20
 * Qualified namespace: CTaskSimpleWaitUntilPedIsOutCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsOutCar
 * Signature: void CTaskSimpleWaitUntilPedIsOutCar(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pTargetPed, CVector * vDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleWaitUntilPedIsOutCar @ 0x715f7c | CTaskSimpleWaitUntilPedIsOutCar
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilPedIsOutCar * | CTaskSimpleWaitUntilPedIsOutCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar
          (CTaskSimpleWaitUntilPedIsOutCar *this,CPed *pTargetPed,CVector *vDir)

{
  CTaskSimpleWaitUntilPedIsOutCar(this,pTargetPed,vDir);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ca2c` | **CALL** | `` | `(ram, 0x715f7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ca2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vDir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDir | CVector * | 1 |
| pTargetPed | CPed * | 1 |
| this | CTaskSimpleWaitUntilPedIsOutCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ca20 | — |
| stmt_0 | StmtNode | call | 0x32ca2c | 0 |
| expr_1 | ExprNode | None (ram, 0x715f7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ca2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ca2c | (ram, 0x715f7c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x715f7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ca2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca20\n0x32ca2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ca20 | 0x32ca2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ca20\n0x32ca2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ca20 | 0x32ca2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDir | CVector * |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskSimpleWaitUntilPedIsOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x715f7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitUntilPedIsOutCar["CTaskSimpleWaitUntilPedIsOutCar"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleWaitUntilPedIsOutCar
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleWaitUntilPedIsOutCar
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleWaitUntilPedIsOutCar
    CTaskSimpleWaitUntilPedIsOutCar_callee["CTaskSimpleWaitUntilPedIsOutCar"]
    CTaskSimpleWaitUntilPedIsOutCar -->|"call"| CTaskSimpleWaitUntilPedIsOutCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleWaitUntilPedIsOutCar` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x715f7c` | `0x32ca2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7595ac` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff120` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe918` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleWaitUntilPedIsOutCar::CTaskSimpleWaitUntilPedIsOutCar | CTaskSimpleWaitUntilPedIsOutCar | DATA | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsOutCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsOutCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bFirstTime
        CVector m_vDir
        CTaskSimpleWaitUntilPedIsOutCar()
        CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937828`

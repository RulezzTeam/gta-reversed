# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWander::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d9b0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWander * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d9b0` .. `0x31d9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d9b0
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: CTask * ControlSubTask(CTaskComplexWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ControlSubTask @ 0x737540 | CTaskComplexWander
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CTaskComplexWander::ControlSubTask(CTaskComplexWander *this,CPed *pPed)

{
  CTask *pCVar1;
  
  pCVar1 = ControlSubTask(this,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x737540, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d9bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWander * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexWander * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d9b0 | — |
| stmt_0 | StmtNode | call | 0x31d9bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x737540, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d9bc | (register, 0x4000, 8) = (ram, 0x737540, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x737540, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d9bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d9b0\n0x31d9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d9b0 | 0x31d9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d9b0\n0x31d9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d9b0 | 0x31d9bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x737540, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_callee["ControlSubTask"]
    ControlSubTask -->|"call"| ControlSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWander` | `0x737540` | `0x31d9bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72512c` | CTaskComplexWanderFlee::ControlSubTask | CTaskComplexWanderFlee | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexWander::ControlSubTask | CTaskComplexWander | DATA | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`

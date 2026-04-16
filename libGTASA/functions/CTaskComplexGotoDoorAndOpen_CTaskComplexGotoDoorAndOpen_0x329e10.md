# Function: `CTaskComplexGotoDoorAndOpen`

> **Qualified Name:** `CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329e10` |
| **Signature** | `void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CVector * target1, CVector * target2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGotoDoorAndOpen` |
| **Class** | `CTaskComplexGotoDoorAndOpen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329e10` .. `0x329e1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329e10
 * Qualified namespace: CTaskComplexGotoDoorAndOpen
 * Class / struct (namespace): CTaskComplexGotoDoorAndOpen
 * Signature: void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen * this, CVector * target1, CVector * target2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGotoDoorAndOpen @ 0x73cc84 | CTaskComplexGotoDoorAndOpen
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen
          (CTaskComplexGotoDoorAndOpen *this,CVector *target1,CVector *target2)

{
  CTaskComplexGotoDoorAndOpen(this,target1,target2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329e1c` | **CALL** | `` | `(ram, 0x73cc84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| target1 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| target2 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGotoDoorAndOpen * | 1 |
| target1 | CVector * | 1 |
| target2 | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329e10 | — |
| stmt_0 | StmtNode | call | 0x329e1c | 0 |
| expr_1 | ExprNode | None (ram, 0x73cc84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329e1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329e1c | (ram, 0x73cc84, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x73cc84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329e1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e10\n0x329e1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329e10 | 0x329e1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e10\n0x329e1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329e10 | 0x329e1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGotoDoorAndOpen * |
| parameter | target1 | CVector * |
| parameter | target2 | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73cc84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGotoDoorAndOpen["CTaskComplexGotoDoorAndOpen"]
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> CTaskComplexGotoDoorAndOpen
    CTaskComplexGotoDoorAndOpen_callee["CTaskComplexGotoDoorAndOpen"]
    CTaskComplexGotoDoorAndOpen -->|"call"| CTaskComplexGotoDoorAndOpen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGotoDoorAndOpen` | `CTaskComplexGotoDoorAndOpen` | `0x73cc84` | `0x329e1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb404` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexGotoDoorAndOpen::CTaskComplexGotoDoorAndOpen | CTaskComplexGotoDoorAndOpen | DATA | Yes | Yes |

## Class Context: `CTaskComplexGotoDoorAndOpen`

```mermaid
classDiagram
    class CTaskComplexGotoDoorAndOpen {
        CTaskComplex super_CTaskComplex
        CObject * m_pDoor
        CVector m_target1
        CVector m_target2
        CTaskTimer m_timer
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        virtual ~CTaskComplexGotoDoorAndOpen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939710`

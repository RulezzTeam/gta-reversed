# Function: `IsFalling`

> **Qualified Name:** `CTaskComplexFallAndGetUp::IsFalling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aee0` |
| **Signature** | `bool IsFalling(CTaskComplexFallAndGetUp * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aee0` .. `0x32aeef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aee0
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: bool IsFalling(CTaskComplexFallAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFalling @ 0x7447f8 | CTaskComplexFallAndGetUp
 * TYPE: bool | bool
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 */

bool __thiscall CTaskComplexFallAndGetUp::IsFalling(CTaskComplexFallAndGetUp *this)

{
  bool bVar1;
  
  bVar1 = IsFalling(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aeec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7447f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32aeec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32aeec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aee0 | — |
| stmt_0 | StmtNode | call | 0x32aeec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7447f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32aeec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32aeec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aeec | (register, 0x4000, 1) = (ram, 0x7447f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7447f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32aeec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32aeec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aee0\n0x32aeec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aee0 | 0x32aeec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aee0\n0x32aeef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aee0 | 0x32aeef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7447f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFalling["IsFalling"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsFalling
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsFalling
    IsFalling_callee["IsFalling"]
    IsFalling -->|"call"| IsFalling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexArrestPed` | `0x759884` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFalling` | `CTaskComplexFallAndGetUp` | `0x7447f8` | `0x32aeec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75922c` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759338` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759370` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7599a0` | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexFallAndGetUp::IsFalling | CTaskComplexFallAndGetUp | DATA | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`

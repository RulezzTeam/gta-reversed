# Function: `CTaskComplexSitDownThenIdleThenStandUp`

> **Qualified Name:** `CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3317d0` |
| **Signature** | `void CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this, int iDuration, bool8 sitOnStep, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Class** | `CTaskComplexSitDownThenIdleThenStandUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3317d0` .. `0x3317df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3317d0
 * Qualified namespace: CTaskComplexSitDownThenIdleThenStandUp
 * Class / struct (namespace): CTaskComplexSitDownThenIdleThenStandUp
 * Signature: void CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp * this, int iDuration, bool8 sitOnStep, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSitDownThenIdleThenStandUp @ 0x6f222c | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: CTaskComplexSitDownThenIdleThenStandUp * | CTaskComplexSitDownThenIdleThenStandUp
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall
CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp
          (CTaskComplexSitDownThenIdleThenStandUp *this,int iDuration,bool8 sitOnStep,
          bool8 doInstantly)

{
  CTaskComplexSitDownThenIdleThenStandUp(this,iDuration,sitOnStep,doInstantly);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3317dc` | **CALL** | `` | `(ram, 0x6f222c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3317dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iDuration | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| doInstantly | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| sitOnStep | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSitDownThenIdleThenStandUp * | 1 |
| iDuration | int | 1 |
| doInstantly | typedef bool8 uchar | 1 |
| sitOnStep | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3317d0 | — |
| stmt_0 | StmtNode | call | 0x3317dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f222c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3317dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3317dc | (ram, 0x6f222c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 1)) |  | (ram, 0x6f222c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3317dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317d0\n0x3317dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3317d0 | 0x3317dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3317d0\n0x3317df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3317d0 | 0x3317df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSitDownThenIdleThenStandUp * |
| parameter | iDuration | int |
| parameter | doInstantly | typedef bool8 uchar |
| parameter | sitOnStep | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f222c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSitDownThenIdleThenStandUp["CTaskComplexSitDownThenIdleThenStandUp"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexSitDownThenIdleThenStandUp
    CTaskComplexSitDownThenIdleThenStandUp_callee["CTaskComplexSitDownThenIdleThenStandUp"]
    CTaskComplexSitDownThenIdleThenStandUp -->|"call"| CTaskComplexSitDownThenIdleThenStandUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x684e88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f222c` | `0x3317dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684f30` | CTaskComplexSitDownThenIdleThenStandUp::CreateTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a800` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | DATA | Yes | Yes |

## Class Context: `CTaskComplexSitDownThenIdleThenStandUp`

```mermaid
classDiagram
    class CTaskComplexSitDownThenIdleThenStandUp {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        CreateTask()
        CTaskComplexSitDownThenIdleThenStandUp()
        virtual ~CTaskComplexSitDownThenIdleThenStandUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934a30`

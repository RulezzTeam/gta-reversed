# Function: `CTaskSimpleAnim`

> **Qualified Name:** `CTaskSimpleAnim::CTaskSimpleAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326090` |
| **Signature** | `void CTaskSimpleAnim(CTaskSimpleAnim * this, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAnim` |
| **Class** | `CTaskSimpleAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326090` .. `0x32609f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326090
 * Qualified namespace: CTaskSimpleAnim
 * Class / struct (namespace): CTaskSimpleAnim
 * Signature: void CTaskSimpleAnim(CTaskSimpleAnim * this, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleAnim @ 0x6d75a8 | CTaskSimpleAnim
 * TYPE: bool | bool
 * TYPE: CTaskSimpleAnim * | CTaskSimpleAnim
 */

void __thiscall CTaskSimpleAnim::CTaskSimpleAnim(CTaskSimpleAnim *this,bool bHoldLastFrame)

{
  CTaskSimpleAnim(this,bHoldLastFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32609c` | **CALL** | `` | `(ram, 0x6d75a8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32609c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bHoldLastFrame | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bHoldLastFrame | bool | 1 |
| this | CTaskSimpleAnim * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326090 | — |
| stmt_0 | StmtNode | call | 0x32609c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d75a8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32609c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32609c | (ram, 0x6d75a8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6d75a8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32609c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326090\n0x32609c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326090 | 0x32609c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326090\n0x32609f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326090 | 0x32609f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bHoldLastFrame | bool |
| parameter | this | CTaskSimpleAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d75a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleAnim["CTaskSimpleAnim"]
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleAnim
    CTaskSimpleSlideToCoord_caller["CTaskSimpleSlideToCoord"]
    CTaskSimpleSlideToCoord_caller --> CTaskSimpleAnim
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskSimpleAnim
    CTaskSimpleAnim_callee["CTaskSimpleAnim"]
    CTaskSimpleAnim -->|"call"| CTaskSimpleAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CTaskSimpleSlideToCoord` | `0x740400` |
| `CTaskSimpleSlideToCoord` | `CTaskSimpleSlideToCoord` | `0x73d58c` |
| `CreateFirstSubTask` | `CTaskComplexGoToAttractor` | `0x73b274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x6d75a8` | `0x32609c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740440` | CTaskSimpleSlideToCoord::Clone | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b384` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d5b0` | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleAnim::CTaskSimpleAnim | CTaskSimpleAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimpleAnim`

```mermaid
classDiagram
    class CTaskSimpleAnim {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        MakeAbortable()
        ~CTaskSimpleAnim()
        CTaskSimpleAnim()
        CTaskSimpleAnim()
        virtual ~CTaskSimpleAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933510`

# Function: `~CTaskComplexWalkAlongsidePed`

> **Qualified Name:** `CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326ad0` |
| **Signature** | `void ~CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkAlongsidePed` |
| **Class** | `CTaskComplexWalkAlongsidePed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326ad0` .. `0x326adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326ad0
 * Qualified namespace: CTaskComplexWalkAlongsidePed
 * Class / struct (namespace): CTaskComplexWalkAlongsidePed
 * Signature: void ~CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexWalkAlongsidePed @ 0x7511dc | CTaskComplexWalkAlongsidePed
 * TYPE: CTaskComplexWalkAlongsidePed * | CTaskComplexWalkAlongsidePed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed(CTaskComplexWalkAlongsidePed *this)

{
  ~CTaskComplexWalkAlongsidePed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326adc` | **CALL** | `` | `(ram, 0x7511dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkAlongsidePed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326ad0 | — |
| stmt_0 | StmtNode | call | 0x326adc | 0 |
| expr_1 | ExprNode | None (ram, 0x7511dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326adc | (ram, 0x7511dc, 8)((register, 0x4000, 8)) |  | (ram, 0x7511dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326adc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ad0\n0x326adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326ad0 | 0x326adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ad0\n0x326adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326ad0 | 0x326adf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkAlongsidePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7511dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWalkAlongsidePed["~CTaskComplexWalkAlongsidePed"]
    ComputeWalkAlongsideResponse_caller["ComputeWalkAlongsideResponse"]
    ComputeWalkAlongsideResponse_caller --> _CTaskComplexWalkAlongsidePed
    _CTaskComplexWalkAlongsidePed_callee["~CTaskComplexWalkAlongsidePed"]
    _CTaskComplexWalkAlongsidePed -->|"call"| _CTaskComplexWalkAlongsidePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeWalkAlongsideResponse` | `CGroupEventHandler` | `0x6b1b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x7511dc` | `0x326adc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1c08` | CGroupEventHandler::ComputeWalkAlongsideResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskComplexWalkAlongsidePed::~CTaskComplexWalkAlongsidePed | CTaskComplexWalkAlongsidePed | DATA | Yes | Yes |

## Class Context: `CTaskComplexWalkAlongsidePed`

```mermaid
classDiagram
    class CTaskComplexWalkAlongsidePed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexWalkAlongsidePed()
        ~CTaskComplexWalkAlongsidePed()
        CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
        virtual ~CTaskComplexWalkAlongsidePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ab38`

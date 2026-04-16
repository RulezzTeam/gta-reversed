# Function: `~CTaskGangHasslePed`

> **Qualified Name:** `CTaskGangHasslePed::~CTaskGangHasslePed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bbb0` |
| **Signature** | `void ~CTaskGangHasslePed(CTaskGangHasslePed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bbb0` .. `0x31bbbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bbb0
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: void ~CTaskGangHasslePed(CTaskGangHasslePed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskGangHasslePed @ 0x72d268 | CTaskGangHasslePed
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskGangHasslePed::~CTaskGangHasslePed(CTaskGangHasslePed *this)

{
  ~CTaskGangHasslePed(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bbbc` | **CALL** | `` | `(ram, 0x72d268, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31bbbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskGangHasslePed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bbb0 | — |
| stmt_0 | StmtNode | call | 0x31bbbc | 0 |
| expr_1 | ExprNode | None (ram, 0x72d268, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bbbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bbbc | (ram, 0x72d268, 8)((register, 0x4000, 8)) |  | (ram, 0x72d268, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31bbbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbb0\n0x31bbbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bbb0 | 0x31bbbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbb0\n0x31bbbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bbb0 | 0x31bbbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHasslePed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d268, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskGangHasslePed["~CTaskGangHasslePed"]
    ComputeHassleSexyPedResponse_caller["ComputeHassleSexyPedResponse"]
    ComputeHassleSexyPedResponse_caller --> _CTaskGangHasslePed
    ComputeHassleThreatResponse_caller["ComputeHassleThreatResponse"]
    ComputeHassleThreatResponse_caller --> _CTaskGangHasslePed
    _CTaskGangHasslePed_callee["~CTaskGangHasslePed"]
    _CTaskGangHasslePed -->|"call"| _CTaskGangHasslePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeHassleSexyPedResponse` | `CGroupEventHandler` | `0x6b160c` |
| `ComputeHassleThreatResponse` | `CGroupEventHandler` | `0x6b0c24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d268` | `0x31bbbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b16c8` | CGroupEventHandler::ComputeHassleSexyPedResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0d68` | CGroupEventHandler::ComputeHassleThreatResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | DATA | Yes | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`

# Function: `~CTaskComplexKillPedOnFoot`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329510` |
| **Signature** | `void ~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329510` .. `0x32951f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329510
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: void ~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexKillPedOnFoot @ 0x6e3080 | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *this)

{
  ~CTaskComplexKillPedOnFoot(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32951c` | **CALL** | `` | `(ram, 0x6e3080, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32951c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329510 | — |
| stmt_0 | StmtNode | call | 0x32951c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e3080, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32951c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32951c | (ram, 0x6e3080, 8)((register, 0x4000, 8)) |  | (ram, 0x6e3080, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32951c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329510\n0x32951c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329510 | 0x32951c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329510\n0x32951f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329510 | 0x32951f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexKillPedOnFoot["~CTaskComplexKillPedOnFoot"]
    ComputeKillPlayerBasicResponse_caller["ComputeKillPlayerBasicResponse"]
    ComputeKillPlayerBasicResponse_caller --> _CTaskComplexKillPedOnFoot
    _CTaskComplexKillPedOnFoot_callee["~CTaskComplexKillPedOnFoot"]
    _CTaskComplexKillPedOnFoot -->|"call"| _CTaskComplexKillPedOnFoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e3080` | `0x32951c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b179c` | CGroupEventHandler::ComputeKillPlayerBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | DATA | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`

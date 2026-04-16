# Function: `CTaskComplexFacial`

> **Qualified Name:** `CTaskComplexFacial::CTaskComplexFacial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ce90` |
| **Signature** | `void CTaskComplexFacial(CTaskComplexFacial * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ce90` .. `0x31ce9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ce90
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: void CTaskComplexFacial(CTaskComplexFacial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFacial @ 0x75e12c | CTaskComplexFacial
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 */

void __thiscall CTaskComplexFacial::CTaskComplexFacial(CTaskComplexFacial *this)

{
  CTaskComplexFacial(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ce9c` | **CALL** | `` | `(ram, 0x75e12c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ce9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexFacial * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ce90 | — |
| stmt_0 | StmtNode | call | 0x31ce9c | 0 |
| expr_1 | ExprNode | None (ram, 0x75e12c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ce9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ce9c | (ram, 0x75e12c, 8)((register, 0x4000, 8)) |  | (ram, 0x75e12c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ce9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce90\n0x31ce9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ce90 | 0x31ce9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce90\n0x31ce9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ce90 | 0x31ce9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e12c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFacial["CTaskComplexFacial"]
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> CTaskComplexFacial
    CPed_caller["CPed"]
    CPed_caller --> CTaskComplexFacial
    CTaskComplexFacial_callee["CTaskComplexFacial"]
    CTaskComplexFacial -->|"call"| CTaskComplexFacial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `CPed` | `CPed` | `0x694d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFacial` | `CTaskComplexFacial` | `0x75e12c` | `0x31ce9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695144` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0ea0` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexFacial::CTaskComplexFacial | CTaskComplexFacial | DATA | Yes | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`

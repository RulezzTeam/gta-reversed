# Function: `~CTaskSimpleSetStayInSamePlace`

> **Qualified Name:** `CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ecb0` |
| **Signature** | `void ~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetStayInSamePlace` |
| **Class** | `CTaskSimpleSetStayInSamePlace` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ecb0` .. `0x32ecbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ecb0
 * Qualified namespace: CTaskSimpleSetStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetStayInSamePlace
 * Signature: void ~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleSetStayInSamePlace @ 0x6ef944 | CTaskSimpleSetStayInSamePlace
 * TYPE: CTaskSimpleSetStayInSamePlace * | CTaskSimpleSetStayInSamePlace
 */

void __thiscall
CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace *this)

{
  ~CTaskSimpleSetStayInSamePlace(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ecbc` | **CALL** | `` | `(ram, 0x6ef944, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ecbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleSetStayInSamePlace * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ecb0 | — |
| stmt_0 | StmtNode | call | 0x32ecbc | 0 |
| expr_1 | ExprNode | None (ram, 0x6ef944, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ecbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ecbc | (ram, 0x6ef944, 8)((register, 0x4000, 8)) |  | (ram, 0x6ef944, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ecbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ecb0\n0x32ecbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ecb0 | 0x32ecbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ecb0\n0x32ecbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ecb0 | 0x32ecbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetStayInSamePlace * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef944, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleSetStayInSamePlace["~CTaskSimpleSetStayInSamePlace"]
    _CTaskSimpleSetStayInSamePlace_callee["~CTaskSimpleSetStayInSamePlace"]
    _CTaskSimpleSetStayInSamePlace -->|"call"| _CTaskSimpleSetStayInSamePlace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleSetStayInSamePlace` | `CTaskSimpleSetStayInSamePlace` | `0x6ef944` | `0x32ecbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52312c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | DATA | Yes | Yes |

## Class Context: `CTaskSimpleSetStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bStayInSamePlace
        CTaskSimpleSetStayInSamePlace()
        ProcessPed()
        ~CTaskSimpleSetStayInSamePlace()
        CTaskSimpleSetStayInSamePlace()
        virtual ~CTaskSimpleSetStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934460`

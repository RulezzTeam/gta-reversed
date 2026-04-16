# Function: `~CTaskSimpleSetKindaStayInSamePlace`

> **Qualified Name:** `CTaskSimpleSetKindaStayInSamePlace::~CTaskSimpleSetKindaStayInSamePlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fb50` |
| **Signature** | `void ~CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Class** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fb50` .. `0x31fb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fb50
 * Qualified namespace: CTaskSimpleSetKindaStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetKindaStayInSamePlace
 * Signature: void ~CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleSetKindaStayInSamePlace @ 0x6ef9d0 | CTaskSimpleSetKindaStayInSamePlace
 * TYPE: CTaskSimpleSetKindaStayInSamePlace * | CTaskSimpleSetKindaStayInSamePlace
 */

void __thiscall
CTaskSimpleSetKindaStayInSamePlace::~CTaskSimpleSetKindaStayInSamePlace
          (CTaskSimpleSetKindaStayInSamePlace *this)

{
  ~CTaskSimpleSetKindaStayInSamePlace(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fb5c` | **CALL** | `` | `(ram, 0x6ef9d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fb5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleSetKindaStayInSamePlace * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fb50 | — |
| stmt_0 | StmtNode | call | 0x31fb5c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ef9d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fb5c | (ram, 0x6ef9d0, 8)((register, 0x4000, 8)) |  | (ram, 0x6ef9d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fb5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb50\n0x31fb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fb50 | 0x31fb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb50\n0x31fb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fb50 | 0x31fb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetKindaStayInSamePlace * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef9d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleSetKindaStayInSamePlace["~CTaskSimpleSetKindaStayInSamePlace"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> _CTaskSimpleSetKindaStayInSamePlace
    _CTaskSimpleSetKindaStayInSamePlace_callee["~CTaskSimpleSetKindaStayInSamePlace"]
    _CTaskSimpleSetKindaStayInSamePlace -->|"call"| _CTaskSimpleSetKindaStayInSamePlace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6ef9d0` | `0x31fb5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5036b8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleSetKindaStayInSamePlace::~CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | DATA | Yes | Yes |

## Class Context: `CTaskSimpleSetKindaStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetKindaStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bKindaStayInSamePlace
        CTaskSimpleSetKindaStayInSamePlace()
        ~CTaskSimpleSetKindaStayInSamePlace()
        ProcessPed()
        CTaskSimpleSetKindaStayInSamePlace()
        virtual ~CTaskSimpleSetKindaStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9344c8`

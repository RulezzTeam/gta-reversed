# Function: `CTaskSimpleSetKindaStayInSamePlace`

> **Qualified Name:** `CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db60` |
| **Signature** | `void CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this, bool bKindaStayInSamePlace)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Class** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db60` .. `0x31db6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db60
 * Qualified namespace: CTaskSimpleSetKindaStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetKindaStayInSamePlace
 * Signature: void CTaskSimpleSetKindaStayInSamePlace(CTaskSimpleSetKindaStayInSamePlace * this, bool bKindaStayInSamePlace)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleSetKindaStayInSamePlace @ 0x6ef998 | CTaskSimpleSetKindaStayInSamePlace
 * TYPE: bool | bool
 * TYPE: CTaskSimpleSetKindaStayInSamePlace * | CTaskSimpleSetKindaStayInSamePlace
 */

void __thiscall
CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace
          (CTaskSimpleSetKindaStayInSamePlace *this,bool bKindaStayInSamePlace)

{
  CTaskSimpleSetKindaStayInSamePlace(this,bKindaStayInSamePlace);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db6c` | **CALL** | `` | `(ram, 0x6ef998, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31db6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bKindaStayInSamePlace | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bKindaStayInSamePlace | bool | 1 |
| this | CTaskSimpleSetKindaStayInSamePlace * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db60 | — |
| stmt_0 | StmtNode | call | 0x31db6c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ef998, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31db6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db6c | (ram, 0x6ef998, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6ef998, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31db6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db60\n0x31db6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db60 | 0x31db6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db60\n0x31db6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db60 | 0x31db6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bKindaStayInSamePlace | bool |
| parameter | this | CTaskSimpleSetKindaStayInSamePlace * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef998, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSetKindaStayInSamePlace["CTaskSimpleSetKindaStayInSamePlace"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> CTaskSimpleSetKindaStayInSamePlace
    CTaskSimpleSetKindaStayInSamePlace_callee["CTaskSimpleSetKindaStayInSamePlace"]
    CTaskSimpleSetKindaStayInSamePlace -->|"call"| CTaskSimpleSetKindaStayInSamePlace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6ef998` | `0x31db6c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5036a4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5036ec` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678160` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleSetKindaStayInSamePlace::CTaskSimpleSetKindaStayInSamePlace | CTaskSimpleSetKindaStayInSamePlace | DATA | Yes | Yes |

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

# Function: `CTaskSimpleSetStayInSamePlace`

> **Qualified Name:** `CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3195c0` |
| **Signature** | `void CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this, bool bStayInSamePlace)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetStayInSamePlace` |
| **Class** | `CTaskSimpleSetStayInSamePlace` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3195c0` .. `0x3195cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3195c0
 * Qualified namespace: CTaskSimpleSetStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetStayInSamePlace
 * Signature: void CTaskSimpleSetStayInSamePlace(CTaskSimpleSetStayInSamePlace * this, bool bStayInSamePlace)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleSetStayInSamePlace @ 0x6ef90c | CTaskSimpleSetStayInSamePlace
 * TYPE: CTaskSimpleSetStayInSamePlace * | CTaskSimpleSetStayInSamePlace
 * TYPE: bool | bool
 */

void __thiscall
CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace
          (CTaskSimpleSetStayInSamePlace *this,bool bStayInSamePlace)

{
  CTaskSimpleSetStayInSamePlace(this,bStayInSamePlace);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3195cc` | **CALL** | `` | `(ram, 0x6ef90c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3195cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bStayInSamePlace | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetStayInSamePlace * | 1 |
| bStayInSamePlace | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3195c0 | — |
| stmt_0 | StmtNode | call | 0x3195cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6ef90c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3195cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3195cc | (ram, 0x6ef90c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6ef90c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x3195cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3195c0\n0x3195cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3195c0 | 0x3195cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3195c0\n0x3195cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3195c0 | 0x3195cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetStayInSamePlace * |
| parameter | bStayInSamePlace | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef90c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSetStayInSamePlace["CTaskSimpleSetStayInSamePlace"]
    CTaskSimpleSetStayInSamePlace_callee["CTaskSimpleSetStayInSamePlace"]
    CTaskSimpleSetStayInSamePlace -->|"call"| CTaskSimpleSetStayInSamePlace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleSetStayInSamePlace` | `CTaskSimpleSetStayInSamePlace` | `0x6ef90c` | `0x3195cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523118` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5231c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677bfc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace | CTaskSimpleSetStayInSamePlace | DATA | Yes | Yes |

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

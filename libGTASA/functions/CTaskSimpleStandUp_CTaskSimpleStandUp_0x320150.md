# Function: `CTaskSimpleStandUp`

> **Qualified Name:** `CTaskSimpleStandUp::CTaskSimpleStandUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320150` |
| **Signature** | `void CTaskSimpleStandUp(CTaskSimpleStandUp * this, bool8 sitOnStep)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStandUp` |
| **Class** | `CTaskSimpleStandUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320150` .. `0x32015f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320150
 * Qualified namespace: CTaskSimpleStandUp
 * Class / struct (namespace): CTaskSimpleStandUp
 * Signature: void CTaskSimpleStandUp(CTaskSimpleStandUp * this, bool8 sitOnStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleStandUp @ 0x6f1fd8 | CTaskSimpleStandUp
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleStandUp * | CTaskSimpleStandUp
 */

void __thiscall CTaskSimpleStandUp::CTaskSimpleStandUp(CTaskSimpleStandUp *this,bool8 sitOnStep)

{
  CTaskSimpleStandUp(this,sitOnStep);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32015c` | **CALL** | `` | `(ram, 0x6f1fd8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32015c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sitOnStep | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sitOnStep | typedef bool8 uchar | 1 |
| this | CTaskSimpleStandUp * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320150 | — |
| stmt_0 | StmtNode | call | 0x32015c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f1fd8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32015c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32015c | (ram, 0x6f1fd8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6f1fd8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32015c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320150\n0x32015c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320150 | 0x32015c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320150\n0x32015f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320150 | 0x32015f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sitOnStep | typedef bool8 uchar |
| parameter | this | CTaskSimpleStandUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f1fd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleStandUp["CTaskSimpleStandUp"]
    CTaskSimpleStandUp_callee["CTaskSimpleStandUp"]
    CTaskSimpleStandUp -->|"call"| CTaskSimpleStandUp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleStandUp` | `CTaskSimpleStandUp` | `0x6f1fd8` | `0x32015c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677e14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleStandUp::CTaskSimpleStandUp | CTaskSimpleStandUp | DATA | Yes | Yes |

## Class Context: `CTaskSimpleStandUp`

```mermaid
classDiagram
    class CTaskSimpleStandUp {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleStandUp()
        CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9349c8`

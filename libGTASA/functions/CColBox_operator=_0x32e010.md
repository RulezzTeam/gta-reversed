# Function: `operator=`

> **Qualified Name:** `CColBox::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e010` |
| **Signature** | `CColBox * operator=(CColBox * this, CColBox * s)` |
| **Return Type** | `CColBox *` |
| **Namespace** | `CColBox` |
| **Class** | `CColBox` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e010` .. `0x32e01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e010
 * Qualified namespace: CColBox
 * Class / struct (namespace): CColBox
 * Signature: CColBox * operator=(CColBox * this, CColBox * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x49c244 | CColBox
 * TYPE: CColBox * | CColBox
 */

CColBox * __thiscall CColBox::operator=(CColBox *this,CColBox *s)

{
  CColBox *pCVar1;
  
  pCVar1 = operator=(this,s);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x49c244, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | CColBox * | 1 |
| this | CColBox * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CColBox * | (register, 0x4000, 8) |
| this | CColBox * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e010 | — |
| stmt_0 | StmtNode | call | 0x32e01c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x49c244, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e01c | (register, 0x4000, 8) = (ram, 0x49c244, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x49c244, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e01c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e010\n0x32e01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e010 | 0x32e01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e010\n0x32e01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e010 | 0x32e01f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | CColBox * |
| parameter | this | CColBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c244, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    Copy_caller["Copy"]
    Copy_caller --> operator_
    operator__callee["operator="]
    operator_ -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Copy` | `CCollisionData` | `0x4a3eb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CColBox` | `0x49c244` | `0x32e01c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4134` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CColBox::operator= | CColBox | DATA | Yes | Yes |

## Class Context: `CColBox`

```mermaid
classDiagram
    class CColBox {
        CBox super_CBox
        ColData m_data
        Set()
        operator=()
        Set()
        operator=()
    }
    note "No inheritance relations found"
```


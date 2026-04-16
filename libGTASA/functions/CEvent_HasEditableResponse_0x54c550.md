# Function: `HasEditableResponse`

> **Qualified Name:** `CEvent::HasEditableResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c550` |
| **Signature** | `bool HasEditableResponse(CEvent * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54c550` .. `0x54c557` |

## Function Metadata

**Comment:**

Events.h:82
DWARF DIE: 7c1750
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasEditableResponse(CEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c550
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: bool HasEditableResponse(CEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 */

/* Events.h:82
   DWARF DIE: 7c1750
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasEditableResponse(CEvent * this) */

bool __thiscall CEvent::HasEditableResponse(CEvent *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c554` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54c554` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c550 | — |
| stmt_0 | StmtNode | return | 0x54c554 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c554 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c554 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54c554 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c550\n0x54c554"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c550 | 0x54c554 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c550\n0x54c557"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c550 | 0x54c557 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874a20` | — | — | INDIRECTION | No | Yes |
| `0x8c0bc8` | — | — | DATA | No | Yes |
| `0x92cbf8` | — | — | DATA | No | Yes |
| `0x932650` | — | — | DATA | No | Yes |
| `0x932fe8` | — | — | DATA | No | Yes |
| `0x933080` | — | — | DATA | No | Yes |
| `0x932e00` | — | — | DATA | No | Yes |
| `0x932e98` | — | — | DATA | No | Yes |
| `0x933230` | — | — | DATA | No | Yes |
| `0x9332c8` | — | — | DATA | No | Yes |
| `0x936bd8` | — | — | DATA | No | Yes |
| `0x938ed0` | — | — | DATA | No | Yes |
| `0x938e38` | — | — | DATA | No | Yes |
| `0x93a130` | — | — | DATA | No | Yes |
| `0x92cdd0` | — | — | DATA | No | Yes |
| `0x92ce68` | — | — | DATA | No | Yes |
| `0x92cf00` | — | — | DATA | No | Yes |
| `0x92cf98` | — | — | DATA | No | Yes |
| `0x92d170` | — | — | DATA | No | Yes |
| `0x92d2a8` | — | — | DATA | No | Yes |
| `0x92d5c0` | — | — | DATA | No | Yes |
| `0x92d6f8` | — | — | DATA | No | Yes |
| `0x92d790` | — | — | DATA | No | Yes |
| `0x92d8c8` | — | — | DATA | No | Yes |
| `0x92d960` | — | — | DATA | No | Yes |
| `0x92d9f8` | — | — | DATA | No | Yes |
| `0x92db30` | — | — | DATA | No | Yes |
| `0x92dd08` | — | — | DATA | No | Yes |
| `0x92de40` | — | — | DATA | No | Yes |
| `0x92dee0` | — | — | DATA | No | Yes |
| `0x92df78` | — | — | DATA | No | Yes |
| `0x92e0b0` | — | — | DATA | No | Yes |
| `0x92e148` | — | — | DATA | No | Yes |
| `0x92e1e0` | — | — | DATA | No | Yes |
| `0x92e278` | — | — | DATA | No | Yes |
| `0x92e4f0` | — | — | DATA | No | Yes |
| `0x92e808` | — | — | DATA | No | Yes |
| `0x92ea80` | — | — | DATA | No | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`

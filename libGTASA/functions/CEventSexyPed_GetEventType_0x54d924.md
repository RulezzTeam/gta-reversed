# Function: `GetEventType`

> **Qualified Name:** `CEventSexyPed::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d924` |
| **Signature** | `int GetEventType(CEventSexyPed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSexyPed` |
| **Class** | `CEventSexyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54d924` .. `0x54d92b` |

## Function Metadata

**Comment:**

Events.h:1152
DWARF DIE: 7c4060
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventSexyPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d924
 * Qualified namespace: CEventSexyPed
 * Class / struct (namespace): CEventSexyPed
 * Signature: int GetEventType(CEventSexyPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSexyPed * | CEventSexyPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1152
   DWARF DIE: 7c4060
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventSexyPed * this) */

int __thiscall CEventSexyPed::GetEventType(CEventSexyPed *this)

{
  return 0x14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54d928` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |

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
| this | CEventSexyPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d924 | — |
| stmt_0 | StmtNode | return | 0x54d928 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d928 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x14, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d928 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54d928 | (register, 0x4000, 4) = copy((const, 0x14, 4)) | (register, 0x4000, 4) | (const, 0x14, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d924\n0x54d928"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d924 | 0x54d928 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d924\n0x54d92b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d924 | 0x54d92b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSexyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874d50` | — | — | INDIRECTION | No | Yes |
| `0x8c1650` | — | — | DATA | No | Yes |
| `0x92d7e8` | — | — | DATA | No | Yes |

## Class Context: `CEventSexyPed`

```mermaid
classDiagram
    class CEventSexyPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pSexyPed
        ~CEventSexyPed()
        CEventSexyPed()
        CEventSexyPed()
        virtual ~CEventSexyPed()
        virtual ~CEventSexyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d7c8`

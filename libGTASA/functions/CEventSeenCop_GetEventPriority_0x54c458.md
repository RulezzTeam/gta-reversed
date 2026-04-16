# Function: `GetEventPriority`

> **Qualified Name:** `CEventSeenCop::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c458` |
| **Signature** | `int GetEventPriority(CEventSeenCop * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSeenCop` |
| **Class** | `CEventSeenCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54c458` .. `0x54c45f` |

## Function Metadata

**Comment:**

Events.h:3535
DWARF DIE: 7c1506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventSeenCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c458
 * Qualified namespace: CEventSeenCop
 * Class / struct (namespace): CEventSeenCop
 * Signature: int GetEventPriority(CEventSeenCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSeenCop * | CEventSeenCop
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3535
   DWARF DIE: 7c1506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventSeenCop * this) */

int __thiscall CEventSeenCop::GetEventPriority(CEventSeenCop *this)

{
  return 0x15;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c45c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54c45c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |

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
| this | CEventSeenCop * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c458 | — |
| stmt_0 | StmtNode | return | 0x54c45c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c45c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x15, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c45c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54c45c | (register, 0x4000, 4) = copy((const, 0x15, 4)) | (register, 0x4000, 4) | (const, 0x15, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c458\n0x54c45c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c458 | 0x54c45c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c458\n0x54c45f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c458 | 0x54c45f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSeenCop * |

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
| `0x874a00` | — | — | INDIRECTION | No | Yes |
| `0x8c0b60` | — | — | DATA | No | Yes |
| `0x92e9a8` | — | — | DATA | No | Yes |

## Class Context: `CEventSeenCop`

```mermaid
classDiagram
    class CEventSeenCop {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual AffectsPed()
        virtual ~CEventSeenCop()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual CloneEditable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e980`

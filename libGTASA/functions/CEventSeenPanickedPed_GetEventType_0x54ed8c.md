# Function: `GetEventType`

> **Qualified Name:** `CEventSeenPanickedPed::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ed8c` |
| **Signature** | `int GetEventType(CEventSeenPanickedPed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSeenPanickedPed` |
| **Class** | `CEventSeenPanickedPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54ed8c` .. `0x54ed93` |

## Function Metadata

**Comment:**

Events.h:3194
DWARF DIE: 7c6b32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventSeenPanickedPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ed8c
 * Qualified namespace: CEventSeenPanickedPed
 * Class / struct (namespace): CEventSeenPanickedPed
 * Signature: int GetEventType(CEventSeenPanickedPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSeenPanickedPed * | CEventSeenPanickedPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3194
   DWARF DIE: 7c6b32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventSeenPanickedPed * this) */

int __thiscall CEventSeenPanickedPed::GetEventType(CEventSeenPanickedPed *this)

{
  return 0x41;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ed90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54ed90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x41, 4)` | Direct copy/assignment of a value |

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
| this | CEventSeenPanickedPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ed8c | — |
| stmt_0 | StmtNode | return | 0x54ed90 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ed90 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x41, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ed90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54ed90 | (register, 0x4000, 4) = copy((const, 0x41, 4)) | (register, 0x4000, 4) | (const, 0x41, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ed8c\n0x54ed90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ed8c | 0x54ed90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ed8c\n0x54ed93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ed8c | 0x54ed93 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSeenPanickedPed * |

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
| `0x875078` | — | — | INDIRECTION | No | Yes |
| `0x8c2048` | — | — | DATA | No | Yes |
| `0x92e728` | — | — | DATA | No | Yes |

## Class Context: `CEventSeenPanickedPed`

```mermaid
classDiagram
    class CEventSeenPanickedPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPanickedPed
        CEventSeenPanickedPed()
        ~CEventSeenPanickedPed()
        CEventSeenPanickedPed()
        virtual ~CEventSeenPanickedPed()
        virtual ~CEventSeenPanickedPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e708`

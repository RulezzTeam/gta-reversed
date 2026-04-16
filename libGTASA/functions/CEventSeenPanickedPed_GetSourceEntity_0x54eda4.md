# Function: `GetSourceEntity`

> **Qualified Name:** `CEventSeenPanickedPed::GetSourceEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54eda4` |
| **Signature** | `CEntity * GetSourceEntity(CEventSeenPanickedPed * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEventSeenPanickedPed` |
| **Class** | `CEventSeenPanickedPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54eda4` .. `0x54edab` |

## Function Metadata

**Comment:**

Events.h:3199
DWARF DIE: 7c6ba0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntity * GetSourceEntity(CEventSeenPanickedPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54eda4
 * Qualified namespace: CEventSeenPanickedPed
 * Class / struct (namespace): CEventSeenPanickedPed
 * Signature: CEntity * GetSourceEntity(CEventSeenPanickedPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSeenPanickedPed * | CEventSeenPanickedPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3199
   DWARF DIE: 7c6ba0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntity * GetSourceEntity(CEventSeenPanickedPed * this) */

CEntity * __thiscall CEventSeenPanickedPed::GetSourceEntity(CEventSeenPanickedPed *this)

{
  return (CEntity *)this->m_pPanickedPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54eda4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54eda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54eda8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000008, 8)` | Return from current function |
| 3 | `0x54eda8` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSeenPanickedPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54eda4 | — |
| stmt_0 | StmtNode | load | 0x54eda4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54eda4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | return | 0x54eda8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (unique, 0x10000008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54eda8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54eda4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54eda4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54eda8 | return (unique, 0x10000008, 8) |  | (const, 0x0, 8), (unique, 0x10000008, 8) | inferred |
| 3 | 0x54eda8 | (unique, 0x10000008, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54eda4\n0x54eda8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54eda4 | 0x54eda8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54eda4\n0x54edab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54eda4 | 0x54edab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSeenPanickedPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000008 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875090` | — | — | INDIRECTION | No | Yes |
| `0x8c2090` | — | — | DATA | No | Yes |
| `0x92e770` | — | — | DATA | No | Yes |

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

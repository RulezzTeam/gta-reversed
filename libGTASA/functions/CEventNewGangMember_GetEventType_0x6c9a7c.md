# Function: `GetEventType`

> **Qualified Name:** `CEventNewGangMember::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9a7c` |
| **Signature** | `int GetEventType(CEventNewGangMember * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventNewGangMember` |
| **Class** | `CEventNewGangMember` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6c9a7c` .. `0x6c9a83` |

## Function Metadata

**Comment:**

events.h:2486
DWARF DIE: e1f1b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventNewGangMember * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c9a7c
 * Qualified namespace: CEventNewGangMember
 * Class / struct (namespace): CEventNewGangMember
 * Signature: int GetEventType(CEventNewGangMember * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventNewGangMember * | CEventNewGangMember
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:2486
   DWARF DIE: e1f1b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventNewGangMember * this) */

int __thiscall CEventNewGangMember::GetEventType(CEventNewGangMember *this)

{
  return 0x5a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c9a80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6c9a80` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |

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
| this | CEventNewGangMember * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c9a7c | — |
| stmt_0 | StmtNode | return | 0x6c9a80 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c9a80 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x5a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c9a80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6c9a80 | (register, 0x4000, 4) = copy((const, 0x5a, 4)) | (register, 0x4000, 4) | (const, 0x5a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9a7c\n0x6c9a80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9a7c | 0x6c9a80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9a7c\n0x6c9a83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c9a7c | 0x6c9a83 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventNewGangMember * |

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
| `0x87e238` | — | — | INDIRECTION | No | Yes |
| `0x8e8078` | — | — | DATA | No | Yes |
| `0x9331f0` | — | — | DATA | No | Yes |

## Class Context: `CEventNewGangMember`

```mermaid
classDiagram
    class CEventNewGangMember {
        CEvent super_CEvent
        CPed * m_pPed
        virtual GetEventPriority()
        virtual ~CEventNewGangMember()
        virtual ~CEventNewGangMember()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9331d0`

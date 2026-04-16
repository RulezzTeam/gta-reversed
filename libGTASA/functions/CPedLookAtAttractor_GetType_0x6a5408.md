# Function: `GetType`

> **Qualified Name:** `CPedLookAtAttractor::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5408` |
| **Signature** | `int GetType(CPedLookAtAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedLookAtAttractor` |
| **Class** | `CPedLookAtAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a5408` .. `0x6a540f` |

## Function Metadata

**Comment:**

PedAttractor.h:363
DWARF DIE: d73b78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CPedLookAtAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5408
 * Qualified namespace: CPedLookAtAttractor
 * Class / struct (namespace): CPedLookAtAttractor
 * Signature: int GetType(CPedLookAtAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedLookAtAttractor * | CPedLookAtAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:363
   DWARF DIE: d73b78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CPedLookAtAttractor * this) */

int __thiscall CPedLookAtAttractor::GetType(CPedLookAtAttractor *this)

{
  return 6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a540c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6a540c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |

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
| this | CPedLookAtAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5408 | — |
| stmt_0 | StmtNode | return | 0x6a540c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a540c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a540c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6a540c | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5408\n0x6a540c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5408 | 0x6a540c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5408\n0x6a540f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5408 | 0x6a540f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedLookAtAttractor * |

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
| `0x87d138` | — | — | INDIRECTION | No | Yes |
| `0x8e3a28` | — | — | DATA | No | Yes |
| `0x9324e0` | — | — | DATA | No | Yes |

## Class Context: `CPedLookAtAttractor`

```mermaid
classDiagram
    class CPedLookAtAttractor {
        CPedAttractor super_CPedAttractor
        virtual GetType()
        virtual ~CPedLookAtAttractor()
        virtual 0x0()
        virtual ~CPedAttractor()
        virtual IsAtHeadOfQueue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9324d0`

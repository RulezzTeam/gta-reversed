# Function: `GetType`

> **Qualified Name:** `CPedAtmAttractor::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4f40` |
| **Signature** | `int GetType(CPedAtmAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedAtmAttractor` |
| **Class** | `CPedAtmAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a4f40` .. `0x6a4f47` |

## Function Metadata

**Comment:**

PedAttractor.h:174
DWARF DIE: d732c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CPedAtmAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4f40
 * Qualified namespace: CPedAtmAttractor
 * Class / struct (namespace): CPedAtmAttractor
 * Signature: int GetType(CPedAtmAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAtmAttractor * | CPedAtmAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:174
   DWARF DIE: d732c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CPedAtmAttractor * this) */

int __thiscall CPedAtmAttractor::GetType(CPedAtmAttractor *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a4f44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6a4f44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CPedAtmAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4f40 | — |
| stmt_0 | StmtNode | return | 0x6a4f44 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a4f44 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4f44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6a4f44 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4f40\n0x6a4f44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4f40 | 0x6a4f44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4f40\n0x6a4f47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4f40 | 0x6a4f47 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAtmAttractor * |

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
| `0x87d0d8` | — | — | INDIRECTION | No | Yes |
| `0x8e38d8` | — | — | DATA | No | Yes |
| `0x932370` | — | — | DATA | No | Yes |

## Class Context: `CPedAtmAttractor`

```mermaid
classDiagram
    class CPedAtmAttractor {
        CPedAttractor super_CPedAttractor
        virtual GetType()
        virtual ~CPedAtmAttractor()
        virtual 0x0()
        virtual ~CPedAttractor()
        virtual IsAtHeadOfQueue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932360`

# Function: `GetType`

> **Qualified Name:** `CPedPizzaAttractor::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a524c` |
| **Signature** | `int GetType(CPedPizzaAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedPizzaAttractor` |
| **Class** | `CPedPizzaAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a524c` .. `0x6a5253` |

## Function Metadata

**Comment:**

PedAttractor.h:263
DWARF DIE: d73830
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CPedPizzaAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a524c
 * Qualified namespace: CPedPizzaAttractor
 * Class / struct (namespace): CPedPizzaAttractor
 * Signature: int GetType(CPedPizzaAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedPizzaAttractor * | CPedPizzaAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:263
   DWARF DIE: d73830
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CPedPizzaAttractor * this) */

int __thiscall CPedPizzaAttractor::GetType(CPedPizzaAttractor *this)

{
  return 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6a5250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |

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
| this | CPedPizzaAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a524c | — |
| stmt_0 | StmtNode | return | 0x6a5250 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5250 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5250 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6a5250 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a524c\n0x6a5250"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a524c | 0x6a5250 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a524c\n0x6a5253"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a524c | 0x6a5253 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedPizzaAttractor * |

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
| `0x87d110` | — | — | INDIRECTION | No | Yes |
| `0x8e39a0` | — | — | DATA | No | Yes |
| `0x932448` | — | — | DATA | No | Yes |

## Class Context: `CPedPizzaAttractor`

```mermaid
classDiagram
    class CPedPizzaAttractor {
        CPedAttractor super_CPedAttractor
        virtual GetType()
        virtual ~CPedPizzaAttractor()
        virtual GetHeadOfQueueWaitTime()
        virtual 0x0()
        virtual ~CPedAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932438`

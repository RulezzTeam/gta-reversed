# Function: `GetHeadOfQueueWaitTime`

> **Qualified Name:** `CPedPizzaAttractor::GetHeadOfQueueWaitTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5324` |
| **Signature** | `float GetHeadOfQueueWaitTime(CPedPizzaAttractor * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPedPizzaAttractor` |
| **Class** | `CPedPizzaAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x6a5324` .. `0x6a532f` |

## Function Metadata

**Comment:**

PedAttractor.h:265
DWARF DIE: d739c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetHeadOfQueueWaitTime(CPedPizzaAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5324
 * Qualified namespace: CPedPizzaAttractor
 * Class / struct (namespace): CPedPizzaAttractor
 * Signature: float GetHeadOfQueueWaitTime(CPedPizzaAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedPizzaAttractor * | CPedPizzaAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:265
   DWARF DIE: d739c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetHeadOfQueueWaitTime(CPedPizzaAttractor * this) */

float __thiscall CPedPizzaAttractor::GetHeadOfQueueWaitTime(CPedPizzaAttractor *this)

{
  return 2000.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5328` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x44fa0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6a532c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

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
| block_0 | BlockNode | B0 | 0x6a5324 | — |
| stmt_0 | StmtNode | assignment | 0x6a5328 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x44fa0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x6a532c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5328 | (register, 0x5000, 4) = copy((const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (const, 0x44fa0000, 4) | inferred |
| 1 | 0x6a532c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5324\n0x6a532c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5324 | 0x6a532c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5324\n0x6a532f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5324 | 0x6a532f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedPizzaAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d120` | — | — | INDIRECTION | No | Yes |
| `0x8e39d8` | — | — | DATA | No | Yes |
| `0x932480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CPedPizzaAttractor::GetHeadOfQueueWaitTime | CPedPizzaAttractor | DATA | Yes | Yes |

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

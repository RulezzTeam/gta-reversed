# Function: `GetType`

> **Qualified Name:** `CPedTriggerScriptAttractor::GetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5330` |
| **Signature** | `int GetType(CPedTriggerScriptAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedTriggerScriptAttractor` |
| **Class** | `CPedTriggerScriptAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a5330` .. `0x6a5337` |

## Function Metadata

**Comment:**

PedAttractor.h:334
DWARF DIE: d739e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetType(CPedTriggerScriptAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5330
 * Qualified namespace: CPedTriggerScriptAttractor
 * Class / struct (namespace): CPedTriggerScriptAttractor
 * Signature: int GetType(CPedTriggerScriptAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedTriggerScriptAttractor * | CPedTriggerScriptAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:334
   DWARF DIE: d739e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetType(CPedTriggerScriptAttractor * this) */

int __thiscall CPedTriggerScriptAttractor::GetType(CPedTriggerScriptAttractor *this)

{
  return 5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5334` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6a5334` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |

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
| this | CPedTriggerScriptAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5330 | — |
| stmt_0 | StmtNode | return | 0x6a5334 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5334 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5334 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6a5334 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5330\n0x6a5334"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5330 | 0x6a5334 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5330\n0x6a5337"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5330 | 0x6a5337 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedTriggerScriptAttractor * |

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
| `0x87d128` | — | — | INDIRECTION | No | Yes |
| `0x8e39f0` | — | — | DATA | No | Yes |
| `0x932498` | — | — | DATA | No | Yes |

## Class Context: `CPedTriggerScriptAttractor`

```mermaid
classDiagram
    class CPedTriggerScriptAttractor {
        CPedAttractor super_CPedAttractor
        virtual GetType()
        virtual ~CPedTriggerScriptAttractor()
        virtual 0x0()
        virtual ~CPedAttractor()
        virtual IsAtHeadOfQueue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932488`

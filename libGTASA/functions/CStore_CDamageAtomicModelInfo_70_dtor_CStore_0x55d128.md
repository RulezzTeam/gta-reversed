# Function: `~CStore`

> **Qualified Name:** `CStore<CDamageAtomicModelInfo,_70>::~CStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d128` |
| **Signature** | `void ~CStore(CStore<CDamageAtomicModelInfo,_70> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStore<CDamageAtomicModelInfo,_70>` |
| **Class** | `CStore<CDamageAtomicModelInfo,_70>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55d128` .. `0x55d12b` |

## Function Metadata

**Comment:**

Store.h:24
DWARF DIE: 807411
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CStore(CStore<CDamageAtomicModelInfo,_70> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d128
 * Qualified namespace: CStore<CDamageAtomicModelInfo,_70>
 * Class / struct (namespace): CStore<CDamageAtomicModelInfo,_70>
 * Signature: void ~CStore(CStore<CDamageAtomicModelInfo,_70> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStore<CDamageAtomicModelInfo,_70> * | CStore<CDamageAtomicModelInfo,_70>
 */

/* Store.h:24
   DWARF DIE: 807411
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CStore(CStore<CDamageAtomicModelInfo,_70> * this) */

void __thiscall
CStore<CDamageAtomicModelInfo,_70>::~CStore(CStore<CDamageAtomicModelInfo,_70> *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStore<CDamageAtomicModelInfo,_70> * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d128 | — |
| stmt_0 | StmtNode | return | 0x55d128 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d128 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d128\n0x55d128"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d128 | 0x55d128 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d128\n0x55d12b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d128 | 0x55d12b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStore<CDamageAtomicModelInfo,_70> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d408` | — | — | DATA | No | Yes |
| `0x875790` | — | — | INDIRECTION | No | Yes |
| `0x8c38a0` | — | — | DATA | No | Yes |
| `0x3341e8` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No | Yes |

## Class Context: `CStore<CDamageAtomicModelInfo,_70>`

```mermaid
classDiagram
    class CStore_CDamageAtomicModelInfo__70_ {
        int32 m_nextItem
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CStore()
    }
    note "No inheritance relations found"
```


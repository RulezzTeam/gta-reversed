# Function: `~CStore`

> **Qualified Name:** `CStore<CClumpModelInfo,_92>::~CStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d13c` |
| **Signature** | `void ~CStore(CStore<CClumpModelInfo,_92> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStore<CClumpModelInfo,_92>` |
| **Class** | `CStore<CClumpModelInfo,_92>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55d13c` .. `0x55d13f` |

## Function Metadata

**Comment:**

Store.h:24
DWARF DIE: 8074de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CStore(CStore<CClumpModelInfo,_92> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d13c
 * Qualified namespace: CStore<CClumpModelInfo,_92>
 * Class / struct (namespace): CStore<CClumpModelInfo,_92>
 * Signature: void ~CStore(CStore<CClumpModelInfo,_92> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStore<CClumpModelInfo,_92> * | CStore<CClumpModelInfo,_92>
 */

/* Store.h:24
   DWARF DIE: 8074de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CStore(CStore<CClumpModelInfo,_92> * this) */

void __thiscall CStore<CClumpModelInfo,_92>::~CStore(CStore<CClumpModelInfo,_92> *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d13c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CStore<CClumpModelInfo,_92> * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d13c | — |
| stmt_0 | StmtNode | return | 0x55d13c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d13c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d13c\n0x55d13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d13c | 0x55d13c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d13c\n0x55d13f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d13c | 0x55d13f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStore<CClumpModelInfo,_92> * |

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
| `0x94ea98` | — | — | DATA | No | Yes |
| `0x8757b8` | — | — | INDIRECTION | No | Yes |
| `0x8c3918` | — | — | DATA | No | Yes |
| `0x334364` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No | Yes |

## Class Context: `CStore<CClumpModelInfo,_92>`

```mermaid
classDiagram
    class CStore_CClumpModelInfo__92_ {
        int32 m_nextItem
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CStore()
    }
    note "No inheritance relations found"
```


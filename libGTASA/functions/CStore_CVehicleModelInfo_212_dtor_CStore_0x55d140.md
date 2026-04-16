# Function: `~CStore`

> **Qualified Name:** `CStore<CVehicleModelInfo,_212>::~CStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d140` |
| **Signature** | `void ~CStore(CStore<CVehicleModelInfo,_212> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStore<CVehicleModelInfo,_212>` |
| **Class** | `CStore<CVehicleModelInfo,_212>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55d140` .. `0x55d143` |

## Function Metadata

**Comment:**

Store.h:24
DWARF DIE: 807507
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CStore(CStore<CVehicleModelInfo,_212> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d140
 * Qualified namespace: CStore<CVehicleModelInfo,_212>
 * Class / struct (namespace): CStore<CVehicleModelInfo,_212>
 * Signature: void ~CStore(CStore<CVehicleModelInfo,_212> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStore<CVehicleModelInfo,_212> * | CStore<CVehicleModelInfo,_212>
 */

/* Store.h:24
   DWARF DIE: 807507
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CStore(CStore<CVehicleModelInfo,_212> * this) */

void __thiscall CStore<CVehicleModelInfo,_212>::~CStore(CStore<CVehicleModelInfo,_212> *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CStore<CVehicleModelInfo,_212> * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d140 | — |
| stmt_0 | StmtNode | return | 0x55d140 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d140 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d140\n0x55d140"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d140 | 0x55d140 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d140\n0x55d143"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d140 | 0x55d143 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStore<CVehicleModelInfo,_212> * |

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
| `0x94f948` | — | — | DATA | No | Yes |
| `0x8757c0` | — | — | INDIRECTION | No | Yes |
| `0x8c3930` | — | — | DATA | No | Yes |
| `0x3343a8` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No | Yes |

## Class Context: `CStore<CVehicleModelInfo,_212>`

```mermaid
classDiagram
    class CStore_CVehicleModelInfo__212_ {
        int32 m_nextItem
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CStore()
    }
    note "No inheritance relations found"
```


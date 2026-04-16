# Function: `~CStore`

> **Qualified Name:** `CStore<CWeaponModelInfo,_51>::~CStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d138` |
| **Signature** | `void ~CStore(CStore<CWeaponModelInfo,_51> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStore<CWeaponModelInfo,_51>` |
| **Class** | `CStore<CWeaponModelInfo,_51>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55d138` .. `0x55d13b` |

## Function Metadata

**Comment:**

Store.h:24
DWARF DIE: 8074b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CStore(CStore<CWeaponModelInfo,_51> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d138
 * Qualified namespace: CStore<CWeaponModelInfo,_51>
 * Class / struct (namespace): CStore<CWeaponModelInfo,_51>
 * Signature: void ~CStore(CStore<CWeaponModelInfo,_51> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStore<CWeaponModelInfo,_51> * | CStore<CWeaponModelInfo,_51>
 */

/* Store.h:24
   DWARF DIE: 8074b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CStore(CStore<CWeaponModelInfo,_51> * this) */

void __thiscall CStore<CWeaponModelInfo,_51>::~CStore(CStore<CWeaponModelInfo,_51> *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CStore<CWeaponModelInfo,_51> * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d138 | — |
| stmt_0 | StmtNode | return | 0x55d138 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d138 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d138\n0x55d138"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d138 | 0x55d138 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d138\n0x55d13b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d138 | 0x55d13b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStore<CWeaponModelInfo,_51> * |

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
| `0x94bf20` | — | — | DATA | No | Yes |
| `0x8757b0` | — | — | INDIRECTION | No | Yes |
| `0x8c3900` | — | — | DATA | No | Yes |
| `0x334318` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No | Yes |

## Class Context: `CStore<CWeaponModelInfo,_51>`

```mermaid
classDiagram
    class CStore_CWeaponModelInfo__51_ {
        int32 m_nextItem
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CStore()
    }
    note "No inheritance relations found"
```


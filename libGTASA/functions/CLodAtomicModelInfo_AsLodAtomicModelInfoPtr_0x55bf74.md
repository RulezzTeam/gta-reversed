# Function: `AsLodAtomicModelInfoPtr`

> **Qualified Name:** `CLodAtomicModelInfo::AsLodAtomicModelInfoPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bf74` |
| **Signature** | `CLodAtomicModelInfo * AsLodAtomicModelInfoPtr(CLodAtomicModelInfo * this)` |
| **Return Type** | `CLodAtomicModelInfo *` |
| **Namespace** | `CLodAtomicModelInfo` |
| **Class** | `CLodAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55bf74` .. `0x55bf77` |

## Function Metadata

**Comment:**

LodAtomicModelInfo.h:37
DWARF DIE: 802325
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CLodAtomicModelInfo * AsLodAtomicModelInfoPtr(CLodAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bf74
 * Qualified namespace: CLodAtomicModelInfo
 * Class / struct (namespace): CLodAtomicModelInfo
 * Signature: CLodAtomicModelInfo * AsLodAtomicModelInfoPtr(CLodAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLodAtomicModelInfo * | CLodAtomicModelInfo
 */

/* LodAtomicModelInfo.h:37
   DWARF DIE: 802325
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CLodAtomicModelInfo * AsLodAtomicModelInfoPtr(CLodAtomicModelInfo *
   this) */

CLodAtomicModelInfo * __thiscall
CLodAtomicModelInfo::AsLodAtomicModelInfoPtr(CLodAtomicModelInfo *this)

{
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bf74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLodAtomicModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CLodAtomicModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bf74 | — |
| stmt_0 | StmtNode | return | 0x55bf74 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bf74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf74\n0x55bf74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bf74 | 0x55bf74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf74\n0x55bf77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bf74 | 0x55bf77 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLodAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875680` | — | — | INDIRECTION | No | Yes |
| `0x8c3858` | — | — | DATA | No | Yes |
| `0x92f168` | — | — | DATA | No | Yes |
| `0x92f298` | — | — | DATA | No | Yes |

## Class Context: `CLodAtomicModelInfo`

```mermaid
classDiagram
    class CLodAtomicModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual ~CLodAtomicModelInfo()
        virtual AsLodAtomicModelInfoPtr()
        virtual GetModelType()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f138`

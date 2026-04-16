# Function: `AsAtomicModelInfoPtr`

> **Qualified Name:** `CAtomicModelInfo::AsAtomicModelInfoPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b378` |
| **Signature** | `CAtomicModelInfo * AsAtomicModelInfoPtr(CAtomicModelInfo * this)` |
| **Return Type** | `CAtomicModelInfo *` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55b378` .. `0x55b37b` |

## Function Metadata

**Comment:**

AtomicModelInfo.h:63
DWARF DIE: 7f5566
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CAtomicModelInfo * AsAtomicModelInfoPtr(CAtomicModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b378
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: CAtomicModelInfo * AsAtomicModelInfoPtr(CAtomicModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 */

/* AtomicModelInfo.h:63
   DWARF DIE: 7f5566
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CAtomicModelInfo * AsAtomicModelInfoPtr(CAtomicModelInfo * this) */

CAtomicModelInfo * __thiscall CAtomicModelInfo::AsAtomicModelInfoPtr(CAtomicModelInfo *this)

{
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b378` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CAtomicModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAtomicModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b378 | — |
| stmt_0 | StmtNode | return | 0x55b378 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b378 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b378\n0x55b378"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b378 | 0x55b378 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b378\n0x55b37b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b378 | 0x55b37b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8754d0` | — | — | INDIRECTION | No | Yes |
| `0x8c3288` | — | — | DATA | No | Yes |
| `0x92f158` | — | — | DATA | No | Yes |
| `0x92f1f0` | — | — | DATA | No | Yes |
| `0x92f288` | — | — | DATA | No | Yes |
| `0x92eef8` | — | — | DATA | No | Yes |
| `0x92ef90` | — | — | DATA | No | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`

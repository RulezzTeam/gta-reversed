# Function: `GetModelType`

> **Qualified Name:** `CPedModelInfo::GetModelType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55dd2c` |
| **Signature** | `uint8 GetModelType(CPedModelInfo * this)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55dd2c` .. `0x55dd33` |

## Function Metadata

**Comment:**

PedModelInfo.h:73
DWARF DIE: 811406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 GetModelType(CPedModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55dd2c
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: uint8 GetModelType(CPedModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedModelInfo * | CPedModelInfo
 */

/* PedModelInfo.h:73
   DWARF DIE: 811406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 GetModelType(CPedModelInfo * this) */

uint8 __thiscall CPedModelInfo::GetModelType(CPedModelInfo *this)

{
  return '\a';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55dd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x55dd30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |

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
| this | CPedModelInfo * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55dd2c | — |
| stmt_0 | StmtNode | return | 0x55dd30 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x55dd30 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x7, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55dd30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x55dd30 | (register, 0x4000, 1) = copy((const, 0x7, 1)) | (register, 0x4000, 1) | (const, 0x7, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55dd2c\n0x55dd30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55dd2c | 0x55dd30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55dd2c\n0x55dd33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55dd2c | 0x55dd33 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |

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
| `0x8758d8` | — | — | INDIRECTION | No | Yes |
| `0x8c4178` | — | — | DATA | No | Yes |
| `0x92f338` | — | — | DATA | No | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`

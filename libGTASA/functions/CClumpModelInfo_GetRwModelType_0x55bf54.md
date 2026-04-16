# Function: `GetRwModelType`

> **Qualified Name:** `CClumpModelInfo::GetRwModelType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bf54` |
| **Signature** | `int32 GetRwModelType(CClumpModelInfo * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55bf54` .. `0x55bf5b` |

## Function Metadata

**Comment:**

ClumpModelInfo.h:62
DWARF DIE: 8003eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetRwModelType(CClumpModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bf54
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: int32 GetRwModelType(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* ClumpModelInfo.h:62
   DWARF DIE: 8003eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetRwModelType(CClumpModelInfo * this) */

int32 __thiscall CClumpModelInfo::GetRwModelType(CClumpModelInfo *this)

{
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bf58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x55bf58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |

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
| this | CClumpModelInfo * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bf54 | — |
| stmt_0 | StmtNode | return | 0x55bf58 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55bf58 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bf58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x55bf58 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf54\n0x55bf58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bf54 | 0x55bf58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf54\n0x55bf5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bf54 | 0x55bf5b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875658` | — | — | INDIRECTION | No | Yes |
| `0x8c37e0` | — | — | DATA | No | Yes |
| `0x92f4a0` | — | — | DATA | No | Yes |
| `0x92f0f8` | — | — | DATA | No | Yes |
| `0x92f360` | — | — | DATA | No | Yes |
| `0x92f400` | — | — | DATA | No | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`

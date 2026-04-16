# Function: `AsDamageAtomicModelInfoPtr`

> **Qualified Name:** `CBaseModelInfo::AsDamageAtomicModelInfoPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b37c` |
| **Signature** | `CDamageAtomicModelInfo * AsDamageAtomicModelInfoPtr(CBaseModelInfo * this)` |
| **Return Type** | `CDamageAtomicModelInfo *` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55b37c` .. `0x55b383` |

## Function Metadata

**Comment:**

BaseModelInfo.h:77
DWARF DIE: 7f5589
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CDamageAtomicModelInfo * AsDamageAtomicModelInfoPtr(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b37c
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: CDamageAtomicModelInfo * AsDamageAtomicModelInfoPtr(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.h:77
   DWARF DIE: 7f5589
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CDamageAtomicModelInfo * AsDamageAtomicModelInfoPtr(CBaseModelInfo *
   this) */

CDamageAtomicModelInfo * __thiscall CBaseModelInfo::AsDamageAtomicModelInfoPtr(CBaseModelInfo *this)

{
  return (CDamageAtomicModelInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b37c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x55b380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CBaseModelInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CBaseModelInfo * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b37c | — |
| stmt_0 | StmtNode | assignment | 0x55b37c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x55b380 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b37c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x55b380 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b37c\n0x55b380"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b37c | 0x55b380 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b37c\n0x55b383"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b37c | 0x55b383 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8754d8` | — | — | INDIRECTION | No | Yes |
| `0x8c32a0` | — | — | DATA | No | Yes |
| `0x92f160` | — | — | DATA | No | Yes |
| `0x92f1f8` | — | — | DATA | No | Yes |
| `0x92f290` | — | — | DATA | No | Yes |
| `0x92f468` | — | — | DATA | No | Yes |
| `0x92f0c0` | — | — | DATA | No | Yes |
| `0x92f328` | — | — | DATA | No | Yes |
| `0x92f030` | — | — | DATA | No | Yes |
| `0x92f3c8` | — | — | DATA | No | Yes |
| `0x92ef00` | — | — | DATA | No | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`

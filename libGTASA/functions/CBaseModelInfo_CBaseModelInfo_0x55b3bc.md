# Function: `CBaseModelInfo`

> **Qualified Name:** `CBaseModelInfo::CBaseModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b3bc` |
| **Signature** | `void CBaseModelInfo(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x55b3bc` .. `0x55b3d7` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:21
DWARF DIE: 7f96d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CBaseModelInfo(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b3bc
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void CBaseModelInfo(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.cpp:21
   DWARF DIE: 7f96d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CBaseModelInfo(CBaseModelInfo * this) */

void __thiscall CBaseModelInfo::CBaseModelInfo(CBaseModelInfo *this)

{
  this->m_numRefs = 0;
  this->m_txdIndex = -1;
  this->_vptr_CBaseModelInfo = (_func_int **)&PTR__CBaseModelInfo_0092f018;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x55b3c8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b3c8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55b3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2)` | Store value to memory address |
| 4 | `0x55b3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000028, 8)` | Store value to memory address |
| 5 | `0x55b3d0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f018, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55b3d0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55b3d0` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 8 | `0x55b3d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 26 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b3bc | — |
| stmt_0 | StmtNode | store | 0x55b3c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b3c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b3c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | store | 0x55b3c8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | store | 0x55b3d0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000028, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b3d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b3d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b3d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x55b3d4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b3c8 | *((unique, 0x10000018, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 2) | exact |
| 1 | 0x55b3c8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 2 | 0x55b3c8 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 3 | 0x55b3c8 | *((unique, 0x10000020, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2) | exact |
| 4 | 0x55b3d0 | *((unique, 0x10000010, 8)) = (unique, 0x10000028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000028, 8) | exact |
| 5 | 0x55b3d0 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f018, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f018, 8) | inferred |
| 6 | 0x55b3d0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55b3d0 | (unique, 0x10000028, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000000, 8) | inferred |
| 8 | 0x55b3d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b3bc\n0x55b3d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b3bc | 0x55b3d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b3bc\n0x55b3d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b3bc | 0x55b3d7 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBaseModelInfo["CBaseModelInfo"]
    CBaseModelInfo_caller["CBaseModelInfo"]
    CBaseModelInfo_caller --> CBaseModelInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBaseModelInfo` | `CBaseModelInfo` | `0x3288e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945520` | — | — | DATA | No | Yes |
| `0x3288ec` | CBaseModelInfo::CBaseModelInfo | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875528` | — | — | INDIRECTION | No | Yes |
| `0x8c3390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CBaseModelInfo::CBaseModelInfo | CBaseModelInfo | DATA | Yes | Yes |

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

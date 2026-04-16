# Function: `RemoveTexDictionaryRef`

> **Qualified Name:** `CBaseModelInfo::RemoveTexDictionaryRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b520` |
| **Signature** | `void RemoveTexDictionaryRef(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55b520` .. `0x55b527` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:72
DWARF DIE: 7f986a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveTexDictionaryRef(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b520
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void RemoveTexDictionaryRef(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRef @ 0x31b4c0 | CTxdStore
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.cpp:72
   DWARF DIE: 7f986a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveTexDictionaryRef(CBaseModelInfo * this) */

void __thiscall CBaseModelInfo::RemoveTexDictionaryRef(CBaseModelInfo *this)

{
  CTxdStore::RemoveRef((int)this->m_txdIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b520` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x55b520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b524` | **CALL** | `` | `(ram, 0x31b4c0, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x55b524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x55b524` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b520 | — |
| stmt_0 | StmtNode | load | 0x55b520 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b520 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | call | 0x55b524 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b4c0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | return | 0x55b524 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55b524 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b520 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x55b520 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x55b524 | (ram, 0x31b4c0, 8)((register, 0x4000, 4)) |  | (ram, 0x31b4c0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x55b524 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x55b524 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b520\n0x55b524"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b520 | 0x55b524 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b520\n0x55b527"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b520 | 0x55b527 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTexDictionaryRef["RemoveTexDictionaryRef"]
    RemoveTexDictionaryRef_caller["RemoveTexDictionaryRef"]
    RemoveTexDictionaryRef_caller --> RemoveTexDictionaryRef
    RemoveRef_callee["RemoveRef"]
    RemoveTexDictionaryRef -->|"call"| RemoveRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTexDictionaryRef` | `CBaseModelInfo` | `0x31ee40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRef` | `CTxdStore` | `0x31b4c0` | `0x55b524` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407d0` | — | — | DATA | No | Yes |
| `0x31ee4c` | CBaseModelInfo::RemoveTexDictionaryRef | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875560` | — | — | INDIRECTION | No | Yes |
| `0x8c3450` | — | — | DATA | No | Yes |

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

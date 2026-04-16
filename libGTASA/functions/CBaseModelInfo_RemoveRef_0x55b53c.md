# Function: `RemoveRef`

> **Qualified Name:** `CBaseModelInfo::RemoveRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b53c` |
| **Signature** | `void RemoveRef(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x55b53c` .. `0x55b54f` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:84
DWARF DIE: 7f98fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveRef(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b53c
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void RemoveRef(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveRef @ 0x31b4c0 | CTxdStore
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.cpp:84
   DWARF DIE: 7f98fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveRef(CBaseModelInfo * this) */

void __thiscall CBaseModelInfo::RemoveRef(CBaseModelInfo *this)

{
  this->m_numRefs = this->m_numRefs + -1;
                    /* Begin: inline void RemoveTexDictionaryRef(CBaseModelInfo * this) */
  CTxdStore::RemoveRef((int)this->m_txdIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b53c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x55b53c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b540` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 3 | `0x55b544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 4 | `0x55b544` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55b548` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x55b548` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55b54c` | **CALL** | `` | `(ram, 0x31b4c0, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x55b54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x55b54c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 27 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b53c | — |
| stmt_0 | StmtNode | load | 0x55b53c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b53c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b540 | 2 |
| expr_5 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | store | 0x55b544 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x55b544 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_10 | StmtNode | load | 0x55b548 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b548 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | call | 0x55b54c | 7 |
| expr_15 | ExprNode | None (ram, 0x31b4c0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x55b54c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55b54c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b53c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x55b53c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 2 | 0x55b540 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 3 | 0x55b544 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 4 | 0x55b544 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 5 | 0x55b548 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x55b548 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x55b54c | (ram, 0x31b4c0, 8)((register, 0x4000, 4)) |  | (ram, 0x31b4c0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x55b54c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x55b54c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b53c\n0x55b54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b53c | 0x55b54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b53c\n0x55b54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b53c | 0x55b54f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRef["RemoveRef"]
    RemoveRef_caller["RemoveRef"]
    RemoveRef_caller --> RemoveRef
    RemoveRef_callee["RemoveRef"]
    RemoveRef -->|"call"| RemoveRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveRef` | `CTxdStore` | `0x31b4c0` | `0x55b54c` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403c8` | — | — | DATA | No | Yes |
| `0x31e63c` | CBaseModelInfo::RemoveRef | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875570` | — | — | INDIRECTION | No | Yes |
| `0x8c3480` | — | — | DATA | No | Yes |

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

# Function: `Init`

> **Qualified Name:** `CBaseModelInfo::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b3d8` |
| **Signature** | `void Init(CBaseModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x55b3d8` .. `0x55b407` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:26
DWARF DIE: 7f9700
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CBaseModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b3d8
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void Init(CBaseModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* BaseModelInfo.cpp:26
   DWARF DIE: 7f9700
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CBaseModelInfo * this) */

void __thiscall CBaseModelInfo::Init(CBaseModelInfo *this)

{
  this->m_pColModel = (CColModel *)0x0;
  this->m_num2dEffects = '\0';
  this->m_pRwObject = (RwObject *)0x0;
  this->m_numRefs = 0;
  this->m_txdIndex = -1;
  this->m_n2dEffects = -1;
  this->m_dynamicIndex = -1;
  this->m_lodDistance = 2000.0;
  this->m_flags = 0xc0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x55b3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x55b3ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55b3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x55b3f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55b3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x55b3f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55b3f4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55b3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffff, 2)` | Store value to memory address |
| 10 | `0x55b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2)` | Store value to memory address |
| 11 | `0x55b3f8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55b3f8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x55b3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44fa0000, 4)` | Store value to memory address |
| 15 | `0x55b3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55b400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xc0, 2)` | Store value to memory address |
| 17 | `0x55b400` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55b404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 38 | 49 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b3d8 | — |
| stmt_0 | StmtNode | store | 0x55b3e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b3e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55b3ec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b3ec | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x27, 8) | — | — |
| stmt_8 | StmtNode | store | 0x55b3f0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b3f0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | store | 0x55b3f4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b3f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b3f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | store | 0x55b3f4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | store | 0x55b3f8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b3f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b3f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x55b3f8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | store | 0x55b3fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44fa0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b3fc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | store | 0x55b400 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xc0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x55b400 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | return | 0x55b404 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b3e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x55b3e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x55b3ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x55b3ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x27, 8) | inferred |
| 4 | 0x55b3f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x55b3f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x55b3f4 | *((unique, 0x10000038, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 2) | exact |
| 7 | 0x55b3f4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 8 | 0x55b3f4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 9 | 0x55b3f4 | *((unique, 0x10000040, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffff, 2) | exact |
| 10 | 0x55b3f8 | *((unique, 0x10000048, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2) | exact |
| 11 | 0x55b3f8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x55b3f8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 13 | 0x55b3f8 | *((unique, 0x10000050, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffff, 2) | exact |
| 14 | 0x55b3fc | *((unique, 0xc000, 8)) = (const, 0x44fa0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44fa0000, 4) | exact |
| 15 | 0x55b3fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x55b400 | *((unique, 0xbe00, 8)) = (const, 0xc0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xc0, 2) | exact |
| 17 | 0x55b400 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x55b404 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b3d8\n0x55b404"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b3d8 | 0x55b404 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55b3d8\n0x55b407"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b3d8 | 0x55b407 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CBaseModelInfo` | `0x320b20` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941640` | — | — | DATA | No | Yes |
| `0x320b2c` | CBaseModelInfo::Init | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875530` | — | — | INDIRECTION | No | Yes |
| `0x8c33a8` | — | — | DATA | No | Yes |
| `0x92f050` | — | — | DATA | No | Yes |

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

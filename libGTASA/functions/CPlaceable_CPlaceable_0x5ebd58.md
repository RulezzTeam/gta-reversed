# Function: `CPlaceable`

> **Qualified Name:** `CPlaceable::CPlaceable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebd58` |
| **Signature** | `void CPlaceable(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5ebd58` .. `0x5ebd6f` |

## Function Metadata

**Comment:**

Placeable.cpp:387
DWARF DIE: a36839
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CPlaceable(CPlaceable * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebd58
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void CPlaceable(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlaceable * | CPlaceable
 */

/* Placeable.cpp:387
   DWARF DIE: a36839
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CPlaceable(CPlaceable * this) */

void __thiscall CPlaceable::CPlaceable(CPlaceable *this)

{
  *(undefined8 *)&(this->m_transform).m_translate.super_RwV3d.z = 0;
  this->m_pMat = (CMatrix *)0x0;
  this->_vptr_CPlaceable = (_func_int **)&PTR__CPlaceable_00930098;
  (this->m_transform).m_translate.super_RwV3d.x = 0.0;
  (this->m_transform).m_translate.super_RwV3d.y = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x5ebd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x5ebd60` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ebd60` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ebd60` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ebd60` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ebd60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ebd60` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 8 | `0x5ebd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x100000b0, 8)` | Store value to memory address |
| 9 | `0x5ebd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x930098, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ebd68` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ebd68` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ebd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x5ebd68` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 22 | `0x5ebd6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 28 | 44 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebd58 | — |
| stmt_0 | StmtNode | store | 0x5ebd60 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x5ebd60 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ebd60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ebd60 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ebd60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ebd60 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebd60 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebd60 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5ebd68 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5ebd68 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ebd68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x930098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ebd68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ebd68 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ebd68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ebd68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ebd68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ebd68 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ebd68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ebd68 | 18 |
| expr_37 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ebd68 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5ebd68 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ebd68 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5ebd6c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebd60 | *((unique, 0x100000a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 8) | exact |
| 1 | 0x5ebd60 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 2 | 0x5ebd60 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5ebd60 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x5ebd60 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5ebd60 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ebd60 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5ebd60 | (unique, 0x100000a8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000a8, 8) | (unique, 0xef00, 8) | inferred |
| 8 | 0x5ebd68 | *((unique, 0x10000020, 8)) = (unique, 0x100000b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (unique, 0x100000b0, 8) | exact |
| 9 | 0x5ebd68 | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 10 | 0x5ebd68 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x930098, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x930098, 8) | inferred |
| 11 | 0x5ebd68 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ebd68 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5ebd68 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5ebd68 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5ebd68 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5ebd68 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5ebd68 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5ebd68 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5ebd68 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5ebd68 | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 21 | 0x5ebd68 | (unique, 0x100000b0, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000000, 8) | inferred |
| 22 | 0x5ebd6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebd58\n0x5ebd6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebd58 | 0x5ebd6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebd58\n0x5ebd6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebd58 | 0x5ebd6f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CPlaceable["CPlaceable"]
    CPlaceable_caller["CPlaceable"]
    CPlaceable_caller --> CPlaceable
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPlaceable` | `CPlaceable` | `0x328820` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454c0` | — | — | DATA | No | Yes |
| `0x32882c` | CPlaceable::CPlaceable | CPlaceable | COMPUTED_CALL | Yes | Yes |
| `0x878ff8` | — | — | INDIRECTION | No | Yes |
| `0x8d22d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPlaceable::CPlaceable | CPlaceable | DATA | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`

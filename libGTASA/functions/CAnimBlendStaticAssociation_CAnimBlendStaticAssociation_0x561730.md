# Function: `CAnimBlendStaticAssociation`

> **Qualified Name:** `CAnimBlendStaticAssociation::CAnimBlendStaticAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561730` |
| **Signature** | `void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendStaticAssociation` |
| **Class** | `CAnimBlendStaticAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x561730` .. `0x561757` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:34
DWARF DIE: 828eec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561730
 * Qualified namespace: CAnimBlendStaticAssociation
 * Class / struct (namespace): CAnimBlendStaticAssociation
 * Signature: void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* AnimBlendAssociation.cpp:34
   DWARF DIE: 828eec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this) */

void __thiscall
CAnimBlendStaticAssociation::CAnimBlendStaticAssociation(CAnimBlendStaticAssociation *this)

{
  *(undefined2 *)((long)&this->m_pAnimBlendHierarchy + 6) = 0;
  *(undefined8 *)((long)&this->m_pAnimBlendSequences + 6) = 0;
  this->m_animId = -1;
  this->m_animGrp = -1;
  this->_vptr_CAnimBlendStaticAssociation = (_func_int **)&PTR__CAnimBlendStaticAssociation_0092f4f0
  ;
  *(undefined8 *)&this->m_bitsFlag = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x56173c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56173c` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x6, 8)` | Integer addition |
| 3 | `0x56173c` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x56173c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 5 | `0x561740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x561740` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x561740` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x6, 8)` | Integer addition |
| 8 | `0x561740` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 9 | `0x561740` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 10 | `0x561748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffff, 2)` | Store value to memory address |
| 11 | `0x561748` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561748` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x561748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x56174c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 15 | `0x56174c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f4f0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56174c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56174c` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 18 | `0x561750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x561750` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x561750` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x561754` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 41 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendStaticAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561730 | — |
| stmt_0 | StmtNode | store | 0x56173c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x56173c | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56173c | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56173c | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56173c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000058, 8) | — | — |
| stmt_10 | StmtNode | store | 0x561740 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x561740 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x561740 | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561740 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x561740 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000068, 8) | — | — |
| stmt_20 | StmtNode | store | 0x561748 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x561748 | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561748 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | store | 0x561748 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | store | 0x56174c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000070, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56174c | 15 |
| expr_31 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f4f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56174c | 16 |
| expr_33 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56174c | 17 |
| expr_35 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x561750 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x561750 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x561750 | 20 |
| expr_41 | ExprNode | (unique, 0x10000078, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | return | 0x561754 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56173c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 1 | 0x56173c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x56173c | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x6, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x6, 8) | exact |
| 3 | 0x56173c | (unique, 0x10000050, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x56173c | (unique, 0xbe00, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000058, 8) | inferred |
| 5 | 0x561740 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 6 | 0x561740 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x561740 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (const, 0x6, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x6, 8) | exact |
| 8 | 0x561740 | (unique, 0x10000060, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000018, 8) | inferred |
| 9 | 0x561740 | (unique, 0xcb00, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000068, 8) | inferred |
| 10 | 0x561748 | *((unique, 0x10000040, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffff, 2) | exact |
| 11 | 0x561748 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 12 | 0x561748 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 13 | 0x561748 | *((unique, 0x10000048, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2) | exact |
| 14 | 0x56174c | *((unique, 0x10000030, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x10000070, 8) | exact |
| 15 | 0x56174c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f4f0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f4f0, 8) | inferred |
| 16 | 0x56174c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56174c | (unique, 0x10000070, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000000, 8) | inferred |
| 18 | 0x561750 | *((unique, 0x10000078, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | exact |
| 19 | 0x561750 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 20 | 0x561750 | (unique, 0x10000078, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000078, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x561754 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x561730\n0x561754"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561730 | 0x561754 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x561730\n0x561757"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561730 | 0x561757 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendStaticAssociation["CAnimBlendStaticAssociation"]
    CAnimBlendStaticAssociation_caller["CAnimBlendStaticAssociation"]
    CAnimBlendStaticAssociation_caller --> CAnimBlendStaticAssociation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x31eb10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940638` | — | — | DATA | No | Yes |
| `0x31eb1c` | CAnimBlendStaticAssociation::CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875be8` | — | — | INDIRECTION | No | Yes |
| `0x8c4d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CAnimBlendStaticAssociation::CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | DATA | Yes | Yes |

## Class Context: `CAnimBlendStaticAssociation`

```mermaid
classDiagram
    class CAnimBlendStaticAssociation {
        _func_int * * _vptr$CAnimBlendStaticAssociation
        int16 m_iNumAnimBlendNodes
        int16 m_animId
        int16 m_animGrp
        uint16 m_bitsFlag
        CAnimBlendStaticAssociation()
        Init()
        ~CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f4e0`

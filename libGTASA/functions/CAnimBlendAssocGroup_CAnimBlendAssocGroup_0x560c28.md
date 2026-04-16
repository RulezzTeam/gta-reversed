# Function: `CAnimBlendAssocGroup`

> **Qualified Name:** `CAnimBlendAssocGroup::CAnimBlendAssocGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560c28` |
| **Signature** | `void CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x560c28` .. `0x560c3b` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:19
DWARF DIE: 822b47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560c28
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

/* AnimBlendAssocGroup.cpp:19
   DWARF DIE: 822b47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendAssocGroup(CAnimBlendAssocGroup * this) */

void __thiscall CAnimBlendAssocGroup::CAnimBlendAssocGroup(CAnimBlendAssocGroup *this)

{
  this->m_aAssociationArray = (CAnimBlendStaticAssociation *)0x0;
  this->m_numAssociations = 0;
  this->m_idOffset = 0;
  this->m_pAnimBlock = (CAnimBlock *)0x0;
  this->m_grpId = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x560c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x560c2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x560c2c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x560c2c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x560c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x560c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x560c30` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x560c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 9 | `0x560c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x560c38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 22 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560c28 | — |
| stmt_0 | StmtNode | store | 0x560c2c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x560c2c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x560c2c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560c2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560c2c | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | store | 0x560c2c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x560c30 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560c30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x560c34 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x560c34 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | return | 0x560c38 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560c2c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 1 | 0x560c2c | *((unique, 0x10000020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | exact |
| 2 | 0x560c2c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x560c2c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x560c2c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 5 | 0x560c2c | *((unique, 0x10000028, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | exact |
| 6 | 0x560c30 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 7 | 0x560c30 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x560c34 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 9 | 0x560c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x560c38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560c28\n0x560c38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560c28 | 0x560c38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560c28\n0x560c3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560c28 | 0x560c3b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendAssocGroup["CAnimBlendAssocGroup"]
    CAnimBlendAssocGroup_caller["CAnimBlendAssocGroup"]
    CAnimBlendAssocGroup_caller --> CAnimBlendAssocGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendAssocGroup` | `CAnimBlendAssocGroup` | `0x31ca30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5c8` | — | — | DATA | No | Yes |
| `0x31ca3c` | CAnimBlendAssocGroup::CAnimBlendAssocGroup | CAnimBlendAssocGroup | COMPUTED_CALL | Yes | Yes |
| `0x875b70` | — | — | INDIRECTION | No | Yes |
| `0x8c4b58` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```


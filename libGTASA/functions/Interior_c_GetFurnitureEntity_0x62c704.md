# Function: `GetFurnitureEntity`

> **Qualified Name:** `Interior_c::GetFurnitureEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62c704` |
| **Signature** | `FurnitureEntity_c * GetFurnitureEntity(Interior_c * this, CEntity * pEntity)` |
| **Return Type** | `FurnitureEntity_c *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x62c704` .. `0x62c723` |

## Function Metadata

**Comment:**

Interior.cpp:194
DWARF DIE: b37aae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: FurnitureEntity_c * GetFurnitureEntity(Interior_c * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62c704
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: FurnitureEntity_c * GetFurnitureEntity(Interior_c * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FurnitureEntity_c * | FurnitureEntity_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:194
   DWARF DIE: b37aae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: FurnitureEntity_c * GetFurnitureEntity(Interior_c * this, CEntity *
   pEntity) */

FurnitureEntity_c * __thiscall Interior_c::GetFurnitureEntity(Interior_c *this,CEntity *pEntity)

{
  FurnitureEntity_c *pFVar1;
  
                    /* Unresolved local var: FurnitureEntity_c * pFurnEntity@[???] */
  for (pFVar1 = (FurnitureEntity_c *)(this->m_furnitureEntityList).m_head;
      (pFVar1 != (FurnitureEntity_c *)0x0 && (pFVar1->m_pData != pEntity));
      pFVar1 = (FurnitureEntity_c *)(pFVar1->super_ListItem_c).m_next) {
  }
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62c704` | **LOAD** | `(unique, 0x10000043, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x62c704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62c704` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62c704` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 4 | `0x62c708` | **INT_NOTEQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x62c708` | **CBRANCH** | `` | `(ram, 0x62c720, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 6 | `0x62c708` | **MULTIEQUAL** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x62c70c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x62c70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62c710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 10 | `0x62c714` | **CBRANCH** | `` | `(ram, 0x62c720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62c718` | **LOAD** | `(unique, 0x1000004b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x62c718` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62c718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62c718` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 15 | `0x62c720` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000009, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (unique, 0x10000009, 8) | ? | — | 2 | 56 | 54 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 50 | 59 | 9 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 50 | 60 | 10 |
| this | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar1 | FurnitureEntity_c * | (unique, 0x10000009, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar1 | (unique, 0x10000009, 8) | 0x62c708 | INT_NOTEQUAL@0x62c708, PTRSUB@0x62c70c, PTRSUB@0x62c718, RETURN@0x62c720 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62c704 | — |
| block_1 | BlockNode | B1 | 0x62c708 | — |
| block_2 | BlockNode | B2 | 0x62c70c | — |
| block_3 | BlockNode | B3 | 0x62c718 | — |
| block_4 | BlockNode | B4 | 0x62c720 | — |
| stmt_0 | StmtNode | load | 0x62c704 | 0 |
| expr_1 | ExprNode | (unique, 0x10000043, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62c704 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62c704 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62c704 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000043, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62c708 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 1) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x62c708 | 5 |
| expr_11 | ExprNode | None (ram, 0x62c720, 1), (unique, 0x10000011, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62c708 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x62c70c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62c70c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62c710 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x62c714 | 10 |
| expr_21 | ExprNode | None (ram, 0x62c720, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x62c718 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62c718 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62c718 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62c718 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x62c720 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62c704 | (unique, 0x10000043, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000043, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x62c704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 2 | 0x62c704 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62c704 | (register, 0x4000, 8) = cast((unique, 0x10000043, 8)) | (register, 0x4000, 8) | (unique, 0x10000043, 8) | inferred |
| 4 | 0x62c708 | (unique, 0x10000011, 1) = int_notequal((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000011, 1) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62c708 | if ((unique, 0x10000011, 1)) goto (ram, 0x62c720, 1) |  | (ram, 0x62c720, 1), (unique, 0x10000011, 1) | inferred |
| 6 | 0x62c708 | (unique, 0x10000009, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x62c70c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x62c70c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x10, 8) | inferred |
| 9 | 0x62c710 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x62c714 | if ((register, 0x108, 1)) goto (ram, 0x62c720, 1) |  | (ram, 0x62c720, 1), (register, 0x108, 1) | inferred |
| 11 | 0x62c718 | (unique, 0x1000004b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x62c718 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 13 | 0x62c718 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 14 | 0x62c718 | (register, 0x4000, 8) = cast((unique, 0x1000004b, 8)) | (register, 0x4000, 8) | (unique, 0x1000004b, 8) | inferred |
| 15 | 0x62c720 | return (unique, 0x10000009, 8) |  | (const, 0x0, 8), (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62c704\n0x62c708"]
    BB1["Block 1\n0x62c708\n0x62c708"]
    BB2["Block 2\n0x62c70c\n0x62c714"]
    BB3["Block 3\n0x62c718\n0x62c71c"]
    BB4["Block 4\n0x62c720\n0x62c720"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62c704 | 0x62c708 | 0 | 1 |
| 1 | 0x62c708 | 0x62c708 | 2 | 2 |
| 2 | 0x62c70c | 0x62c714 | 1 | 2 |
| 3 | 0x62c718 | 0x62c71c | 1 | 1 |
| 4 | 0x62c720 | 0x62c720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62c704\n0x62c70b"]
    BB1["Block 1\n0x62c70c\n0x62c717"]
    BB2["Block 2\n0x62c718\n0x62c71f"]
    BB3["Block 3\n0x62c720\n0x62c723"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62c704 | 0x62c70b | 2 |
| 1 | 0x62c70c | 0x62c717 | 3 |
| 2 | 0x62c718 | 0x62c71f | 2 |
| 3 | 0x62c720 | 0x62c723 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000009 |

## Call Graph

```mermaid
flowchart LR
    GetFurnitureEntity["GetFurnitureEntity"]
    GetFurnitureEntity_caller["GetFurnitureEntity"]
    GetFurnitureEntity_caller --> GetFurnitureEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFurnitureEntity` | `Interior_c` | `0x319160` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d960` | — | — | DATA | No | Yes |
| `0x31916c` | Interior_c::GetFurnitureEntity | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a638` | — | — | INDIRECTION | No | Yes |
| `0x8d8150` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```


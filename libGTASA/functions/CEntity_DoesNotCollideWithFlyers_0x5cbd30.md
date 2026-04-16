# Function: `DoesNotCollideWithFlyers`

> **Qualified Name:** `CEntity::DoesNotCollideWithFlyers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbd30` |
| **Signature** | `bool DoesNotCollideWithFlyers(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5cbd30` .. `0x5cbd6f` |

## Function Metadata

**Comment:**

Entity.cpp:993
DWARF DIE: 9b1e20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool DoesNotCollideWithFlyers(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cbd30
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool DoesNotCollideWithFlyers(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: ushort | ushort
 */

/* Entity.cpp:993
   DWARF DIE: 9b1e20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool DoesNotCollideWithFlyers(CEntity * this) */

bool __thiscall CEntity::DoesNotCollideWithFlyers(CEntity *this)

{
  ushort uVar1;
  
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsAnyTree(CAtomicModelInfo * this)
                       Begin: inline uint32 GetIsTree(CAtomicModelInfo * this) */
  uVar1 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags & 0x7800;
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
  if ((uVar1 == 0x1000) != (uVar1 != 0x800)) {
    return (bool)((byte)(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags >> 10) & 1);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbd34` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5cbd34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5cbd34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cbd3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5cbd3c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5cbd3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5cbd40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x5cbd40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cbd44` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 9 | `0x5cbd48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 10 | `0x5cbd50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 11 | `0x5cbd58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5cbd5c` | **CBRANCH** | `` | `(ram, 0x5cbd68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5cbd60` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000003d, 1)` | Direct copy/assignment of a value |
| 14 | `0x5cbd60` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x10000014, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x5cbd60` | **CAST** | `(unique, 0x1000003d, 1)` | `(unique, 0x10000018, 1)` | Type cast without changing bit representation |
| 16 | `0x5cbd64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5cbd64` | **SUBPIECE** | `(unique, 0x10000014, 1)` | `(unique, 0x1000003b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x5cbd64` | **INT_RIGHT** | `(unique, 0x1000003b, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x5cbd6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5cbd6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 100 | 100 | 0 |
| uVar1 | (unique, 0x24300, 2) | ? | — | 21 | 95 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cbd30 | — |
| block_1 | BlockNode | B1 | 0x5cbd68 | — |
| block_2 | BlockNode | B2 | 0x5cbd60 | — |
| stmt_0 | StmtNode | load | 0x5cbd34 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cbd34 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cbd34 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5cbd3c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cbd3c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cbd3c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5cbd40 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cbd40 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cbd44 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cbd48 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cbd50 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cbd58 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5cbd5c | 12 |
| expr_25 | ExprNode | None (ram, 0x5cbd68, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cbd60 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (unique, 0x1000003d, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cbd60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000014, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cbd60 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x10000018, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5cbd64 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cbd64 | 17 |
| expr_35 | ExprNode | (unique, 0x10000014, 1) (unique, 0x1000003b, 2), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cbd64 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_38 | StmtNode | return | 0x5cbd6c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cbd6c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cbd34 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5cbd34 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5cbd34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5cbd3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5cbd3c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5cbd3c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5cbd40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x5cbd40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x5cbd44 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 9 | 0x5cbd48 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 10 | 0x5cbd50 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 11 | 0x5cbd58 | (register, 0x108, 1) = int_notequal((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x108, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5cbd5c | if ((register, 0x108, 1)) goto (ram, 0x5cbd68, 1) |  | (ram, 0x5cbd68, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5cbd60 | (register, 0x4000, 1) = copy((unique, 0x1000003d, 1)) | (register, 0x4000, 1) | (unique, 0x1000003d, 1) | inferred |
| 14 | 0x5cbd60 | (unique, 0x10000018, 1) = int_and((unique, 0x10000014, 1), (const, 0x1, 1)) | (unique, 0x10000018, 1) | (unique, 0x10000014, 1), (const, 0x1, 1) | inferred |
| 15 | 0x5cbd60 | (unique, 0x1000003d, 1) = cast((unique, 0x10000018, 1)) | (unique, 0x1000003d, 1) | (unique, 0x10000018, 1) | inferred |
| 16 | 0x5cbd64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5cbd64 | (unique, 0x10000014, 1) = subpiece((unique, 0x1000003b, 2), (const, 0x0, 4)) | (unique, 0x10000014, 1) | (unique, 0x1000003b, 2), (const, 0x0, 4) | inferred |
| 18 | 0x5cbd64 | (unique, 0x1000003b, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x1000003b, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 19 | 0x5cbd6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5cbd6c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbd30\n0x5cbd5c"]
    BB1["Block 1\n0x5cbd68\n0x5cbd6c"]
    BB2["Block 2\n0x5cbd60\n0x5cbd64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbd30 | 0x5cbd5c | 0 | 2 |
| 1 | 0x5cbd68 | 0x5cbd6c | 1 | 0 |
| 2 | 0x5cbd60 | 0x5cbd64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbd30\n0x5cbd5f"]
    BB1["Block 1\n0x5cbd60\n0x5cbd67"]
    BB2["Block 2\n0x5cbd68\n0x5cbd6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cbd30 | 0x5cbd5f | 12 |
| 1 | 0x5cbd60 | 0x5cbd67 | 2 |
| 2 | 0x5cbd68 | 0x5cbd6f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesNotCollideWithFlyers["DoesNotCollideWithFlyers"]
    DoesNotCollideWithFlyers_caller["DoesNotCollideWithFlyers"]
    DoesNotCollideWithFlyers_caller --> DoesNotCollideWithFlyers
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoesNotCollideWithFlyers` | `CEntity` | `0x3317e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ca0` | — | — | DATA | No | Yes |
| `0x3317ec` | CEntity::DoesNotCollideWithFlyers | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782f8` | — | — | INDIRECTION | No | Yes |
| `0x8cec80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CEntity::DoesNotCollideWithFlyers | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`

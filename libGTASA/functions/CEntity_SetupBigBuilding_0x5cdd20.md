# Function: `SetupBigBuilding`

> **Qualified Name:** `CEntity::SetupBigBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cdd20` |
| **Signature** | `void SetupBigBuilding(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5cdd20` .. `0x5cdd5f` |

## Function Metadata

**Comment:**

Entity.cpp:1845
DWARF DIE: 9b68e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetupBigBuilding(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cdd20
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SetupBigBuilding(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:1845
   DWARF DIE: 9b68e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetupBigBuilding(CEntity * this) */

void __thiscall CEntity::SetupBigBuilding(CEntity *this)

{
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xfffffffffffefefe | 0x10100);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetIsLod(CBaseModelInfo * this, uint32 lod) */
  CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags =
       CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags | 0x20;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cdd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5cdd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cdd2c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000038, 8), (const, 0xfffffffffffefefe, 8)` | Bitwise AND |
| 3 | `0x5cdd2c` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x5cdd38` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10100, 8)` | Bitwise OR |
| 5 | `0x5cdd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 6 | `0x5cdd3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cdd3c` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x5cdd44` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x5cdd44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x5cdd44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5cdd4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x5cdd4c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cdd4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5cdd50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x5cdd50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cdd54` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise OR |
| 17 | `0x5cdd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 18 | `0x5cdd58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cdd5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 46 | 48 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cdd20 | — |
| stmt_0 | StmtNode | load | 0x5cdd20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cdd20 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cdd2c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000038, 8), (const, 0xfffffffffffefefe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cdd2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cdd38 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10100, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5cdd3c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cdd3c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cdd3c | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5cdd44 | 8 |
| expr_17 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cdd44 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cdd44 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5cdd4c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cdd4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cdd4c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x5cdd50 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cdd50 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cdd54 | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_34 | StmtNode | store | 0x5cdd58 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cdd58 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5cdd5c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cdd20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5cdd20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x5cdd2c | (register, 0x4040, 8) = int_and((unique, 0x10000038, 8), (const, 0xfffffffffffefefe, 8)) | (register, 0x4040, 8) | (unique, 0x10000038, 8), (const, 0xfffffffffffefefe, 8) | inferred |
| 3 | 0x5cdd2c | (unique, 0x10000038, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x5cdd38 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x10100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10100, 8) | inferred |
| 5 | 0x5cdd3c | *((unique, 0xc200, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000040, 8) | exact |
| 6 | 0x5cdd3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x5cdd3c | (unique, 0x10000040, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x5cdd44 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x5cdd44 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 10 | 0x5cdd44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 11 | 0x5cdd4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x5cdd4c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 13 | 0x5cdd4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5cdd50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x5cdd50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x5cdd54 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 17 | 0x5cdd58 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 18 | 0x5cdd58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x5cdd5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdd20\n0x5cdd5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cdd20 | 0x5cdd5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdd20\n0x5cdd5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cdd20 | 0x5cdd5f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupBigBuilding["SetupBigBuilding"]
    SetupBigBuilding_caller["SetupBigBuilding"]
    SetupBigBuilding_caller --> SetupBigBuilding
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupBigBuilding` | `CEntity` | `0x323390` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a78` | — | — | DATA | No | Yes |
| `0x32339c` | CEntity::SetupBigBuilding | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878390` | — | — | INDIRECTION | No | Yes |
| `0x8cef38` | — | — | DATA | No | Yes |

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

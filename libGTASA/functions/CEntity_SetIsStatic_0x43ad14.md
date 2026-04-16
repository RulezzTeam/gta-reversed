# Function: `SetIsStatic`

> **Qualified Name:** `CEntity::SetIsStatic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ad14` |
| **Signature** | `void SetIsStatic(CEntity * this, bool bIsStatic)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x43ad14` .. `0x43ad27` |

## Function Metadata

**Comment:**

Entity.h:210
DWARF DIE: 26a190
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetIsStatic(CEntity * this, bool bIsStatic)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43ad14
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SetIsStatic(CEntity * this, bool bIsStatic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

/* Entity.h:210
   DWARF DIE: 26a190
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetIsStatic(CEntity * this, bool bIsStatic) */

void __thiscall CEntity::SetIsStatic(CEntity *this,bool bIsStatic)

{
  this->m_nFlags =
       (CFlags)((ulong)this->m_nFlags & 0xfffffffffffffff8 |
               (ulong)this->m_nFlags & 3 | (ulong)(bIsStatic & 1) << 2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43ad14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x43ad14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43ad18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x43ad18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x43ad18` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x43ad1c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 6 | `0x43ad1c` | **INT_AND** | `(unique, 0x29800, 8)` | `(unique, 0x1000003c, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 7 | `0x43ad1c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000000c, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 8 | `0x43ad1c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 9 | `0x43ad1c` | **INT_AND** | `(unique, 0x1000000c, 8)` | `(unique, 0x10000044, 8), (const, 0x3, 8)` | Bitwise AND |
| 10 | `0x43ad1c` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x43ad1c` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x43ad20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 13 | `0x43ad20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43ad20` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 15 | `0x43ad24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |
| bIsStatic | (register, 0x4008, 1) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| bIsStatic | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43ad14 | — |
| stmt_0 | StmtNode | load | 0x43ad14 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43ad14 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43ad18 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43ad18 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43ad18 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x43ad1c | 5 |
| expr_11 | ExprNode | (unique, 0x29400, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43ad1c | 6 |
| expr_13 | ExprNode | (unique, 0x29800, 8) (unique, 0x1000003c, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43ad1c | 7 |
| expr_15 | ExprNode | (unique, 0x29900, 8) (unique, 0x1000000c, 8), (unique, 0x29400, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43ad1c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43ad1c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000c, 8) (unique, 0x10000044, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43ad1c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43ad1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | store | 0x43ad20 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43ad20 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43ad20 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | return | 0x43ad24 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43ad14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x43ad14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x43ad18 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x43ad18 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x43ad18 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 5 | 0x43ad1c | (unique, 0x29400, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 6 | 0x43ad1c | (unique, 0x29800, 8) = int_and((unique, 0x1000003c, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x29800, 8) | (unique, 0x1000003c, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 7 | 0x43ad1c | (unique, 0x29900, 8) = int_or((unique, 0x1000000c, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000000c, 8), (unique, 0x29400, 8) | inferred |
| 8 | 0x43ad1c | (register, 0x4040, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4040, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 9 | 0x43ad1c | (unique, 0x1000000c, 8) = int_and((unique, 0x10000044, 8), (const, 0x3, 8)) | (unique, 0x1000000c, 8) | (unique, 0x10000044, 8), (const, 0x3, 8) | inferred |
| 10 | 0x43ad1c | (unique, 0x1000003c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x43ad1c | (unique, 0x10000044, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000044, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x43ad20 | *((unique, 0xc200, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000004c, 8) | exact |
| 13 | 0x43ad20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x43ad20 | (unique, 0x1000004c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x43ad24 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad14\n0x43ad24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ad14 | 0x43ad24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43ad14\n0x43ad27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43ad14 | 0x43ad27 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | bIsStatic | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e0b8` | — | — | INDIRECTION | No | Yes |
| `0x8a54d8` | — | — | DATA | No | Yes |
| `0x924ed8` | — | — | DATA | No | Yes |
| `0x92fe40` | — | — | DATA | No | Yes |
| `0x92ff08` | — | — | DATA | No | Yes |
| `0x924fa0` | — | — | DATA | No | Yes |
| `0x92fff0` | — | — | DATA | No | Yes |
| `0x930240` | — | — | DATA | No | Yes |
| `0x931bd0` | — | — | DATA | No | Yes |
| `0x931cb8` | — | — | DATA | No | Yes |
| `0x931da0` | — | — | DATA | No | Yes |
| `0x931e68` | — | — | DATA | No | Yes |
| `0x931f58` | — | — | DATA | No | Yes |
| `0x933120` | — | — | DATA | No | Yes |
| `0x93bb78` | — | — | DATA | No | Yes |
| `0x93be68` | — | — | DATA | No | Yes |
| `0x93c098` | — | — | DATA | No | Yes |
| `0x93c2c8` | — | — | DATA | No | Yes |
| `0x93c4f0` | — | — | DATA | No | Yes |
| `0x93c740` | — | — | DATA | No | Yes |
| `0x93c990` | — | — | DATA | No | Yes |
| `0x93cbe0` | — | — | DATA | No | Yes |
| `0x93ce30` | — | — | DATA | No | Yes |
| `0x93d080` | — | — | DATA | No | Yes |
| `0x93d2a8` | — | — | DATA | No | Yes |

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

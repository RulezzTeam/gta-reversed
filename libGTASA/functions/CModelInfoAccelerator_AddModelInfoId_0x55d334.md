# Function: `AddModelInfoId`

> **Qualified Name:** `CModelInfoAccelerator::AddModelInfoId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d334` |
| **Signature** | `void AddModelInfoId(CModelInfoAccelerator * this, uint16 id)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x55d334` .. `0x55d34f` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:102
DWARF DIE: 80bb3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddModelInfoId(CModelInfoAccelerator * this, uint16 id)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d334
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void AddModelInfoId(CModelInfoAccelerator * this, uint16 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 */

/* ModelInfoAccel.cpp:102
   DWARF DIE: 80bb3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddModelInfoId(CModelInfoAccelerator * this, uint16 id) */

void __thiscall CModelInfoAccelerator::AddModelInfoId(CModelInfoAccelerator *this,uint16 id)

{
  this->m_pArrayModelInfoIds[this->m_nModelInfosAdded] = id;
  this->m_nModelInfosAdded = this->m_nModelInfosAdded + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x55d334` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d338` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x55d338` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x55d338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55d33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 2)` | Store value to memory address |
| 6 | `0x55d33c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x55d340` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x55d340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55d344` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 10 | `0x55d348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 11 | `0x55d348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55d34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 2) | ? | — | 10 | 10 | 0 |
| this | (register, 0x4000, 8) | ? | — | 46 | 49 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint16 word | 1 |
| this | CModelInfoAccelerator * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d334 | — |
| stmt_0 | StmtNode | load | 0x55d334 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d334 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55d338 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d338 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d338 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x55d33c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d33c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | load | 0x55d340 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55d340 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d344 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | store | 0x55d348 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d348 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x55d34c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x55d334 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55d338 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x55d338 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 4 | 0x55d338 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x55d33c | *((unique, 0xe300, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 2) | exact |
| 6 | 0x55d33c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 7 | 0x55d340 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x55d340 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x55d344 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 10 | 0x55d348 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 11 | 0x55d348 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55d34c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d334\n0x55d34c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d334 | 0x55d34c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d334\n0x55d34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d334 | 0x55d34f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint16 word |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875838` | — | — | INDIRECTION | No | Yes |
| `0x8c3ee8` | — | — | DATA | No | Yes |

## Class Context: `CModelInfoAccelerator`

```mermaid
classDiagram
    class CModelInfoAccelerator {
        uint16 * m_pArrayModelInfoIds
        uint16 m_nModelInfosAdded
        char[20] m_FileName
        bool m_bHasRun
        bool m_bFileFound
        GetEntry()
        GetNextModelInfoId()
        End()
        Begin()
        CModelInfoAccelerator()
    }
    note "No inheritance relations found"
```


# Function: `CModelInfoAccelerator`

> **Qualified Name:** `CModelInfoAccelerator::CModelInfoAccelerator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d1c8` |
| **Signature** | `void CModelInfoAccelerator(CModelInfoAccelerator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x55d1c8` .. `0x55d1db` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:25
DWARF DIE: 80b5ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CModelInfoAccelerator(CModelInfoAccelerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d1c8
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void CModelInfoAccelerator(CModelInfoAccelerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 */

/* ModelInfoAccel.cpp:25
   DWARF DIE: 80b5ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CModelInfoAccelerator(CModelInfoAccelerator * this) */

void __thiscall CModelInfoAccelerator::CModelInfoAccelerator(CModelInfoAccelerator *this)

{
                    /* Begin: inline void Init(CModelInfoAccelerator * this) */
  this->m_nModelInfosAdded = 0;
  this->m_bHasRun = false;
  this->m_bFileFound = false;
  this->m_pArrayModelInfoIds = (uint16 *)0x0;
  this->m_FileName[0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x55d1c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x55d1cc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55d1cc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55d1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x55d1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x55d1d0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55d1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x55d1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55d1d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 25 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d1c8 | — |
| stmt_0 | StmtNode | store | 0x55d1c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d1c8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x55d1cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d1cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d1cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_10 | StmtNode | store | 0x55d1cc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x55d1d0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d1d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x55d1d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d1d4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | return | 0x55d1d8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d1c8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 1 | 0x55d1c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x55d1cc | *((unique, 0x10000020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 1) | exact |
| 3 | 0x55d1cc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 4 | 0x55d1cc | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 5 | 0x55d1cc | *((unique, 0x10000028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | exact |
| 6 | 0x55d1d0 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 7 | 0x55d1d0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55d1d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x55d1d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 10 | 0x55d1d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1c8\n0x55d1d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d1c8 | 0x55d1d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1c8\n0x55d1db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d1c8 | 0x55d1db | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875800` | — | — | INDIRECTION | No | Yes |
| `0x8c3e18` | — | — | DATA | No | Yes |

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


# Function: `CDate`

> **Qualified Name:** `CDate::CDate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3ebc` |
| **Signature** | `void CDate(CDate * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDate` |
| **Class** | `CDate` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x6d3ebc` .. `0x6d3ec7` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:115
DWARF DIE: e5e208
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CDate(CDate * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3ebc
 * Qualified namespace: CDate
 * Class / struct (namespace): CDate
 * Signature: void CDate(CDate * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDate * | CDate
 */

/* GenericGameStorage.cpp:115
   DWARF DIE: e5e208
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CDate(CDate * this) */

void __thiscall CDate::CDate(CDate *this)

{
  this->Hour = 0;
  this->Day = 0;
  this->Month = 0;
  this->Year = 0;
  this->Sec = 0;
  this->Min = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6d3ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x6d3ebc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3ebc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6d3ebc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d3ebc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d3ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x6d3ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6d3ec0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d3ec0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d3ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x6d3ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 22 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDate * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3ebc | — |
| stmt_0 | StmtNode | store | 0x6d3ebc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6d3ebc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3ebc | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d3ebc | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6d3ebc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3ebc | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d3ebc | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6d3ebc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x6d3ec0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d3ec0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d3ec0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6d3ec0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x6d3ec4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3ebc | *((unique, 0x10000010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | exact |
| 1 | 0x6d3ebc | *((unique, 0x10000020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 4) | exact |
| 2 | 0x6d3ebc | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d3ebc | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x6d3ebc | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 5 | 0x6d3ebc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6d3ebc | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 7 | 0x6d3ebc | *((unique, 0x10000028, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | exact |
| 8 | 0x6d3ec0 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 9 | 0x6d3ec0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d3ec0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6d3ec0 | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 12 | 0x6d3ec4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3ebc\n0x6d3ec4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3ebc | 0x6d3ec4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3ebc\n0x6d3ec7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3ebc | 0x6d3ec7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDate * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e798` | — | — | INDIRECTION | No | Yes |
| `0x8e9740` | — | — | DATA | No | Yes |

## Class Context: `CDate`

```mermaid
classDiagram
    class CDate {
        UInt32 Sec
        UInt32 Min
        UInt32 Hour
        UInt32 Day
        UInt32 Month
        CDate()
        operator>()
        operator<()
        operator==()
        PopulateDateFields()
    }
    note "No inheritance relations found"
```


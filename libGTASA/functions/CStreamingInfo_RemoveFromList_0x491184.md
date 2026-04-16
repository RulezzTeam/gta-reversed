# Function: `RemoveFromList`

> **Qualified Name:** `CStreamingInfo::RemoveFromList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491184` |
| **Signature** | `void RemoveFromList(CStreamingInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x491184` .. `0x4911c7` |

## Function Metadata

**Comment:**

streaming.cpp:269
DWARF DIE: 47cf7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveFromList(CStreamingInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491184
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: void RemoveFromList(CStreamingInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:269
   DWARF DIE: 47cf7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveFromList(CStreamingInfo * this) */

void __thiscall CStreamingInfo::RemoveFromList(CStreamingInfo *this)

{
  ms_pArrayBase[this->m_nextIndex].m_prevIndex = this->m_prevIndex;
  ms_pArrayBase[this->m_prevIndex].m_nextIndex = this->m_nextIndex;
  this->m_nextIndex = -1;
  this->m_prevIndex = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49118c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x49118c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x49118c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x491190` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x491190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4911a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 6 | `0x4911a4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4911a4` | **PTRADD** | `(unique, 0x10000018, 8)` | `(ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4911a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4911a8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x4911a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4911a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4911ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 13 | `0x4911ac` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4911bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 15 | `0x4911bc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4911bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4911bc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4911c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x4911c0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4911c0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4911c0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4911c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffff, 2)` | Store value to memory address |
| 23 | `0x4911c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4911c4` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 52 | 62 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491184 | — |
| stmt_0 | StmtNode | load | 0x49118c | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49118c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x49118c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x491190 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x491190 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4911a4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4911a4 | 6 |
| expr_13 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4911a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x4911a4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000018, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4911a8 | 9 |
| expr_19 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4911a8 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4911a8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4911ac | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4911ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4911bc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4911bc | 15 |
| expr_31 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4911bc | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4911bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4911c0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4911c0 | 19 |
| expr_39 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x22, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4911c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4911c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4911c0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | return | 0x4911c4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4911c4 | 24 |
| expr_49 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49118c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x49118c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x49118c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x491190 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x491190 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 5 | 0x4911a4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 6 | 0x4911a4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x10, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x10, 4) | inferred |
| 7 | 0x4911a4 | (unique, 0x10000018, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000018, 8) | (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 8 | 0x4911a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000018, 8), (const, 0x2, 8) | inferred |
| 9 | 0x4911a8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x4911a8 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 11 | 0x4911a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 12 | 0x4911ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 13 | 0x4911ac | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4911bc | *((unique, 0x10000040, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x4a500, 2) | exact |
| 15 | 0x4911bc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x20, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x20, 4) | inferred |
| 16 | 0x4911bc | (unique, 0xe300, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (ram, 0x9f2178, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 17 | 0x4911bc | (unique, 0x10000040, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4911c0 | *((unique, 0x10000048, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffff, 2) | exact |
| 19 | 0x4911c0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x22, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x22, 4) | inferred |
| 20 | 0x4911c0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4911c0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 22 | 0x4911c0 | *((unique, 0x10000050, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffff, 2) | exact |
| 23 | 0x4911c4 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4911c4 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x491184\n0x4911c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491184 | 0x4911c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x491184\n0x4911c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491184 | 0x4911c7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870930` | — | — | INDIRECTION | No | Yes |
| `0x8afb58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CStreamingInfo::RemoveFromList | CStreamingInfo | DATA | Yes | Yes |

## Class Context: `CStreamingInfo`

```mermaid
classDiagram
    class CStreamingInfo {
        int16 m_nextIndex
        int16 m_prevIndex
        int16 m_nextModelOnCd
        uint8 m_flags
        uint8 m_image
        SetCdPosnAndSize()
        Init()
        GetCdPosnAndSize()
        Init()
        AddToList()
    }
    note "No inheritance relations found"
```


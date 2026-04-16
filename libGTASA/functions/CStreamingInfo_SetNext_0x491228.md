# Function: `SetNext`

> **Qualified Name:** `CStreamingInfo::SetNext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491228` |
| **Signature** | `void SetNext(CStreamingInfo * this, CStreamingInfo * info)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x491228` .. `0x49125f` |

## Function Metadata

**Comment:**

streaming.cpp:310
DWARF DIE: 47cfde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetNext(CStreamingInfo * this, CStreamingInfo * info)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491228
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: void SetNext(CStreamingInfo * this, CStreamingInfo * info)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:310
   DWARF DIE: 47cfde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetNext(CStreamingInfo * this, CStreamingInfo * info) */

void __thiscall CStreamingInfo::SetNext(CStreamingInfo *this,CStreamingInfo *info)

{
  if (info != (CStreamingInfo *)0x0) {
    this->m_nextIndex = (short)((ulong)((long)info - (long)ms_pArrayBase) >> 2) * -0x3333;
    return;
  }
  this->m_nextIndex = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x491228` | **CBRANCH** | `` | `(ram, 0x491254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x491240` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000001d, 8), (unique, 0x10000025, 8)` | Integer subtraction |
| 3 | `0x491240` | **CAST** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x491240` | **CAST** | `(unique, 0x10000025, 8)` | `(ram, 0x9f2178, 8)` | Type cast without changing bit representation |
| 5 | `0x491244` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000002d, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x491244` | **CAST** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x491248` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000008, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 8 | `0x49124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 9 | `0x49124c` | **SUBPIECE** | `(unique, 0x10000008, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x49124c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49124c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x491250` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x491250` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 14 | `0x491258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0xffff, 2)` | Store value to memory address |
| 15 | `0x491258` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x491258` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49125c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x49125c` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info | (register, 0x4008, 8) | ? | — | 0 | 47 | 47 |
| this | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info | CStreamingInfo * | 1 |
| this | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491228 | — |
| block_1 | BlockNode | B1 | 0x491254 | — |
| block_2 | BlockNode | B2 | 0x49122c | — |
| stmt_0 | StmtNode | assignment | 0x491228 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x491228 | 1 |
| expr_3 | ExprNode | None (ram, 0x491254, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x491240 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001d, 8), (unique, 0x10000025, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x491240 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x491240 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x491244 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002d, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x491244 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x491248 | 7 |
| expr_15 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000008, 2), (const, 0xcccd, 2) | — | — |
| stmt_16 | StmtNode | store | 0x49124c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000d, 8), (unique, 0x74a00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x49124c | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49124c | 10 |
| expr_21 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49124c | 11 |
| expr_23 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x491250 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x491250 | 13 |
| expr_27 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_28 | StmtNode | store | 0x491258 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x491258 | 15 |
| expr_31 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x19, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x491258 | 16 |
| expr_33 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x49125c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49125c | 18 |
| expr_37 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491228 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x491228 | if ((unique, 0x31600, 1)) goto (ram, 0x491254, 1) |  | (ram, 0x491254, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x491240 | (register, 0x4040, 8) = (unique, 0x1000001d, 8) - (unique, 0x10000025, 8) | (register, 0x4040, 8) | (unique, 0x1000001d, 8), (unique, 0x10000025, 8) | exact |
| 3 | 0x491240 | (unique, 0x1000001d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x491240 | (unique, 0x10000025, 8) = cast((ram, 0x9f2178, 8)) | (unique, 0x10000025, 8) | (ram, 0x9f2178, 8) | inferred |
| 5 | 0x491244 | (register, 0x4040, 8) = int_right((unique, 0x1000002d, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x1000002d, 8), (const, 0x2, 8) | inferred |
| 6 | 0x491244 | (unique, 0x1000002d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000002d, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x491248 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000008, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000008, 2), (const, 0xcccd, 2) | inferred |
| 8 | 0x49124c | *((unique, 0x1000000d, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000000d, 8), (unique, 0x74a00, 2) | exact |
| 9 | 0x49124c | (unique, 0x10000008, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000008, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 10 | 0x49124c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x11, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x11, 4) | inferred |
| 11 | 0x49124c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x491250 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x491250 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 14 | 0x491258 | *((unique, 0x10000015, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0xffff, 2) | exact |
| 15 | 0x491258 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x19, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x19, 4) | inferred |
| 16 | 0x491258 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49125c | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x49125c | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x491228\n0x491228"]
    BB1["Block 1\n0x491254\n0x49125c"]
    BB2["Block 2\n0x49122c\n0x491250"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491228 | 0x491228 | 0 | 2 |
| 1 | 0x491254 | 0x49125c | 1 | 0 |
| 2 | 0x49122c | 0x491250 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x491228\n0x49122b"]
    BB1["Block 1\n0x49122c\n0x491253"]
    BB2["Block 2\n0x491254\n0x49125f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491228 | 0x49122b | 1 |
| 1 | 0x49122c | 0x491253 | 10 |
| 2 | 0x491254 | 0x49125f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info | CStreamingInfo * |
| parameter | this | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000d, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000015, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870948` | — | — | INDIRECTION | No | Yes |
| `0x8afba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x491254` | CStreamingInfo::SetNext | CStreamingInfo::SetNext | CStreamingInfo | CONDITIONAL_JUMP | No | Yes |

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


# Function: `GetCdPosnAndSize`

> **Qualified Name:** `CStreamingInfo::GetCdPosnAndSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4912d4` |
| **Signature** | `bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn, uint32 * size)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4912d4` .. `0x491317` |

## Function Metadata

**Comment:**

streaming.cpp:359
DWARF DIE: 47d08d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn, uint32 * size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4912d4
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn, uint32 * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint32 * | uint32
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:359
   DWARF DIE: 47d08d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn, uint32 *
   size) */

bool __thiscall CStreamingInfo::GetCdPosnAndSize(CStreamingInfo *this,uint32 *posn,uint32 *size)

{
  if (this->m_cdSize != 0) {
    *posn = CStreaming::ms_files[this->m_image].m_lsn + this->m_cdPosn;
    *size = this->m_cdSize;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4912d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4912d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4912d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4912d8` | **CBRANCH** | `` | `(ram, 0x491310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4912e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4912e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4912e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4912e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4912e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4912f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4912f4` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4912f4` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4912f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4912f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 14 | `0x4912fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 15 | `0x491300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x491300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x491308` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x49130c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x49130c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x491314` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x491314` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 8) | ? | — | 36 | 36 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |
| this | (register, 0x4000, 8) | ? | — | 61 | 65 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | uint32 * | 1 |
| posn | uint32 * | 1 |
| this | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4912d4 | — |
| block_1 | BlockNode | B1 | 0x491310 | — |
| block_2 | BlockNode | B2 | 0x4912dc | — |
| stmt_0 | StmtNode | load | 0x4912d4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4912d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4912d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4912d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x491310, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4912e0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4912e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4912e0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4912e4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4912e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4912f4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4912f4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4912f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000001, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x4912f4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4912f8 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | store | 0x4912fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x491300 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x491300 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | store | 0x491308 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | return | 0x49130c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x49130c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | return | 0x491314 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x491314 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4912d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4912d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x4912d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4912d8 | if ((unique, 0x31500, 1)) goto (ram, 0x491310, 1) |  | (ram, 0x491310, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4912e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4912e0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x4912e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 7 | 0x4912e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4912e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4912f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4912f4 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 11 | 0x4912f4 | (unique, 0x10000039, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x4912f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x4912f8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 14 | 0x4912fc | *((register, 0x4008, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x23d00, 4) | exact |
| 15 | 0x491300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x491300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 17 | 0x491308 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x49130c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x49130c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x491314 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x491314 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4912d4\n0x4912d8"]
    BB1["Block 1\n0x491310\n0x491314"]
    BB2["Block 2\n0x4912dc\n0x49130c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4912d4 | 0x4912d8 | 0 | 2 |
| 1 | 0x491310 | 0x491314 | 1 | 0 |
| 2 | 0x4912dc | 0x49130c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4912d4\n0x4912db"]
    BB1["Block 1\n0x4912dc\n0x49130f"]
    BB2["Block 2\n0x491310\n0x491317"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4912d4 | 0x4912db | 2 |
| 1 | 0x4912dc | 0x49130f | 13 |
| 2 | 0x491310 | 0x491317 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | uint32 * |
| parameter | posn | uint32 * |
| parameter | this | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCdPosnAndSize["GetCdPosnAndSize"]
    GetCdPosnAndSize_caller["GetCdPosnAndSize"]
    GetCdPosnAndSize_caller --> GetCdPosnAndSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCdPosnAndSize` | `CStreamingInfo` | `0x32f3d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a98` | — | — | DATA | No | Yes |
| `0x32f3dc` | CStreamingInfo::GetCdPosnAndSize | CStreamingInfo | COMPUTED_CALL | Yes | Yes |
| `0x870970` | — | — | INDIRECTION | No | Yes |
| `0x8afc18` | — | — | DATA | No | Yes |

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


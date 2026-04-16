# Function: `MoveMemory`

> **Qualified Name:** `CAnimBlendSequence::MoveMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564428` |
| **Signature** | `bool MoveMemory(CAnimBlendSequence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x564428` .. `0x564473` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:337
DWARF DIE: 836a2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MoveMemory(CAnimBlendSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x564428
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: bool MoveMemory(CAnimBlendSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MoveMemory @ 0x321aa0 | CMemoryMgr
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendSequence.cpp:337
   DWARF DIE: 836a2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MoveMemory(CAnimBlendSequence * this) */

bool __thiscall CAnimBlendSequence::MoveMemory(CAnimBlendSequence *this)

{
  uint8 *puVar1;
  
                    /* Unresolved local var: void * pData@[???] */
  if (((byte)this->m_bitsFlag >> 3 & 1) == 0) {
    if (this->m_pKeyFrames == (uint8 *)0x0) {
      return false;
    }
    puVar1 = CMemoryMgr::MoveMemory(this->m_pKeyFrames);
    if (puVar1 != this->m_pKeyFrames) {
      this->m_pKeyFrames = puVar1;
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564438` | **LOAD** | `(unique, 0x1000003d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x564438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x564438` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000003d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x56443c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x56443c` | **CBRANCH** | `` | `(ram, 0x564464, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x56443c` | **INT_RIGHT** | `(unique, 0x10000011, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x56443c` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x10000011, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x564440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x564440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x564444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x564444` | **CBRANCH** | `` | `(ram, 0x564468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x564448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x56444c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x56444c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x564450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 15 | `0x564454` | **CBRANCH** | `` | `(ram, 0x564464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x564458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x564458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x564470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x564470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x564470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x564470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x564470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x564470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (register, 0x4000, 8) | ? | — | 30 | 44 | 14 |
| this | (register, 0x4000, 8) | ? | — | 130 | 133 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x564428 | — |
| block_1 | BlockNode | B1 | 0x564440 | — |
| block_2 | BlockNode | B2 | 0x564468 | — |
| block_3 | BlockNode | B3 | 0x564448 | — |
| block_4 | BlockNode | B4 | 0x564458 | — |
| block_5 | BlockNode | B5 | 0x564464 | — |
| stmt_0 | StmtNode | load | 0x564438 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x564438 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x564438 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000003d, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56443c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x56443c | 4 |
| expr_9 | ExprNode | None (ram, 0x564464, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x56443c | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56443c | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000011, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x564440 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x564440 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x564444 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x564444 | 10 |
| expr_21 | ExprNode | None (ram, 0x564468, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x564448 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x56444c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56444c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x564450 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x564454 | 15 |
| expr_31 | ExprNode | None (ram, 0x564464, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | store | 0x564458 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x564458 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | return | 0x564470 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x564470 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x564470 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | return | 0x564470 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x564470 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x564470 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x564438 | (unique, 0x1000003d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000003d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x564438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x564438 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000003d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000003d, 2), (const, 0x0, 4) | inferred |
| 3 | 0x56443c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 4 | 0x56443c | if ((unique, 0x30c00, 1)) goto (ram, 0x564464, 1) |  | (ram, 0x564464, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x56443c | (unique, 0x10000011, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000011, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 6 | 0x56443c | (unique, 0x10000012, 1) = int_and((unique, 0x10000011, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000011, 1), (const, 0x1, 1) | inferred |
| 7 | 0x564440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x564440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x564444 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x564444 | if ((unique, 0x31600, 1)) goto (ram, 0x564468, 1) |  | (ram, 0x564468, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x564448 | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x56444c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x56444c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x564450 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x564454 | if ((register, 0x108, 1)) goto (ram, 0x564464, 1) |  | (ram, 0x564464, 1), (register, 0x108, 1) | inferred |
| 16 | 0x564458 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x564458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x564470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x564470 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x564470 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x564470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x564470 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x564470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x564428\n0x56443c"]
    BB1["Block 1\n0x564440\n0x564444"]
    BB2["Block 2\n0x564468\n0x564470"]
    BB3["Block 3\n0x564448\n0x564454"]
    BB4["Block 4\n0x564458\n0x564470"]
    BB5["Block 5\n0x564464\n0x564470"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564428 | 0x56443c | 0 | 2 |
| 1 | 0x564440 | 0x564444 | 1 | 2 |
| 2 | 0x564468 | 0x564470 | 1 | 0 |
| 3 | 0x564448 | 0x564454 | 1 | 2 |
| 4 | 0x564458 | 0x564470 | 1 | 0 |
| 5 | 0x564464 | 0x564470 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x564428\n0x56443f"]
    BB1["Block 1\n0x564440\n0x564447"]
    BB2["Block 2\n0x564448\n0x564457"]
    BB3["Block 3\n0x564458\n0x564463"]
    BB4["Block 4\n0x564464\n0x564467"]
    BB5["Block 5\n0x564468\n0x564473"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x564428 | 0x56443f | 6 |
| 1 | 0x564440 | 0x564447 | 2 |
| 2 | 0x564448 | 0x564457 | 4 |
| 3 | 0x564458 | 0x564463 | 3 |
| 4 | 0x564464 | 0x564467 | 1 |
| 5 | 0x564468 | 0x564473 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveMemory["MoveMemory"]
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> MoveMemory
    MoveMemory_callee["MoveMemory"]
    MoveMemory -->|"call"| MoveMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MoveMemory` | `CAnimBlendSequence` | `0x32b5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x564448` | No | Yes | MoveMemory |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b80` | — | — | DATA | No | Yes |
| `0x32b5ac` | CAnimBlendSequence::MoveMemory | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e38` | — | — | INDIRECTION | No | Yes |
| `0x8c5630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendSequence::MoveMemory | CAnimBlendSequence | WRITE | Yes | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```


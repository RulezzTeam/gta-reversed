# Function: `SetBoneTag`

> **Qualified Name:** `CAnimBlendSequence::SetBoneTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563e84` |
| **Signature** | `void SetBoneTag(CAnimBlendSequence * this, int32 tag)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x563e84` .. `0x563e9f` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:49
DWARF DIE: 835c71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBoneTag(CAnimBlendSequence * this, int32 tag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563e84
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void SetBoneTag(CAnimBlendSequence * this, int32 tag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendSequence.cpp:49
   DWARF DIE: 835c71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBoneTag(CAnimBlendSequence * this, int32 tag) */

void __thiscall CAnimBlendSequence::SetBoneTag(CAnimBlendSequence *this,int32 tag)

{
  if (tag != -1) {
                    /* Begin: inline void SetFlag(CAnimBlendSequence * this, uint32 flag) */
    (this->field_0).m_boneTag = (int16)tag;
    this->m_bitsFlag = this->m_bitsFlag | 0x10;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x563e88` | **CBRANCH** | `` | `(ram, 0x563e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x563e8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x563e8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 5 | `0x563e90` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x563e90` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x563e90` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x563e94` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 9 | `0x563e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 10 | `0x563e98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x563e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tag | (register, 0x4008, 4) | ? | — | 5 | 29 | 24 |
| this | (register, 0x4000, 8) | ? | — | 49 | 51 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tag | typedef int32 sdword | 1 |
| this | CAnimBlendSequence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563e84 | — |
| block_1 | BlockNode | B1 | 0x563e8c | — |
| block_2 | BlockNode | B2 | 0x563e9c | — |
| stmt_0 | StmtNode | assignment | 0x563e84 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x563e88 | 1 |
| expr_3 | ExprNode | None (ram, 0x563e9c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x563e8c | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563e8c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x563e90 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x74a00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x563e90 | 5 |
| expr_11 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x563e90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x563e90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000009, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x563e94 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_18 | StmtNode | store | 0x563e98 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x563e98 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | return | 0x563e9c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563e84 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x563e88 | if ((register, 0x108, 1)) goto (ram, 0x563e9c, 1) |  | (ram, 0x563e9c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x563e8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x563e8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x563e90 | *((unique, 0x10000019, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x74a00, 2) | exact |
| 5 | 0x563e90 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 6 | 0x563e90 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x563e90 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 4)) | (unique, 0x10000019, 8) | (unique, 0x10000009, 8), (const, 0x0, 4) | inferred |
| 8 | 0x563e94 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 9 | 0x563e98 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 10 | 0x563e98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x563e9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x563e84\n0x563e88"]
    BB1["Block 1\n0x563e8c\n0x563e98"]
    BB2["Block 2\n0x563e9c\n0x563e9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563e84 | 0x563e88 | 0 | 2 |
| 1 | 0x563e8c | 0x563e98 | 1 | 1 |
| 2 | 0x563e9c | 0x563e9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x563e84\n0x563e8b"]
    BB1["Block 1\n0x563e8c\n0x563e9b"]
    BB2["Block 2\n0x563e9c\n0x563e9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563e84 | 0x563e8b | 2 |
| 1 | 0x563e8c | 0x563e9b | 4 |
| 2 | 0x563e9c | 0x563e9f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tag | typedef int32 sdword |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBoneTag["SetBoneTag"]
    SetBoneTag_caller["SetBoneTag"]
    SetBoneTag_caller --> SetBoneTag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBoneTag` | `CAnimBlendSequence` | `0x3193f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93daa8` | — | — | DATA | No | Yes |
| `0x3193fc` | CAnimBlendSequence::SetBoneTag | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e00` | — | — | INDIRECTION | No | Yes |
| `0x8c5570` | — | — | DATA | No | Yes |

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


# Function: `~CAnimBlendSequence`

> **Qualified Name:** `CAnimBlendSequence::~CAnimBlendSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563e44` |
| **Signature** | `void ~CAnimBlendSequence(CAnimBlendSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x563e44` .. `0x563e5b` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:23
DWARF DIE: 835bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CAnimBlendSequence(CAnimBlendSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563e44
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void ~CAnimBlendSequence(CAnimBlendSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendSequence.cpp:23
   DWARF DIE: 835bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CAnimBlendSequence(CAnimBlendSequence * this) */

void __thiscall CAnimBlendSequence::~CAnimBlendSequence(CAnimBlendSequence *this)

{
  if ((((byte)this->m_bitsFlag >> 3 & 1) == 0) && (this->m_pKeyFrames != (uint8 *)0x0)) {
    CMemoryMgr::Free(this->m_pKeyFrames);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563e44` | **LOAD** | `(unique, 0x1000001d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x563e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563e44` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000001d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x563e48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x563e48` | **CBRANCH** | `` | `(ram, 0x563e58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x563e48` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x563e48` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x563e4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x563e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x563e50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x563e50` | **CBRANCH** | `` | `(ram, 0x563e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x563e54` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x563e54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x563e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 30 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563e44 | — |
| block_1 | BlockNode | B1 | 0x563e4c | — |
| block_2 | BlockNode | B2 | 0x563e58 | — |
| block_3 | BlockNode | B3 | 0x563e54 | — |
| stmt_0 | StmtNode | load | 0x563e44 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563e44 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x563e44 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000001d, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x563e48 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x563e48 | 4 |
| expr_9 | ExprNode | None (ram, 0x563e58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x563e48 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x563e48 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x563e4c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563e4c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x563e50 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x563e50 | 10 |
| expr_21 | ExprNode | None (ram, 0x563e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x563e54 | 11 |
| expr_23 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x563e54 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x563e58 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563e44 | (unique, 0x1000001d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000001d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x563e44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x563e44 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000001d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000001d, 2), (const, 0x0, 4) | inferred |
| 3 | 0x563e48 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x563e48 | if ((unique, 0x30c00, 1)) goto (ram, 0x563e58, 1) |  | (ram, 0x563e58, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x563e48 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 6 | 0x563e48 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 7 | 0x563e4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x563e4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x563e50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x563e50 | if ((unique, 0x31600, 1)) goto (ram, 0x563e58, 1) |  | (ram, 0x563e58, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x563e54 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x563e54 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x563e58 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x563e44\n0x563e48"]
    BB1["Block 1\n0x563e4c\n0x563e50"]
    BB2["Block 2\n0x563e58\n0x563e58"]
    BB3["Block 3\n0x563e54\n0x563e54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563e44 | 0x563e48 | 0 | 2 |
| 1 | 0x563e4c | 0x563e50 | 1 | 2 |
| 2 | 0x563e58 | 0x563e58 | 2 | 0 |
| 3 | 0x563e54 | 0x563e54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x563e44\n0x563e4b"]
    BB1["Block 1\n0x563e4c\n0x563e53"]
    BB2["Block 2\n0x563e54\n0x563e57"]
    BB3["Block 3\n0x563e58\n0x563e5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563e44 | 0x563e4b | 2 |
| 1 | 0x563e4c | 0x563e53 | 2 |
| 2 | 0x563e54 | 0x563e57 | 1 |
| 3 | 0x563e58 | 0x563e5b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendSequence["~CAnimBlendSequence"]
    _CAnimBlendSequence_caller["~CAnimBlendSequence"]
    _CAnimBlendSequence_caller --> _CAnimBlendSequence
    Free_callee["Free"]
    _CAnimBlendSequence -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAnimBlendSequence` | `CAnimBlendSequence` | `0x3258e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x563e54` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d20` | — | — | DATA | No | Yes |
| `0x3258ec` | CAnimBlendSequence::~CAnimBlendSequence | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875df0` | — | — | INDIRECTION | No | Yes |
| `0x8c5538` | — | — | DATA | No | Yes |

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


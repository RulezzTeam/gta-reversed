# Function: `Draw`

> **Qualified Name:** `CTapEffect::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b06c` |
| **Signature** | `void Draw(CTapEffect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTapEffect` |
| **Class** | `CTapEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x46b06c` .. `0x46b0f3` |

## Function Metadata

**Comment:**

TapEffect.cpp:91
DWARF DIE: 2f414e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CTapEffect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b06c
 * Qualified namespace: CTapEffect
 * Class / struct (namespace): CTapEffect
 * Signature: void Draw(CTapEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CTapEffect * | CTapEffect
 */

/* TapEffect.cpp:91
   DWARF DIE: 2f414e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CTapEffect * this) */

void __thiscall CTapEffect::Draw(CTapEffect *this)

{
  UInt8 alpha;
  CRGBA aCStack_28 [2];
  
  if ((this->m_Sprite).mpTexture != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fAlpha@[???] */
    if (this->m_fScale <= 30.0) {
      alpha = 0x80;
    }
    else {
      alpha = (UInt8)(int)(((this->m_fScale + -30.0) / -30.0) * 128.0 + 128.0);
    }
    CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,alpha);
    CSprite2d::Draw(&this->m_Sprite,&this->m_RectScreen,aCStack_28);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 1 | `0x46b080` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46b080` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x46b084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x46b084` | **CBRANCH** | `` | `(ram, 0x46b0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x46b088` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x46b088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x46b094` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x46b094` | **CBRANCH** | `` | `(ram, 0x46b0b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x46b0a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 10 | `0x46b0a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point division |
| 11 | `0x46b0ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 12 | `0x46b0ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x43000000, 4)` | Floating-point addition |
| 13 | `0x46b0b0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x46b0b0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x46b0b4` | **BRANCH** | `` | `(ram, 0x46b0bc, 1)` | Unconditional jump to target address |
| 16 | `0x46b0b8` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 17 | `0x46b0bc` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x46b0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x46b0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x46b0d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 21 | `0x46b0d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46b0e0` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 23 | `0x46b0f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4020, 1) | ? | — | 102 | 306 | 204 |
| alpha | (register, 0x4020, 1) | ? | — | 304 | 306 | 2 |
| alpha | (register, 0x4020, 1) | ? | — | 305 | 306 | 1 |
| this | (register, 0x4000, 8) | ? | — | 307 | 310 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTapEffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| alpha | (register, 0x4020, 1) | 0x46b0bc | CALL@0x46b0d0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b06c | — |
| block_1 | BlockNode | B1 | 0x46b088 | — |
| block_2 | BlockNode | B2 | 0x46b0b8 | — |
| block_3 | BlockNode | B3 | 0x46b098 | — |
| block_4 | BlockNode | B4 | 0x46b0bc | — |
| block_5 | BlockNode | B5 | 0x46b0e4 | — |
| stmt_0 | StmtNode | load | 0x46b080 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46b080 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46b080 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46b084 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x46b084 | 4 |
| expr_9 | ExprNode | None (ram, 0x46b0e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x46b088 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b088 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46b094 | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x46b094 | 8 |
| expr_17 | ExprNode | None (ram, 0x46b0b8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x46b0a4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46b0a8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b0ac | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46b0ac | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x43000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46b0b0 | 13 |
| expr_27 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46b0b0 | 14 |
| expr_29 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x46b0b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x46b0bc, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x46b0b8 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 1) (const, 0x80, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x46b0bc | 17 |
| expr_35 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (register, 0x4020, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x46b0bc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46b0c0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x46b0d0 | 20 |
| expr_41 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_42 | StmtNode | assignment | 0x46b0d4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x46b0e0 | 22 |
| expr_45 | ExprNode | None (ram, 0x32d540, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_46 | StmtNode | return | 0x46b0f0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 1 | 0x46b080 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x46b080 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x46b084 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x46b084 | if ((unique, 0x31600, 1)) goto (ram, 0x46b0e4, 1) |  | (ram, 0x46b0e4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x46b088 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x46b088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x46b094 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41f00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 8 | 0x46b094 | if ((unique, 0x2b00, 1)) goto (ram, 0x46b0b8, 1) |  | (ram, 0x46b0b8, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x46b0a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 10 | 0x46b0a8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 11 | 0x46b0ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 12 | 0x46b0ac | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x43000000, 4) | inferred |
| 13 | 0x46b0b0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x46b0b0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 15 | 0x46b0b4 | branch((ram, 0x46b0bc, 1)) |  | (ram, 0x46b0bc, 1) | inferred |
| 16 | 0x46b0b8 | (register, 0x4020, 1) = copy((const, 0x80, 1)) | (register, 0x4020, 1) | (const, 0x80, 1) | inferred |
| 17 | 0x46b0bc | (register, 0x4020, 1) = phi((register, 0x4020, 1), (register, 0x4020, 1)) | (register, 0x4020, 1) | (register, 0x4020, 1), (register, 0x4020, 1) | inferred |
| 18 | 0x46b0bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x46b0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 20 | 0x46b0d0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 21 | 0x46b0d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 22 | 0x46b0e0 | (ram, 0x32d540, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (u... | inferred |
| 23 | 0x46b0f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x46b06c\n0x46b084"]
    BB1["Block 1\n0x46b088\n0x46b094"]
    BB2["Block 2\n0x46b0b8\n0x46b0b8"]
    BB3["Block 3\n0x46b098\n0x46b0b4"]
    BB4["Block 4\n0x46b0bc\n0x46b0e0"]
    BB5["Block 5\n0x46b0e4\n0x46b0f0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b06c | 0x46b084 | 0 | 2 |
| 1 | 0x46b088 | 0x46b094 | 1 | 2 |
| 2 | 0x46b0b8 | 0x46b0b8 | 1 | 1 |
| 3 | 0x46b098 | 0x46b0b4 | 1 | 1 |
| 4 | 0x46b0bc | 0x46b0e0 | 2 | 1 |
| 5 | 0x46b0e4 | 0x46b0f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x46b06c\n0x46b087"]
    BB1["Block 1\n0x46b088\n0x46b097"]
    BB2["Block 2\n0x46b098\n0x46b0b7"]
    BB3["Block 3\n0x46b0b8\n0x46b0bb"]
    BB4["Block 4\n0x46b0bc\n0x46b0e3"]
    BB5["Block 5\n0x46b0e4\n0x46b0f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b06c | 0x46b087 | 7 |
| 1 | 0x46b088 | 0x46b097 | 4 |
| 2 | 0x46b098 | 0x46b0b7 | 8 |
| 3 | 0x46b0b8 | 0x46b0bb | 1 |
| 4 | 0x46b0bc | 0x46b0e3 | 10 |
| 5 | 0x46b0e4 | 0x46b0f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTapEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46b0d0` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x46b0e0` | No | Yes | Draw |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f0b8` | — | — | INDIRECTION | No | Yes |
| `0x8a97a0` | — | — | DATA | No | Yes |

## Class Context: `CTapEffect`

```mermaid
classDiagram
    class CTapEffect {
        CTapEffect * m_pPrev
        CTapEffect * m_pNext
        CSprite2d m_Sprite
        CVector2D m_vecScreen
        float m_fScale
        CTapEffect()
        UpdateAll()
        DrawAll()
        CTapEffect()
        ~CTapEffect()
    }
    note "No inheritance relations found"
```


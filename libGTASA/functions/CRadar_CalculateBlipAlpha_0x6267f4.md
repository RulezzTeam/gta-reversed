# Function: `CalculateBlipAlpha`

> **Qualified Name:** `CRadar::CalculateBlipAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6267f4` |
| **Signature** | `UInt8 CalculateBlipAlpha(float AlphaMultiplier)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6267f4` .. `0x626847` |

## Function Metadata

**Comment:**

Radar.cpp:1861
DWARF DIE: b2a840
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6267f4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: UInt8 CalculateBlipAlpha(float AlphaMultiplier)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Radar.cpp:1861
   DWARF DIE: b2a840
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 CRadar::CalculateBlipAlpha(float AlphaMultiplier)

{
  UInt8 UVar1;
  float fVar2;
  
                    /* Unresolved local var: UInt32 FadeVal@[???] */
  UVar1 = 0xff;
  if ((AlphaMultiplier < 6.0) && (!gMobileMenu.DisplayingMap)) {
                    /* Begin: inline float Max(float v1, float v2) */
    fVar2 = (float)(0xff - (int)((AlphaMultiplier / 6.0) * 255.0));
    if (fVar2 <= 70.0) {
      fVar2 = 70.0;
    }
    UVar1 = (UInt8)(int)fVar2;
  }
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6267f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 1 | `0x6267fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2 | `0x626800` | **CBRANCH** | `` | `(ram, 0x626844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x626810` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1)` | Boolean NOT (logical negation) |
| 4 | `0x626810` | **CBRANCH** | `` | `(ram, 0x626844, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62681c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 6 | `0x626824` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 7 | `0x626828` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 8 | `0x62682c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x626834` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xff, 4), (register, 0x4040, 4)` | Integer subtraction |
| 10 | `0x626838` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x626838` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 12 | `0x62683c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point less-than-or-equal |
| 13 | `0x62683c` | **CBRANCH** | `` | `(ram, 0x626840, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x62683c` | **COPY** | `(unique, 0x1000000b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 15 | `0x62683c` | **COPY** | `(unique, 0x1000000f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 16 | `0x626840` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x626840` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000000b, 4), (unique, 0x1000000f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x626840` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x626844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x626844` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 21 | `0x626844` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x626844` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AlphaMultiplier | (register, 0x5000, 4) | ? | — | 37 | 137 | 100 |
| UVar1 | (register, 0x4000, 1) | ? | — | 97 | 152 | 55 |
| UVar1 | (register, 0x4000, 1) | ? | — | 150 | 152 | 2 |
| UVar1 | (register, 0x4000, 1) | ? | — | 151 | 152 | 1 |
| fVar2 | (unique, 0x1000000b, 4) | ? | — | 113 | 154 | 41 |
| fVar2 | (unique, 0x1000000f, 4) | ? | — | 113 | 155 | 42 |
| fVar2 | (register, 0x5000, 4) | ? | — | 79 | 113 | 34 |
| fVar2 | (register, 0x5000, 4) | ? | — | 62 | 154 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AlphaMultiplier | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 1) | 0x626844 | COPY@0x626844 |
| fVar2 | (register, 0x5000, 4) | 0x626840 | TRUNC@0x626840 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6267f4 | — |
| block_1 | BlockNode | B1 | 0x626804 | — |
| block_2 | BlockNode | B2 | 0x626814 | — |
| block_3 | BlockNode | B3 | 0x62683c | — |
| block_4 | BlockNode | B4 | 0x626840 | — |
| block_5 | BlockNode | B5 | 0x626844 | — |
| stmt_0 | StmtNode | assignment | 0x6267f8 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6267fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0xff, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x626800 | 2 |
| expr_5 | ExprNode | None (ram, 0x626844, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x626810 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x626810 | 4 |
| expr_9 | ExprNode | None (ram, 0x626844, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62681c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x626824 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x428c0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x626828 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62682c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x626834 | 9 |
| expr_19 | ExprNode | (unique, 0x79a00, 4) (const, 0xff, 4), (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x626838 | 10 |
| expr_21 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x626838 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62683c | 12 |
| expr_25 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x428c0000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x62683c | 13 |
| expr_27 | ExprNode | None (ram, 0x626840, 1), (unique, 0x177b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x62683c | 14 |
| expr_29 | ExprNode | (unique, 0x1000000b, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62683c | 15 |
| expr_31 | ExprNode | (unique, 0x1000000f, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x626840 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x626840 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x1000000b, 4), (unique, 0x1000000f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x626840 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | return | 0x626844 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x626844 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x626844 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x626844 | 22 |
| expr_45 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6267f8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 1 | 0x6267fc | (register, 0x4000, 1) = copy((const, 0xff, 1)) | (register, 0x4000, 1) | (const, 0xff, 1) | inferred |
| 2 | 0x626800 | if ((register, 0x100, 1)) goto (ram, 0x626844, 1) |  | (ram, 0x626844, 1), (register, 0x100, 1) | inferred |
| 3 | 0x626810 | (unique, 0x31300, 1) = bool_negate((ram, 0x9be80c, 1)) | (unique, 0x31300, 1) | (ram, 0x9be80c, 1) | inferred |
| 4 | 0x626810 | if ((unique, 0x31300, 1)) goto (ram, 0x626844, 1) |  | (ram, 0x626844, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x62681c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 6 | 0x626824 | (register, 0x5020, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5020, 4) | (const, 0x428c0000, 4) | inferred |
| 7 | 0x626828 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 8 | 0x62682c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x626834 | (unique, 0x79a00, 4) = (const, 0xff, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0xff, 4), (register, 0x4040, 4) | exact |
| 10 | 0x626838 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 11 | 0x626838 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 12 | 0x62683c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x428c0000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x428c0000, 4) | inferred |
| 13 | 0x62683c | if ((unique, 0x177b00, 1)) goto (ram, 0x626840, 1) |  | (ram, 0x626840, 1), (unique, 0x177b00, 1) | inferred |
| 14 | 0x62683c | (unique, 0x1000000b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000000b, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x62683c | (unique, 0x1000000f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000000f, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x626840 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x626840 | (register, 0x5000, 4) = phi((unique, 0x1000000b, 4), (unique, 0x1000000f, 4)) | (register, 0x5000, 4) | (unique, 0x1000000b, 4), (unique, 0x1000000f, 4) | inferred |
| 18 | 0x626840 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x626844 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x626844 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x626844 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x626844 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6267f4\n0x626800"]
    BB1["Block 1\n0x626804\n0x626810"]
    BB2["Block 2\n0x626814\n0x62683c"]
    BB3["Block 3\n0x62683c\n0x62683c"]
    BB4["Block 4\n0x626840\n0x626840"]
    BB5["Block 5\n0x626844\n0x626844"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6267f4 | 0x626800 | 0 | 2 |
| 1 | 0x626804 | 0x626810 | 1 | 2 |
| 2 | 0x626814 | 0x62683c | 1 | 2 |
| 3 | 0x62683c | 0x62683c | 1 | 1 |
| 4 | 0x626840 | 0x626840 | 2 | 1 |
| 5 | 0x626844 | 0x626844 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6267f4\n0x626803"]
    BB1["Block 1\n0x626804\n0x626813"]
    BB2["Block 2\n0x626814\n0x626843"]
    BB3["Block 3\n0x626844\n0x626847"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6267f4 | 0x626803 | 4 |
| 1 | 0x626804 | 0x626813 | 4 |
| 2 | 0x626814 | 0x626843 | 12 |
| 3 | 0x626844 | 0x626847 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AlphaMultiplier | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a430` | — | — | INDIRECTION | No | Yes |
| `0x8d7880` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```


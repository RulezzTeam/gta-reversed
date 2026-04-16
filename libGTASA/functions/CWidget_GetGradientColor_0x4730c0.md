# Function: `GetGradientColor`

> **Qualified Name:** `CWidget::GetGradientColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4730c0` |
| **Signature** | `CRGBA GetGradientColor(CWidget * this, float fLevel, int nAlpha)` |
| **Return Type** | `/DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4730c0` .. `0x473107` |

## Function Metadata

**Comment:**

Widget.cpp:539
DWARF DIE: 307b46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRGBA GetGradientColor(CWidget * this, float fLevel, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4730c0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: CRGBA GetGradientColor(CWidget * this, float fLevel, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 * TYPE: CRGBA * | CRGBA
 * TYPE: int | int
 */

/* Widget.cpp:539
   DWARF DIE: 307b46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRGBA GetGradientColor(CWidget * this, float fLevel, int nAlpha) */

CRGBA __thiscall CWidget::GetGradientColor(CWidget *this,float fLevel,int nAlpha)

{
  RwRGBA extraout_w0;
  CRGBA *in_x8;
  float fVar1;
  float fVar2;
  
  fVar1 = fLevel + -0.5;
  fVar2 = (float)NEON_fminnm(fLevel + fLevel,0x3f800000);
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  CRGBA::CRGBA(in_x8,(UInt8)(int)(255.0 - fVar1 * 255.0),(UInt8)(int)(fVar2 * 255.0),'\0',
               (UInt8)nAlpha);
  return (RwRGBA)(RwRGBA)extraout_w0.super_RwRGBA_Base.field_0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4730c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1 | `0x4730cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 2 | `0x4730d8` | **CALLOTHER** | `(unique, 0x1000000a, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x4730d8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| 4 | `0x4730e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5 | `0x4730e0` | **CBRANCH** | `` | `(ram, 0x4730e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4730e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4730e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4730e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 9 | `0x4730e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 10 | `0x4730ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 11 | `0x4730f0` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x4730f4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 13 | `0x473104` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4040, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 14 | `0x473104` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x473104` | **COPY** | `(unique, 0x10000012, 4)` | `(unique, 0x1000000e, 4)` | Direct copy/assignment of a value |
| 16 | `0x473104` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x473104` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x473104` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x473104` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x473104` | **CAST** | `(unique, 0x1000000e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 21 | `0x473104` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5040, 4) | ? | — | 49 | 119 | 70 |
| fLevel | (register, 0x5000, 4) | ? | — | 6 | 11 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 117 | 120 | 3 |
| in_x8 | (register, 0x4040, 8) | ? | — | 62 | 62 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 47 | 89 | 42 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 89 | 78 |
| fVar1 | (register, 0x5000, 4) | ? | — | 41 | 89 | 48 |
| nAlpha | (register, 0x4008, 4) | ? | — | 82 | 82 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fLevel | float | 1 |
| this | CWidget * | 1 |
| nAlpha | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_w0 | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x4730e4 | FLOAT_MULT@0x4730e8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4730c0 | — |
| block_1 | BlockNode | B1 | 0x4730e0 | — |
| block_2 | BlockNode | B2 | 0x4730e4 | — |
| stmt_0 | StmtNode | assignment | 0x4730c8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4730cc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4730d8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_6 | StmtNode | assignment | 0x4730d8 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (unique, 0x1000000a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4730e0 | 4 |
| expr_9 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4730e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4730e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4730e0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4730e4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4730e8 | 8 |
| expr_17 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4730e8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x437f0000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4730ec | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4730f0 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4730f4 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | call | 0x473104 | 13 |
| expr_27 | ExprNode | None (ram, 0x327980, 8), (register, 0x4040, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_28 | StmtNode | return | 0x473104 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x473104 | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 4) (unique, 0x1000000e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x473104 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x473104 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x473104 | 18 |
| expr_37 | ExprNode | (register, 0x4020, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x473104 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x473104 | 20 |
| expr_41 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x473104 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x10000012, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4730c8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x4730cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 2 | 0x4730d8 | (unique, 0x1000000a, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x1000000a, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x4730d8 | (register, 0x5040, 4) = cast((unique, 0x1000000a, 4)) | (register, 0x5040, 4) | (unique, 0x1000000a, 4) | inferred |
| 4 | 0x4730e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4730e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4730e4, 1) |  | (ram, 0x4730e4, 1), (unique, 0x177b00, 1) | inferred |
| 6 | 0x4730e0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4730e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x4730e8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 9 | 0x4730e8 | (register, 0x5000, 4) = float_sub((const, 0x437f0000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x437f0000, 4), (unique, 0x190f00, 4) | inferred |
| 10 | 0x4730ec | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 11 | 0x4730f0 | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x4730f4 | (register, 0x4010, 4) = trunc((register, 0x5020, 4)) | (register, 0x4010, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x473104 | (ram, 0x327980, 8)((register, 0x4040, 8), (register, 0x4008, 1), (register, 0x4010, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4040, 8), (register, 0x4008, 1), (... | inferred |
| 14 | 0x473104 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x473104 | (unique, 0x10000012, 4) = copy((unique, 0x1000000e, 4)) | (unique, 0x10000012, 4) | (unique, 0x1000000e, 4) | inferred |
| 16 | 0x473104 | (register, 0x4008, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 17 | 0x473104 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 18 | 0x473104 | (register, 0x4020, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 19 | 0x473104 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x3e, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x473104 | (unique, 0x1000000e, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000e, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x473104 | (register, 0x4000, 4) = cast((unique, 0x10000012, 4)) | (register, 0x4000, 4) | (unique, 0x10000012, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4730c0\n0x4730e0"]
    BB1["Block 1\n0x4730e0\n0x4730e0"]
    BB2["Block 2\n0x4730e4\n0x473104"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4730c0 | 0x4730e0 | 0 | 2 |
| 1 | 0x4730e0 | 0x4730e0 | 1 | 1 |
| 2 | 0x4730e4 | 0x473104 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4730c0\n0x473107"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4730c0 | 0x473107 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fLevel | float |
| parameter | this | CWidget * |
| parameter | nAlpha | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGradientColor["GetGradientColor"]
    GetGradientColor_caller["GetGradientColor"]
    GetGradientColor_caller --> GetGradientColor
    None_callee[""]
    GetGradientColor -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    GetGradientColor -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGradientColor` | `CWidget` | `0x32f490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4730d8` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473104` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948af8` | — | — | DATA | No | Yes |
| `0x32f49c` | CWidget::GetGradientColor | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f3f8` | — | — | INDIRECTION | No | Yes |
| `0x8aa548` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`

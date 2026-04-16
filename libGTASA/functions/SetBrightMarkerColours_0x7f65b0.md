# Function: `SetBrightMarkerColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f65b0` |
| **Signature** | `void SetBrightMarkerColours(float Mult)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7f65b0` .. `0x7f6627` |

## Function Metadata

**Comment:**

lights.cpp:459
DWARF DIE: 12d2eda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f65b0
 * Signature: void SetBrightMarkerColours(float Mult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: float | float
 */

/* lights.cpp:459
   DWARF DIE: 12d2eda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetBrightMarkerColours(float Mult)

{
  AmbientLightColour.red = 0.6;
  AmbientLightColour.green = 0.6;
  AmbientLightColour.blue = 0.6;
  DirectionalLightColour.red = 1.0;
  DirectionalLightColour.green = 1.0;
  DirectionalLightColour.blue = 1.0;
  RpLightSetColor(pAmbient,&AmbientLightColour);
  RpLightSetColor(pDirect,&DirectionalLightColour);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f65f4` | **PIECE** | `(ram, 0xe28328, 8)` | `(ram, 0xe2832c, 4), (ram, 0xe28328, 4)` | Concatenate two values into a larger one |
| 1 | `0x7f65f4` | **COPY** | `(ram, 0xe28328, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 2 | `0x7f65f4` | **COPY** | `(ram, 0xe2832c, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 3 | `0x7f65fc` | **COPY** | `(ram, 0xe28330, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 4 | `0x7f6600` | **PIECE** | `(ram, 0xe28338, 8)` | `(ram, 0xe2833c, 4), (ram, 0xe28338, 4)` | Concatenate two values into a larger one |
| 5 | `0x7f6600` | **COPY** | `(ram, 0xe28338, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x7f6600` | **COPY** | `(ram, 0xe2833c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7f6604` | **COPY** | `(ram, 0xe28340, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7f6608` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 9 | `0x7f6608` | **INDIRECT** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f6608` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f6608` | **INDIRECT** | `(ram, 0xe28338, 8)` | `(ram, 0xe28338, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f6608` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f6608` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f6608` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f6608` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xe28328, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f6624` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 17 | `0x7f6624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x7f6624` | **INDIRECT** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f6624` | **COPY** | `(ram, 0xe28328, 8)` | `(ram, 0xe28328, 8)` | Direct copy/assignment of a value |
| 20 | `0x7f6624` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f6624` | **COPY** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4)` | Direct copy/assignment of a value |
| 22 | `0x7f6624` | **INDIRECT** | `(ram, 0xe28338, 8)` | `(ram, 0xe28338, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f6624` | **COPY** | `(ram, 0xe28338, 8)` | `(ram, 0xe28338, 8)` | Direct copy/assignment of a value |
| 24 | `0x7f6624` | **INDIRECT** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f6624` | **COPY** | `(ram, 0xe28340, 4)` | `(ram, 0xe28340, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f6624` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f6624` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 28 | `0x7f6624` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f6624` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 30 | `0x7f6624` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xe28338, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mult | (register, 0x5000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mult | float | 1 |

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f65b0 | — |
| stmt_0 | StmtNode | assignment | 0x7f65f4 | 0 |
| expr_1 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe2832c, 4), (ram, 0xe28328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f65f4 | 1 |
| expr_3 | ExprNode | (ram, 0xe28328, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f65f4 | 2 |
| expr_5 | ExprNode | (ram, 0xe2832c, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f65fc | 3 |
| expr_7 | ExprNode | (ram, 0xe28330, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6600 | 4 |
| expr_9 | ExprNode | (ram, 0xe28338, 8) (ram, 0xe2833c, 4), (ram, 0xe28338, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6600 | 5 |
| expr_11 | ExprNode | (ram, 0xe28338, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6600 | 6 |
| expr_13 | ExprNode | (ram, 0xe2833c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6604 | 7 |
| expr_15 | ExprNode | (ram, 0xe28340, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7f6608 | 8 |
| expr_17 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6608 | 9 |
| expr_19 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6608 | 10 |
| expr_21 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6608 | 11 |
| expr_23 | ExprNode | (ram, 0xe28338, 8) (ram, 0xe28338, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6608 | 12 |
| expr_25 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6608 | 13 |
| expr_27 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6608 | 14 |
| expr_29 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6608 | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xe28328, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7f6624 | 16 |
| expr_33 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7f6624 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6624 | 18 |
| expr_37 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6624 | 19 |
| expr_39 | ExprNode | (ram, 0xe28328, 8) (ram, 0xe28328, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6624 | 20 |
| expr_41 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6624 | 21 |
| expr_43 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6624 | 22 |
| expr_45 | ExprNode | (ram, 0xe28338, 8) (ram, 0xe28338, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6624 | 23 |
| expr_47 | ExprNode | (ram, 0xe28338, 8) (ram, 0xe28338, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6624 | 24 |
| expr_49 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f6624 | 25 |
| expr_51 | ExprNode | (ram, 0xe28340, 4) (ram, 0xe28340, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6624 | 26 |
| expr_53 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6624 | 27 |
| expr_55 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6624 | 28 |
| expr_57 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6624 | 29 |
| expr_59 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6624 | 30 |
| expr_61 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xe28338, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f65f4 | (ram, 0xe28328, 8) = piece((ram, 0xe2832c, 4), (ram, 0xe28328, 4)) | (ram, 0xe28328, 8) | (ram, 0xe2832c, 4), (ram, 0xe28328, 4) | inferred |
| 1 | 0x7f65f4 | (ram, 0xe28328, 4) = copy((const, 0x3f19999a, 4)) | (ram, 0xe28328, 4) | (const, 0x3f19999a, 4) | inferred |
| 2 | 0x7f65f4 | (ram, 0xe2832c, 4) = copy((const, 0x3f19999a, 4)) | (ram, 0xe2832c, 4) | (const, 0x3f19999a, 4) | inferred |
| 3 | 0x7f65fc | (ram, 0xe28330, 4) = copy((const, 0x3f19999a, 4)) | (ram, 0xe28330, 4) | (const, 0x3f19999a, 4) | inferred |
| 4 | 0x7f6600 | (ram, 0xe28338, 8) = piece((ram, 0xe2833c, 4), (ram, 0xe28338, 4)) | (ram, 0xe28338, 8) | (ram, 0xe2833c, 4), (ram, 0xe28338, 4) | inferred |
| 5 | 0x7f6600 | (ram, 0xe28338, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe28338, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x7f6600 | (ram, 0xe2833c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2833c, 4) | (const, 0x3f800000, 4) | inferred |
| 7 | 0x7f6604 | (ram, 0xe28340, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe28340, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x7f6608 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x10000012, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8) | inferred |
| 9 | 0x7f6608 | (ram, 0xe28328, 8) = indirect((ram, 0xe28328, 8), (const, 0x3e, 4)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8), (const, 0x3e, 4) | inferred |
| 10 | 0x7f6608 | (ram, 0xe28330, 4) = indirect((ram, 0xe28330, 4), (const, 0x3e, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4), (const, 0x3e, 4) | inferred |
| 11 | 0x7f6608 | (ram, 0xe28338, 8) = indirect((ram, 0xe28338, 8), (const, 0x3e, 4)) | (ram, 0xe28338, 8) | (ram, 0xe28338, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x7f6608 | (ram, 0xe28340, 4) = indirect((ram, 0xe28340, 4), (const, 0x3e, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x7f6608 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x3e, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x3e, 4) | inferred |
| 14 | 0x7f6608 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x3e, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x3e, 4) | inferred |
| 15 | 0x7f6608 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xe28328, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xe28328, 8) | inferred |
| 16 | 0x7f6624 | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8) | inferred |
| 17 | 0x7f6624 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x7f6624 | (ram, 0xe28328, 8) = indirect((ram, 0xe28328, 8), (const, 0x4e, 4)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8), (const, 0x4e, 4) | inferred |
| 19 | 0x7f6624 | (ram, 0xe28328, 8) = copy((ram, 0xe28328, 8)) | (ram, 0xe28328, 8) | (ram, 0xe28328, 8) | inferred |
| 20 | 0x7f6624 | (ram, 0xe28330, 4) = indirect((ram, 0xe28330, 4), (const, 0x4e, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x7f6624 | (ram, 0xe28330, 4) = copy((ram, 0xe28330, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4) | inferred |
| 22 | 0x7f6624 | (ram, 0xe28338, 8) = indirect((ram, 0xe28338, 8), (const, 0x4e, 4)) | (ram, 0xe28338, 8) | (ram, 0xe28338, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x7f6624 | (ram, 0xe28338, 8) = copy((ram, 0xe28338, 8)) | (ram, 0xe28338, 8) | (ram, 0xe28338, 8) | inferred |
| 24 | 0x7f6624 | (ram, 0xe28340, 4) = indirect((ram, 0xe28340, 4), (const, 0x4e, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x7f6624 | (ram, 0xe28340, 4) = copy((ram, 0xe28340, 4)) | (ram, 0xe28340, 4) | (ram, 0xe28340, 4) | inferred |
| 26 | 0x7f6624 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x4e, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x4e, 4) | inferred |
| 27 | 0x7f6624 | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 28 | 0x7f6624 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x4e, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x4e, 4) | inferred |
| 29 | 0x7f6624 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 30 | 0x7f6624 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xe28338, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xe28338, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f65b0\n0x7f6624"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f65b0 | 0x7f6624 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f65b0\n0x7f6627"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f65b0 | 0x7f6627 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBrightMarkerColours["SetBrightMarkerColours"]
    SetBrightMarkerColours_caller["SetBrightMarkerColours"]
    SetBrightMarkerColours_caller --> SetBrightMarkerColours
    RpLightSetColor_callee["RpLightSetColor"]
    SetBrightMarkerColours -->|"call"| RpLightSetColor_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetBrightMarkerColours -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBrightMarkerColours` | `—` | `0x32afe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6608` | No | Yes | RpLightSetColor |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6624` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468a0` | — | — | DATA | No | Yes |
| `0x32afec` | SetBrightMarkerColours | — | COMPUTED_CALL | Yes | Yes |
| `0x887310` | — | — | INDIRECTION | No | Yes |
| `0x90e250` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetBrightMarkerColours | — | WRITE | Yes | Yes |

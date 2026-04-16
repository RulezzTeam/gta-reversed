# Function: `RightPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45358c` |
| **Signature** | `bool RightPressed(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x45358c` .. `0x45360b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:846
DWARF DIE: 2ca9c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45358c
 * Signature: bool RightPressed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * TYPE: double | double
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:846
   DWARF DIE: 2ca9c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool RightPressed(void)

{
  bool bVar1;
  double dVar2;
  
  bVar1 = CHID::Implements(HID_MAPPING_MENU_RIGHT);
  if ((bVar1) || (bVar1 = CHID::Implements(HID_MAPPING_PED_MOVE_X), bVar1)) {
    bVar1 = CHID::IsReleased(HID_MAPPING_MENU_RIGHT);
    if (!bVar1) {
      bVar1 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_X);
      if ((!bVar1) || (dVar2 = OS_TimeAccurate(), dVar2 - (double)fLastAnalogTime <= 0.25))
      goto LAB_004535fc;
      dVar2 = OS_TimeAccurate();
      fLastAnalogTime = (float)dVar2;
    }
    bVar1 = true;
  }
  else {
LAB_004535fc:
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45359c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3f, 4)` | Direct function call |
| 1 | `0x45359c` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4535a0` | **CBRANCH** | `` | `(ram, 0x4535b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4535a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1e, 4)` | Direct function call |
| 4 | `0x4535a8` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4535ac` | **CBRANCH** | `` | `(ram, 0x4535fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4535b0` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (ram, 0x9be858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4535b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3f, 4)` | Direct function call |
| 8 | `0x4535b4` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4535b8` | **CBRANCH** | `` | `(ram, 0x4535f4, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4535b8` | **BOOL_NEGATE** | `(unique, 0x10000040, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x4535c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1e, 4)` | Direct function call |
| 12 | `0x4535c0` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4535c4` | **CBRANCH** | `` | `(ram, 0x4535fc, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4535c4` | **BOOL_NEGATE** | `(unique, 0x10000041, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x4535c8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 16 | `0x4535c8` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4535d4` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0x9be858, 4)` | P-code operation |
| 18 | `0x4535d8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 19 | `0x4535e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 8), (const, 0x3fd0000000000000, 8)` | Floating-point less-than-or-equal |
| 20 | `0x4535e4` | **CBRANCH** | `` | `(ram, 0x4535fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4535e8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 22 | `0x4535e8` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4535ec` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 24 | `0x4535f4` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4535f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x4535f8` | **BRANCH** | `` | `(ram, 0x453600, 1)` | Unconditional jump to target address |
| 27 | `0x4535fc` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4535fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x453600` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (ram, 0x9be858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x453600` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x453608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x453608` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 33 | `0x453608` | **COPY** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar2 | (register, 0x5000, 8) | ? | — | 57 | 69 | 12 |
| dVar2 | (register, 0x5000, 8) | ? | — | 93 | 94 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 20 | 25 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 35 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 462 | 422 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 463 | 413 |
| bVar1 | (register, 0x4000, 1) | ? | — | 269 | 461 | 192 |
| bVar1 | (register, 0x4000, 1) | ? | — | 459 | 461 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 460 | 461 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x453600 | COPY@0x453608 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45358c | — |
| block_1 | BlockNode | B1 | 0x4535a4 | — |
| block_2 | BlockNode | B2 | 0x4535b0 | — |
| block_3 | BlockNode | B3 | 0x4535bc | — |
| block_4 | BlockNode | B4 | 0x4535c8 | — |
| block_5 | BlockNode | B5 | 0x4535e8 | — |
| block_6 | BlockNode | B6 | 0x4535f4 | — |
| block_7 | BlockNode | B7 | 0x4535fc | — |
| block_8 | BlockNode | B8 | 0x453600 | — |
| stmt_0 | StmtNode | call | 0x45359c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45359c | 1 |
| expr_3 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4535a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x4535b0, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4535a8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4535a8 | 4 |
| expr_9 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4535ac | 5 |
| expr_11 | ExprNode | None (ram, 0x4535fc, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4535b0 | 6 |
| expr_13 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (ram, 0x9be858, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4535b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4535b4 | 8 |
| expr_17 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4535b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4535f4, 1), (unique, 0x10000040, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4535b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4535c0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4535c0 | 12 |
| expr_25 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4535c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4535fc, 1), (unique, 0x10000041, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4535c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4535c8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4535c8 | 16 |
| expr_33 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4535d4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 8) (ram, 0x9be858, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4535d8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4535e4 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 8), (const, 0x3fd0000000000000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4535e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4535fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4535e8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4535e8 | 22 |
| expr_45 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4535ec | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4535f4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4535f4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4535f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x453600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4535fc | 27 |
| expr_55 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4535fc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x453600 | 29 |
| expr_59 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (ram, 0x9be858, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x453600 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | return | 0x453608 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x453608 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x453608 | 33 |
| expr_67 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45359c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3f, 4) | inferred |
| 1 | 0x45359c | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x14, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x14, 4) | inferred |
| 2 | 0x4535a0 | if ((register, 0x4000, 1)) goto (ram, 0x4535b0, 1) |  | (ram, 0x4535b0, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x4535a8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x4535a8 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x1e, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x4535ac | if ((register, 0x4000, 1)) goto (ram, 0x4535fc, 1) |  | (ram, 0x4535fc, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x4535b0 | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (ram, 0x9be858, 4) | inferred |
| 7 | 0x4535b4 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3f, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3f, 4) | inferred |
| 8 | 0x4535b4 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x28, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x28, 4) | inferred |
| 9 | 0x4535b8 | if ((unique, 0x10000040, 1)) goto (ram, 0x4535f4, 1) |  | (ram, 0x4535f4, 1), (unique, 0x10000040, 1) | inferred |
| 10 | 0x4535b8 | (unique, 0x10000040, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000040, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x4535c0 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x4535c0 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x32, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x32, 4) | inferred |
| 13 | 0x4535c4 | if ((unique, 0x10000041, 1)) goto (ram, 0x4535fc, 1) |  | (ram, 0x4535fc, 1), (unique, 0x10000041, 1) | inferred |
| 14 | 0x4535c4 | (unique, 0x10000041, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000041, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x4535c8 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 16 | 0x4535c8 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x39, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x39, 4) | inferred |
| 17 | 0x4535d4 | (register, 0x5020, 8) = float2float((ram, 0x9be858, 4)) | (register, 0x5020, 8) | (ram, 0x9be858, 4) | inferred |
| 18 | 0x4535d8 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 19 | 0x4535e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 8), (const, 0x3fd0000000000000, 8)) | (unique, 0x2b00, 1) | (register, 0x5000, 8), (const, 0x3fd0000000000000, 8) | inferred |
| 20 | 0x4535e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4535fc, 1) |  | (ram, 0x4535fc, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x4535e8 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 22 | 0x4535e8 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x5d, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x5d, 4) | inferred |
| 23 | 0x4535ec | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 24 | 0x4535f4 | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (register, 0x5000, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x4535f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x4535f8 | branch((ram, 0x453600, 1)) |  | (ram, 0x453600, 1) | inferred |
| 27 | 0x4535fc | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4) | inferred |
| 28 | 0x4535fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x453600 | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (ram, 0x9be858, 4) | inferred |
| 30 | 0x453600 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x453608 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x453608 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x453608 | (ram, 0x9be858, 4) = copy((ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x45358c\n0x4535a0"]
    BB1["Block 1\n0x4535a4\n0x4535ac"]
    BB2["Block 2\n0x4535b0\n0x4535b8"]
    BB3["Block 3\n0x4535bc\n0x4535c4"]
    BB4["Block 4\n0x4535c8\n0x4535e4"]
    BB5["Block 5\n0x4535e8\n0x4535f0"]
    BB6["Block 6\n0x4535f4\n0x4535f8"]
    BB7["Block 7\n0x4535fc\n0x4535fc"]
    BB8["Block 8\n0x453600\n0x453608"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45358c | 0x4535a0 | 0 | 2 |
| 1 | 0x4535a4 | 0x4535ac | 1 | 2 |
| 2 | 0x4535b0 | 0x4535b8 | 2 | 2 |
| 3 | 0x4535bc | 0x4535c4 | 1 | 2 |
| 4 | 0x4535c8 | 0x4535e4 | 1 | 2 |
| 5 | 0x4535e8 | 0x4535f0 | 1 | 1 |
| 6 | 0x4535f4 | 0x4535f8 | 2 | 1 |
| 7 | 0x4535fc | 0x4535fc | 3 | 1 |
| 8 | 0x453600 | 0x453608 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x45358c\n0x4535a3"]
    BB1["Block 1\n0x4535a4\n0x4535af"]
    BB2["Block 2\n0x4535b0\n0x4535bb"]
    BB3["Block 3\n0x4535bc\n0x4535c7"]
    BB4["Block 4\n0x4535c8\n0x4535e7"]
    BB5["Block 5\n0x4535e8\n0x4535f3"]
    BB6["Block 6\n0x4535f4\n0x4535fb"]
    BB7["Block 7\n0x4535fc\n0x4535ff"]
    BB8["Block 8\n0x453600\n0x45360b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45358c | 0x4535a3 | 6 |
| 1 | 0x4535a4 | 0x4535af | 3 |
| 2 | 0x4535b0 | 0x4535bb | 3 |
| 3 | 0x4535bc | 0x4535c7 | 3 |
| 4 | 0x4535c8 | 0x4535e7 | 8 |
| 5 | 0x4535e8 | 0x4535f3 | 3 |
| 6 | 0x4535f4 | 0x4535fb | 2 |
| 7 | 0x4535fc | 0x4535ff | 1 |
| 8 | 0x453600 | 0x45360b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RightPressed["RightPressed"]
    RightPressed_caller["RightPressed"]
    RightPressed_caller --> RightPressed
    Update_caller["Update"]
    Update_caller --> RightPressed
    Implements_callee["Implements"]
    RightPressed -->|"call"| Implements_callee
    Implements_callee["Implements"]
    RightPressed -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    RightPressed -->|"call"| IsReleased_callee
    IsPressedPositive_callee["IsPressedPositive"]
    RightPressed -->|"call"| IsPressedPositive_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    RightPressed -->|"call"| OS_TimeAccurate_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    RightPressed -->|"call"| OS_TimeAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RightPressed` | `—` | `0x32a890` |
| `Update` | `MobileMenu` | `0x456a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x45359c` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x4535a8` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4535b4` | No | Yes | IsReleased |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x4535c0` | No | Yes | IsPressedPositive |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x4535c8` | No | Yes | OS_TimeAccurate |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x4535e8` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464f8` | — | — | DATA | No | Yes |
| `0x32a89c` | RightPressed | — | COMPUTED_CALL | Yes | Yes |
| `0x86e770` | — | — | INDIRECTION | No | Yes |
| `0x8a7058` | — | — | DATA | No | Yes |
| `0x456df4` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RightPressed | — | WRITE | Yes | Yes |

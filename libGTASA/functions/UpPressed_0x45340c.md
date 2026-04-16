# Function: `UpPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45340c` |
| **Signature** | `bool UpPressed(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x45340c` .. `0x45348b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:785
DWARF DIE: 2ca967
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45340c
 * Signature: bool UpPressed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * TYPE: double | double
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenu.cpp:785
   DWARF DIE: 2ca967
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool UpPressed(void)

{
  bool bVar1;
  double dVar2;
  
  bVar1 = CHID::Implements(HID_MAPPING_MENU_UP);
  if ((bVar1) || (bVar1 = CHID::Implements(HID_MAPPING_PED_MOVE_Y), bVar1)) {
    bVar1 = CHID::IsReleased(HID_MAPPING_MENU_UP);
    if (!bVar1) {
      bVar1 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_Y);
      if ((!bVar1) || (dVar2 = OS_TimeAccurate(), dVar2 - (double)fLastAnalogTime <= 0.25))
      goto LAB_0045347c;
      dVar2 = OS_TimeAccurate();
      fLastAnalogTime = (float)dVar2;
    }
    bVar1 = true;
  }
  else {
LAB_0045347c:
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45341c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3d, 4)` | Direct function call |
| 1 | `0x45341c` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x453420` | **CBRANCH** | `` | `(ram, 0x453430, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x453428` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 4 | `0x453428` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x45342c` | **CBRANCH** | `` | `(ram, 0x45347c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x453430` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (ram, 0x9be858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x453434` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3d, 4)` | Direct function call |
| 8 | `0x453434` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x453438` | **CBRANCH** | `` | `(ram, 0x453474, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 10 | `0x453438` | **BOOL_NEGATE** | `(unique, 0x10000040, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x453440` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 12 | `0x453440` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x453444` | **CBRANCH** | `` | `(ram, 0x45347c, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 14 | `0x453444` | **BOOL_NEGATE** | `(unique, 0x10000041, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x453448` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 16 | `0x453448` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x453454` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0x9be858, 4)` | P-code operation |
| 18 | `0x453458` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 19 | `0x453464` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 8), (const, 0x3fd0000000000000, 8)` | Floating-point less-than-or-equal |
| 20 | `0x453464` | **CBRANCH** | `` | `(ram, 0x45347c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x453468` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 22 | `0x453468` | **INDIRECT** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45346c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 24 | `0x453474` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x453474` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x453478` | **BRANCH** | `` | `(ram, 0x453480, 1)` | Unconditional jump to target address |
| 27 | `0x45347c` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x45347c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x453480` | **MULTIEQUAL** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4), (ram, 0x9be858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x453480` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x453488` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x453488` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 33 | `0x453488` | **COPY** | `(ram, 0x9be858, 4)` | `(ram, 0x9be858, 4)` | Direct copy/assignment of a value |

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
| dVar2 | (register, 0x5000, 8) | ? | — | 53 | 65 | 12 |
| dVar2 | (register, 0x5000, 8) | ? | — | 89 | 90 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 18 | 23 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 36 | 456 | 420 |
| bVar1 | (register, 0x4000, 1) | ? | — | 46 | 457 | 411 |
| bVar1 | (register, 0x4000, 1) | ? | — | 265 | 455 | 190 |
| bVar1 | (register, 0x4000, 1) | ? | — | 453 | 455 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 454 | 455 | 1 |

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
| bVar1 | (register, 0x4000, 1) | 0x453480 | COPY@0x453488 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45340c | — |
| block_1 | BlockNode | B1 | 0x453424 | — |
| block_2 | BlockNode | B2 | 0x453430 | — |
| block_3 | BlockNode | B3 | 0x45343c | — |
| block_4 | BlockNode | B4 | 0x453448 | — |
| block_5 | BlockNode | B5 | 0x453468 | — |
| block_6 | BlockNode | B6 | 0x453474 | — |
| block_7 | BlockNode | B7 | 0x45347c | — |
| block_8 | BlockNode | B8 | 0x453480 | — |
| stmt_0 | StmtNode | call | 0x45341c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3d, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45341c | 1 |
| expr_3 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x453420 | 2 |
| expr_5 | ExprNode | None (ram, 0x453430, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x453428 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x453428 | 4 |
| expr_9 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x45342c | 5 |
| expr_11 | ExprNode | None (ram, 0x45347c, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x453430 | 6 |
| expr_13 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (ram, 0x9be858, 4) | — | — |
| stmt_14 | StmtNode | call | 0x453434 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x453434 | 8 |
| expr_17 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x453438 | 9 |
| expr_19 | ExprNode | None (ram, 0x453474, 1), (unique, 0x10000040, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x453438 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x453440 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x453440 | 12 |
| expr_25 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x453444 | 13 |
| expr_27 | ExprNode | None (ram, 0x45347c, 1), (unique, 0x10000041, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x453444 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x453448 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x453448 | 16 |
| expr_33 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x453454 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 8) (ram, 0x9be858, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x453458 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x453464 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 8), (const, 0x3fd0000000000000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x453464 | 20 |
| expr_41 | ExprNode | None (ram, 0x45347c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | call | 0x453468 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x453468 | 22 |
| expr_45 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45346c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x453474 | 24 |
| expr_49 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x453474 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x453478 | 26 |
| expr_53 | ExprNode | None (ram, 0x453480, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x45347c | 27 |
| expr_55 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45347c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x453480 | 29 |
| expr_59 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4), (ram, 0x9be858, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x453480 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | return | 0x453488 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x453488 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x453488 | 33 |
| expr_67 | ExprNode | (ram, 0x9be858, 4) (ram, 0x9be858, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45341c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3d, 4) | inferred |
| 1 | 0x45341c | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x12, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x12, 4) | inferred |
| 2 | 0x453420 | if ((register, 0x4000, 1)) goto (ram, 0x453430, 1) |  | (ram, 0x453430, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x453428 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x453428 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x1c, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x45342c | if ((register, 0x4000, 1)) goto (ram, 0x45347c, 1) |  | (ram, 0x45347c, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x453430 | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (ram, 0x9be858, 4) | inferred |
| 7 | 0x453434 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x453434 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x24, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x24, 4) | inferred |
| 9 | 0x453438 | if ((unique, 0x10000040, 1)) goto (ram, 0x453474, 1) |  | (ram, 0x453474, 1), (unique, 0x10000040, 1) | inferred |
| 10 | 0x453438 | (unique, 0x10000040, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000040, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x453440 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 12 | 0x453440 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x2e, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x453444 | if ((unique, 0x10000041, 1)) goto (ram, 0x45347c, 1) |  | (ram, 0x45347c, 1), (unique, 0x10000041, 1) | inferred |
| 14 | 0x453444 | (unique, 0x10000041, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000041, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x453448 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 16 | 0x453448 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x35, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x35, 4) | inferred |
| 17 | 0x453454 | (register, 0x5020, 8) = float2float((ram, 0x9be858, 4)) | (register, 0x5020, 8) | (ram, 0x9be858, 4) | inferred |
| 18 | 0x453458 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 19 | 0x453464 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 8), (const, 0x3fd0000000000000, 8)) | (unique, 0x2b00, 1) | (register, 0x5000, 8), (const, 0x3fd0000000000000, 8) | inferred |
| 20 | 0x453464 | if ((unique, 0x2b00, 1)) goto (ram, 0x45347c, 1) |  | (ram, 0x45347c, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x453468 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 22 | 0x453468 | (ram, 0x9be858, 4) = indirect((ram, 0x9be858, 4), (const, 0x59, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (const, 0x59, 4) | inferred |
| 23 | 0x45346c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 24 | 0x453474 | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (register, 0x5000, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x453474 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x453478 | branch((ram, 0x453480, 1)) |  | (ram, 0x453480, 1) | inferred |
| 27 | 0x45347c | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (ram, 0x9be858, 4), (ram, 0x9be858, 4) | inferred |
| 28 | 0x45347c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x453480 | (ram, 0x9be858, 4) = phi((ram, 0x9be858, 4), (ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4), (ram, 0x9be858, 4) | inferred |
| 30 | 0x453480 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x453488 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x453488 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x453488 | (ram, 0x9be858, 4) = copy((ram, 0x9be858, 4)) | (ram, 0x9be858, 4) | (ram, 0x9be858, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x45340c\n0x453420"]
    BB1["Block 1\n0x453424\n0x45342c"]
    BB2["Block 2\n0x453430\n0x453438"]
    BB3["Block 3\n0x45343c\n0x453444"]
    BB4["Block 4\n0x453448\n0x453464"]
    BB5["Block 5\n0x453468\n0x453470"]
    BB6["Block 6\n0x453474\n0x453478"]
    BB7["Block 7\n0x45347c\n0x45347c"]
    BB8["Block 8\n0x453480\n0x453488"]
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
| 0 | 0x45340c | 0x453420 | 0 | 2 |
| 1 | 0x453424 | 0x45342c | 1 | 2 |
| 2 | 0x453430 | 0x453438 | 2 | 2 |
| 3 | 0x45343c | 0x453444 | 1 | 2 |
| 4 | 0x453448 | 0x453464 | 1 | 2 |
| 5 | 0x453468 | 0x453470 | 1 | 1 |
| 6 | 0x453474 | 0x453478 | 2 | 1 |
| 7 | 0x45347c | 0x45347c | 3 | 1 |
| 8 | 0x453480 | 0x453488 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x45340c\n0x453423"]
    BB1["Block 1\n0x453424\n0x45342f"]
    BB2["Block 2\n0x453430\n0x45343b"]
    BB3["Block 3\n0x45343c\n0x453447"]
    BB4["Block 4\n0x453448\n0x453467"]
    BB5["Block 5\n0x453468\n0x453473"]
    BB6["Block 6\n0x453474\n0x45347b"]
    BB7["Block 7\n0x45347c\n0x45347f"]
    BB8["Block 8\n0x453480\n0x45348b"]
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
| 0 | 0x45340c | 0x453423 | 6 |
| 1 | 0x453424 | 0x45342f | 3 |
| 2 | 0x453430 | 0x45343b | 3 |
| 3 | 0x45343c | 0x453447 | 3 |
| 4 | 0x453448 | 0x453467 | 8 |
| 5 | 0x453468 | 0x453473 | 3 |
| 6 | 0x453474 | 0x45347b | 2 |
| 7 | 0x45347c | 0x45347f | 1 |
| 8 | 0x453480 | 0x45348b | 3 |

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
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpPressed["UpPressed"]
    Update_caller["Update"]
    Update_caller --> UpPressed
    UpPressed_caller["UpPressed"]
    UpPressed_caller --> UpPressed
    Implements_callee["Implements"]
    UpPressed -->|"call"| Implements_callee
    Implements_callee["Implements"]
    UpPressed -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    UpPressed -->|"call"| IsReleased_callee
    IsPressedNegative_callee["IsPressedNegative"]
    UpPressed -->|"call"| IsPressedNegative_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    UpPressed -->|"call"| OS_TimeAccurate_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    UpPressed -->|"call"| OS_TimeAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `MobileMenu` | `0x456a7c` |
| `UpPressed` | `—` | `0x32a300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x45341c` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x453428` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x453434` | No | Yes | IsReleased |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x453440` | No | Yes | IsPressedNegative |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x453448` | No | Yes | OS_TimeAccurate |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x453468` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946230` | — | — | DATA | No | Yes |
| `0x32a30c` | UpPressed | — | COMPUTED_CALL | Yes | Yes |
| `0x86e758` | — | — | INDIRECTION | No | Yes |
| `0x8a6ff8` | — | — | DATA | No | Yes |
| `0x456dfc` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | UpPressed | — | WRITE | Yes | Yes |

# Function: `JumpJustDown`

> **Qualified Name:** `CPad::JumpJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5def84` |
| **Signature** | `bool JumpJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5def84` .. `0x5df00b` |

## Function Metadata

**Comment:**

Pad.cpp:3709
DWARF DIE: a15fc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool JumpJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5def84
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool JumpJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTargetingActive @ 0x32ce70 | CCamera
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3709
   DWARF DIE: a15fc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool JumpJustDown(CPad * this) */

bool __thiscall CPad::JumpJustDown(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls == 0) {
    if (this->bDisablePlayerJump != '\0') {
      return false;
    }
                    /* Begin: inline bool IsPlayerControllingACrane(void) */
    if (CRopes::PlayerControlsCrane != 0) {
      return false;
    }
    bVar1 = CCamera::IsTargetingActive(&TheCamera);
    if (!bVar1) {
      bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_SPRINT,true,1);
      if (bVar1) {
        return true;
      }
      bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_BUTTON_SPRINT,false,1);
      if (bVar1) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5def90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5def90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5def94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5def94` | **CBRANCH** | `` | `(ram, 0x5defac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5def98` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5def9c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 6 | `0x5defa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5defa8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5defa8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 9 | `0x5defa8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x5defa8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 11 | `0x5defa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5defa8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5defa8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 14 | `0x5defa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x5defa8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x5defa8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 17 | `0x5defa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5defa8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x5defa8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 20 | `0x5defa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x5defac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x5defac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x132, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5defb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x5defb4` | **CBRANCH** | `` | `(ram, 0x5def9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5defc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd5850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x5defc4` | **CBRANCH** | `` | `(ram, 0x5def9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5defd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x1000001d, 8)` | Direct function call |
| 28 | `0x5defd0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5defd0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5defd4` | **CBRANCH** | `` | `(ram, 0x5def98, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5defd4` | **BOOL_NEGATE** | `(unique, 0x1000001b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 32 | `0x5defe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 33 | `0x5defe8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5defec` | **CBRANCH** | `` | `(ram, 0x5def9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5df000` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x1f, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 36 | `0x5df000` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5df004` | **CBRANCH** | `` | `(ram, 0x5def98, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 222 | 168 |
| bVar1 | (register, 0x4000, 1) | ? | — | 65 | 70 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| this | (register, 0x4000, 8) | ? | — | 231 | 232 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5def84 | — |
| block_1 | BlockNode | B1 | 0x5defac | — |
| block_2 | BlockNode | B2 | 0x5def9c | — |
| block_3 | BlockNode | B3 | 0x5defb8 | — |
| block_4 | BlockNode | B4 | 0x5def9c | — |
| block_5 | BlockNode | B5 | 0x5defc8 | — |
| block_6 | BlockNode | B6 | 0x5defd8 | — |
| block_7 | BlockNode | B7 | 0x5def9c | — |
| block_8 | BlockNode | B8 | 0x5deff0 | — |
| block_9 | BlockNode | B9 | 0x5def9c | — |
| block_10 | BlockNode | B10 | 0x5def98 | — |
| stmt_0 | StmtNode | load | 0x5def90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5def90 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5def94 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5def94 | 3 |
| expr_7 | ExprNode | None (ram, 0x5defac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5def98 | 4 |
| expr_9 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5def9c | 5 |
| expr_11 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_12 | StmtNode | return | 0x5defa8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5defa8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5defa8 | 8 |
| expr_17 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5defa8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5defa8 | 10 |
| expr_21 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_22 | StmtNode | return | 0x5defa8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5defa8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5defa8 | 13 |
| expr_27 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_28 | StmtNode | return | 0x5defa8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5defa8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5defa8 | 16 |
| expr_33 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_34 | StmtNode | return | 0x5defa8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5defa8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5defa8 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_40 | StmtNode | return | 0x5defa8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5defac | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5defac | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x132, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5defb4 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5defb4 | 24 |
| expr_49 | ExprNode | None (ram, 0x5def9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5defc4 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (ram, 0xcd5850, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5defc4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5def9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5defd0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x32ce70, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5defd0 | 28 |
| expr_57 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5defd0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5defd4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5def98, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5defd4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000001b, 1) (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5defe8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), ... | — | — |
| stmt_66 | StmtNode | assignment | 0x5defe8 | 33 |
| expr_67 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5defec | 34 |
| expr_69 | ExprNode | None (ram, 0x5def9c, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | call | 0x5df000 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x1f, 4), (const, 0x0, 1), ... | — | — |
| stmt_72 | StmtNode | assignment | 0x5df000 | 36 |
| expr_73 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5df004 | 37 |
| expr_75 | ExprNode | None (ram, 0x5def98, 1), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5def90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5def90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5def94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5def94 | if ((unique, 0x31500, 1)) goto (ram, 0x5defac, 1) |  | (ram, 0x5defac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5def98 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 5 | 0x5def9c | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 6 | 0x5defa8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5defa8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5defa8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 9 | 0x5defa8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x5defa8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 11 | 0x5defa8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5defa8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5defa8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 14 | 0x5defa8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x5defa8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x5defa8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 17 | 0x5defa8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5defa8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x5defa8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 20 | 0x5defa8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x5defac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x5defac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x132, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x132, 8) | inferred |
| 23 | 0x5defb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x5defb4 | if ((unique, 0x31300, 1)) goto (ram, 0x5def9c, 1) |  | (ram, 0x5def9c, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x5defc4 | (unique, 0x31300, 1) = int_notequal((ram, 0xcd5850, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcd5850, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5defc4 | if ((unique, 0x31300, 1)) goto (ram, 0x5def9c, 1) |  | (ram, 0x5def9c, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x5defd0 | (register, 0x4000, 1) = (ram, 0x32ce70, 8)((unique, 0x1000001d, 8)) | (register, 0x4000, 1) | (ram, 0x32ce70, 8), (unique, 0x1000001d, 8) | inferred |
| 28 | 0x5defd0 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x36, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x36, 4) | inferred |
| 29 | 0x5defd0 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 30 | 0x5defd4 | if ((unique, 0x1000001b, 1)) goto (ram, 0x5def98, 1) |  | (ram, 0x5def98, 1), (unique, 0x1000001b, 1) | inferred |
| 31 | 0x5defd4 | (unique, 0x1000001b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000001b, 1) | (register, 0x4000, 1) | inferred |
| 32 | 0x5defe8 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0xa8, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 33 | 0x5defe8 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x41, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x41, 4) | inferred |
| 34 | 0x5defec | if ((register, 0x4000, 1)) goto (ram, 0x5def9c, 1) |  | (ram, 0x5def9c, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x5df000 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x1f, 4), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x1f, 4), (const, 0x0, 1), (const, 0x1, 4) | inferred |
| 36 | 0x5df000 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x4f, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x5df004 | if ((register, 0x4000, 1)) goto (ram, 0x5def98, 1) |  | (ram, 0x5def98, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5def84\n0x5def94"]
    BB1["Block 1\n0x5defac\n0x5defb4"]
    BB2["Block 2\n0x5def9c\n0x5defa8"]
    BB3["Block 3\n0x5defb8\n0x5defc4"]
    BB4["Block 4\n0x5def9c\n0x5defa8"]
    BB5["Block 5\n0x5defc8\n0x5defd4"]
    BB6["Block 6\n0x5defd8\n0x5defec"]
    BB7["Block 7\n0x5def9c\n0x5defa8"]
    BB8["Block 8\n0x5deff0\n0x5df004"]
    BB9["Block 9\n0x5def9c\n0x5defa8"]
    BB10["Block 10\n0x5def98\n0x5defa8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5def84 | 0x5def94 | 0 | 2 |
| 1 | 0x5defac | 0x5defb4 | 1 | 2 |
| 2 | 0x5def9c | 0x5defa8 | 1 | 0 |
| 3 | 0x5defb8 | 0x5defc4 | 1 | 2 |
| 4 | 0x5def9c | 0x5defa8 | 1 | 0 |
| 5 | 0x5defc8 | 0x5defd4 | 1 | 2 |
| 6 | 0x5defd8 | 0x5defec | 1 | 2 |
| 7 | 0x5def9c | 0x5defa8 | 1 | 0 |
| 8 | 0x5deff0 | 0x5df004 | 1 | 2 |
| 9 | 0x5def9c | 0x5defa8 | 1 | 0 |
| 10 | 0x5def98 | 0x5defa8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5def84\n0x5def97"]
    BB1["Block 1\n0x5def98\n0x5def9b"]
    BB2["Block 2\n0x5def9c\n0x5defab"]
    BB3["Block 3\n0x5defac\n0x5defb7"]
    BB4["Block 4\n0x5defb8\n0x5defc7"]
    BB5["Block 5\n0x5defc8\n0x5defd7"]
    BB6["Block 6\n0x5defd8\n0x5defef"]
    BB7["Block 7\n0x5deff0\n0x5df007"]
    BB8["Block 8\n0x5df008\n0x5df00b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5def84 | 0x5def97 | 5 |
| 1 | 0x5def98 | 0x5def9b | 1 |
| 2 | 0x5def9c | 0x5defab | 4 |
| 3 | 0x5defac | 0x5defb7 | 3 |
| 4 | 0x5defb8 | 0x5defc7 | 4 |
| 5 | 0x5defc8 | 0x5defd7 | 4 |
| 6 | 0x5defd8 | 0x5defef | 6 |
| 7 | 0x5deff0 | 0x5df007 | 6 |
| 8 | 0x5df008 | 0x5df00b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 1 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32ce70, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x330910, 8) |

## Call Graph

```mermaid
flowchart LR
    JumpJustDown["JumpJustDown"]
    JumpJustDown_caller["JumpJustDown"]
    JumpJustDown_caller --> JumpJustDown
    IsTargetingActive_callee["IsTargetingActive"]
    JumpJustDown -->|"call"| IsTargetingActive_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    JumpJustDown -->|"call"| IsDoubleTapped_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    JumpJustDown -->|"call"| IsDoubleTapped_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JumpJustDown` | `CPad` | `0x31eeb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTargetingActive` | `CCamera` | `0x32ce70` | `0x5defd0` | No | Yes | IsTargetingActive |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5defe8` | No | Yes | IsDoubleTapped |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5df000` | No | Yes | IsDoubleTapped |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940808` | — | — | DATA | No | Yes |
| `0x31eebc` | CPad::JumpJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c68` | — | — | INDIRECTION | No | Yes |
| `0x8d1208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::JumpJustDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```


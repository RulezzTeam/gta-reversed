# Function: `FrameSyncHierarchyLTMRecurse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37389c` |
| **Signature** | `void FrameSyncHierarchyLTMRecurse(RwFrame * frame, RwInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x37389c` .. `0x37390b` |

## Function Metadata

**Comment:**

basync.cpp:313
DWARF DIE: ee8bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37389c
 * Signature: void FrameSyncHierarchyLTMRecurse(RwFrame * frame, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: FrameSyncHierarchyLTMRecurse @ 0x37389c | (global)
 * TYPE: uint | uint
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* basync.cpp:313
   DWARF DIE: ee8bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameSyncHierarchyLTMRecurse(RwFrame *frame,RwInt32 flags)

{
  uint flags_00;
  
  for (; frame != (RwFrame *)0x0; frame = frame->next) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 accumflags@[???] */
    flags_00 = (uint)(frame->object).privateFlags | flags;
    if ((flags_00 >> 2 & 1) != 0) {
      RwMatrixMultiply(&frame->ltm,&frame->modelling,
                       (RwMatrix *)((long)(frame->object).parent + 0x60));
      (frame->object).privateFlags = (frame->object).privateFlags & 0xfb;
    }
    FrameSyncHierarchyLTMRecurse(frame->child,flags_00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3738b4` | **INT_NOTEQUAL** | `(unique, 0x10000074, 1)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3738b4` | **CBRANCH** | `` | `(ram, 0x3738fc, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3738b4` | **MULTIEQUAL** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3738bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3738bc` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3738bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000014, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3738c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Bitwise OR |
| 7 | `0x3738c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3738c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3738c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x3738c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3738c4` | **CBRANCH** | `` | `(ram, 0x3738e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3738c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3738c8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3738c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3738cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000075, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3738d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000075, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3738d4` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x60, 8)` | Integer addition |
| 18 | `0x3738d4` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x3738d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 20 | `0x3738d8` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 21 | `0x3738dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x3738dc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3738dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3738e0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 25 | `0x3738e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 26 | `0x3738e4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3738e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3738e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3738e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3738f0` | **CALL** | `` | `(ram, 0x37389c, 8), (register, 0x4000, 8), (unique, 0x5a100, 4)` | Direct function call |
| 31 | `0x3738f4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3738f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x373908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags_00 | (unique, 0x5a100, 4) | ? | — | 33 | 77 | 44 |
| frame | (unique, 0x10000075, 8) | ? | — | 27 | 260 | 233 |
| frame | (register, 0x4000, 8) | ? | — | 260 | 260 | 0 |
| frame | (register, 0x40a0, 8) | ? | — | 79 | 260 | 181 |
| flags | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 3 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| frame | (unique, 0x10000075, 8) | 0x3738b4 | INT_NOTEQUAL@0x3738b4, PTRSUB@0x3738bc, PTRSUB@0x3738c8, PTRSUB@0x3738cc, PTRSUB@0x3738... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37389c | — |
| block_1 | BlockNode | B1 | 0x3738b4 | — |
| block_2 | BlockNode | B2 | 0x3738bc | — |
| block_3 | BlockNode | B3 | 0x3738c8 | — |
| block_4 | BlockNode | B4 | 0x3738e8 | — |
| block_5 | BlockNode | B5 | 0x3738fc | — |
| stmt_0 | StmtNode | assignment | 0x3738b4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3738b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3738fc, 1), (unique, 0x10000074, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3738b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3738bc | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3738bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3738bc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000014, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3738c0 | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3738c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3738c4 | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3738c4 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3738c4 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3738c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3738e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3738c8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3738c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3738c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3738cc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000075, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3738d0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000075, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3738d4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3738d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3738d4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3738d8 | 20 |
| expr_41 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_42 | StmtNode | load | 0x3738dc | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3738dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3738dc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3738e0 | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_50 | StmtNode | store | 0x3738e4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3738e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3738e4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3738e8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3738e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0xb0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3738f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x37389c, 8), (register, 0x4000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_62 | StmtNode | load | 0x3738f4 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3738f4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0xb8, 8) | — | — |
| stmt_66 | StmtNode | return | 0x373908 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3738b4 | (unique, 0x10000074, 1) = int_notequal((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000074, 1) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3738b4 | if ((unique, 0x10000074, 1)) goto (ram, 0x3738fc, 1) |  | (ram, 0x3738fc, 1), (unique, 0x10000074, 1) | inferred |
| 2 | 0x3738b4 | (unique, 0x10000075, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 3 | 0x3738bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3738bc | (unique, 0x10000014, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3738bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000014, 8), (const, 0x3, 8) | inferred |
| 6 | 0x3738c0 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 7 | 0x3738c0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x3738c4 | (unique, 0x30900, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 9 | 0x3738c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3738c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3738c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3738e8, 1) |  | (ram, 0x3738e8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3738c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3738c8 | (unique, 0x10000024, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3738c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3738cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000075, 8), (const, 0x60, 8) | inferred |
| 16 | 0x3738d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000075, 8), (const, 0x20, 8) | inferred |
| 17 | 0x3738d4 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0x60, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x60, 8) | exact |
| 18 | 0x3738d4 | (unique, 0x1000009d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x3738d4 | (unique, 0x23700, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a5, 8) | inferred |
| 20 | 0x3738d8 | (ram, 0x330c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 21 | 0x3738dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x3738dc | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3738dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x3, 8) | inferred |
| 24 | 0x3738e0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 25 | 0x3738e4 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 26 | 0x3738e4 | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3738e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0x3, 8) | inferred |
| 28 | 0x3738e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3738e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0xb0, 8) | inferred |
| 30 | 0x3738f0 | (ram, 0x37389c, 8)((register, 0x4000, 8), (unique, 0x5a100, 4)) |  | (ram, 0x37389c, 8), (register, 0x4000, 8), (unique, 0x5a100, 4) | inferred |
| 31 | 0x3738f4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3738f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0xb8, 8) | inferred |
| 33 | 0x373908 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x37389c\n0x3738b4"]
    BB1["Block 1\n0x3738b4\n0x3738b4"]
    BB2["Block 2\n0x3738bc\n0x3738c4"]
    BB3["Block 3\n0x3738c8\n0x3738e4"]
    BB4["Block 4\n0x3738e8\n0x3738f8"]
    BB5["Block 5\n0x3738fc\n0x373908"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37389c | 0x3738b4 | 0 | 1 |
| 1 | 0x3738b4 | 0x3738b4 | 2 | 2 |
| 2 | 0x3738bc | 0x3738c4 | 1 | 2 |
| 3 | 0x3738c8 | 0x3738e4 | 1 | 1 |
| 4 | 0x3738e8 | 0x3738f8 | 2 | 1 |
| 5 | 0x3738fc | 0x373908 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x37389c\n0x3738b7"]
    BB1["Block 1\n0x3738b8\n0x3738bb"]
    BB2["Block 2\n0x3738bc\n0x3738c7"]
    BB3["Block 3\n0x3738c8\n0x3738e7"]
    BB4["Block 4\n0x3738e8\n0x3738fb"]
    BB5["Block 5\n0x3738fc\n0x37390b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL CALL"| BB0
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37389c | 0x3738b7 | 7 |
| 1 | 0x3738b8 | 0x3738bb | 1 |
| 2 | 0x3738bc | 0x3738c7 | 3 |
| 3 | 0x3738c8 | 0x3738e7 | 8 |
| 4 | 0x3738e8 | 0x3738fb | 5 |
| 5 | 0x3738fc | 0x37390b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x37389c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameSyncHierarchyLTMRecurse["FrameSyncHierarchyLTMRecurse"]
    _rwFrameSyncHierarchyLTM_caller["_rwFrameSyncHierarchyLTM"]
    _rwFrameSyncHierarchyLTM_caller --> FrameSyncHierarchyLTMRecurse
    FrameSyncHierarchyLTMRecurse_caller["FrameSyncHierarchyLTMRecurse"]
    FrameSyncHierarchyLTMRecurse_caller --> FrameSyncHierarchyLTMRecurse
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    FrameSyncHierarchyLTMRecurse -->|"call"| RwMatrixMultiply_callee
    FrameSyncHierarchyLTMRecurse_callee["FrameSyncHierarchyLTMRecurse"]
    FrameSyncHierarchyLTMRecurse -->|"call"| FrameSyncHierarchyLTMRecurse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameSyncHierarchyLTM` | `—` | `0x373850` |
| `FrameSyncHierarchyLTMRecurse` | `—` | `0x37389c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x3738d8` | No | Yes | RwMatrixMultiply |
| `FrameSyncHierarchyLTMRecurse` | `—` | `0x37389c` | `0x3738f0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868d10` | — | — | INDIRECTION | No | Yes |
| `0x88feb8` | — | — | DATA | No | Yes |
| `0x373880` | _rwFrameSyncHierarchyLTM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3738f0` | FrameSyncHierarchyLTMRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FrameSyncHierarchyLTMRecurse | — | WRITE | Yes | Yes |

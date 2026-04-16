# Function: `_rwgetcurrenttime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354a8c` |
| **Signature** | `RwChar * _rwgetcurrenttime(RwChar * buffer, RwInt32 bufSiz)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x354a8c` .. `0x354b17` |

## Function Metadata

**Comment:**

osintf.cpp:46
DWARF DIE: 6b59b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354a8c
 * Signature: RwChar * _rwgetcurrenttime(RwChar * buffer, RwInt32 bufSiz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: time @ 0x319150 | <EXTERNAL>
 * CALLEE: ctime @ 0x31ff00 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 * TYPE: char * | char
 */

/* osintf.cpp:46
   DWARF DIE: 6b59b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * _rwgetcurrenttime(RwChar *buffer,RwInt32 bufSiz)

{
  char *pcVar1;
  ulong uVar2;
  time_t tStack_38;
  
                    /* Unresolved local var: time_t t@[???]
                       Unresolved local var: RwChar * timeString@[???] */
  time(&tStack_38);
  pcVar1 = ctime(&tStack_38);
  if ((pcVar1 != (char *)0x0) &&
     (uVar2 = (**(code **)((long)RwEngineInstance + 0x220))(pcVar1), uVar2 < bufSiz - 1)) {
    (**(code **)((long)RwEngineInstance + 0x1e0))(buffer,pcVar1);
    return buffer;
  }
  return (RwChar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x354aac` | **CALL** | `` | `(ram, 0x319150, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x354aac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x354ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x354ab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff00, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x354ab4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x354abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x354abc` | **CBRANCH** | `` | `(ram, 0x354afc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x354ad0` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x220, 8)` | Integer addition |
| 9 | `0x354ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x354ad0` | **CAST** | `(unique, 0x10000042, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x354ad0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 12 | `0x354ad4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x354ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x354ad8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 15 | `0x354ad8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x354adc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 17 | `0x354ae0` | **CBRANCH** | `` | `(ram, 0x354afc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x354af0` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x1e0, 8)` | Integer addition |
| 19 | `0x354af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x354af0` | **CAST** | `(unique, 0x10000052, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x354af0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 22 | `0x354af4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x354af4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x354afc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x354b00` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x354b00` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 27 | `0x354b00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x354b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x354b14` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 30 | `0x354b14` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 31 | `0x354b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 8) | ? | — | 80 | 256 | 176 |
| bufSiz | (register, 0x4008, 4) | ? | — | 60 | 60 | 0 |
| uVar2 | (register, 0x4000, 8) | ? | — | 59 | 62 | 3 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 45 | 80 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | RwChar * | 1 |
| bufSiz | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| buffer | RwChar * | (register, 0x4000, 8) |
| uVar2 | ulong | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354a8c | — |
| block_1 | BlockNode | B1 | 0x354ac0 | — |
| block_2 | BlockNode | B2 | 0x354ae4 | — |
| block_3 | BlockNode | B3 | 0x354afc | — |
| stmt_0 | StmtNode | assignment | 0x354aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x354aac | 1 |
| expr_3 | ExprNode | None (ram, 0x319150, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x354aac | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x354ab0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x354ab4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff00, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x354ab4 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x354abc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x354abc | 7 |
| expr_15 | ExprNode | None (ram, 0x354afc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x354ad0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x220, 8) | — | — |
| stmt_18 | StmtNode | load | 0x354ad0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x354ad0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x354ad0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_24 | StmtNode | call | 0x354ad4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x354ad4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x354ad8 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x354ad8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x354adc | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x354ae0 | 17 |
| expr_35 | ExprNode | None (ram, 0x354afc, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x354af0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x1e0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x354af0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x354af0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x354af0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_44 | StmtNode | call | 0x354af4 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x354af4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x354afc | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x354b00 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x354b00 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x354b00 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x354b14 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x354b14 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x354b14 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | return | 0x354b14 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 1 | 0x354aac | (ram, 0x319150, 8)((unique, 0x23700, 8)) |  | (ram, 0x319150, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x354aac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 3 | 0x354ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 4 | 0x354ab4 | (register, 0x4000, 8) = (ram, 0x31ff00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ff00, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x354ab4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x354abc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x354abc | if ((unique, 0x31600, 1)) goto (ram, 0x354afc, 1) |  | (ram, 0x354afc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x354ad0 | (unique, 0x1000004a, 8) = (unique, 0x10000042, 8) + (const, 0x220, 8) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x220, 8) | exact |
| 9 | 0x354ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x354ad0 | (unique, 0x10000042, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000042, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x354ad0 | (unique, 0xc200, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8) | inferred |
| 12 | 0x354ad4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x354ad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x354ad8 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 15 | 0x354ad8 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x354adc | (register, 0x105, 1) = int_less((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x354ae0 | if ((register, 0x105, 1)) goto (ram, 0x354afc, 1) |  | (ram, 0x354afc, 1), (register, 0x105, 1) | inferred |
| 18 | 0x354af0 | (unique, 0x1000005a, 8) = (unique, 0x10000052, 8) + (const, 0x1e0, 8) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x1e0, 8) | exact |
| 19 | 0x354af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x354af0 | (unique, 0x10000052, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000052, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x354af0 | (unique, 0xc200, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8) | inferred |
| 22 | 0x354af4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x354af4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 24 | 0x354afc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x354b00 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x354b00 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x354b00 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x354b14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x354b14 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x354b14 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x354b14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x354a8c\n0x354abc"]
    BB1["Block 1\n0x354ac0\n0x354ae0"]
    BB2["Block 2\n0x354ae4\n0x354b14"]
    BB3["Block 3\n0x354afc\n0x354b14"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354a8c | 0x354abc | 0 | 2 |
| 1 | 0x354ac0 | 0x354ae0 | 1 | 2 |
| 2 | 0x354ae4 | 0x354b14 | 1 | 0 |
| 3 | 0x354afc | 0x354b14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x354a8c\n0x354abf"]
    BB1["Block 1\n0x354ac0\n0x354ae3"]
    BB2["Block 2\n0x354ae4\n0x354afb"]
    BB3["Block 3\n0x354afc\n0x354aff"]
    BB4["Block 4\n0x354b00\n0x354b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354a8c | 0x354abf | 13 |
| 1 | 0x354ac0 | 0x354ae3 | 9 |
| 2 | 0x354ae4 | 0x354afb | 6 |
| 3 | 0x354afc | 0x354aff | 1 |
| 4 | 0x354b00 | 0x354b17 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | RwChar * |
| parameter | bufSiz | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319150, 8) |
| call_arg | callee: (ram, 0x31ff00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwgetcurrenttime["_rwgetcurrenttime"]
    time_callee["time"]
    _rwgetcurrenttime -->|"call"| time_callee
    ctime_callee["ctime"]
    _rwgetcurrenttime -->|"call"| ctime_callee
    None_callee[""]
    _rwgetcurrenttime --->|"indirect"| None_callee
    None_callee[""]
    _rwgetcurrenttime --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `time` | `<EXTERNAL>` | `0x319150` | `0x354aac` | No | Yes | time |
| `ctime` | `<EXTERNAL>` | `0x31ff00` | `0x354ab4` | No | Yes | ctime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x354ad4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x354af4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8679f0` | — | — | INDIRECTION | No | Yes |
| `0x88b358` | — | — | DATA | No | Yes |

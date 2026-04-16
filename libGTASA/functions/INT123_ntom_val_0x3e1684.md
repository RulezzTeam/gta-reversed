# Function: `INT123_ntom_val`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1684` |
| **Signature** | `ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)` |
| **Return Type** | `ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x3e1684` .. `0x3e1713` |

## Function Metadata

**Comment:**

ntom.c:46
DWARF DIE: 1f6dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1684
 * Signature: ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* ntom.c:46
   DWARF DIE: 1f6dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ulong INT123_ntom_val(mpg123_handle *fr,off_t frame)

{
  ulong uVar1;
  long lVar2;
  
                    /* Unresolved local var: off_t f@[???]
                       Unresolved local var: off_t ntm@[???] */
  if (0 < frame) {
    uVar1 = 0x4000;
    do {
      if (fr->lay == 1) {
        lVar2 = 0x180;
      }
      else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
        lVar2 = 0x480;
      }
      else {
        lVar2 = 0x240;
      }
      frame = frame + -1;
      uVar1 = (long)(uVar1 + fr->ntom_step * lVar2) % 0x8000;
    } while (frame != 0);
    return uVar1;
  }
  return 0x4000;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1688` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 1 | `0x3e1688` | **CBRANCH** | `` | `(ram, 0x3e170c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e1694` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3e1694` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e1698` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3e1698` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e16a4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e16a8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e16ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x3e16b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 10 | `0x3e16b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3e16b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3e16b8` | **CBRANCH** | `` | `(ram, 0x3e16cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3e16bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 14 | `0x3e16c0` | **CBRANCH** | `` | `(ram, 0x3e16d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3e16c4` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 16 | `0x3e16c8` | **BRANCH** | `` | `(ram, 0x3e16e8, 1)` | Unconditional jump to target address |
| 17 | `0x3e16cc` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 18 | `0x3e16d0` | **BRANCH** | `` | `(ram, 0x3e16e8, 1)` | Unconditional jump to target address |
| 19 | `0x3e16d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 20 | `0x3e16d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3e16d8` | **CBRANCH** | `` | `(ram, 0x3e16e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3e16dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3e16e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x3e16e0` | **CBRANCH** | `` | `(ram, 0x3e16c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3e16e4` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 26 | `0x3e16e8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8)` | Integer multiplication |
| 27 | `0x3e16e8` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4000, 8), (unique, 0x51700, 8)` | Integer addition |
| 28 | `0x3e16e8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3e16fc` | **INT_ADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 30 | `0x3e1700` | **INT_SREM** | `(register, 0x4000, 8)` | `(unique, 0x1000004e, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 31 | `0x3e1700` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 32 | `0x3e1704` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3e1704` | **CBRANCH** | `` | `(ram, 0x3e16b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3e1708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x3e170c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x3e1710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 71 | 169 | 98 |
| uVar1 | (register, 0x4000, 8) | ? | — | 41 | 169 | 128 |
| uVar1 | (register, 0x4000, 8) | ? | — | 96 | 169 | 73 |
| lVar2 | (register, 0x4068, 8) | ? | — | 70 | 179 | 109 |
| lVar2 | (register, 0x4068, 8) | ? | — | 68 | 179 | 111 |
| lVar2 | (register, 0x4068, 8) | ? | — | 111 | 179 | 68 |
| lVar2 | (register, 0x4068, 8) | ? | — | 114 | 179 | 65 |
| fr | (register, 0x4000, 8) | ? | — | 197 | 200 | 3 |
| frame | (register, 0x4008, 8) | ? | — | 95 | 170 | 75 |
| frame | (register, 0x4008, 8) | ? | — | 10 | 170 | 160 |
| frame | (register, 0x4008, 8) | ? | — | 95 | 170 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| frame | typedef off_t int64_t | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | 0x3e16b4 | INT_ADD@0x3e16e8 |
| lVar2 | (register, 0x4068, 8) | 0x3e16e8 | INT_MULT@0x3e16e8 |
| frame | (register, 0x4008, 8) | 0x3e16b4 | INT_ADD@0x3e16fc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1684 | — |
| block_1 | BlockNode | B1 | 0x3e170c | — |
| block_2 | BlockNode | B2 | 0x3e168c | — |
| block_3 | BlockNode | B3 | 0x3e16b4 | — |
| block_4 | BlockNode | B4 | 0x3e16cc | — |
| block_5 | BlockNode | B5 | 0x3e16bc | — |
| block_6 | BlockNode | B6 | 0x3e16d4 | — |
| block_7 | BlockNode | B7 | 0x3e16dc | — |
| block_8 | BlockNode | B8 | 0x3e16c4 | — |
| block_9 | BlockNode | B9 | 0x3e16e4 | — |
| block_10 | BlockNode | B10 | 0x3e16e8 | — |
| block_11 | BlockNode | B11 | 0x3e1708 | — |
| stmt_0 | StmtNode | assignment | 0x3e1688 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e1688 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e170c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3e1694 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e1694 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3e1698 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e1698 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e16a4 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e16a8 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e16ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e16b4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e16b4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e16b4 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3e16b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3e16cc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e16bc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3e16c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3e16d4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e16c4 | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (const, 0x480, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3e16c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3e16e8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e16cc | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (const, 0x180, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3e16d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3e16e8, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3e16d4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e16d8 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3e16d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3e16e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3e16dc | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e16e0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3e16e0 | 24 |
| expr_49 | ExprNode | None (ram, 0x3e16c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e16e4 | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (const, 0x240, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e16e8 | 26 |
| expr_53 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e16e8 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4000, 8), (unique, 0x51700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e16e8 | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x3e16fc | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e1700 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004e, 8), (const, 0x8000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e1700 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4068, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e1704 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3e1704 | 33 |
| expr_67 | ExprNode | None (ram, 0x3e16b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | return | 0x3e1708 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e170c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3e1710 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1688 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4008, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3e1688 | if ((unique, 0x2400, 1)) goto (ram, 0x3e170c, 1) |  | (ram, 0x3e170c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x3e1694 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3e1694 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 4 | 0x3e1698 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3e1698 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 6 | 0x3e16a4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 7 | 0x3e16a8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 8 | 0x3e16ac | (register, 0x4000, 8) = copy((const, 0x4000, 8)) | (register, 0x4000, 8) | (const, 0x4000, 8) | inferred |
| 9 | 0x3e16b4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3e16b4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3e16b4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x3e16b8 | if ((register, 0x108, 1)) goto (ram, 0x3e16cc, 1) |  | (ram, 0x3e16cc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3e16bc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 14 | 0x3e16c0 | if ((register, 0x108, 1)) goto (ram, 0x3e16d4, 1) |  | (ram, 0x3e16d4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3e16c4 | (register, 0x4068, 8) = copy((const, 0x480, 8)) | (register, 0x4068, 8) | (const, 0x480, 8) | inferred |
| 16 | 0x3e16c8 | branch((ram, 0x3e16e8, 1)) |  | (ram, 0x3e16e8, 1) | inferred |
| 17 | 0x3e16cc | (register, 0x4068, 8) = copy((const, 0x180, 8)) | (register, 0x4068, 8) | (const, 0x180, 8) | inferred |
| 18 | 0x3e16d0 | branch((ram, 0x3e16e8, 1)) |  | (ram, 0x3e16e8, 1) | inferred |
| 19 | 0x3e16d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 20 | 0x3e16d8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3e16d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3e16e4, 1) |  | (ram, 0x3e16e4, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x3e16dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3e16e0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3e16e0 | if ((unique, 0x31500, 1)) goto (ram, 0x3e16c4, 1) |  | (ram, 0x3e16c4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3e16e4 | (register, 0x4068, 8) = copy((const, 0x240, 8)) | (register, 0x4068, 8) | (const, 0x240, 8) | inferred |
| 26 | 0x3e16e8 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4068, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4068, 8) | inferred |
| 27 | 0x3e16e8 | (register, 0x4068, 8) = (register, 0x4000, 8) + (unique, 0x51700, 8) | (register, 0x4068, 8) | (register, 0x4000, 8), (unique, 0x51700, 8) | exact |
| 28 | 0x3e16e8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 29 | 0x3e16fc | (register, 0x4008, 8) = (register, 0x4008, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | exact |
| 30 | 0x3e1700 | (register, 0x4000, 8) = int_srem((unique, 0x1000004e, 8), (const, 0x8000, 8)) | (register, 0x4000, 8) | (unique, 0x1000004e, 8), (const, 0x8000, 8) | inferred |
| 31 | 0x3e1700 | (unique, 0x1000004e, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000004e, 8) | (register, 0x4068, 8) | inferred |
| 32 | 0x3e1704 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3e1704 | if ((unique, 0x31400, 1)) goto (ram, 0x3e16b4, 1) |  | (ram, 0x3e16b4, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x3e1708 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3e170c | (register, 0x4000, 8) = copy((const, 0x4000, 8)) | (register, 0x4000, 8) | (const, 0x4000, 8) | inferred |
| 36 | 0x3e1710 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1684\n0x3e1688"]
    BB1["Block 1\n0x3e170c\n0x3e1710"]
    BB2["Block 2\n0x3e168c\n0x3e16b0"]
    BB3["Block 3\n0x3e16b4\n0x3e16b8"]
    BB4["Block 4\n0x3e16cc\n0x3e16d0"]
    BB5["Block 5\n0x3e16bc\n0x3e16c0"]
    BB6["Block 6\n0x3e16d4\n0x3e16d8"]
    BB7["Block 7\n0x3e16dc\n0x3e16e0"]
    BB8["Block 8\n0x3e16c4\n0x3e16c8"]
    BB9["Block 9\n0x3e16e4\n0x3e16e4"]
    BB10["Block 10\n0x3e16e8\n0x3e1704"]
    BB11["Block 11\n0x3e1708\n0x3e1708"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1684 | 0x3e1688 | 0 | 2 |
| 1 | 0x3e170c | 0x3e1710 | 1 | 0 |
| 2 | 0x3e168c | 0x3e16b0 | 1 | 1 |
| 3 | 0x3e16b4 | 0x3e16b8 | 2 | 2 |
| 4 | 0x3e16cc | 0x3e16d0 | 1 | 1 |
| 5 | 0x3e16bc | 0x3e16c0 | 1 | 2 |
| 6 | 0x3e16d4 | 0x3e16d8 | 1 | 2 |
| 7 | 0x3e16dc | 0x3e16e0 | 1 | 2 |
| 8 | 0x3e16c4 | 0x3e16c8 | 2 | 1 |
| 9 | 0x3e16e4 | 0x3e16e4 | 2 | 1 |
| 10 | 0x3e16e8 | 0x3e1704 | 3 | 2 |
| 11 | 0x3e1708 | 0x3e1708 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1684\n0x3e168b"]
    BB1["Block 1\n0x3e168c\n0x3e16b3"]
    BB2["Block 2\n0x3e16b4\n0x3e16bb"]
    BB3["Block 3\n0x3e16bc\n0x3e16c3"]
    BB4["Block 4\n0x3e16c4\n0x3e16cb"]
    BB5["Block 5\n0x3e16cc\n0x3e16d3"]
    BB6["Block 6\n0x3e16d4\n0x3e16db"]
    BB7["Block 7\n0x3e16dc\n0x3e16e3"]
    BB8["Block 8\n0x3e16e4\n0x3e16e7"]
    BB9["Block 9\n0x3e16e8\n0x3e1707"]
    BB10["Block 10\n0x3e1708\n0x3e170b"]
    BB11["Block 11\n0x3e170c\n0x3e1713"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1684 | 0x3e168b | 2 |
| 1 | 0x3e168c | 0x3e16b3 | 10 |
| 2 | 0x3e16b4 | 0x3e16bb | 2 |
| 3 | 0x3e16bc | 0x3e16c3 | 2 |
| 4 | 0x3e16c4 | 0x3e16cb | 2 |
| 5 | 0x3e16cc | 0x3e16d3 | 2 |
| 6 | 0x3e16d4 | 0x3e16db | 2 |
| 7 | 0x3e16dc | 0x3e16e3 | 2 |
| 8 | 0x3e16e4 | 0x3e16e7 | 1 |
| 9 | 0x3e16e8 | 0x3e1707 | 8 |
| 10 | 0x3e1708 | 0x3e170b | 1 |
| 11 | 0x3e170c | 0x3e1713 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 6 | 9 |
| 3 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | frame | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd70` | — | — | INDIRECTION | No | Yes |
| `0x89c008` | — | — | DATA | No | Yes |

# Function: `png_set_crc_action`

| Property | Value |
| -------- | ----- |
| **Address** | `0x398fa8` |
| **Signature** | `void png_set_crc_action(png_structrp png_ptr, int crit_action, int ancil_action)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x398fa8` .. `0x39907b` |

## Function Metadata

**Comment:**

pngrtran.c:25
DWARF DIE: 179a4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x398fa8
 * Signature: void png_set_crc_action(png_structrp png_ptr, int crit_action, int ancil_action)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* pngrtran.c:25
   DWARF DIE: 179a4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_crc_action(png_structrp png_ptr,int crit_action,int ancil_action)

{
  uint uVar1;
  
  if (png_ptr == (png_structrp)0x0) {
    return;
  }
  switch(crit_action) {
  case 2:
    png_warning(png_ptr,"Can\'t discard critical data on CRC error");
  default:
    uVar1 = png_ptr->flags & 0xfffff3ff;
    break;
  case 3:
    uVar1 = png_ptr->flags & 0xfffff3ff | 0x400;
    break;
  case 4:
    uVar1 = png_ptr->flags | 0xc00;
    break;
  case 5:
    goto code_r0x00399024;
  }
  png_ptr->flags = uVar1;
code_r0x00399024:
  switch(ancil_action) {
  case 1:
    uVar1 = png_ptr->flags & 0xfffffcff | 0x200;
    break;
  default:
    uVar1 = png_ptr->flags & 0xfffffcff;
    break;
  case 3:
    uVar1 = png_ptr->flags & 0xfffffcff | 0x100;
    break;
  case 4:
    uVar1 = png_ptr->flags | 0x300;
    break;
  case 5:
    goto switchD_00399034_caseD_5;
  }
  png_ptr->flags = uVar1;
switchD_00399034_caseD_5:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x398fbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x398fbc` | **CBRANCH** | `` | `(ram, 0x399070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x398fdc` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x398fec` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000019, 8)` | Direct function call |
| 4 | `0x398fec` | **COPY** | `(unique, 0x10000019, 8)` | `(const, 0x816a80, 8)` | Direct copy/assignment of a value |
| 5 | `0x398ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x398ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x398ff4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| 8 | `0x398ff8` | **BRANCH** | `` | `(ram, 0x399014, 1)` | Unconditional jump to target address |
| 9 | `0x398ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x398ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x399000` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| 12 | `0x399004` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x400, 4)` | Bitwise OR |
| 13 | `0x399008` | **BRANCH** | `` | `(ram, 0x399014, 1)` | Unconditional jump to target address |
| 14 | `0x39900c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x39900c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x399010` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0xc00, 4)` | Bitwise OR |
| 17 | `0x399014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 18 | `0x399014` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x399014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x399034` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 21 | `0x399038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x399038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39903c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffcff, 4)` | Bitwise AND |
| 24 | `0x399040` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x200, 4)` | Bitwise OR |
| 25 | `0x399044` | **BRANCH** | `` | `(ram, 0x39906c, 1)` | Unconditional jump to target address |
| 26 | `0x399048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x399048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x39904c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffcff, 4)` | Bitwise AND |
| 29 | `0x399050` | **BRANCH** | `` | `(ram, 0x39906c, 1)` | Unconditional jump to target address |
| 30 | `0x399054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x399054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x399058` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffcff, 4)` | Bitwise AND |
| 33 | `0x39905c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x100, 4)` | Bitwise OR |
| 34 | `0x399060` | **BRANCH** | `` | `(ram, 0x39906c, 1)` | Unconditional jump to target address |
| 35 | `0x399064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x399064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x399068` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x300, 4)` | Bitwise OR |
| 38 | `0x39906c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 39 | `0x39906c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x39906c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x399078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x399078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 21 | 413 | 392 |
| crit_action | (register, 0x4008, 4) | ? | — | 60 | 60 | 0 |
| ancil_action | (register, 0x4010, 4) | ? | — | 106 | 106 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 64 | 365 | 301 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 110 | 376 | 266 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 133 | 365 | 232 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 140 | 365 | 225 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 157 | 376 | 219 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 164 | 376 | 212 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 172 | 376 | 204 |
| uVar1 | (register, 0x4040, 4) | ? | — | 68 | 365 | 297 |
| uVar1 | (register, 0x4040, 4) | ? | — | 114 | 376 | 262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| crit_action | int | 1 |
| ancil_action | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x399014 | STORE@0x399014 |
| uVar1 | (register, 0x4040, 4) | 0x39906c | STORE@0x39906c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x398fa8 | — |
| block_1 | BlockNode | B1 | 0x399070 | — |
| block_2 | BlockNode | B2 | 0x398fc0 | — |
| block_3 | BlockNode | B3 | 0x39900c | — |
| block_4 | BlockNode | B4 | 0x398ffc | — |
| block_5 | BlockNode | B5 | 0x398fe0 | — |
| block_6 | BlockNode | B6 | 0x398ff0 | — |
| block_7 | BlockNode | B7 | 0x399014 | — |
| block_8 | BlockNode | B8 | 0x399018 | — |
| block_9 | BlockNode | B9 | 0x399064 | — |
| block_10 | BlockNode | B10 | 0x399054 | — |
| block_11 | BlockNode | B11 | 0x399048 | — |
| block_12 | BlockNode | B12 | 0x399038 | — |
| block_13 | BlockNode | B13 | 0x39906c | — |
| block_14 | BlockNode | B14 | 0x399070 | — |
| stmt_0 | StmtNode | assignment | 0x398fbc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x398fbc | 1 |
| expr_3 | ExprNode | None (ram, 0x399070, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x398fdc | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | call | 0x398fec | 3 |
| expr_7 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000019, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x398fec | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x816a80, 8) | — | — |
| stmt_10 | StmtNode | load | 0x398ff0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x398ff0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x398ff4 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffff3ff, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x398ff8 | 8 |
| expr_17 | ExprNode | None (ram, 0x399014, 1) | — | — |
| stmt_18 | StmtNode | load | 0x398ffc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x398ffc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x399000 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffff3ff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x399004 | 12 |
| expr_25 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x400, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x399008 | 13 |
| expr_27 | ExprNode | None (ram, 0x399014, 1) | — | — |
| stmt_28 | StmtNode | load | 0x39900c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39900c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x399010 | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0xc00, 4) | — | — |
| stmt_34 | StmtNode | store | 0x399014 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x399014 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x399014 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x399034 | 20 |
| expr_41 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | load | 0x399038 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x399038 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39903c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffcff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x399040 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x200, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x399044 | 25 |
| expr_51 | ExprNode | None (ram, 0x39906c, 1) | — | — |
| stmt_52 | StmtNode | load | 0x399048 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x399048 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39904c | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffcff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x399050 | 29 |
| expr_59 | ExprNode | None (ram, 0x39906c, 1) | — | — |
| stmt_60 | StmtNode | load | 0x399054 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x399054 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x399058 | 32 |
| expr_65 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffcff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39905c | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x100, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x399060 | 34 |
| expr_69 | ExprNode | None (ram, 0x39906c, 1) | — | — |
| stmt_70 | StmtNode | load | 0x399064 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x399064 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x399068 | 37 |
| expr_75 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x300, 4) | — | — |
| stmt_76 | StmtNode | store | 0x39906c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39906c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x39906c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_82 | StmtNode | return | 0x399078 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x399078 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x398fbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x398fbc | if ((unique, 0x31600, 1)) goto (ram, 0x399070, 1) |  | (ram, 0x399070, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x398fdc | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 3 | 0x398fec | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000019, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000019, 8) | inferred |
| 4 | 0x398fec | (unique, 0x10000019, 8) = copy((const, 0x816a80, 8)) | (unique, 0x10000019, 8) | (const, 0x816a80, 8) | inferred |
| 5 | 0x398ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x398ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 7 | 0x398ff4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffff3ff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffff3ff, 4) | inferred |
| 8 | 0x398ff8 | branch((ram, 0x399014, 1)) |  | (ram, 0x399014, 1) | inferred |
| 9 | 0x398ffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x398ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 11 | 0x399000 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffff3ff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffff3ff, 4) | inferred |
| 12 | 0x399004 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x400, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x400, 4) | inferred |
| 13 | 0x399008 | branch((ram, 0x399014, 1)) |  | (ram, 0x399014, 1) | inferred |
| 14 | 0x39900c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x39900c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 16 | 0x399010 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0xc00, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0xc00, 4) | inferred |
| 17 | 0x399014 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 18 | 0x399014 | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4) | inferred |
| 19 | 0x399014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 20 | 0x399034 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 21 | 0x399038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x399038 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 23 | 0x39903c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffcff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffcff, 4) | inferred |
| 24 | 0x399040 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x200, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x200, 4) | inferred |
| 25 | 0x399044 | branch((ram, 0x39906c, 1)) |  | (ram, 0x39906c, 1) | inferred |
| 26 | 0x399048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x399048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 28 | 0x39904c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffcff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffcff, 4) | inferred |
| 29 | 0x399050 | branch((ram, 0x39906c, 1)) |  | (ram, 0x39906c, 1) | inferred |
| 30 | 0x399054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x399054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 32 | 0x399058 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffcff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffcff, 4) | inferred |
| 33 | 0x39905c | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x100, 4) | inferred |
| 34 | 0x399060 | branch((ram, 0x39906c, 1)) |  | (ram, 0x39906c, 1) | inferred |
| 35 | 0x399064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x399064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 37 | 0x399068 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x300, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x300, 4) | inferred |
| 38 | 0x39906c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 39 | 0x39906c | (register, 0x4040, 4) = phi((unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x24300, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (... | inferred |
| 40 | 0x39906c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 41 | 0x399078 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x399078 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x398fa8\n0x398fbc"]
    BB1["Block 1\n0x399070\n0x399078"]
    BB2["Block 2\n0x398fc0\n0x398fdc"]
    BB3["Block 3\n0x39900c\n0x399010"]
    BB4["Block 4\n0x398ffc\n0x399008"]
    BB5["Block 5\n0x398fe0\n0x398fec"]
    BB6["Block 6\n0x398ff0\n0x398ff8"]
    BB7["Block 7\n0x399014\n0x399014"]
    BB8["Block 8\n0x399018\n0x399034"]
    BB9["Block 9\n0x399064\n0x399068"]
    BB10["Block 10\n0x399054\n0x399060"]
    BB11["Block 11\n0x399048\n0x399050"]
    BB12["Block 12\n0x399038\n0x399044"]
    BB13["Block 13\n0x39906c\n0x39906c"]
    BB14["Block 14\n0x399070\n0x399078"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB6
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB14
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x398fa8 | 0x398fbc | 0 | 2 |
| 1 | 0x399070 | 0x399078 | 1 | 0 |
| 2 | 0x398fc0 | 0x398fdc | 1 | 5 |
| 3 | 0x39900c | 0x399010 | 1 | 1 |
| 4 | 0x398ffc | 0x399008 | 1 | 1 |
| 5 | 0x398fe0 | 0x398fec | 1 | 1 |
| 6 | 0x398ff0 | 0x398ff8 | 2 | 1 |
| 7 | 0x399014 | 0x399014 | 3 | 1 |
| 8 | 0x399018 | 0x399034 | 2 | 5 |
| 9 | 0x399064 | 0x399068 | 1 | 1 |
| 10 | 0x399054 | 0x399060 | 1 | 1 |
| 11 | 0x399048 | 0x399050 | 1 | 1 |
| 12 | 0x399038 | 0x399044 | 1 | 1 |
| 13 | 0x39906c | 0x39906c | 4 | 1 |
| 14 | 0x399070 | 0x399078 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x398fa8\n0x398fbf"]
    BB1["Block 1\n0x398fc0\n0x398fcb"]
    BB2["Block 2\n0x398fcc\n0x398fdb"]
    BB3["Block 3\n0x398fdc\n0x398fdf"]
    BB4["Block 4\n0x398fe0\n0x398fef"]
    BB5["Block 5\n0x398ff0\n0x398ffb"]
    BB6["Block 6\n0x398ffc\n0x39900b"]
    BB7["Block 7\n0x39900c\n0x399013"]
    BB8["Block 8\n0x399014\n0x399017"]
    BB9["Block 9\n0x399018\n0x399023"]
    BB10["Block 10\n0x399024\n0x399033"]
    BB11["Block 11\n0x399034\n0x399037"]
    BB12["Block 12\n0x399038\n0x399047"]
    BB13["Block 13\n0x399048\n0x399053"]
    BB14["Block 14\n0x399054\n0x399063"]
    BB15["Block 15\n0x399064\n0x39906b"]
    BB16["Block 16\n0x39906c\n0x39906f"]
    BB17["Block 17\n0x399070\n0x39907b"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"COMPUTED JUMP"| BB14
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x398fa8 | 0x398fbf | 6 |
| 1 | 0x398fc0 | 0x398fcb | 3 |
| 2 | 0x398fcc | 0x398fdb | 4 |
| 3 | 0x398fdc | 0x398fdf | 1 |
| 4 | 0x398fe0 | 0x398fef | 4 |
| 5 | 0x398ff0 | 0x398ffb | 3 |
| 6 | 0x398ffc | 0x39900b | 4 |
| 7 | 0x39900c | 0x399013 | 2 |
| 8 | 0x399014 | 0x399017 | 1 |
| 9 | 0x399018 | 0x399023 | 3 |
| 10 | 0x399024 | 0x399033 | 4 |
| 11 | 0x399034 | 0x399037 | 1 |
| 12 | 0x399038 | 0x399047 | 4 |
| 13 | 0x399048 | 0x399053 | 3 |
| 14 | 0x399054 | 0x399063 | 4 |
| 15 | 0x399064 | 0x39906b | 2 |
| 16 | 0x39906c | 0x39906f | 1 |
| 17 | 0x399070 | 0x39907b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 8 | 12 |
| 8 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 5, 4, 3, 8, 6 | out_edges=5 |
| cfg_multiway | 8 | — | 5 | 0..4 | 12, 11, 10, 9, 14 | out_edges=5 |
| indirect_branch | 2 | 0x398fdc | None | unknown |  | branchind_only |
| jump_table_candidate | 8 | 0x399034 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | crit_action | int |
| parameter | ancil_action | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_crc_action["png_set_crc_action"]
    png_warning_callee["png_warning"]
    png_set_crc_action -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x398fec` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a230` | — | — | INDIRECTION | No | Yes |
| `0x895198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_set_crc_action | — | WRITE | Yes | Yes |

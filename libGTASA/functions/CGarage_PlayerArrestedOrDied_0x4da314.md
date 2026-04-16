# Function: `PlayerArrestedOrDied`

> **Qualified Name:** `CGarage::PlayerArrestedOrDied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da314` |
| **Signature** | `void PlayerArrestedOrDied(CGarage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4da314` .. `0x4da387` |

## Function Metadata

**Comment:**

garages.cpp:4979
DWARF DIE: 5899e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayerArrestedOrDied(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da314
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void PlayerArrestedOrDied(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CGarage * | CGarage
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4979
   DWARF DIE: 5899e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayerArrestedOrDied(CGarage * this) */

void __thiscall CGarage::PlayerArrestedOrDied(CGarage *this)

{
  byte bVar1;
  UInt8 UVar2;
  
  bVar1 = this->Type;
  if (bVar1 < 0x2e) {
    if ((1L << ((ulong)bVar1 & 0x3f) & 0x3fffffffdfc2U) == 0) {
      if ((1L << ((ulong)bVar1 & 0x3f) & 0x203cU) == 0) {
        return;
      }
      if (3 < this->State) {
        return;
      }
      if (this->State == 1) {
        return;
      }
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      UVar2 = '\x03';
    }
    else {
      if (2 < this->State - 1) {
        return;
      }
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      UVar2 = '\x02';
    }
    this->State = UVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4da314` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4da314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4da31c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x2e, 1)` | Unsigned integer less-than (<) |
| 4 | `0x4da31c` | **CBRANCH** | `` | `(ram, 0x4da354, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4da32c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 6 | `0x4da32c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 7 | `0x4da334` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3fffffffdfc2, 8)` | Bitwise AND |
| 8 | `0x4da338` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x4da338` | **CBRANCH** | `` | `(ram, 0x4da358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4da33c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x4da33c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4da340` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x4da340` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4da348` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x4da348` | **CBRANCH** | `` | `(ram, 0x4da354, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4da34c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 17 | `0x4da350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 18 | `0x4da350` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4da350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4da354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x4da354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4da354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4da354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4da354` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x4da35c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 26 | `0x4da35c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 27 | `0x4da364` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x203c, 8)` | Bitwise AND |
| 28 | `0x4da368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x4da368` | **CBRANCH** | `` | `(ram, 0x4da354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4da36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x4da36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4da374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 33 | `0x4da374` | **CBRANCH** | `` | `(ram, 0x4da354, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4da378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 35 | `0x4da37c` | **CBRANCH** | `` | `(ram, 0x4da354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4da380` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 37 | `0x4da384` | **BRANCH** | `` | `(ram, 0x4da350, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar2 | (unique, 0x59b00, 1) | ? | — | 154 | 156 | 2 |
| UVar2 | (register, 0x4040, 1) | ? | — | 48 | 154 | 106 |
| UVar2 | (register, 0x4040, 1) | ? | — | 154 | 158 | 4 |
| this | (register, 0x4000, 8) | ? | — | 170 | 173 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 14 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar2 | (register, 0x4040, 1) | 0x4da350 | STORE@0x4da350 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da314 | — |
| block_1 | BlockNode | B1 | 0x4da320 | — |
| block_2 | BlockNode | B2 | 0x4da358 | — |
| block_3 | BlockNode | B3 | 0x4da354 | — |
| block_4 | BlockNode | B4 | 0x4da36c | — |
| block_5 | BlockNode | B5 | 0x4da354 | — |
| block_6 | BlockNode | B6 | 0x4da378 | — |
| block_7 | BlockNode | B7 | 0x4da354 | — |
| block_8 | BlockNode | B8 | 0x4da380 | — |
| block_9 | BlockNode | B9 | 0x4da33c | — |
| block_10 | BlockNode | B10 | 0x4da354 | — |
| block_11 | BlockNode | B11 | 0x4da34c | — |
| block_12 | BlockNode | B12 | 0x4da350 | — |
| block_13 | BlockNode | B13 | 0x4da354 | — |
| stmt_0 | StmtNode | load | 0x4da314 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da314 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da314 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da31c | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x2e, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4da31c | 4 |
| expr_9 | ExprNode | None (ram, 0x4da354, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4da32c | 5 |
| expr_11 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da32c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da334 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3fffffffdfc2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da338 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4da338 | 9 |
| expr_19 | ExprNode | None (ram, 0x4da358, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4da33c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4da33c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da340 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da340 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da348 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4da348 | 15 |
| expr_31 | ExprNode | None (ram, 0x4da354, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da34c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | store | 0x4da350 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da350 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x59b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da350 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_40 | StmtNode | return | 0x4da354 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4da354 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x4da354 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4da354 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x4da354 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da35c | 25 |
| expr_51 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da35c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4da364 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x203c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4da368 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4da368 | 29 |
| expr_59 | ExprNode | None (ram, 0x4da354, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x4da36c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4da36c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4da374 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 1), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x4da374 | 33 |
| expr_67 | ExprNode | None (ram, 0x4da354, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4da378 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4da37c | 35 |
| expr_71 | ExprNode | None (ram, 0x4da354, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da380 | 36 |
| expr_73 | ExprNode | (unique, 0x59b00, 1) (const, 0x3, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4da384 | 37 |
| expr_75 | ExprNode | None (ram, 0x4da350, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4da314 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x4da314 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 3 | 0x4da31c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x2e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x2e, 1) | inferred |
| 4 | 0x4da31c | if ((unique, 0x1d00, 1)) goto (ram, 0x4da354, 1) |  | (ram, 0x4da354, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x4da32c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 6 | 0x4da32c | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 7 | 0x4da334 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3fffffffdfc2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3fffffffdfc2, 8) | inferred |
| 8 | 0x4da338 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4da338 | if ((unique, 0x31600, 1)) goto (ram, 0x4da358, 1) |  | (ram, 0x4da358, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4da33c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x4da33c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 12 | 0x4da340 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 13 | 0x4da340 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4da348 | (unique, 0x1d00, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 15 | 0x4da348 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da354, 1) |  | (ram, 0x4da354, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x4da34c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 17 | 0x4da350 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 18 | 0x4da350 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x59b00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x59b00, 1) | inferred |
| 19 | 0x4da350 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 20 | 0x4da354 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x4da354 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4da354 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4da354 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4da354 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x4da35c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 26 | 0x4da35c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 27 | 0x4da364 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x203c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x203c, 8) | inferred |
| 28 | 0x4da368 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4da368 | if ((unique, 0x31600, 1)) goto (ram, 0x4da354, 1) |  | (ram, 0x4da354, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x4da36c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x4da36c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 32 | 0x4da374 | (unique, 0x1d00, 1) = int_less((const, 0x3, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x3, 1), (unique, 0x4a100, 1) | inferred |
| 33 | 0x4da374 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da354, 1) |  | (ram, 0x4da354, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x4da378 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x4da37c | if ((register, 0x108, 1)) goto (ram, 0x4da354, 1) |  | (ram, 0x4da354, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4da380 | (unique, 0x59b00, 1) = copy((const, 0x3, 1)) | (unique, 0x59b00, 1) | (const, 0x3, 1) | inferred |
| 37 | 0x4da384 | branch((ram, 0x4da350, 1)) |  | (ram, 0x4da350, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4da314\n0x4da31c"]
    BB1["Block 1\n0x4da320\n0x4da338"]
    BB2["Block 2\n0x4da358\n0x4da368"]
    BB3["Block 3\n0x4da354\n0x4da354"]
    BB4["Block 4\n0x4da36c\n0x4da374"]
    BB5["Block 5\n0x4da354\n0x4da354"]
    BB6["Block 6\n0x4da378\n0x4da37c"]
    BB7["Block 7\n0x4da354\n0x4da354"]
    BB8["Block 8\n0x4da380\n0x4da384"]
    BB9["Block 9\n0x4da33c\n0x4da348"]
    BB10["Block 10\n0x4da354\n0x4da354"]
    BB11["Block 11\n0x4da34c\n0x4da34c"]
    BB12["Block 12\n0x4da350\n0x4da350"]
    BB13["Block 13\n0x4da354\n0x4da354"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB13
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da314 | 0x4da31c | 0 | 2 |
| 1 | 0x4da320 | 0x4da338 | 1 | 2 |
| 2 | 0x4da358 | 0x4da368 | 1 | 2 |
| 3 | 0x4da354 | 0x4da354 | 1 | 0 |
| 4 | 0x4da36c | 0x4da374 | 1 | 2 |
| 5 | 0x4da354 | 0x4da354 | 1 | 0 |
| 6 | 0x4da378 | 0x4da37c | 1 | 2 |
| 7 | 0x4da354 | 0x4da354 | 1 | 0 |
| 8 | 0x4da380 | 0x4da384 | 1 | 1 |
| 9 | 0x4da33c | 0x4da348 | 1 | 2 |
| 10 | 0x4da354 | 0x4da354 | 1 | 0 |
| 11 | 0x4da34c | 0x4da34c | 1 | 1 |
| 12 | 0x4da350 | 0x4da350 | 2 | 1 |
| 13 | 0x4da354 | 0x4da354 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4da314\n0x4da31f"]
    BB1["Block 1\n0x4da320\n0x4da33b"]
    BB2["Block 2\n0x4da33c\n0x4da34b"]
    BB3["Block 3\n0x4da34c\n0x4da34f"]
    BB4["Block 4\n0x4da350\n0x4da353"]
    BB5["Block 5\n0x4da354\n0x4da357"]
    BB6["Block 6\n0x4da358\n0x4da36b"]
    BB7["Block 7\n0x4da36c\n0x4da377"]
    BB8["Block 8\n0x4da378\n0x4da37f"]
    BB9["Block 9\n0x4da380\n0x4da387"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da314 | 0x4da31f | 3 |
| 1 | 0x4da320 | 0x4da33b | 7 |
| 2 | 0x4da33c | 0x4da34b | 4 |
| 3 | 0x4da34c | 0x4da34f | 1 |
| 4 | 0x4da350 | 0x4da353 | 1 |
| 5 | 0x4da354 | 0x4da357 | 1 |
| 6 | 0x4da358 | 0x4da36b | 5 |
| 7 | 0x4da36c | 0x4da377 | 3 |
| 8 | 0x4da378 | 0x4da37f | 2 |
| 9 | 0x4da380 | 0x4da387 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 1 | 9 |
| 9 | 11 |
| 1 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8720c8` | — | — | INDIRECTION | No | Yes |
| `0x8b6390` | — | — | DATA | No | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```


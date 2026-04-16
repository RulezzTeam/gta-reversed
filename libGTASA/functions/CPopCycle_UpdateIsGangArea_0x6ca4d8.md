# Function: `UpdateIsGangArea`

> **Qualified Name:** `CPopCycle::UpdateIsGangArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ca4d8` |
| **Signature** | `void UpdateIsGangArea(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6ca4d8` .. `0x6ca523` |

## Function Metadata

**Comment:**

PopCycle.cpp:1126
DWARF DIE: e253c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ca4d8
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void UpdateIsGangArea(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 */

/* PopCycle.cpp:1126
   DWARF DIE: e253c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPopCycle::UpdateIsGangArea(void)

{
  undefined8 uVar1;
  
                    /* Unresolved local var: Int32 TotalGangStrength@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Gang@[???] */
  uVar1 = *(undefined8 *)m_pCurrZoneInfo->aGangStrengths;
  m_bCurrentZoneIsGangArea =
       0x14 < (ushort)(((ushort)uVar1 & 0xff) + (ushort)(byte)((ulong)uVar1 >> 0x20) +
                       (ushort)(byte)((ulong)uVar1 >> 8) + (ushort)(byte)((ulong)uVar1 >> 0x28) +
                       (ushort)(byte)((ulong)uVar1 >> 0x10) + (ushort)(byte)((ulong)uVar1 >> 0x30) +
                       (ushort)(byte)((ulong)uVar1 >> 0x18) + (ushort)(byte)((ulong)uVar1 >> 0x38) +
                       (ushort)m_pCurrZoneInfo->aGangStrengths[8] +
                      (ushort)m_pCurrZoneInfo->aGangStrengths[9]);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ca4e4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 1 | `0x6ca4e4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ca4e4` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 3 | `0x6ca4e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6ca4e8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ca4e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6ca4ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6ca4ec` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ca4ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ca4f0` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000069, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x6ca4f0` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000071, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x6ca4f0` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000079, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x6ca4f0` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000081, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x6ca4f0` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000089, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x6ca4f0` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000091, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x6ca4f0` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10000099, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x6ca4f0` | **SUBPIECE** | `(unique, 0x10000000, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x6ca4f0` | **INT_RIGHT** | `(unique, 0x10000069, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x6ca4f0` | **INT_RIGHT** | `(unique, 0x10000071, 8)` | `(unique, 0x100000b1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x6ca4f0` | **INT_RIGHT** | `(unique, 0x10000079, 8)` | `(unique, 0x100000b9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x6ca4f0` | **INT_RIGHT** | `(unique, 0x10000081, 8)` | `(unique, 0x100000c1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x6ca4f0` | **INT_RIGHT** | `(unique, 0x10000089, 8)` | `(unique, 0x100000c9, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x6ca4f0` | **INT_RIGHT** | `(unique, 0x10000091, 8)` | `(unique, 0x100000d1, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x6ca4f0` | **INT_RIGHT** | `(unique, 0x10000099, 8)` | `(unique, 0x100000d9, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x6ca4f0` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 25 | `0x6ca4f0` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 26 | `0x6ca4f0` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 27 | `0x6ca4f0` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 28 | `0x6ca4f0` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 29 | `0x6ca4f0` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 30 | `0x6ca4f0` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 31 | `0x6ca4f4` | **INT_ZEXT** | `(register, 0x5028, 2)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6ca4f4` | **INT_ZEXT** | `(register, 0x502c, 2)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x6ca4f4` | **INT_ZEXT** | `(unique, 0x1000002d, 2)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x6ca4f4` | **INT_AND** | `(register, 0x5020, 2)` | `(unique, 0x10000000, 2), (const, 0xff, 2)` | Bitwise AND |
| 35 | `0x6ca4f8` | **INT_ZEXT** | `(register, 0x4828, 2)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6ca4f8` | **INT_ZEXT** | `(register, 0x482c, 2)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x6ca4f8` | **INT_ZEXT** | `(unique, 0x10000034, 2)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x6ca4f8` | **INT_ZEXT** | `(unique, 0x1000003e, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6ca4f8` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5020, 2), (unique, 0x1000003e, 2)` | Integer addition |
| 40 | `0x6ca4f8` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x502c, 2), (register, 0x482c, 2)` | Integer addition |
| 41 | `0x6ca4f8` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5028, 2), (register, 0x4828, 2)` | Integer addition |
| 42 | `0x6ca4f8` | **INT_ADD** | `(register, 0x5004, 2)` | `(unique, 0x1000002d, 2), (unique, 0x10000034, 2)` | Integer addition |
| 43 | `0x6ca4fc` | **INT_ADD** | `(unique, 0xada00, 2)` | `(register, 0x5000, 2), (register, 0x5004, 2)` | Integer addition |
| 44 | `0x6ca4fc` | **INT_ADD** | `(register, 0x5000, 2)` | `(unique, 0xada00, 2), (unique, 0xade00, 2)` | Integer addition |
| 45 | `0x6ca4fc` | **INT_ADD** | `(unique, 0xade00, 2)` | `(register, 0x5008, 2), (register, 0x500c, 2)` | Integer addition |
| 46 | `0x6ca504` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x6ca504` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(register, 0x5000, 2), (register, 0x4048, 2)` | Integer addition |
| 48 | `0x6ca508` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x6ca508` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x23d00, 2), (register, 0x4040, 2)` | Integer addition |
| 50 | `0x6ca518` | **INT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x14, 2), (unique, 0x100000e1, 2)` | Unsigned integer less-than (<) |
| 51 | `0x6ca518` | **CAST** | `(unique, 0x100000e1, 2)` | `(unique, 0x23d00, 2)` | Type cast without changing bit representation |
| 52 | `0x6ca51c` | **COPY** | `(ram, 0xd90a1c, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 53 | `0x6ca520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x6ca520` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 55 | `0x6ca520` | **COPY** | `(ram, 0xd90a1c, 1)` | `(ram, 0xd90a1c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x5000, 8) | ? | — | 6 | 248 | 242 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ca4d8 | — |
| stmt_0 | StmtNode | load | 0x6ca4e4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ca4e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ca4e4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000041, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ca4e8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ca4e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ca4e8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000049, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ca4ec | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ca4ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ca4ec | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ca4f0 | 9 |
| expr_19 | ExprNode | (register, 0x4801, 1) (unique, 0x10000069, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ca4f0 | 10 |
| expr_21 | ExprNode | (register, 0x4802, 1) (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ca4f0 | 11 |
| expr_23 | ExprNode | (register, 0x4803, 1) (unique, 0x10000079, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ca4f0 | 12 |
| expr_25 | ExprNode | (register, 0x4804, 1) (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ca4f0 | 13 |
| expr_27 | ExprNode | (register, 0x4805, 1) (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ca4f0 | 14 |
| expr_29 | ExprNode | (register, 0x4806, 1) (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ca4f0 | 15 |
| expr_31 | ExprNode | (register, 0x4807, 1) (unique, 0x10000099, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ca4f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000000, 2) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ca4f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (unique, 0x100000a9, 8), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ca4f0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (unique, 0x100000b1, 8), (const, 0x10, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ca4f0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (unique, 0x100000b9, 8), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ca4f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (unique, 0x100000c1, 8), (const, 0x20, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ca4f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000089, 8) (unique, 0x100000c9, 8), (const, 0x28, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ca4f0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000091, 8) (unique, 0x100000d1, 8), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ca4f0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (unique, 0x100000d9, 8), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ca4f0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a9, 8) (register, 0x5000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ca4f0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b1, 8) (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ca4f0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b9, 8) (register, 0x5000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ca4f0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c1, 8) (register, 0x5000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ca4f0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c9, 8) (register, 0x5000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ca4f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d1, 8) (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ca4f0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d9, 8) (register, 0x5000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ca4f4 | 31 |
| expr_63 | ExprNode | (register, 0x5028, 2) (register, 0x4802, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ca4f4 | 32 |
| expr_65 | ExprNode | (register, 0x502c, 2) (register, 0x4803, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ca4f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002d, 2) (register, 0x4801, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ca4f4 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 2) (unique, 0x10000000, 2), (const, 0xff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ca4f8 | 35 |
| expr_71 | ExprNode | (register, 0x4828, 2) (register, 0x4806, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ca4f8 | 36 |
| expr_73 | ExprNode | (register, 0x482c, 2) (register, 0x4807, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ca4f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000034, 2) (register, 0x4805, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ca4f8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003e, 2) (register, 0x4804, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ca4f8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 2) (register, 0x5020, 2), (unique, 0x1000003e, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ca4f8 | 40 |
| expr_81 | ExprNode | (register, 0x500c, 2) (register, 0x502c, 2), (register, 0x482c, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ca4f8 | 41 |
| expr_83 | ExprNode | (register, 0x5008, 2) (register, 0x5028, 2), (register, 0x4828, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ca4f8 | 42 |
| expr_85 | ExprNode | (register, 0x5004, 2) (unique, 0x1000002d, 2), (unique, 0x10000034, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ca4fc | 43 |
| expr_87 | ExprNode | (unique, 0xada00, 2) (register, 0x5000, 2), (register, 0x5004, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ca4fc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 2) (unique, 0xada00, 2), (unique, 0xade00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ca4fc | 45 |
| expr_91 | ExprNode | (unique, 0xade00, 2) (register, 0x5008, 2), (register, 0x500c, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ca504 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 2) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ca504 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 2) (register, 0x5000, 2), (register, 0x4048, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ca508 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ca508 | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 2) (unique, 0x23d00, 2), (register, 0x4040, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ca518 | 50 |
| expr_101 | ExprNode | (unique, 0x5a00, 1) (const, 0x14, 2), (unique, 0x100000e1, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ca518 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e1, 2) (unique, 0x23d00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ca51c | 52 |
| expr_105 | ExprNode | (ram, 0xd90a1c, 1) (unique, 0x5a00, 1) | — | — |
| stmt_106 | StmtNode | return | 0x6ca520 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ca520 | 54 |
| expr_109 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ca520 | 55 |
| expr_111 | ExprNode | (ram, 0xd90a1c, 1) (ram, 0xd90a1c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ca4e4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 1 | 0x6ca4e4 | (unique, 0x10000041, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ca4e4 | (unique, 0x100000a1, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000041, 8) | inferred |
| 3 | 0x6ca4e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6ca4e8 | (unique, 0x10000049, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ca4e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000049, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000049, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 6 | 0x6ca4ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6ca4ec | (unique, 0x10000059, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ca4ec | (unique, 0xbc00, 8) = ptradd((unique, 0x10000059, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6ca4f0 | (register, 0x4801, 1) = subpiece((unique, 0x10000069, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000069, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6ca4f0 | (register, 0x4802, 1) = subpiece((unique, 0x10000071, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000071, 8), (const, 0x0, 4) | inferred |
| 11 | 0x6ca4f0 | (register, 0x4803, 1) = subpiece((unique, 0x10000079, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000079, 8), (const, 0x0, 4) | inferred |
| 12 | 0x6ca4f0 | (register, 0x4804, 1) = subpiece((unique, 0x10000081, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000081, 8), (const, 0x0, 4) | inferred |
| 13 | 0x6ca4f0 | (register, 0x4805, 1) = subpiece((unique, 0x10000089, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000089, 8), (const, 0x0, 4) | inferred |
| 14 | 0x6ca4f0 | (register, 0x4806, 1) = subpiece((unique, 0x10000091, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000091, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6ca4f0 | (register, 0x4807, 1) = subpiece((unique, 0x10000099, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x10000099, 8), (const, 0x0, 4) | inferred |
| 16 | 0x6ca4f0 | (unique, 0x10000000, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x10000000, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x6ca4f0 | (unique, 0x10000069, 8) = int_right((unique, 0x100000a9, 8), (const, 0x8, 4)) | (unique, 0x10000069, 8) | (unique, 0x100000a9, 8), (const, 0x8, 4) | inferred |
| 18 | 0x6ca4f0 | (unique, 0x10000071, 8) = int_right((unique, 0x100000b1, 8), (const, 0x10, 4)) | (unique, 0x10000071, 8) | (unique, 0x100000b1, 8), (const, 0x10, 4) | inferred |
| 19 | 0x6ca4f0 | (unique, 0x10000079, 8) = int_right((unique, 0x100000b9, 8), (const, 0x18, 4)) | (unique, 0x10000079, 8) | (unique, 0x100000b9, 8), (const, 0x18, 4) | inferred |
| 20 | 0x6ca4f0 | (unique, 0x10000081, 8) = int_right((unique, 0x100000c1, 8), (const, 0x20, 4)) | (unique, 0x10000081, 8) | (unique, 0x100000c1, 8), (const, 0x20, 4) | inferred |
| 21 | 0x6ca4f0 | (unique, 0x10000089, 8) = int_right((unique, 0x100000c9, 8), (const, 0x28, 4)) | (unique, 0x10000089, 8) | (unique, 0x100000c9, 8), (const, 0x28, 4) | inferred |
| 22 | 0x6ca4f0 | (unique, 0x10000091, 8) = int_right((unique, 0x100000d1, 8), (const, 0x30, 4)) | (unique, 0x10000091, 8) | (unique, 0x100000d1, 8), (const, 0x30, 4) | inferred |
| 23 | 0x6ca4f0 | (unique, 0x10000099, 8) = int_right((unique, 0x100000d9, 8), (const, 0x38, 4)) | (unique, 0x10000099, 8) | (unique, 0x100000d9, 8), (const, 0x38, 4) | inferred |
| 24 | 0x6ca4f0 | (unique, 0x100000a9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000a9, 8) | (register, 0x5000, 8) | inferred |
| 25 | 0x6ca4f0 | (unique, 0x100000b1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000b1, 8) | (register, 0x5000, 8) | inferred |
| 26 | 0x6ca4f0 | (unique, 0x100000b9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000b9, 8) | (register, 0x5000, 8) | inferred |
| 27 | 0x6ca4f0 | (unique, 0x100000c1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000c1, 8) | (register, 0x5000, 8) | inferred |
| 28 | 0x6ca4f0 | (unique, 0x100000c9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000c9, 8) | (register, 0x5000, 8) | inferred |
| 29 | 0x6ca4f0 | (unique, 0x100000d1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000d1, 8) | (register, 0x5000, 8) | inferred |
| 30 | 0x6ca4f0 | (unique, 0x100000d9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000d9, 8) | (register, 0x5000, 8) | inferred |
| 31 | 0x6ca4f4 | (register, 0x5028, 2) = int_zext((register, 0x4802, 1)) | (register, 0x5028, 2) | (register, 0x4802, 1) | inferred |
| 32 | 0x6ca4f4 | (register, 0x502c, 2) = int_zext((register, 0x4803, 1)) | (register, 0x502c, 2) | (register, 0x4803, 1) | inferred |
| 33 | 0x6ca4f4 | (unique, 0x1000002d, 2) = int_zext((register, 0x4801, 1)) | (unique, 0x1000002d, 2) | (register, 0x4801, 1) | inferred |
| 34 | 0x6ca4f4 | (register, 0x5020, 2) = int_and((unique, 0x10000000, 2), (const, 0xff, 2)) | (register, 0x5020, 2) | (unique, 0x10000000, 2), (const, 0xff, 2) | inferred |
| 35 | 0x6ca4f8 | (register, 0x4828, 2) = int_zext((register, 0x4806, 1)) | (register, 0x4828, 2) | (register, 0x4806, 1) | inferred |
| 36 | 0x6ca4f8 | (register, 0x482c, 2) = int_zext((register, 0x4807, 1)) | (register, 0x482c, 2) | (register, 0x4807, 1) | inferred |
| 37 | 0x6ca4f8 | (unique, 0x10000034, 2) = int_zext((register, 0x4805, 1)) | (unique, 0x10000034, 2) | (register, 0x4805, 1) | inferred |
| 38 | 0x6ca4f8 | (unique, 0x1000003e, 2) = int_zext((register, 0x4804, 1)) | (unique, 0x1000003e, 2) | (register, 0x4804, 1) | inferred |
| 39 | 0x6ca4f8 | (register, 0x5000, 2) = (register, 0x5020, 2) + (unique, 0x1000003e, 2) | (register, 0x5000, 2) | (register, 0x5020, 2), (unique, 0x1000003e, 2) | exact |
| 40 | 0x6ca4f8 | (register, 0x500c, 2) = (register, 0x502c, 2) + (register, 0x482c, 2) | (register, 0x500c, 2) | (register, 0x502c, 2), (register, 0x482c, 2) | exact |
| 41 | 0x6ca4f8 | (register, 0x5008, 2) = (register, 0x5028, 2) + (register, 0x4828, 2) | (register, 0x5008, 2) | (register, 0x5028, 2), (register, 0x4828, 2) | exact |
| 42 | 0x6ca4f8 | (register, 0x5004, 2) = (unique, 0x1000002d, 2) + (unique, 0x10000034, 2) | (register, 0x5004, 2) | (unique, 0x1000002d, 2), (unique, 0x10000034, 2) | exact |
| 43 | 0x6ca4fc | (unique, 0xada00, 2) = (register, 0x5000, 2) + (register, 0x5004, 2) | (unique, 0xada00, 2) | (register, 0x5000, 2), (register, 0x5004, 2) | exact |
| 44 | 0x6ca4fc | (register, 0x5000, 2) = (unique, 0xada00, 2) + (unique, 0xade00, 2) | (register, 0x5000, 2) | (unique, 0xada00, 2), (unique, 0xade00, 2) | exact |
| 45 | 0x6ca4fc | (unique, 0xade00, 2) = (register, 0x5008, 2) + (register, 0x500c, 2) | (unique, 0xade00, 2) | (register, 0x5008, 2), (register, 0x500c, 2) | exact |
| 46 | 0x6ca504 | (register, 0x4048, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 2) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x6ca504 | (unique, 0x23d00, 2) = (register, 0x5000, 2) + (register, 0x4048, 2) | (unique, 0x23d00, 2) | (register, 0x5000, 2), (register, 0x4048, 2) | exact |
| 48 | 0x6ca508 | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x6ca508 | (unique, 0x23d00, 2) = (unique, 0x23d00, 2) + (register, 0x4040, 2) | (unique, 0x23d00, 2) | (unique, 0x23d00, 2), (register, 0x4040, 2) | exact |
| 50 | 0x6ca518 | (unique, 0x5a00, 1) = int_less((const, 0x14, 2), (unique, 0x100000e1, 2)) | (unique, 0x5a00, 1) | (const, 0x14, 2), (unique, 0x100000e1, 2) | inferred |
| 51 | 0x6ca518 | (unique, 0x100000e1, 2) = cast((unique, 0x23d00, 2)) | (unique, 0x100000e1, 2) | (unique, 0x23d00, 2) | inferred |
| 52 | 0x6ca51c | (ram, 0xd90a1c, 1) = copy((unique, 0x5a00, 1)) | (ram, 0xd90a1c, 1) | (unique, 0x5a00, 1) | inferred |
| 53 | 0x6ca520 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x6ca520 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 55 | 0x6ca520 | (ram, 0xd90a1c, 1) = copy((ram, 0xd90a1c, 1)) | (ram, 0xd90a1c, 1) | (ram, 0xd90a1c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca4d8\n0x6ca520"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ca4d8 | 0x6ca520 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca4d8\n0x6ca523"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ca4d8 | 0x6ca523 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e2c0` | — | — | INDIRECTION | No | Yes |
| `0x8e8280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPopCycle::UpdateIsGangArea | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```


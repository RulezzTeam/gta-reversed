# Function: `GetBankAndSoundFromScriptSlotAudioEvent`

> **Qualified Name:** `CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dcb0` |
| **Signature** | `Bool8 GetBankAndSoundFromScriptSlotAudioEvent(tAudioEvent * pScriptSlotAudioEvent, int * pBankID, int * pSoundID, int Slot)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x56dcb0` .. `0x56dd63` |

## Function Metadata

**Comment:**

AEAudioUtility.cpp:91
DWARF DIE: 87831d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56dcb0
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: Bool8 GetBankAndSoundFromScriptSlotAudioEvent(tAudioEvent * pScriptSlotAudioEvent, int * pBankID, int * pSoundID, int Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: tAudioEvent * | tAudioEvent
 */

/* AEAudioUtility.cpp:91
   DWARF DIE: 87831d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent
                (tAudioEvent *pScriptSlotAudioEvent,int *pBankID,int *pSoundID,int Slot)

{
  int iVar1;
  
  iVar1 = *pScriptSlotAudioEvent;
  if (iVar1 < 0x708) {
    return '\0';
  }
  if (iVar1 < 2000) {
    *pBankID = gScriptBanksLookup[iVar1 + -0x708];
    iVar1 = -1;
  }
  else if (iVar1 == 0xffff) {
    *pBankID = 0x123;
    if ((uint)Slot < 4) {
      iVar1 = (Slot & 1U) << 1;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    *pBankID = (int)((float)(iVar1 + -2000) / 200.0) + 0x93;
    iVar1 = (*pScriptSlotAudioEvent + -2000) % 200;
  }
  *pSoundID = iVar1;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56dcb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x56dcb4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff8f8, 4)` | Integer addition |
| 2 | `0x56dcb8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x708, 4)` | Signed integer less-than (<) |
| 3 | `0x56dcb8` | **CBRANCH** | `` | `(ram, 0x56dcc4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56dcc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x56dcc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x56dcc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x7d0, 4)` | Signed integer less-than (<) |
| 7 | `0x56dcc8` | **CBRANCH** | `` | `(ram, 0x56dce4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x56dcd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x56dcd4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x56dcd4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x967bd4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56dcd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x56dcd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 13 | `0x56dcdc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x56dce0` | **BRANCH** | `` | `(ram, 0x56dd58, 1)` | Unconditional jump to target address |
| 15 | `0x56dce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| 16 | `0x56dcec` | **CBRANCH** | `` | `(ram, 0x56dd08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x56dcf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x123, 4)` | Store value to memory address |
| 18 | `0x56dcfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000005d, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 19 | `0x56dcfc` | **CBRANCH** | `` | `(ram, 0x56dd54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x56dcfc` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 21 | `0x56dd00` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000030, 4), (const, 0x1, 4)` | Left bit shift |
| 22 | `0x56dd00` | **INT_AND** | `(unique, 0x10000030, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x56dd04` | **BRANCH** | `` | `(ram, 0x56dd58, 1)` | Unconditional jump to target address |
| 24 | `0x56dd10` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff830, 4)` | Integer addition |
| 25 | `0x56dd14` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 26 | `0x56dd1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point division |
| 27 | `0x56dd20` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 28 | `0x56dd24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x93, 4)` | Integer addition |
| 29 | `0x56dd28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x56dd2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 31 | `0x56dd34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff830, 4)` | Integer addition |
| 32 | `0x56dd4c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x78c00, 4), (const, 0xc8, 4)` | Signed integer remainder / modulo |
| 33 | `0x56dd50` | **BRANCH** | `` | `(ram, 0x56dd58, 1)` | Unconditional jump to target address |
| 34 | `0x56dd54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x56dd58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x7f400, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x56dd5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 37 | `0x56dd60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x56dd60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SREM | Signed integer remainder / modulo |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 100 | 99 |
| iVar1 | (unique, 0x55700, 4) | ? | — | 146 | 261 | 115 |
| iVar1 | (unique, 0x7f400, 4) | ? | — | 87 | 261 | 174 |
| iVar1 | (register, 0x4040, 4) | ? | — | 49 | 261 | 212 |
| iVar1 | (register, 0x4040, 4) | ? | — | 261 | 264 | 3 |
| iVar1 | (register, 0x4040, 4) | ? | — | 261 | 263 | 2 |
| pBankID | (register, 0x4008, 8) | ? | — | 44 | 123 | 79 |
| pScriptSlotAudioEvent | (register, 0x4000, 8) | ? | — | 1 | 125 | 124 |
| Slot | (register, 0x4018, 4) | ? | — | 280 | 290 | 10 |
| pSoundID | (register, 0x4010, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBankID | int * | 1 |
| pScriptSlotAudioEvent | tAudioEvent * | 1 |
| Slot | int | 1 |
| pSoundID | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x56dd58 | STORE@0x56dd5c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56dcb0 | — |
| block_1 | BlockNode | B1 | 0x56dcc4 | — |
| block_2 | BlockNode | B2 | 0x56dce4 | — |
| block_3 | BlockNode | B3 | 0x56dd08 | — |
| block_4 | BlockNode | B4 | 0x56dcf0 | — |
| block_5 | BlockNode | B5 | 0x56dd54 | — |
| block_6 | BlockNode | B6 | 0x56dd00 | — |
| block_7 | BlockNode | B7 | 0x56dccc | — |
| block_8 | BlockNode | B8 | 0x56dd58 | — |
| block_9 | BlockNode | B9 | 0x56dcbc | — |
| stmt_0 | StmtNode | load | 0x56dcb0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56dcb4 | 1 |
| expr_3 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0xfffff8f8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56dcb8 | 2 |
| expr_5 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (const, 0x708, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56dcb8 | 3 |
| expr_7 | ExprNode | None (ram, 0x56dcc4, 1), (unique, 0x2200, 1) | — | — |
| stmt_8 | StmtNode | return | 0x56dcc0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x56dcc0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56dcc8 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x7d0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x56dcc8 | 7 |
| expr_15 | ExprNode | None (ram, 0x56dce4, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56dcd4 | 8 |
| expr_17 | ExprNode | (unique, 0xb700, 8) (unique, 0x7a800, 4) | — | — |
| stmt_18 | StmtNode | load | 0x56dcd4 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56dcd4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x967bd4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56dcd4 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | store | 0x56dcd8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56dcdc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x56dce0 | 14 |
| expr_29 | ExprNode | None (ram, 0x56dd58, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x56dce8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffff, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x56dcec | 16 |
| expr_33 | ExprNode | None (ram, 0x56dd08, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | store | 0x56dcf8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x123, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56dcfc | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000005d, 4), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x56dcfc | 19 |
| expr_39 | ExprNode | None (ram, 0x56dd54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x56dcfc | 20 |
| expr_41 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56dd00 | 21 |
| expr_43 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000030, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56dd00 | 22 |
| expr_45 | ExprNode | (unique, 0x10000030, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x56dd04 | 23 |
| expr_47 | ExprNode | None (ram, 0x56dd58, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56dd10 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffff830, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56dd14 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56dd1c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43480000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56dd20 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56dd24 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x93, 4) | — | — |
| stmt_58 | StmtNode | store | 0x56dd28 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x56dd2c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56dd34 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xfffff830, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56dd4c | 32 |
| expr_65 | ExprNode | (unique, 0x55700, 4) (unique, 0x78c00, 4), (const, 0xc8, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x56dd50 | 33 |
| expr_67 | ExprNode | None (ram, 0x56dd58, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x56dd54 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56dd58 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x7f400, 4), (register,... | — | — |
| stmt_72 | StmtNode | store | 0x56dd5c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | return | 0x56dd60 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x56dd60 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56dcb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x56dcb4 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) + (const, 0xfffff8f8, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0xfffff8f8, 4) | exact |
| 2 | 0x56dcb8 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (const, 0x708, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (const, 0x708, 4) | inferred |
| 3 | 0x56dcb8 | if ((unique, 0x2200, 1)) goto (ram, 0x56dcc4, 1) |  | (ram, 0x56dcc4, 1), (unique, 0x2200, 1) | inferred |
| 4 | 0x56dcc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x56dcc0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x56dcc8 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x7d0, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x7d0, 4) | inferred |
| 7 | 0x56dcc8 | if ((unique, 0x2800, 1)) goto (ram, 0x56dce4, 1) |  | (ram, 0x56dce4, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x56dcd4 | (unique, 0xb700, 8) = int_sext((unique, 0x7a800, 4)) | (unique, 0xb700, 8) | (unique, 0x7a800, 4) | inferred |
| 9 | 0x56dcd4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x56dcd4 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x967bd4, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x967bd4, 8) | inferred |
| 11 | 0x56dcd4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 12 | 0x56dcd8 | *((register, 0x4008, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4) | exact |
| 13 | 0x56dcdc | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x56dce0 | branch((ram, 0x56dd58, 1)) |  | (ram, 0x56dd58, 1) | inferred |
| 15 | 0x56dce8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffff, 4) | inferred |
| 16 | 0x56dcec | if ((register, 0x108, 1)) goto (ram, 0x56dd08, 1) |  | (ram, 0x56dd08, 1), (register, 0x108, 1) | inferred |
| 17 | 0x56dcf8 | *((register, 0x4008, 8)) = (const, 0x123, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x123, 4) | exact |
| 18 | 0x56dcfc | (unique, 0x1d00, 1) = int_less((unique, 0x1000005d, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000005d, 4), (const, 0x4, 4) | inferred |
| 19 | 0x56dcfc | if ((unique, 0x1d00, 1)) goto (ram, 0x56dd54, 1) |  | (ram, 0x56dd54, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x56dcfc | (unique, 0x1000005d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000005d, 4) | (register, 0x4018, 4) | inferred |
| 21 | 0x56dd00 | (unique, 0x7f400, 4) = int_left((unique, 0x10000030, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000030, 4), (const, 0x1, 4) | inferred |
| 22 | 0x56dd00 | (unique, 0x10000030, 4) = int_and((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x10000030, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 23 | 0x56dd04 | branch((ram, 0x56dd58, 1)) |  | (ram, 0x56dd58, 1) | inferred |
| 24 | 0x56dd10 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffff830, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffff830, 4) | exact |
| 25 | 0x56dd14 | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 26 | 0x56dd1c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 27 | 0x56dd20 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x56dd24 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x93, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x93, 4) | exact |
| 29 | 0x56dd28 | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x56dd2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 31 | 0x56dd34 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xfffff830, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xfffff830, 4) | exact |
| 32 | 0x56dd4c | (unique, 0x55700, 4) = int_srem((unique, 0x78c00, 4), (const, 0xc8, 4)) | (unique, 0x55700, 4) | (unique, 0x78c00, 4), (const, 0xc8, 4) | inferred |
| 33 | 0x56dd50 | branch((ram, 0x56dd58, 1)) |  | (ram, 0x56dd58, 1) | inferred |
| 34 | 0x56dd54 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x56dd58 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x7f400, 4), (register, 0x4040, 4), (unique, 0x55700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x7f400, 4), (register, 0x4040, 4),... | inferred |
| 36 | 0x56dd5c | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 37 | 0x56dd60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x56dd60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56dcb0\n0x56dcb8"]
    BB1["Block 1\n0x56dcc4\n0x56dcc8"]
    BB2["Block 2\n0x56dce4\n0x56dcec"]
    BB3["Block 3\n0x56dd08\n0x56dd50"]
    BB4["Block 4\n0x56dcf0\n0x56dcfc"]
    BB5["Block 5\n0x56dd54\n0x56dd54"]
    BB6["Block 6\n0x56dd00\n0x56dd04"]
    BB7["Block 7\n0x56dccc\n0x56dce0"]
    BB8["Block 8\n0x56dd58\n0x56dd60"]
    BB9["Block 9\n0x56dcbc\n0x56dcc0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dcb0 | 0x56dcb8 | 0 | 2 |
| 1 | 0x56dcc4 | 0x56dcc8 | 1 | 2 |
| 2 | 0x56dce4 | 0x56dcec | 1 | 2 |
| 3 | 0x56dd08 | 0x56dd50 | 1 | 1 |
| 4 | 0x56dcf0 | 0x56dcfc | 1 | 2 |
| 5 | 0x56dd54 | 0x56dd54 | 1 | 1 |
| 6 | 0x56dd00 | 0x56dd04 | 1 | 1 |
| 7 | 0x56dccc | 0x56dce0 | 1 | 1 |
| 8 | 0x56dd58 | 0x56dd60 | 4 | 0 |
| 9 | 0x56dcbc | 0x56dcc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56dcb0\n0x56dcbb"]
    BB1["Block 1\n0x56dcbc\n0x56dcc3"]
    BB2["Block 2\n0x56dcc4\n0x56dccb"]
    BB3["Block 3\n0x56dccc\n0x56dce3"]
    BB4["Block 4\n0x56dce4\n0x56dcef"]
    BB5["Block 5\n0x56dcf0\n0x56dcff"]
    BB6["Block 6\n0x56dd00\n0x56dd07"]
    BB7["Block 7\n0x56dd08\n0x56dd53"]
    BB8["Block 8\n0x56dd54\n0x56dd57"]
    BB9["Block 9\n0x56dd58\n0x56dd63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56dcb0 | 0x56dcbb | 3 |
| 1 | 0x56dcbc | 0x56dcc3 | 2 |
| 2 | 0x56dcc4 | 0x56dccb | 2 |
| 3 | 0x56dccc | 0x56dce3 | 6 |
| 4 | 0x56dce4 | 0x56dcef | 3 |
| 5 | 0x56dcf0 | 0x56dcff | 4 |
| 6 | 0x56dd00 | 0x56dd07 | 2 |
| 7 | 0x56dd08 | 0x56dd53 | 19 |
| 8 | 0x56dd54 | 0x56dd57 | 1 |
| 9 | 0x56dd58 | 0x56dd63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBankID | int * |
| parameter | pScriptSlotAudioEvent | tAudioEvent * |
| parameter | Slot | int |
| parameter | pSoundID | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBankAndSoundFromScriptSlotAudioEvent["GetBankAndSoundFromScriptSlotAudioEvent"]
    GetBankAndSoundFromScriptSlotAudioEvent_caller["GetBankAndSoundFromScriptSlotAudioEvent"]
    GetBankAndSoundFromScriptSlotAudioEvent_caller --> GetBankAndSoundFromScriptSlotAudioEvent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBankAndSoundFromScriptSlotAudioEvent` | `CAEAudioUtility` | `0x32bc40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ed0` | — | — | DATA | No | Yes |
| `0x32bc4c` | CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent | CAEAudioUtility | COMPUTED_CALL | Yes | Yes |
| `0x8764b8` | — | — | INDIRECTION | No | Yes |
| `0x8c6f00` | — | — | DATA | No | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```


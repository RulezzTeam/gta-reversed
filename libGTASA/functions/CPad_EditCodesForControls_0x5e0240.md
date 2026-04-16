# Function: `EditCodesForControls`

> **Qualified Name:** `CPad::EditCodesForControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0240` |
| **Signature** | `RwInt32 * EditCodesForControls(RwInt32 * pRwKeyCode, Int32 MaxCodeLength)` |
| **Return Type** | `RwInt32 *` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x5e0240` .. `0x5e0383` |

## Function Metadata

**Comment:**

Pad.cpp:4457
DWARF DIE: a16e42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0240
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: RwInt32 * EditCodesForControls(RwInt32 * pRwKeyCode, Int32 MaxCodeLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsKeyToOSWKey @ 0x32e2a0 | (global)
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * TYPE: RsKeyCodes | RsKeyCodes
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: int | int
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Pad.cpp:4457
   DWARF DIE: a16e42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 * CPad::EditCodesForControls(RwInt32 *pRwKeyCode,Int32 MaxCodeLength)

{
  OSKeyboardKey key;
  int iVar1;
  RsKeyCodes code;
  
                    /* Unresolved local var: Int32 Key@[???]
                       Unresolved local var: int FunctionKeyCheck@[???]
                       Unresolved local var: KeyMapping[36] mappings@[???] */
  code = 0;
  *pRwKeyCode = 0x420;
  do {
                    /* Begin: inline bool GetKeyJustDown(CPad * this, char key)
                       Unresolved local var: OSKeyboardKey osKey@[???] */
    key = RsKeyToOSWKey(code);
    if ((key != KK_MAX) && (iVar1 = LIB_KeyboardPressed(key), iVar1 != 0)) {
      *pRwKeyCode = code;
    }
    code = code + 1;
  } while (code != 0xff);
                    /* Begin: inline bool GetFunctionKeyJustDown(CPad * this, int
                       FunctionKeyNumOneLess) */
  iVar1 = LIB_KeyboardPressed(KK_F1);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3e9;
  }
  iVar1 = LIB_KeyboardPressed(KK_F2);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3ea;
  }
  iVar1 = LIB_KeyboardPressed(KK_F3);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3eb;
  }
  iVar1 = LIB_KeyboardPressed(KK_F4);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3ec;
  }
  iVar1 = LIB_KeyboardPressed(KK_F5);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3ed;
  }
  iVar1 = LIB_KeyboardPressed(KK_F6);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3ee;
  }
  iVar1 = LIB_KeyboardPressed(KK_F7);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3ef;
  }
  iVar1 = LIB_KeyboardPressed(KK_F8);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3f0;
  }
  iVar1 = LIB_KeyboardPressed(KK_F9);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3f1;
  }
  iVar1 = LIB_KeyboardPressed(KK_F10);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3f2;
  }
  iVar1 = LIB_KeyboardPressed(KK_F11);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3f3;
  }
  iVar1 = LIB_KeyboardPressed(KK_F12);
  if (iVar1 != 0) {
    *pRwKeyCode = 0x3f4;
  }
  return pRwKeyCode;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0250` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5e0258` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x420, 4)` | Store value to memory address |
| 2 | `0x5e025c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5e0260` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (register, 0x40a0, 4)` | Direct function call |
| 4 | `0x5e0264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5e0268` | **CBRANCH** | `` | `(ram, 0x5e0278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e026c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x5e0270` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5e0270` | **CBRANCH** | `` | `(ram, 0x5e0278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5e0274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 10 | `0x5e0278` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x5e027c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5e0280` | **CBRANCH** | `` | `(ram, 0x5e025c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e0288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x5e028c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x5e028c` | **CBRANCH** | `` | `(ram, 0x5e0298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5e0294` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e9, 4)` | Store value to memory address |
| 17 | `0x5e029c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x2, 4)` | Direct function call |
| 18 | `0x5e02a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5e02a0` | **CBRANCH** | `` | `(ram, 0x5e02ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5e02a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ea, 4)` | Store value to memory address |
| 21 | `0x5e02b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x3, 4)` | Direct function call |
| 22 | `0x5e02b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5e02b4` | **CBRANCH** | `` | `(ram, 0x5e02c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5e02bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3eb, 4)` | Store value to memory address |
| 25 | `0x5e02c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x4, 4)` | Direct function call |
| 26 | `0x5e02c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x5e02c8` | **CBRANCH** | `` | `(ram, 0x5e02d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5e02d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ec, 4)` | Store value to memory address |
| 29 | `0x5e02d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x5e02dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x5e02dc` | **CBRANCH** | `` | `(ram, 0x5e02e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5e02e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ed, 4)` | Store value to memory address |
| 33 | `0x5e02ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x6, 4)` | Direct function call |
| 34 | `0x5e02f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x5e02f0` | **CBRANCH** | `` | `(ram, 0x5e02fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5e02f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ee, 4)` | Store value to memory address |
| 37 | `0x5e0300` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x7, 4)` | Direct function call |
| 38 | `0x5e0304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5e0304` | **CBRANCH** | `` | `(ram, 0x5e0310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5e030c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ef, 4)` | Store value to memory address |
| 41 | `0x5e0314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x8, 4)` | Direct function call |
| 42 | `0x5e0318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x5e0318` | **CBRANCH** | `` | `(ram, 0x5e0324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5e0320` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f0, 4)` | Store value to memory address |
| 45 | `0x5e0328` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x9, 4)` | Direct function call |
| 46 | `0x5e032c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x5e032c` | **CBRANCH** | `` | `(ram, 0x5e0338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5e0334` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f1, 4)` | Store value to memory address |
| 49 | `0x5e033c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0xa, 4)` | Direct function call |
| 50 | `0x5e0340` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x5e0340` | **CBRANCH** | `` | `(ram, 0x5e034c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5e0348` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f2, 4)` | Store value to memory address |
| 53 | `0x5e0350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0xb, 4)` | Direct function call |
| 54 | `0x5e0354` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x5e0354` | **CBRANCH** | `` | `(ram, 0x5e0360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5e035c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f3, 4)` | Store value to memory address |
| 57 | `0x5e0364` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0xc, 4)` | Direct function call |
| 58 | `0x5e0368` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x5e0368` | **CBRANCH** | `` | `(ram, 0x5e0374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5e0370` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f4, 4)` | Store value to memory address |
| 61 | `0x5e0378` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x5e0380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| code | (unique, 0x22f00, 4) | ? | — | 48 | 554 | 506 |
| code | (register, 0x40a0, 4) | ? | — | 27 | 554 | 527 |
| code | (register, 0x40a0, 4) | ? | — | 553 | 554 | 1 |
| key | (register, 0x4000, 4) | ? | — | 27 | 40 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 74 | 75 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 84 | 85 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 100 | 101 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 110 | 111 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 120 | 121 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 128 | 129 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 146 | 147 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 154 | 155 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| pRwKeyCode | (register, 0x4000, 8) | ? | — | 24 | 176 | 152 |
| MaxCodeLength | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRwKeyCode | RwInt32 * | 1 |
| MaxCodeLength | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRwKeyCode | RwInt32 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| code | (register, 0x40a0, 4) | 0x5e025c | CALL@0x5e0260, STORE@0x5e0274, INT_ADD@0x5e0278 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 53

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0240 | — |
| block_1 | BlockNode | B1 | 0x5e025c | — |
| block_2 | BlockNode | B2 | 0x5e026c | — |
| block_3 | BlockNode | B3 | 0x5e0274 | — |
| block_4 | BlockNode | B4 | 0x5e0278 | — |
| block_5 | BlockNode | B5 | 0x5e0284 | — |
| block_6 | BlockNode | B6 | 0x5e0290 | — |
| block_7 | BlockNode | B7 | 0x5e0298 | — |
| block_8 | BlockNode | B8 | 0x5e02a4 | — |
| block_9 | BlockNode | B9 | 0x5e02ac | — |
| block_10 | BlockNode | B10 | 0x5e02b8 | — |
| block_11 | BlockNode | B11 | 0x5e02c0 | — |
| block_12 | BlockNode | B12 | 0x5e02cc | — |
| block_13 | BlockNode | B13 | 0x5e02d4 | — |
| block_14 | BlockNode | B14 | 0x5e02e0 | — |
| block_15 | BlockNode | B15 | 0x5e02e8 | — |
| block_16 | BlockNode | B16 | 0x5e02f4 | — |
| block_17 | BlockNode | B17 | 0x5e02fc | — |
| block_18 | BlockNode | B18 | 0x5e0308 | — |
| block_19 | BlockNode | B19 | 0x5e0310 | — |
| block_20 | BlockNode | B20 | 0x5e031c | — |
| block_21 | BlockNode | B21 | 0x5e0324 | — |
| block_22 | BlockNode | B22 | 0x5e0330 | — |
| block_23 | BlockNode | B23 | 0x5e0338 | — |
| block_24 | BlockNode | B24 | 0x5e0344 | — |
| block_25 | BlockNode | B25 | 0x5e034c | — |
| block_26 | BlockNode | B26 | 0x5e0358 | — |
| block_27 | BlockNode | B27 | 0x5e0360 | — |
| block_28 | BlockNode | B28 | 0x5e036c | — |
| block_29 | BlockNode | B29 | 0x5e0374 | — |
| stmt_0 | StmtNode | assignment | 0x5e0250 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x5e0258 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x420, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e025c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5e0260 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (register, 0x40a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e0264 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5e0268 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e0278, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5e026c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0270 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5e0270 | 8 |
| expr_17 | ExprNode | None (ram, 0x5e0278, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | store | 0x5e0274 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0278 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e027c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e0280 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e025c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5e0288 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e028c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5e028c | 15 |
| expr_31 | ExprNode | None (ram, 0x5e0298, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x5e0294 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e9, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5e029c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e02a0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5e02a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x5e02ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5e02a8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ea, 4) | — | — |
| stmt_42 | StmtNode | call | 0x5e02b0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e02b4 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5e02b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x5e02c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5e02bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3eb, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5e02c4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e02c8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5e02c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x5e02d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | store | 0x5e02d0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ec, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5e02d8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e02dc | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5e02dc | 31 |
| expr_63 | ExprNode | None (ram, 0x5e02e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | store | 0x5e02e4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ed, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5e02ec | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e02f0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5e02f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x5e02fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | store | 0x5e02f8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ee, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5e0300 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e0304 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5e0304 | 39 |
| expr_79 | ExprNode | None (ram, 0x5e0310, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | store | 0x5e030c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ef, 4) | — | — |
| stmt_82 | StmtNode | call | 0x5e0314 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e0318 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5e0318 | 43 |
| expr_87 | ExprNode | None (ram, 0x5e0324, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5e0320 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x5e0328 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e032c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5e032c | 47 |
| expr_95 | ExprNode | None (ram, 0x5e0338, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5e0334 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f1, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5e033c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0xa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e0340 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5e0340 | 51 |
| expr_103 | ExprNode | None (ram, 0x5e034c, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | store | 0x5e0348 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f2, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5e0350 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0xb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e0354 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5e0354 | 55 |
| expr_111 | ExprNode | None (ram, 0x5e0360, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | store | 0x5e035c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f3, 4) | — | — |
| stmt_114 | StmtNode | call | 0x5e0364 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0xc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e0368 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5e0368 | 59 |
| expr_119 | ExprNode | None (ram, 0x5e0374, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | store | 0x5e0370 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e0378 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | return | 0x5e0380 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0250 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5e0258 | *((register, 0x4000, 8)) = (const, 0x420, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x420, 4) | exact |
| 2 | 0x5e025c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 3 | 0x5e0260 | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (register, 0x40a0, 4) | inferred |
| 4 | 0x5e0264 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 5 | 0x5e0268 | if ((register, 0x108, 1)) goto (ram, 0x5e0278, 1) |  | (ram, 0x5e0278, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5e026c | (register, 0x4000, 4) = (ram, 0x319020, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x5e0270 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5e0270 | if ((unique, 0x31500, 1)) goto (ram, 0x5e0278, 1) |  | (ram, 0x5e0278, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5e0274 | *((register, 0x4000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 4) | exact |
| 10 | 0x5e0278 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 11 | 0x5e027c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 12 | 0x5e0280 | if ((register, 0x108, 1)) goto (ram, 0x5e025c, 1) |  | (ram, 0x5e025c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5e0288 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x1, 4) | inferred |
| 14 | 0x5e028c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5e028c | if ((unique, 0x31500, 1)) goto (ram, 0x5e0298, 1) |  | (ram, 0x5e0298, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5e0294 | *((register, 0x4000, 8)) = (const, 0x3e9, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e9, 4) | exact |
| 17 | 0x5e029c | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x2, 4) | inferred |
| 18 | 0x5e02a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x5e02a0 | if ((unique, 0x31500, 1)) goto (ram, 0x5e02ac, 1) |  | (ram, 0x5e02ac, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x5e02a8 | *((register, 0x4000, 8)) = (const, 0x3ea, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ea, 4) | exact |
| 21 | 0x5e02b0 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x3, 4) | inferred |
| 22 | 0x5e02b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5e02b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5e02c0, 1) |  | (ram, 0x5e02c0, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5e02bc | *((register, 0x4000, 8)) = (const, 0x3eb, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3eb, 4) | exact |
| 25 | 0x5e02c4 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x4, 4) | inferred |
| 26 | 0x5e02c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5e02c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5e02d4, 1) |  | (ram, 0x5e02d4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x5e02d0 | *((register, 0x4000, 8)) = (const, 0x3ec, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ec, 4) | exact |
| 29 | 0x5e02d8 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x5, 4) | inferred |
| 30 | 0x5e02dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5e02dc | if ((unique, 0x31500, 1)) goto (ram, 0x5e02e8, 1) |  | (ram, 0x5e02e8, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x5e02e4 | *((register, 0x4000, 8)) = (const, 0x3ed, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ed, 4) | exact |
| 33 | 0x5e02ec | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x6, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x6, 4) | inferred |
| 34 | 0x5e02f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x5e02f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5e02fc, 1) |  | (ram, 0x5e02fc, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x5e02f8 | *((register, 0x4000, 8)) = (const, 0x3ee, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ee, 4) | exact |
| 37 | 0x5e0300 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x7, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x7, 4) | inferred |
| 38 | 0x5e0304 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5e0304 | if ((unique, 0x31500, 1)) goto (ram, 0x5e0310, 1) |  | (ram, 0x5e0310, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x5e030c | *((register, 0x4000, 8)) = (const, 0x3ef, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3ef, 4) | exact |
| 41 | 0x5e0314 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x8, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x8, 4) | inferred |
| 42 | 0x5e0318 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x5e0318 | if ((unique, 0x31500, 1)) goto (ram, 0x5e0324, 1) |  | (ram, 0x5e0324, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x5e0320 | *((register, 0x4000, 8)) = (const, 0x3f0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f0, 4) | exact |
| 45 | 0x5e0328 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x9, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x9, 4) | inferred |
| 46 | 0x5e032c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x5e032c | if ((unique, 0x31500, 1)) goto (ram, 0x5e0338, 1) |  | (ram, 0x5e0338, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x5e0334 | *((register, 0x4000, 8)) = (const, 0x3f1, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f1, 4) | exact |
| 49 | 0x5e033c | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0xa, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0xa, 4) | inferred |
| 50 | 0x5e0340 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5e0340 | if ((unique, 0x31500, 1)) goto (ram, 0x5e034c, 1) |  | (ram, 0x5e034c, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x5e0348 | *((register, 0x4000, 8)) = (const, 0x3f2, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f2, 4) | exact |
| 53 | 0x5e0350 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0xb, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0xb, 4) | inferred |
| 54 | 0x5e0354 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x5e0354 | if ((unique, 0x31500, 1)) goto (ram, 0x5e0360, 1) |  | (ram, 0x5e0360, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x5e035c | *((register, 0x4000, 8)) = (const, 0x3f3, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f3, 4) | exact |
| 57 | 0x5e0364 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0xc, 4) | inferred |
| 58 | 0x5e0368 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x5e0368 | if ((unique, 0x31500, 1)) goto (ram, 0x5e0374, 1) |  | (ram, 0x5e0374, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x5e0370 | *((register, 0x4000, 8)) = (const, 0x3f4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3f4, 4) | exact |
| 61 | 0x5e0378 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x5e0380 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0240\n0x5e0258"]
    BB1["Block 1\n0x5e025c\n0x5e0268"]
    BB2["Block 2\n0x5e026c\n0x5e0270"]
    BB3["Block 3\n0x5e0274\n0x5e0274"]
    BB4["Block 4\n0x5e0278\n0x5e0280"]
    BB5["Block 5\n0x5e0284\n0x5e028c"]
    BB6["Block 6\n0x5e0290\n0x5e0294"]
    BB7["Block 7\n0x5e0298\n0x5e02a0"]
    BB8["Block 8\n0x5e02a4\n0x5e02a8"]
    BB9["Block 9\n0x5e02ac\n0x5e02b4"]
    BB10["Block 10\n0x5e02b8\n0x5e02bc"]
    BB11["Block 11\n0x5e02c0\n0x5e02c8"]
    BB12["Block 12\n0x5e02cc\n0x5e02d0"]
    BB13["Block 13\n0x5e02d4\n0x5e02dc"]
    BB14["Block 14\n0x5e02e0\n0x5e02e4"]
    BB15["Block 15\n0x5e02e8\n0x5e02f0"]
    BB16["Block 16\n0x5e02f4\n0x5e02f8"]
    BB17["Block 17\n0x5e02fc\n0x5e0304"]
    BB18["Block 18\n0x5e0308\n0x5e030c"]
    BB19["Block 19\n0x5e0310\n0x5e0318"]
    BB20["Block 20\n0x5e031c\n0x5e0320"]
    BB21["Block 21\n0x5e0324\n0x5e032c"]
    BB22["Block 22\n0x5e0330\n0x5e0334"]
    BB23["Block 23\n0x5e0338\n0x5e0340"]
    BB24["Block 24\n0x5e0344\n0x5e0348"]
    BB25["Block 25\n0x5e034c\n0x5e0354"]
    BB26["Block 26\n0x5e0358\n0x5e035c"]
    BB27["Block 27\n0x5e0360\n0x5e0368"]
    BB28["Block 28\n0x5e036c\n0x5e0370"]
    BB29["Block 29\n0x5e0374\n0x5e0380"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0240 | 0x5e0258 | 0 | 1 |
| 1 | 0x5e025c | 0x5e0268 | 2 | 2 |
| 2 | 0x5e026c | 0x5e0270 | 1 | 2 |
| 3 | 0x5e0274 | 0x5e0274 | 1 | 1 |
| 4 | 0x5e0278 | 0x5e0280 | 3 | 2 |
| 5 | 0x5e0284 | 0x5e028c | 1 | 2 |
| 6 | 0x5e0290 | 0x5e0294 | 1 | 1 |
| 7 | 0x5e0298 | 0x5e02a0 | 2 | 2 |
| 8 | 0x5e02a4 | 0x5e02a8 | 1 | 1 |
| 9 | 0x5e02ac | 0x5e02b4 | 2 | 2 |
| 10 | 0x5e02b8 | 0x5e02bc | 1 | 1 |
| 11 | 0x5e02c0 | 0x5e02c8 | 2 | 2 |
| 12 | 0x5e02cc | 0x5e02d0 | 1 | 1 |
| 13 | 0x5e02d4 | 0x5e02dc | 2 | 2 |
| 14 | 0x5e02e0 | 0x5e02e4 | 1 | 1 |
| 15 | 0x5e02e8 | 0x5e02f0 | 2 | 2 |
| 16 | 0x5e02f4 | 0x5e02f8 | 1 | 1 |
| 17 | 0x5e02fc | 0x5e0304 | 2 | 2 |
| 18 | 0x5e0308 | 0x5e030c | 1 | 1 |
| 19 | 0x5e0310 | 0x5e0318 | 2 | 2 |
| 20 | 0x5e031c | 0x5e0320 | 1 | 1 |
| 21 | 0x5e0324 | 0x5e032c | 2 | 2 |
| 22 | 0x5e0330 | 0x5e0334 | 1 | 1 |
| 23 | 0x5e0338 | 0x5e0340 | 2 | 2 |
| 24 | 0x5e0344 | 0x5e0348 | 1 | 1 |
| 25 | 0x5e034c | 0x5e0354 | 2 | 2 |
| 26 | 0x5e0358 | 0x5e035c | 1 | 1 |
| 27 | 0x5e0360 | 0x5e0368 | 2 | 2 |
| 28 | 0x5e036c | 0x5e0370 | 1 | 1 |
| 29 | 0x5e0374 | 0x5e0380 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0240\n0x5e025b"]
    BB1["Block 1\n0x5e025c\n0x5e026b"]
    BB2["Block 2\n0x5e026c\n0x5e0273"]
    BB3["Block 3\n0x5e0274\n0x5e0277"]
    BB4["Block 4\n0x5e0278\n0x5e0283"]
    BB5["Block 5\n0x5e0284\n0x5e028f"]
    BB6["Block 6\n0x5e0290\n0x5e0297"]
    BB7["Block 7\n0x5e0298\n0x5e02a3"]
    BB8["Block 8\n0x5e02a4\n0x5e02ab"]
    BB9["Block 9\n0x5e02ac\n0x5e02b7"]
    BB10["Block 10\n0x5e02b8\n0x5e02bf"]
    BB11["Block 11\n0x5e02c0\n0x5e02cb"]
    BB12["Block 12\n0x5e02cc\n0x5e02d3"]
    BB13["Block 13\n0x5e02d4\n0x5e02df"]
    BB14["Block 14\n0x5e02e0\n0x5e02e7"]
    BB15["Block 15\n0x5e02e8\n0x5e02f3"]
    BB16["Block 16\n0x5e02f4\n0x5e02fb"]
    BB17["Block 17\n0x5e02fc\n0x5e0307"]
    BB18["Block 18\n0x5e0308\n0x5e030f"]
    BB19["Block 19\n0x5e0310\n0x5e031b"]
    BB20["Block 20\n0x5e031c\n0x5e0323"]
    BB21["Block 21\n0x5e0324\n0x5e032f"]
    BB22["Block 22\n0x5e0330\n0x5e0337"]
    BB23["Block 23\n0x5e0338\n0x5e0343"]
    BB24["Block 24\n0x5e0344\n0x5e034b"]
    BB25["Block 25\n0x5e034c\n0x5e0357"]
    BB26["Block 26\n0x5e0358\n0x5e035f"]
    BB27["Block 27\n0x5e0360\n0x5e036b"]
    BB28["Block 28\n0x5e036c\n0x5e0373"]
    BB29["Block 29\n0x5e0374\n0x5e0383"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0240 | 0x5e025b | 7 |
| 1 | 0x5e025c | 0x5e026b | 4 |
| 2 | 0x5e026c | 0x5e0273 | 2 |
| 3 | 0x5e0274 | 0x5e0277 | 1 |
| 4 | 0x5e0278 | 0x5e0283 | 3 |
| 5 | 0x5e0284 | 0x5e028f | 3 |
| 6 | 0x5e0290 | 0x5e0297 | 2 |
| 7 | 0x5e0298 | 0x5e02a3 | 3 |
| 8 | 0x5e02a4 | 0x5e02ab | 2 |
| 9 | 0x5e02ac | 0x5e02b7 | 3 |
| 10 | 0x5e02b8 | 0x5e02bf | 2 |
| 11 | 0x5e02c0 | 0x5e02cb | 3 |
| 12 | 0x5e02cc | 0x5e02d3 | 2 |
| 13 | 0x5e02d4 | 0x5e02df | 3 |
| 14 | 0x5e02e0 | 0x5e02e7 | 2 |
| 15 | 0x5e02e8 | 0x5e02f3 | 3 |
| 16 | 0x5e02f4 | 0x5e02fb | 2 |
| 17 | 0x5e02fc | 0x5e0307 | 3 |
| 18 | 0x5e0308 | 0x5e030f | 2 |
| 19 | 0x5e0310 | 0x5e031b | 3 |
| 20 | 0x5e031c | 0x5e0323 | 2 |
| 21 | 0x5e0324 | 0x5e032f | 3 |
| 22 | 0x5e0330 | 0x5e0337 | 2 |
| 23 | 0x5e0338 | 0x5e0343 | 3 |
| 24 | 0x5e0344 | 0x5e034b | 2 |
| 25 | 0x5e034c | 0x5e0357 | 3 |
| 26 | 0x5e0358 | 0x5e035f | 2 |
| 27 | 0x5e0360 | 0x5e036b | 3 |
| 28 | 0x5e036c | 0x5e0373 | 2 |
| 29 | 0x5e0374 | 0x5e0383 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRwKeyCode | RwInt32 * |
| parameter | MaxCodeLength | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EditCodesForControls["EditCodesForControls"]
    EditCodesForControls_caller["EditCodesForControls"]
    EditCodesForControls_caller --> EditCodesForControls
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    EditCodesForControls -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    EditCodesForControls -->|"call"| LIB_KeyboardPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EditCodesForControls` | `CPad` | `0x32d120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x5e0260` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e026c` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e0288` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e029c` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e02b0` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e02c4` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e02d8` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e02ec` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e0300` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e0314` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e0328` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e033c` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e0350` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5e0364` | No | Yes | LIB_KeyboardPressed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947940` | — | — | DATA | No | Yes |
| `0x32d12c` | CPad::EditCodesForControls | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878d40` | — | — | INDIRECTION | No | Yes |
| `0x8d1568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::EditCodesForControls | CPad | WRITE | Yes | Yes |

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


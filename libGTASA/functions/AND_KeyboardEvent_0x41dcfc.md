# Function: `AND_KeyboardEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41dcfc` |
| **Signature** | `void AND_KeyboardEvent(bool pressed, int keyCode, int metaState, bool forceHandle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x41dcfc` .. `0x41ddeb` |

## Function Metadata

**Comment:**

ANDKeyboard.cpp:197
DWARF DIE: 239dd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41dcfc
 * Signature: void AND_KeyboardEvent(bool pressed, int keyCode, int metaState, bool forceHandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_InputEvent @ 0x41cf84 | (global)
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: char * | char
 * TYPE: OSEventType | OSEventType
 */

/* ANDKeyboard.cpp:197
   DWARF DIE: 239dd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_KeyboardEvent(bool pressed,int keyCode,int metaState,bool forceHandle)

{
  OSKeyboardKey OVar1;
  uint uVar2;
  char *pcVar3;
  OSEventType type;
  ulong uVar4;
  ulonglong local_28;
  
                    /* Unresolved local var: OSKeyboardKey key@[???]
                       Unresolved local var: OSGamepadType type@[???] */
                    /* Begin: inline bool OS_GamepadIsConnected(uint padId, OSGamepadType * setType)
                        */
  OVar1 = NVtoKK[keyCode];
  uVar4 = (ulong)OVar1;
  if ((lastGamepadType[0] == 1) && (!forceHandle)) {
    return;
  }
  if ((keyCode == 0x43) && (!pressed)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: OS_KeyboardEventInfo info@[???] */
    local_28 = 0x29;
    LIB_InputEvent(OSET_KeyboardUp,&local_28);
    LIB_InputEvent(OSET_KeyboardDown,&local_28);
    LIB_InputEvent(OSET_KeyboardUp,&local_28);
  }
  if (OVar1 == KK_MAX) {
    return;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: OS_KeyboardEventInfo info@[???]
                       Begin: inline uint AND_KeyboardGetChar(OSKeyboardKey key, int setUpper)
                       Unresolved local var: uint ret@[???]
                       Unresolved local var: bool keyToUpper@[???] */
  if (metaState + 1U < 2) {
    if (OVar1 == KK_BACKSPACE) {
      uVar4 = 0x1a;
      uVar2 = 0x1a;
      goto LAB_0041ddb4;
    }
    pcVar3 = KKtoChar;
  }
  else {
    pcVar3 = KKtoShiftedChar;
  }
  uVar2 = (uint)(byte)pcVar3[uVar4];
LAB_0041ddb4:
  local_28 = CONCAT44(uVar2,OVar1);
  type = OSET_KeyboardDown;
  if (!pressed) {
    type = OSET_KeyboardUp;
  }
  KKDown[uVar4] = pressed;
  LIB_InputEvent(type,&local_28);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41dd28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dc44, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x41dd2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x41dd2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x41dd2c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x41dd2c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x9b4940, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41dd2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x41dd30` | **CBRANCH** | `` | `(ram, 0x41dd38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41dd34` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 8 | `0x41dd34` | **CBRANCH** | `` | `(ram, 0x41dddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x41dd38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x43, 4)` | Integer equality comparison (==) |
| 10 | `0x41dd3c` | **CBRANCH** | `` | `(ram, 0x41dd70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x41dd40` | **CBRANCH** | `` | `(ram, 0x41dd70, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41dd40` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x41dd4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x41dd50` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x29, 8)` | Direct copy/assignment of a value |
| 15 | `0x41dd54` | **CALL** | `` | `(ram, 0x41cf84, 8), (const, 0x2, 4), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x41dd54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41dd54` | **INDIRECT** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41dd5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x41dd60` | **CALL** | `` | `(ram, 0x41cf84, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x41dd60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41dd60` | **INDIRECT** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41dd68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x41dd6c` | **CALL** | `` | `(ram, 0x41cf84, 8), (const, 0x2, 4), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x41dd6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41dd6c` | **INDIRECT** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41dd70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 27 | `0x41dd70` | **MULTIEQUAL** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4), (ram, 0x95dc44, 4), (ram, 0x95dc44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41dd74` | **CBRANCH** | `` | `(ram, 0x41dddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x41dd78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x41dd84` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 31 | `0x41dd84` | **CBRANCH** | `` | `(ram, 0x41dd94, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x41dd8c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9b4e04, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x41dd90` | **BRANCH** | `` | `(ram, 0x41ddb0, 1)` | Unconditional jump to target address |
| 34 | `0x41dd94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| 35 | `0x41dd98` | **CBRANCH** | `` | `(ram, 0x41dda8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x41dd9c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1a, 8)` | Direct copy/assignment of a value |
| 37 | `0x41dda0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 38 | `0x41dda4` | **BRANCH** | `` | `(ram, 0x41ddb4, 1)` | Unconditional jump to target address |
| 39 | `0x41ddac` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9b4da0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x41ddb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x41ddb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x41ddb0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x41ddb0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000096, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x41ddb0` | **CAST** | `(unique, 0x10000096, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 45 | `0x41ddb4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x41ddb4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x41ddb4` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 4), (unique, 0x49a00, 4)` | Concatenate two values into a larger one |
| 48 | `0x41ddcc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 49 | `0x41ddcc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 50 | `0x41ddcc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x41ddcc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x41ddcc` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 53 | `0x41ddd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x41ddd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x41ddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1)` | Store value to memory address |
| 56 | `0x41ddd4` | **INDIRECT** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41ddd4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x9b4d3c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x41ddd8` | **CALL** | `` | `(ram, 0x41cf84, 8), (unique, 0x34700, 4), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x41ddd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41ddd8` | **INDIRECT** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41dddc` | **COPY** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4)` | Direct copy/assignment of a value |
| 62 | `0x41dde8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x41dde8` | **COPY** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4)` | Direct copy/assignment of a value |
| 64 | `0x41dde8` | **COPY** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4)` | Direct copy/assignment of a value |
| 65 | `0x41dde8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x41dde8` | **COPY** | `(ram, 0x95dc44, 4)` | `(ram, 0x95dc44, 4)` | Direct copy/assignment of a value |
| 67 | `0x41dde8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (unique, 0x49a00, 4) | ? | — | 47 | 468 | 421 |
| uVar2 | (register, 0x4040, 4) | ? | — | 450 | 468 | 18 |
| uVar2 | (register, 0x4040, 4) | ? | — | 448 | 450 | 2 |
| uVar2 | (register, 0x4040, 4) | ? | — | 449 | 450 | 1 |
| pressed | (register, 0x4000, 1) | ? | — | 181 | 503 | 322 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 180 | 432 | 252 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 48 | 432 | 384 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 213 | 432 | 219 |
| keyCode | (register, 0x4008, 4) | ? | — | 43 | 61 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 83 | 469 | 386 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 469 | 470 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 470 | 471 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 471 | 471 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 468 | 472 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 472 | 472 | 0 |
| metaState | (register, 0x4010, 4) | ? | — | 120 | 120 | 0 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 146 | 402 | 256 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 141 | 402 | 261 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 218 | 402 | 184 |
| forceHandle | (register, 0x4018, 1) | ? | — | 53 | 53 | 0 |
| type | (unique, 0x34700, 4) | ? | — | 183 | 263 | 80 |
| type | (unique, 0x34700, 4) | ? | — | 167 | 263 | 96 |
| type | (register, 0x4050, 4) | ? | — | 263 | 411 | 148 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pressed | bool | 1 |
| keyCode | int | 1 |
| metaState | int | 1 |
| forceHandle | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x41ddb4 | PIECE@0x41ddb4 |
| uVar4 | (register, 0x40a8, 8) | 0x41ddb4 | PTRADD@0x41ddd4 |
| pcVar3 | (register, 0x4040, 8) | 0x41ddb0 | PTRADD@0x41ddb0 |
| type | (unique, 0x34700, 4) | 0x41ddcc | CALL@0x41ddd8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 47

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41dcfc | — |
| block_1 | BlockNode | B1 | 0x41dd34 | — |
| block_2 | BlockNode | B2 | 0x41dddc | — |
| block_3 | BlockNode | B3 | 0x41dd38 | — |
| block_4 | BlockNode | B4 | 0x41dd40 | — |
| block_5 | BlockNode | B5 | 0x41dd44 | — |
| block_6 | BlockNode | B6 | 0x41dd70 | — |
| block_7 | BlockNode | B7 | 0x41dddc | — |
| block_8 | BlockNode | B8 | 0x41dd78 | — |
| block_9 | BlockNode | B9 | 0x41dd94 | — |
| block_10 | BlockNode | B10 | 0x41dda8 | — |
| block_11 | BlockNode | B11 | 0x41dd9c | — |
| block_12 | BlockNode | B12 | 0x41dd88 | — |
| block_13 | BlockNode | B13 | 0x41ddb0 | — |
| block_14 | BlockNode | B14 | 0x41ddb4 | — |
| block_15 | BlockNode | B15 | 0x41ddcc | — |
| block_16 | BlockNode | B16 | 0x41ddcc | — |
| stmt_0 | StmtNode | assignment | 0x41dd28 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x95dc44, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41dd2c | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x41dd2c | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41dd2c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41dd2c | 4 |
| expr_9 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x9b4940, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41dd2c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_12 | StmtNode | branch | 0x41dd30 | 6 |
| expr_13 | ExprNode | None (ram, 0x41dd38, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x41dd34 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x41dd34 | 8 |
| expr_17 | ExprNode | None (ram, 0x41dddc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x41dd38 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x41dd3c | 10 |
| expr_21 | ExprNode | None (ram, 0x41dd70, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x41dd40 | 11 |
| expr_23 | ExprNode | None (ram, 0x41dd70, 1), (unique, 0x10000057, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41dd40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x41dd4c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41dd50 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x29, 8) | — | — |
| stmt_30 | StmtNode | call | 0x41dd54 | 15 |
| expr_31 | ExprNode | None (ram, 0x41cf84, 8), (const, 0x2, 4), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41dd54 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41dd54 | 17 |
| expr_35 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41dd5c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x41dd60 | 19 |
| expr_39 | ExprNode | None (ram, 0x41cf84, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41dd60 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41dd60 | 21 |
| expr_43 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4), (const, 0x5f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41dd68 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x41dd6c | 23 |
| expr_47 | ExprNode | None (ram, 0x41cf84, 8), (const, 0x2, 4), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41dd6c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x69, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41dd6c | 25 |
| expr_51 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4), (const, 0x69, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41dd70 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41dd70 | 27 |
| expr_55 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4), (ram, 0x95dc44, 4), (ram, 0x95dc44, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x41dd74 | 28 |
| expr_57 | ExprNode | None (ram, 0x41dddc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x41dd78 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41dd84 | 30 |
| expr_61 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x41dd84 | 31 |
| expr_63 | ExprNode | None (ram, 0x41dd94, 1), (unique, 0x2000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x41dd8c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9b4e04, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x41dd90 | 33 |
| expr_67 | ExprNode | None (ram, 0x41ddb0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x41dd94 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1a, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x41dd98 | 35 |
| expr_71 | ExprNode | None (ram, 0x41dda8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41dd9c | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (const, 0x1a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41dda0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x41dda4 | 38 |
| expr_77 | ExprNode | None (ram, 0x41ddb4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x41ddac | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9b4da0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41ddb0 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | load | 0x41ddb0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41ddb0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41ddb0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x10000096, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x41ddb0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000096, 1) (unique, 0x4a300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x41ddb4 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41ddb4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41ddb4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 4), (unique, 0x49a00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x41ddcc | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x41ddcc | 49 |
| expr_99 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41ddcc | 50 |
| expr_101 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41ddcc | 51 |
| expr_103 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41ddcc | 52 |
| expr_105 | ExprNode | (unique, 0x1000005c, 1) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x41ddd0 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41ddd4 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | store | 0x41ddd4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x41ddd4 | 56 |
| expr_113 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4), (const, 0xb5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41ddd4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x9b4d3c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x41ddd8 | 58 |
| expr_117 | ExprNode | None (ram, 0x41cf84, 8), (unique, 0x34700, 4), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41ddd8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41ddd8 | 60 |
| expr_121 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4), (const, 0xb7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41dddc | 61 |
| expr_123 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4) | — | — |
| stmt_124 | StmtNode | return | 0x41dde8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41dde8 | 63 |
| expr_127 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41dde8 | 64 |
| expr_129 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4) | — | — |
| stmt_130 | StmtNode | return | 0x41dde8 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41dde8 | 66 |
| expr_133 | ExprNode | (ram, 0x95dc44, 4) (ram, 0x95dc44, 4) | — | — |
| stmt_134 | StmtNode | return | 0x41dde8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41dd28 | (register, 0x108, 1) = int_equal((ram, 0x95dc44, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x95dc44, 4), (const, 0x1, 4) | inferred |
| 1 | 0x41dd2c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x41dd2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x41dd2c | (register, 0x40a8, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 4 | 0x41dd2c | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4940, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x9b4940, 8) | inferred |
| 5 | 0x41dd2c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 6 | 0x41dd30 | if ((register, 0x108, 1)) goto (ram, 0x41dd38, 1) |  | (ram, 0x41dd38, 1), (register, 0x108, 1) | inferred |
| 7 | 0x41dd34 | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 8 | 0x41dd34 | if ((unique, 0x30c00, 1)) goto (ram, 0x41dddc, 1) |  | (ram, 0x41dddc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x41dd38 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x43, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x43, 4) | inferred |
| 10 | 0x41dd3c | if ((register, 0x108, 1)) goto (ram, 0x41dd70, 1) |  | (ram, 0x41dd70, 1), (register, 0x108, 1) | inferred |
| 11 | 0x41dd40 | if ((unique, 0x10000057, 1)) goto (ram, 0x41dd70, 1) |  | (ram, 0x41dd70, 1), (unique, 0x10000057, 1) | inferred |
| 12 | 0x41dd40 | (unique, 0x10000057, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000057, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x41dd4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 14 | 0x41dd50 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x29, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x29, 8) | inferred |
| 15 | 0x41dd54 | (ram, 0x41cf84, 8)((const, 0x2, 4), (unique, 0x23700, 8)) |  | (ram, 0x41cf84, 8), (const, 0x2, 4), (unique, 0x23700, 8) | inferred |
| 16 | 0x41dd54 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x55, 4) | inferred |
| 17 | 0x41dd54 | (ram, 0x95dc44, 4) = indirect((ram, 0x95dc44, 4), (const, 0x55, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4), (const, 0x55, 4) | inferred |
| 18 | 0x41dd5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 19 | 0x41dd60 | (ram, 0x41cf84, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x41cf84, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 20 | 0x41dd60 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4) | inferred |
| 21 | 0x41dd60 | (ram, 0x95dc44, 4) = indirect((ram, 0x95dc44, 4), (const, 0x5f, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4), (const, 0x5f, 4) | inferred |
| 22 | 0x41dd68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x41dd6c | (ram, 0x41cf84, 8)((const, 0x2, 4), (unique, 0x23700, 8)) |  | (ram, 0x41cf84, 8), (const, 0x2, 4), (unique, 0x23700, 8) | inferred |
| 24 | 0x41dd6c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x69, 4) | inferred |
| 25 | 0x41dd6c | (ram, 0x95dc44, 4) = indirect((ram, 0x95dc44, 4), (const, 0x69, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4), (const, 0x69, 4) | inferred |
| 26 | 0x41dd70 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x64, 4) | inferred |
| 27 | 0x41dd70 | (ram, 0x95dc44, 4) = phi((ram, 0x95dc44, 4), (ram, 0x95dc44, 4), (ram, 0x95dc44, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4), (ram, 0x95dc44, 4), (ram, 0x95dc44, 4) | inferred |
| 28 | 0x41dd74 | if ((register, 0x108, 1)) goto (ram, 0x41dddc, 1) |  | (ram, 0x41dddc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x41dd78 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 30 | 0x41dd84 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 31 | 0x41dd84 | if ((unique, 0x2000, 1)) goto (ram, 0x41dd94, 1) |  | (ram, 0x41dd94, 1), (unique, 0x2000, 1) | inferred |
| 32 | 0x41dd8c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4e04, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9b4e04, 8) | inferred |
| 33 | 0x41dd90 | branch((ram, 0x41ddb0, 1)) |  | (ram, 0x41ddb0, 1) | inferred |
| 34 | 0x41dd94 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1a, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1a, 4) | inferred |
| 35 | 0x41dd98 | if ((register, 0x108, 1)) goto (ram, 0x41dda8, 1) |  | (ram, 0x41dda8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x41dd9c | (register, 0x40a8, 8) = copy((const, 0x1a, 8)) | (register, 0x40a8, 8) | (const, 0x1a, 8) | inferred |
| 37 | 0x41dda0 | (register, 0x4040, 4) = copy((const, 0x1a, 4)) | (register, 0x4040, 4) | (const, 0x1a, 4) | inferred |
| 38 | 0x41dda4 | branch((ram, 0x41ddb4, 1)) |  | (ram, 0x41ddb4, 1) | inferred |
| 39 | 0x41ddac | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4da0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9b4da0, 8) | inferred |
| 40 | 0x41ddb0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x41ddb0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x41ddb0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x41ddb0 | (register, 0x4040, 4) = int_zext((unique, 0x10000096, 1)) | (register, 0x4040, 4) | (unique, 0x10000096, 1) | inferred |
| 44 | 0x41ddb0 | (unique, 0x10000096, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x10000096, 1) | (unique, 0x4a300, 1) | inferred |
| 45 | 0x41ddb4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 46 | 0x41ddb4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 47 | 0x41ddb4 | (stack, 0xffffffffffffffd8, 8) = piece((register, 0x4040, 4), (unique, 0x49a00, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 4), (unique, 0x49a00, 4) | inferred |
| 48 | 0x41ddcc | if ((unique, 0x1000005c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000005c, 1) | inferred |
| 49 | 0x41ddcc | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 50 | 0x41ddcc | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 51 | 0x41ddcc | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x41ddcc | (unique, 0x1000005c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005c, 1) | (register, 0x4000, 1) | inferred |
| 53 | 0x41ddd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 54 | 0x41ddd4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 55 | 0x41ddd4 | *((unique, 0xe300, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | exact |
| 56 | 0x41ddd4 | (ram, 0x95dc44, 4) = indirect((ram, 0x95dc44, 4), (const, 0xb5, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4), (const, 0xb5, 4) | inferred |
| 57 | 0x41ddd4 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4d3c, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x9b4d3c, 8) | inferred |
| 58 | 0x41ddd8 | (ram, 0x41cf84, 8)((unique, 0x34700, 4), (unique, 0x23700, 8)) |  | (ram, 0x41cf84, 8), (unique, 0x34700, 4), (unique, 0x23700, 8) | inferred |
| 59 | 0x41ddd8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb7, 4) | inferred |
| 60 | 0x41ddd8 | (ram, 0x95dc44, 4) = indirect((ram, 0x95dc44, 4), (const, 0xb7, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4), (const, 0xb7, 4) | inferred |
| 61 | 0x41dddc | (ram, 0x95dc44, 4) = copy((ram, 0x95dc44, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4) | inferred |
| 62 | 0x41dde8 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x41dde8 | (ram, 0x95dc44, 4) = copy((ram, 0x95dc44, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4) | inferred |
| 64 | 0x41dde8 | (ram, 0x95dc44, 4) = copy((ram, 0x95dc44, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4) | inferred |
| 65 | 0x41dde8 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x41dde8 | (ram, 0x95dc44, 4) = copy((ram, 0x95dc44, 4)) | (ram, 0x95dc44, 4) | (ram, 0x95dc44, 4) | inferred |
| 67 | 0x41dde8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x41dcfc\n0x41dd30"]
    BB1["Block 1\n0x41dd34\n0x41dd34"]
    BB2["Block 2\n0x41dddc\n0x41dde8"]
    BB3["Block 3\n0x41dd38\n0x41dd3c"]
    BB4["Block 4\n0x41dd40\n0x41dd40"]
    BB5["Block 5\n0x41dd44\n0x41dd6c"]
    BB6["Block 6\n0x41dd70\n0x41dd74"]
    BB7["Block 7\n0x41dddc\n0x41dde8"]
    BB8["Block 8\n0x41dd78\n0x41dd84"]
    BB9["Block 9\n0x41dd94\n0x41dd98"]
    BB10["Block 10\n0x41dda8\n0x41ddac"]
    BB11["Block 11\n0x41dd9c\n0x41dda4"]
    BB12["Block 12\n0x41dd88\n0x41dd90"]
    BB13["Block 13\n0x41ddb0\n0x41ddb0"]
    BB14["Block 14\n0x41ddb4\n0x41ddcc"]
    BB15["Block 15\n0x41ddcc\n0x41ddcc"]
    BB16["Block 16\n0x41ddcc\n0x41dde8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41dcfc | 0x41dd30 | 0 | 2 |
| 1 | 0x41dd34 | 0x41dd34 | 1 | 2 |
| 2 | 0x41dddc | 0x41dde8 | 1 | 0 |
| 3 | 0x41dd38 | 0x41dd3c | 2 | 2 |
| 4 | 0x41dd40 | 0x41dd40 | 1 | 2 |
| 5 | 0x41dd44 | 0x41dd6c | 1 | 1 |
| 6 | 0x41dd70 | 0x41dd74 | 3 | 2 |
| 7 | 0x41dddc | 0x41dde8 | 1 | 0 |
| 8 | 0x41dd78 | 0x41dd84 | 1 | 2 |
| 9 | 0x41dd94 | 0x41dd98 | 1 | 2 |
| 10 | 0x41dda8 | 0x41ddac | 1 | 1 |
| 11 | 0x41dd9c | 0x41dda4 | 1 | 1 |
| 12 | 0x41dd88 | 0x41dd90 | 1 | 1 |
| 13 | 0x41ddb0 | 0x41ddb0 | 2 | 1 |
| 14 | 0x41ddb4 | 0x41ddcc | 2 | 2 |
| 15 | 0x41ddcc | 0x41ddcc | 1 | 1 |
| 16 | 0x41ddcc | 0x41dde8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x41dcfc\n0x41dd33"]
    BB1["Block 1\n0x41dd34\n0x41dd37"]
    BB2["Block 2\n0x41dd38\n0x41dd3f"]
    BB3["Block 3\n0x41dd40\n0x41dd43"]
    BB4["Block 4\n0x41dd44\n0x41dd6f"]
    BB5["Block 5\n0x41dd70\n0x41dd77"]
    BB6["Block 6\n0x41dd78\n0x41dd87"]
    BB7["Block 7\n0x41dd88\n0x41dd93"]
    BB8["Block 8\n0x41dd94\n0x41dd9b"]
    BB9["Block 9\n0x41dd9c\n0x41dda7"]
    BB10["Block 10\n0x41dda8\n0x41ddaf"]
    BB11["Block 11\n0x41ddb0\n0x41ddb3"]
    BB12["Block 12\n0x41ddb4\n0x41dddb"]
    BB13["Block 13\n0x41dddc\n0x41ddeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41dcfc | 0x41dd33 | 14 |
| 1 | 0x41dd34 | 0x41dd37 | 1 |
| 2 | 0x41dd38 | 0x41dd3f | 2 |
| 3 | 0x41dd40 | 0x41dd43 | 1 |
| 4 | 0x41dd44 | 0x41dd6f | 11 |
| 5 | 0x41dd70 | 0x41dd77 | 2 |
| 6 | 0x41dd78 | 0x41dd87 | 4 |
| 7 | 0x41dd88 | 0x41dd93 | 3 |
| 8 | 0x41dd94 | 0x41dd9b | 2 |
| 9 | 0x41dd9c | 0x41dda7 | 3 |
| 10 | 0x41dda8 | 0x41ddaf | 2 |
| 11 | 0x41ddb0 | 0x41ddb3 | 1 |
| 12 | 0x41ddb4 | 0x41dddb | 10 |
| 13 | 0x41dddc | 0x41ddeb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 8 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pressed | bool |
| parameter | keyCode | int |
| parameter | metaState | int |
| parameter | forceHandle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41cf84, 8) |
| call_arg | callee: (ram, 0x41cf84, 8) |
| call_arg | callee: (ram, 0x41cf84, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x41cf84, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_KeyboardEvent["AND_KeyboardEvent"]
    ProcessEvents_caller["ProcessEvents"]
    ProcessEvents_caller --> AND_KeyboardEvent
    LIB_InputEvent_callee["LIB_InputEvent"]
    AND_KeyboardEvent -->|"call"| LIB_InputEvent_callee
    LIB_InputEvent_callee["LIB_InputEvent"]
    AND_KeyboardEvent -->|"call"| LIB_InputEvent_callee
    LIB_InputEvent_callee["LIB_InputEvent"]
    AND_KeyboardEvent -->|"call"| LIB_InputEvent_callee
    LIB_InputEvent_callee["LIB_InputEvent"]
    AND_KeyboardEvent -->|"call"| LIB_InputEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEvents` | `—` | `0x41e778` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_InputEvent` | `—` | `0x41cf84` | `0x41dd54` | No | No |  |
| `LIB_InputEvent` | `—` | `0x41cf84` | `0x41dd60` | No | No |  |
| `LIB_InputEvent` | `—` | `0x41cf84` | `0x41dd6c` | No | No |  |
| `LIB_InputEvent` | `—` | `0x41cf84` | `0x41ddd8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d000` | — | — | INDIRECTION | No | Yes |
| `0x8a1050` | — | — | DATA | No | Yes |
| `0x41e818` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_KeyboardEvent | — | WRITE | Yes | Yes |

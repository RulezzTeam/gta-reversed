# Function: `AddMapping`

> **Qualified Name:** `CHIDJoystick::AddMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447d54` |
| **Signature** | `void AddMapping(CHIDJoystick * this, int button, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x447d54` .. `0x447e1f` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:510
DWARF DIE: 28e20e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddMapping(CHIDJoystick * this, int button, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447d54
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void AddMapping(CHIDJoystick * this, int button, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: ulong | ulong
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: uint | uint
 */

/* HIDJoystick.cpp:510
   DWARF DIE: 28e20e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddMapping(CHIDJoystick * this, int button, HIDMapping Mapping) */

void __thiscall CHIDJoystick::AddMapping(CHIDJoystick *this,int button,HIDMapping Mapping)

{
  uint uVar1;
  JoystickButtonMapping *pJVar2;
  JoystickButtonMapping *__src;
  ulong uVar3;
  
                    /* Unresolved local var: JoystickButtonMapping mapping@[???] */
                    /* Begin: inline uint Add(OSArray<JoystickButtonMapping> * this,
                       JoystickButtonMapping * Item) */
  uVar1 = (this->m_Mappings).numEntries;
  uVar3 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<JoystickButtonMapping> * this, uint
                       neededSize) */
  if ((this->m_Mappings).numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<JoystickButtonMapping> * this, uint
                       newSize)
                       Unresolved local var: JoystickButtonMapping * newPtr@[???] */
    pJVar2 = malloc((ulong)uVar1 * 0x14);
    __src = (this->m_Mappings).dataPtr;
    if (__src != (JoystickButtonMapping *)0x0) {
      memcpy(pJVar2,__src,uVar3 * 0x14);
      free(__src);
      uVar3 = (ulong)(this->m_Mappings).numEntries;
    }
    (this->m_Mappings).numAlloced = uVar1;
    (this->m_Mappings).dataPtr = pJVar2;
  }
  else {
    pJVar2 = (this->m_Mappings).dataPtr;
  }
  pJVar2 = pJVar2 + uVar3;
  pJVar2->nButtonID = button;
  pJVar2->mapping = Mapping;
  pJVar2->bAnalogPressedThisFrame = false;
  pJVar2->bAnalogReleasedThisFrame = false;
  pJVar2->fLastAnalogValue = 0.0;
  pJVar2->fLastReleaseTime = 0.0;
  (this->m_Mappings).numEntries = (this->m_Mappings).numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447d70` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x447d70` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x447d70` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x447d70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447d70` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x447d70` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x447d70` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x447d7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x447d80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x447d84` | **CBRANCH** | `` | `(ram, 0x447de4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x447d8c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x447d9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 12 | `0x447d9c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 13 | `0x447da4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x447da4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x14, 8)` | Integer multiplication |
| 15 | `0x447da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x447dac` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x447dac` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x447dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x447db4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x447db4` | **CBRANCH** | `` | `(ram, 0x447dd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x447dbc` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x14, 8)` | Integer multiplication |
| 22 | `0x447dc8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 23 | `0x447dd0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 24 | `0x447dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x447dd4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x447dd4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x447dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x447dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x447dd8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x447dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x447dd8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x447ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x447ddc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x447ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x447de0` | **BRANCH** | `` | `(ram, 0x447de8, 1)` | Unconditional jump to target address |
| 36 | `0x447de4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x447de4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x447de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x447de8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x447de8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x447dec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x447df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4008, 4)` | Store value to memory address |
| 43 | `0x447df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 44 | `0x447df0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x447df0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x447df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x447df4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x447df4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x447df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x447df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x447df8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x447df8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x447df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x447dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x447dfc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x447dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x447e00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x447e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 59 | `0x447e04` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x447e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x447e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| button | (register, 0x4008, 4) | ? | — | 122 | 122 | 0 |
| Mapping | (register, 0x4010, 4) | ? | — | 124 | 124 | 0 |
| this | (register, 0x4000, 8) | ? | — | 367 | 388 | 21 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 40 | 303 | 263 |
| uVar3 | (register, 0x40c0, 8) | ? | — | 303 | 381 | 78 |
| uVar3 | (register, 0x40c0, 8) | ? | — | 302 | 303 | 1 |
| uVar3 | (register, 0x40c0, 8) | ? | — | 108 | 302 | 194 |
| __src | (register, 0x40b8, 8) | ? | — | 86 | 105 | 19 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 84 | 296 | 212 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 381 | 401 | 20 |
| pJVar2 | (register, 0x40b0, 8) | ? | — | 296 | 381 | 85 |
| pJVar2 | (register, 0x40b0, 8) | ? | — | 175 | 296 | 121 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 48 | 63 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 75 | 110 | 35 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 39 | 48 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| button | int | 1 |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40c0, 8) | 0x447de8 | PTRADD@0x447dec |
| uVar3 | (register, 0x40c0, 8) | 0x447dd8 | MULTIEQUAL@0x447de8 |
| pJVar2 | (register, 0x40b0, 8) | 0x447de8 | PTRADD@0x447dec |

### SSA Def-Use Graph

Nodes: 15 | Edges: 49

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447d54 | — |
| block_1 | BlockNode | B1 | 0x447de4 | — |
| block_2 | BlockNode | B2 | 0x447d88 | — |
| block_3 | BlockNode | B3 | 0x447db8 | — |
| block_4 | BlockNode | B4 | 0x447dd8 | — |
| block_5 | BlockNode | B5 | 0x447de8 | — |
| stmt_0 | StmtNode | load | 0x447d70 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | load | 0x447d70 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x447d70 | 2 |
| expr_5 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x447d70 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447d70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x447d70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x447d70 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447d7c | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x447d80 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x447d84 | 9 |
| expr_19 | ExprNode | None (ram, 0x447de4, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x447d8c | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x447d9c | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x447d9c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x447da4 | 13 |
| expr_27 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x447da4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | call | 0x447da8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x447dac | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447dac | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447dac | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x447db4 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x447db4 | 20 |
| expr_41 | ExprNode | None (ram, 0x447dd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x447dbc | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | call | 0x447dc8 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_46 | StmtNode | call | 0x447dd0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x447dd4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447dd4 | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x447dd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x447dd4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x447dd8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x447dd8 | 29 |
| expr_59 | ExprNode | (register, 0x40c0, 8) (unique, 0x48200, 8), (register, 0x40c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x447dd8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x447dd8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x447ddc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x447ddc | 33 |
| expr_67 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x447ddc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x447de0 | 35 |
| expr_71 | ExprNode | None (ram, 0x447de8, 1) | — | — |
| stmt_72 | StmtNode | load | 0x447de4 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x447de4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x447de4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x447de8 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x447de8 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x48200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x447dec | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | store | 0x447df0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | store | 0x447df0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x447df0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x447df0 | 45 |
| expr_91 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x447df4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x447df4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x447df4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_98 | StmtNode | store | 0x447df4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x447df8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x447df8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000128, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x447df8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | store | 0x447df8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x447dfc | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x447dfc | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x447dfc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x447e00 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | store | 0x447e04 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x447e04 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x447e04 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | return | 0x447e1c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447d70 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x447d70 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x447d70 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 3 | 0x447d70 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x447d70 | (unique, 0x10000030, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x447d70 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x447d70 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 7 | 0x447d7c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 8 | 0x447d80 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x447d84 | if ((register, 0x105, 1)) goto (ram, 0x447de4, 1) |  | (ram, 0x447de4, 1), (register, 0x105, 1) | inferred |
| 10 | 0x447d8c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x447d9c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 12 | 0x447d9c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 13 | 0x447da4 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 14 | 0x447da4 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x447da8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x447dac | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x447dac | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x447dac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x447db4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x447db4 | if ((unique, 0x31600, 1)) goto (ram, 0x447dd8, 1) |  | (ram, 0x447dd8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x447dbc | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x14, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x14, 8) | inferred |
| 22 | 0x447dc8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 23 | 0x447dd0 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 24 | 0x447dd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x447dd4 | (register, 0x40c0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c0, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x447dd4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x447dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 28 | 0x447dd8 | *((unique, 0x10000070, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x447dd8 | (register, 0x40c0, 8) = phi((unique, 0x48200, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48200, 8), (register, 0x40c0, 8) | inferred |
| 30 | 0x447dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x447dd8 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x447ddc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x447ddc | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x447ddc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 35 | 0x447de0 | branch((ram, 0x447de8, 1)) |  | (ram, 0x447de8, 1) | inferred |
| 36 | 0x447de4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x447de4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x447de4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 39 | 0x447de8 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 40 | 0x447de8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x48200, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x48200, 8) | inferred |
| 41 | 0x447dec | (register, 0x4040, 8) = ptradd((register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x14, 8) | inferred |
| 42 | 0x447df0 | *((unique, 0x100000a0, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4008, 4) | exact |
| 43 | 0x447df0 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 44 | 0x447df0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x447df0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 46 | 0x447df4 | *((unique, 0x10000118, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | exact |
| 47 | 0x447df4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x447df4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 49 | 0x447df4 | *((unique, 0x10000120, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 1) | exact |
| 50 | 0x447df8 | *((unique, 0x10000128, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | exact |
| 51 | 0x447df8 | (unique, 0x10000128, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000128, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 52 | 0x447df8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 53 | 0x447df8 | *((unique, 0x10000130, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | exact |
| 54 | 0x447dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x447dfc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 56 | 0x447dfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 57 | 0x447e00 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 58 | 0x447e04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 59 | 0x447e04 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x447e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | inferred |
| 61 | 0x447e1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447d54\n0x447d84"]
    BB1["Block 1\n0x447de4\n0x447de4"]
    BB2["Block 2\n0x447d88\n0x447db4"]
    BB3["Block 3\n0x447db8\n0x447dd4"]
    BB4["Block 4\n0x447dd8\n0x447de0"]
    BB5["Block 5\n0x447de8\n0x447e1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447d54 | 0x447d84 | 0 | 2 |
| 1 | 0x447de4 | 0x447de4 | 1 | 1 |
| 2 | 0x447d88 | 0x447db4 | 1 | 2 |
| 3 | 0x447db8 | 0x447dd4 | 1 | 1 |
| 4 | 0x447dd8 | 0x447de0 | 2 | 1 |
| 5 | 0x447de8 | 0x447e1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447d54\n0x447d87"]
    BB1["Block 1\n0x447d88\n0x447db7"]
    BB2["Block 2\n0x447db8\n0x447dd7"]
    BB3["Block 3\n0x447dd8\n0x447de3"]
    BB4["Block 4\n0x447de4\n0x447de7"]
    BB5["Block 5\n0x447de8\n0x447e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447d54 | 0x447d87 | 13 |
| 1 | 0x447d88 | 0x447db7 | 12 |
| 2 | 0x447db8 | 0x447dd7 | 8 |
| 3 | 0x447dd8 | 0x447de3 | 3 |
| 4 | 0x447de4 | 0x447de7 | 1 |
| 5 | 0x447de8 | 0x447e1f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | button | int |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMapping["AddMapping"]
    AddMapping_caller["AddMapping"]
    AddMapping_caller --> AddMapping
    malloc_callee["malloc"]
    AddMapping -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddMapping -->|"call"| memcpy_callee
    free_callee["free"]
    AddMapping -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x447da8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x447dc8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x447dd0` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947008` | — | — | DATA | No | Yes |
| `0x32bebc` | CHIDJoystick::AddMapping | CHIDJoystick | COMPUTED_CALL | Yes | Yes |
| `0x86e480` | — | — | INDIRECTION | No | Yes |
| `0x8a6408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CHIDJoystick::AddMapping | CHIDJoystick | WRITE | Yes | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`

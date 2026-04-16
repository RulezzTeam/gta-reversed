# Function: `InternalIsJustPressed`

> **Qualified Name:** `CHIDJoystick::InternalIsJustPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447818` |
| **Signature** | `bool InternalIsJustPressed(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x447818` .. `0x4478cf` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:265
DWARF DIE: 28dc45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsJustPressed(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447818
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalIsJustPressed(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_GamepadState @ 0x31c9f0 | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: OSPointerState | OSPointerState
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDJoystick * | CHIDJoystick
 */

/* HIDJoystick.cpp:265
   DWARF DIE: 28dc45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsJustPressed(CHIDJoystick * this, HIDMapping Mapping) */

bool __thiscall CHIDJoystick::InternalIsJustPressed(CHIDJoystick *this,HIDMapping Mapping)

{
  int gamepadButton;
  bool bVar1;
  OSPointerState OVar2;
  byte bVar3;
  uint uVar4;
  JoystickButtonMapping *pJVar5;
  long lVar6;
  ulong uVar7;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<JoystickButtonMapping> * this) */
  uVar4 = (this->m_Mappings).numEntries;
  bVar3 = 0;
  if (uVar4 != 0) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      pJVar5 = (this->m_Mappings).dataPtr;
      if (*(HIDMapping *)((long)&pJVar5->mapping + lVar6) == Mapping) {
        gamepadButton = *(int *)((long)&pJVar5->nButtonID + lVar6);
        if (0xf < gamepadButton) {
          bVar1 = (&pJVar5->bAnalogPressedThisFrame)[lVar6] != false;
          bVar3 = 1;
          goto LAB_004478b8;
        }
                    /* Begin: lexical_block_0_2
                       Unresolved local var: OSPointerState state@[???] */
        OVar2 = LIB_GamepadState(CHID::currentInstanceIndex,gamepadButton);
        if (OVar2 == OSPS_ButtonPressed) {
          bVar3 = 1;
          goto LAB_004478b4;
        }
        uVar4 = (this->m_Mappings).numEntries;
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x14;
    } while (uVar7 < uVar4);
    bVar3 = 0;
  }
LAB_004478b4:
  bVar1 = true;
LAB_004478b8:
  return (bool)(bVar3 & bVar1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447830` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x447830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x447838` | **CBRANCH** | `` | `(ram, 0x4478b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x447838` | **COPY** | `(unique, 0x1000001d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x447844` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x447848` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x44784c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x44784c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x44784c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x44784c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x44784c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x44784c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x44784c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x447854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x447854` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x447854` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (register, 0x40a8, 8)` | Integer addition |
| 18 | `0x447854` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 19 | `0x447854` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 20 | `0x447858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 21 | `0x44785c` | **CBRANCH** | `` | `(ram, 0x447880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x447860` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x447860` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x447860` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (register, 0x40a8, 8)` | Integer addition |
| 25 | `0x447860` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 26 | `0x447860` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 27 | `0x447868` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 28 | `0x447868` | **CBRANCH** | `` | `(ram, 0x447898, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x447870` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4)` | Direct function call |
| 30 | `0x447870` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x447874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 32 | `0x447878` | **CBRANCH** | `` | `(ram, 0x4478b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x44787c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x44787c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x44787c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x447880` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x447880` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x447880` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x447884` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x447884` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 41 | `0x447888` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 42 | `0x44788c` | **CBRANCH** | `` | `(ram, 0x44784c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x447890` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x447894` | **BRANCH** | `` | `(ram, 0x4478b4, 1)` | Unconditional jump to target address |
| 45 | `0x44789c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x44789c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x44789c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4478a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x4478a8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x4478ac` | **BRANCH** | `` | `(ram, 0x4478b8, 1)` | Unconditional jump to target address |
| 51 | `0x4478b0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x4478b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x4478b4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4478b4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000001d, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4478b8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4478b8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4478b8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4478c4` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | Bitwise AND |
| 59 | `0x4478c4` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x100000d9, 1)` | Type cast without changing bit representation |
| 60 | `0x4478cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x4478cc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 124 | 371 | 247 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 124 | 477 | 353 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 38 | 371 | 333 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 105 | 374 | 269 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 105 | 374 | 269 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 39 | 374 | 335 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 30 | 386 | 356 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 100 | 387 | 287 |
| uVar4 | (register, 0x4040, 4) | ? | — | 386 | 387 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 109 | 387 | 278 |
| pJVar5 | (register, 0x4048, 8) | ? | — | 41 | 476 | 435 |
| OVar2 | (register, 0x4000, 4) | ? | — | 87 | 93 | 6 |
| bVar3 | (unique, 0x1000001d, 1) | ? | — | 458 | 461 | 3 |
| bVar3 | (register, 0x4040, 1) | ? | — | 152 | 450 | 298 |
| bVar3 | (register, 0x4040, 1) | ? | — | 450 | 461 | 11 |
| bVar3 | (register, 0x4040, 1) | ? | — | 449 | 450 | 1 |
| bVar3 | (register, 0x4040, 1) | ? | — | 459 | 461 | 2 |
| bVar3 | (register, 0x4040, 1) | ? | — | 460 | 461 | 1 |
| gamepadButton | (unique, 0x49a00, 4) | ? | — | 67 | 87 | 20 |
| bVar1 | (register, 0x108, 1) | ? | — | 175 | 446 | 271 |
| bVar1 | (register, 0x4048, 1) | ? | — | 152 | 446 | 294 |
| bVar1 | (register, 0x4048, 1) | ? | — | 446 | 447 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 56 | 56 | 0 |
| this | (register, 0x4000, 8) | ? | — | 462 | 472 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | 0x44784c | INT_ADD@0x447854, INT_ADD@0x447860, PTRADD@0x44789c, INT_ADD@0x447888 |
| uVar7 | (register, 0x40b0, 8) | 0x44784c | INT_ADD@0x447880 |
| uVar4 | (register, 0x4040, 4) | 0x44784c | MULTIEQUAL@0x447880 |
| uVar4 | (register, 0x4040, 4) | 0x447880 | MULTIEQUAL@0x44784c, INT_ZEXT@0x447884 |
| bVar3 | (register, 0x4040, 1) | 0x4478b8 | INT_AND@0x4478c4 |
| bVar3 | (register, 0x4040, 1) | 0x4478b4 | MULTIEQUAL@0x4478b8 |
| bVar1 | (register, 0x4048, 1) | 0x4478b8 | INT_AND@0x4478c4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 57

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447818 | — |
| block_1 | BlockNode | B1 | 0x44783c | — |
| block_2 | BlockNode | B2 | 0x44784c | — |
| block_3 | BlockNode | B3 | 0x447860 | — |
| block_4 | BlockNode | B4 | 0x447898 | — |
| block_5 | BlockNode | B5 | 0x44786c | — |
| block_6 | BlockNode | B6 | 0x4478b0 | — |
| block_7 | BlockNode | B7 | 0x44787c | — |
| block_8 | BlockNode | B8 | 0x447880 | — |
| block_9 | BlockNode | B9 | 0x447890 | — |
| block_10 | BlockNode | B10 | 0x4478b4 | — |
| block_11 | BlockNode | B11 | 0x4478b8 | — |
| stmt_0 | StmtNode | load | 0x447830 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447830 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x447830 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447838 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x447838 | 4 |
| expr_9 | ExprNode | None (ram, 0x4478b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x447838 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001d, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x447844 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447848 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x44784c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x44784c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x44784c | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x44784c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x44784c | 12 |
| expr_25 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x44784c | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x44784c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x447854 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x447854 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447854 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447854 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000051, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x447854 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x447858 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x44785c | 21 |
| expr_43 | ExprNode | None (ram, 0x447880, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x447860 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x447860 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x447860 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447860 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000061, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x447860 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x447868 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 4), (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x447868 | 28 |
| expr_57 | ExprNode | None (ram, 0x447898, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | call | 0x447870 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a0... | — | — |
| stmt_60 | StmtNode | assignment | 0x447870 | 30 |
| expr_61 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x447874 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x447878 | 32 |
| expr_65 | ExprNode | None (ram, 0x4478b0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x44787c | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x44787c | 34 |
| expr_69 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x44787c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x447880 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x447880 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x447880 | 38 |
| expr_77 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x447884 | 39 |
| expr_79 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x447884 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0xab00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x447888 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x44788c | 42 |
| expr_85 | ExprNode | None (ram, 0x44784c, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x447890 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x447894 | 44 |
| expr_89 | ExprNode | None (ram, 0x4478b4, 1) | — | — |
| stmt_90 | StmtNode | load | 0x44789c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x44789c | 46 |
| expr_93 | ExprNode | (unique, 0x10000091, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x44789c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4478a0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4478a8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x4478ac | 50 |
| expr_101 | ExprNode | None (ram, 0x4478b8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4478b0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4478b4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4478b4 | 53 |
| expr_107 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4478b4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (unique, 0x1000001d, 1), (register, 0x4040, 1), (regist... | — | — |
| stmt_110 | StmtNode | assignment | 0x4478b8 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4478b8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4478b8 | 57 |
| expr_115 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4478c4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d9, 1) (register, 0x4040, 1), (register, 0x4048, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4478c4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (unique, 0x100000d9, 1) | — | — |
| stmt_120 | StmtNode | return | 0x4478cc | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4478cc | 61 |
| expr_123 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447830 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x447830 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | inferred |
| 3 | 0x447838 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x447838 | if ((unique, 0x31500, 1)) goto (ram, 0x4478b4, 1) |  | (ram, 0x4478b4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x447838 | (unique, 0x1000001d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001d, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x447844 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x447848 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x44784c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x44784c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x44784c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x44784c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x44784c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 13 | 0x44784c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x44784c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 15 | 0x447854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x447854 | (unique, 0x10000051, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000051, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 17 | 0x447854 | (unique, 0x100000c1, 8) = (unique, 0x100000b9, 8) + (register, 0x40a8, 8) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (register, 0x40a8, 8) | exact |
| 18 | 0x447854 | (unique, 0x100000b9, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000051, 8) | inferred |
| 19 | 0x447854 | (unique, 0xc000, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8) | inferred |
| 20 | 0x447858 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x44785c | if ((register, 0x108, 1)) goto (ram, 0x447880, 1) |  | (ram, 0x447880, 1), (register, 0x108, 1) | inferred |
| 22 | 0x447860 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x447860 | (unique, 0x10000061, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x447860 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (register, 0x40a8, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (register, 0x40a8, 8) | exact |
| 25 | 0x447860 | (unique, 0x100000c9, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000061, 8) | inferred |
| 26 | 0x447860 | (unique, 0xe300, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8) | inferred |
| 27 | 0x447868 | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x49a00, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x49a00, 4) | inferred |
| 28 | 0x447868 | if ((unique, 0x2800, 1)) goto (ram, 0x447898, 1) |  | (ram, 0x447898, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x447870 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((ram, 0x9be728, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4) | inferred |
| 30 | 0x447870 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x57, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x57, 4) | inferred |
| 31 | 0x447874 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 32 | 0x447878 | if ((register, 0x108, 1)) goto (ram, 0x4478b0, 1) |  | (ram, 0x4478b0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x44787c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x44787c | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x44787c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x4, 8) | inferred |
| 36 | 0x447880 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 37 | 0x447880 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x447880 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 39 | 0x447884 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 40 | 0x447884 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 41 | 0x447888 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 42 | 0x44788c | if ((register, 0x105, 1)) goto (ram, 0x44784c, 1) |  | (ram, 0x44784c, 1), (register, 0x105, 1) | inferred |
| 43 | 0x447890 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x447894 | branch((ram, 0x4478b4, 1)) |  | (ram, 0x4478b4, 1) | inferred |
| 45 | 0x44789c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x44789c | (unique, 0x10000091, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000091, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 47 | 0x44789c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000091, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4478a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x4478a8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x4478ac | branch((ram, 0x4478b8, 1)) |  | (ram, 0x4478b8, 1) | inferred |
| 51 | 0x4478b0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x4478b4 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x4478b4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 54 | 0x4478b4 | (register, 0x4040, 1) = phi((unique, 0x1000001d, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x1000001d, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 55 | 0x4478b8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x108, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4478b8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 57 | 0x4478b8 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 58 | 0x4478c4 | (unique, 0x100000d9, 1) = int_and((register, 0x4040, 1), (register, 0x4048, 1)) | (unique, 0x100000d9, 1) | (register, 0x4040, 1), (register, 0x4048, 1) | inferred |
| 59 | 0x4478c4 | (register, 0x4000, 1) = cast((unique, 0x100000d9, 1)) | (register, 0x4000, 1) | (unique, 0x100000d9, 1) | inferred |
| 60 | 0x4478cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x4478cc | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x447818\n0x447838"]
    BB1["Block 1\n0x44783c\n0x447848"]
    BB2["Block 2\n0x44784c\n0x44785c"]
    BB3["Block 3\n0x447860\n0x447868"]
    BB4["Block 4\n0x447898\n0x4478ac"]
    BB5["Block 5\n0x44786c\n0x447878"]
    BB6["Block 6\n0x4478b0\n0x4478b0"]
    BB7["Block 7\n0x44787c\n0x44787c"]
    BB8["Block 8\n0x447880\n0x44788c"]
    BB9["Block 9\n0x447890\n0x447894"]
    BB10["Block 10\n0x4478b4\n0x4478b4"]
    BB11["Block 11\n0x4478b8\n0x4478cc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447818 | 0x447838 | 0 | 2 |
| 1 | 0x44783c | 0x447848 | 1 | 1 |
| 2 | 0x44784c | 0x44785c | 2 | 2 |
| 3 | 0x447860 | 0x447868 | 1 | 2 |
| 4 | 0x447898 | 0x4478ac | 1 | 1 |
| 5 | 0x44786c | 0x447878 | 1 | 2 |
| 6 | 0x4478b0 | 0x4478b0 | 1 | 1 |
| 7 | 0x44787c | 0x44787c | 1 | 1 |
| 8 | 0x447880 | 0x44788c | 2 | 2 |
| 9 | 0x447890 | 0x447894 | 1 | 1 |
| 10 | 0x4478b4 | 0x4478b4 | 3 | 1 |
| 11 | 0x4478b8 | 0x4478cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x447818\n0x44783b"]
    BB1["Block 1\n0x44783c\n0x44784b"]
    BB2["Block 2\n0x44784c\n0x44785f"]
    BB3["Block 3\n0x447860\n0x44786b"]
    BB4["Block 4\n0x44786c\n0x44787b"]
    BB5["Block 5\n0x44787c\n0x44787f"]
    BB6["Block 6\n0x447880\n0x44788f"]
    BB7["Block 7\n0x447890\n0x447897"]
    BB8["Block 8\n0x447898\n0x4478af"]
    BB9["Block 9\n0x4478b0\n0x4478b3"]
    BB10["Block 10\n0x4478b4\n0x4478b7"]
    BB11["Block 11\n0x4478b8\n0x4478cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447818 | 0x44783b | 9 |
| 1 | 0x44783c | 0x44784b | 4 |
| 2 | 0x44784c | 0x44785f | 5 |
| 3 | 0x447860 | 0x44786b | 3 |
| 4 | 0x44786c | 0x44787b | 4 |
| 5 | 0x44787c | 0x44787f | 1 |
| 6 | 0x447880 | 0x44788f | 4 |
| 7 | 0x447890 | 0x447897 | 2 |
| 8 | 0x447898 | 0x4478af | 6 |
| 9 | 0x4478b0 | 0x4478b3 | 1 |
| 10 | 0x4478b4 | 0x4478b7 | 1 |
| 11 | 0x4478b8 | 0x4478cf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 0 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalIsJustPressed["InternalIsJustPressed"]
    LIB_GamepadState_callee["LIB_GamepadState"]
    InternalIsJustPressed -->|"call"| LIB_GamepadState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447870` | No | Yes | LIB_GamepadState |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e438` | — | — | INDIRECTION | No | Yes |
| `0x8a62e8` | — | — | DATA | No | Yes |
| `0x925110` | — | — | DATA | No | Yes |
| `0x9251d0` | — | — | DATA | No | Yes |
| `0x925290` | — | — | DATA | No | Yes |
| `0x925350` | — | — | DATA | No | Yes |
| `0x925410` | — | — | DATA | No | Yes |
| `0x9254d0` | — | — | DATA | No | Yes |
| `0x925590` | — | — | DATA | No | Yes |
| `0x925650` | — | — | DATA | No | Yes |
| `0x925710` | — | — | DATA | No | Yes |
| `0x9257d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHIDJoystick::InternalIsJustPressed | CHIDJoystick | WRITE | Yes | Yes |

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

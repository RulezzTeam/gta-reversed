# Function: `SetupDamageAfterLoad`

> **Qualified Name:** `CAutomobile::SetupDamageAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e368` |
| **Signature** | `void SetupDamageAfterLoad(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x77e368` .. `0x77e47b` |

## Function Metadata

**Comment:**

Automobile.cpp:9406
DWARF DIE: 10daab7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupDamageAfterLoad(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e368
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetupDamageAfterLoad(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBumperDamage @ 0x7729ec | CAutomobile
 * CALLEE: SetDoorDamage @ 0x7733bc | CAutomobile
 * CALLEE: SetPanelDamage @ 0x7731c0 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9406
   DWARF DIE: 10daab7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupDamageAfterLoad(CAutomobile * this) */

void __thiscall CAutomobile::SetupDamageAfterLoad(CAutomobile *this)

{
  if (this->m_aCarNodes[0xc] != (RwFrame *)0x0) {
    SetBumperDamage(this,FRONT_BUMPER,false);
  }
  if (this->m_aCarNodes[0x10] != (RwFrame *)0x0) {
    SetDoorDamage(this,BONNET,false);
  }
  if (this->m_aCarNodes[0xd] != (RwFrame *)0x0) {
    SetBumperDamage(this,REAR_BUMPER,false);
  }
  if (this->m_aCarNodes[0x11] != (RwFrame *)0x0) {
    SetDoorDamage(this,BOOT,false);
  }
  if (this->m_aCarNodes[10] != (RwFrame *)0x0) {
    SetDoorDamage(this,FRONT_LEFT_DOOR,false);
  }
  if (this->m_aCarNodes[8] != (RwFrame *)0x0) {
    SetDoorDamage(this,FRONT_RIGHT_DOOR,false);
  }
  if (this->m_aCarNodes[0xb] != (RwFrame *)0x0) {
    SetDoorDamage(this,REAR_LEFT_DOOR,false);
  }
  if (this->m_aCarNodes[9] != (RwFrame *)0x0) {
    SetDoorDamage(this,REAR_RIGHT_DOOR,false);
  }
  if (this->m_aCarNodes[0xf] != (RwFrame *)0x0) {
    SetPanelDamage(this,FRONT_LEFT_PANEL,false);
  }
  if (this->m_aCarNodes[0xe] != (RwFrame *)0x0) {
    SetPanelDamage(this,FRONT_RIGHT_PANEL,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77e378` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77e378` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x77e37c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x77e37c` | **CBRANCH** | `` | `(ram, 0x77e390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x77e38c` | **CALL** | `` | `(ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 6 | `0x77e390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x77e390` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77e390` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x77e394` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x77e394` | **CBRANCH** | `` | `(ram, 0x77e3a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x77e3a4` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 12 | `0x77e3a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x77e3a8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77e3a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x77e3ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x77e3ac` | **CBRANCH** | `` | `(ram, 0x77e3c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x77e3bc` | **CALL** | `` | `(ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (const, 0...` | Direct function call |
| 18 | `0x77e3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x77e3c0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77e3c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x77e3c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x77e3c4` | **CBRANCH** | `` | `(ram, 0x77e3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x77e3d4` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 24 | `0x77e3d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x77e3d8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x77e3d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x77e3dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x77e3dc` | **CBRANCH** | `` | `(ram, 0x77e3f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x77e3ec` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 30 | `0x77e3f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x77e3f0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x77e3f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x77e3f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x77e3f4` | **CBRANCH** | `` | `(ram, 0x77e408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x77e404` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 36 | `0x77e408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x77e408` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77e408` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x77e40c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x77e40c` | **CBRANCH** | `` | `(ram, 0x77e420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x77e41c` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0...` | Direct function call |
| 42 | `0x77e420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x77e420` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77e420` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d4, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x77e424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x77e424` | **CBRANCH** | `` | `(ram, 0x77e438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x77e434` | **CALL** | `` | `(ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 48 | `0x77e438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x77e438` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x77e438` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x77e43c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x77e43c` | **CBRANCH** | `` | `(ram, 0x77e450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x77e44c` | **CALL** | `` | `(ram, 0x7731c0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 54 | `0x77e450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x77e450` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77e450` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x77e454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x77e454` | **CBRANCH** | `` | `(ram, 0x77e470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x77e46c` | **CALL** | `` | `(ram, 0x7731c0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 60 | `0x77e46c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x77e478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 475 | 449 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 20

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e368 | — |
| block_1 | BlockNode | B1 | 0x77e380 | — |
| block_2 | BlockNode | B2 | 0x77e390 | — |
| block_3 | BlockNode | B3 | 0x77e398 | — |
| block_4 | BlockNode | B4 | 0x77e3a8 | — |
| block_5 | BlockNode | B5 | 0x77e3b0 | — |
| block_6 | BlockNode | B6 | 0x77e3c0 | — |
| block_7 | BlockNode | B7 | 0x77e3c8 | — |
| block_8 | BlockNode | B8 | 0x77e3d8 | — |
| block_9 | BlockNode | B9 | 0x77e3e0 | — |
| block_10 | BlockNode | B10 | 0x77e3f0 | — |
| block_11 | BlockNode | B11 | 0x77e3f8 | — |
| block_12 | BlockNode | B12 | 0x77e408 | — |
| block_13 | BlockNode | B13 | 0x77e410 | — |
| block_14 | BlockNode | B14 | 0x77e420 | — |
| block_15 | BlockNode | B15 | 0x77e428 | — |
| block_16 | BlockNode | B16 | 0x77e438 | — |
| block_17 | BlockNode | B17 | 0x77e440 | — |
| block_18 | BlockNode | B18 | 0x77e450 | — |
| block_19 | BlockNode | B19 | 0x77e470 | — |
| block_20 | BlockNode | B20 | 0x77e458 | — |
| stmt_0 | StmtNode | load | 0x77e378 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77e378 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77e378 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77e37c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x77e37c | 4 |
| expr_9 | ExprNode | None (ram, 0x77e390, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x77e38c | 5 |
| expr_11 | ExprNode | None (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x77e390 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77e390 | 7 |
| expr_15 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77e390 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77e394 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x77e394 | 10 |
| expr_21 | ExprNode | None (ram, 0x77e3a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x77e3a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x77e3a8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77e3a8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77e3a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77e3ac | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x77e3ac | 16 |
| expr_33 | ExprNode | None (ram, 0x77e3c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x77e3bc | 17 |
| expr_35 | ExprNode | None (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x77e3c0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77e3c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77e3c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77e3c4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x77e3c4 | 22 |
| expr_45 | ExprNode | None (ram, 0x77e3d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x77e3d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x77e3d8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77e3d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77e3d8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77e3dc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x77e3dc | 28 |
| expr_57 | ExprNode | None (ram, 0x77e3f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x77e3ec | 29 |
| expr_59 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x77e3f0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77e3f0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77e3f0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77e3f4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x77e3f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x77e408, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x77e404 | 35 |
| expr_71 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x77e408 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77e408 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77e408 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77e40c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x77e40c | 40 |
| expr_81 | ExprNode | None (ram, 0x77e420, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x77e41c | 41 |
| expr_83 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | load | 0x77e420 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77e420 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77e420 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d4, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77e424 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x77e424 | 46 |
| expr_93 | ExprNode | None (ram, 0x77e438, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x77e434 | 47 |
| expr_95 | ExprNode | None (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | load | 0x77e438 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77e438 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x77e438 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77e43c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x77e43c | 52 |
| expr_105 | ExprNode | None (ram, 0x77e450, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x77e44c | 53 |
| expr_107 | ExprNode | None (ram, 0x7731c0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | load | 0x77e450 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77e450 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77e450 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77e454 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x77e454 | 58 |
| expr_117 | ExprNode | None (ram, 0x77e470, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x77e46c | 59 |
| expr_119 | ExprNode | None (ram, 0x7731c0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | return | 0x77e46c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x77e478 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77e378 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 2 | 0x77e378 | (unique, 0xc200, 8) = ptradd((unique, 0x10000064, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 3 | 0x77e37c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77e37c | if ((unique, 0x31600, 1)) goto (ram, 0x77e390, 1) |  | (ram, 0x77e390, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x77e38c | (ram, 0x7729ec, 8)((register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x5, 4), (const,... | inferred |
| 6 | 0x77e390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x77e390 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 8 | 0x77e390 | (unique, 0xc200, 8) = ptradd((unique, 0x10000074, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 9 | 0x77e394 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77e394 | if ((unique, 0x31600, 1)) goto (ram, 0x77e3a8, 1) |  | (ram, 0x77e3a8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x77e3a4 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 12 | 0x77e3a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x77e3a8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 14 | 0x77e3a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000084, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 15 | 0x77e3ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x77e3ac | if ((unique, 0x31600, 1)) goto (ram, 0x77e3c0, 1) |  | (ram, 0x77e3c0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x77e3bc | (ram, 0x7729ec, 8)((register, 0x4000, 8), (const, 0x6, 4), (const, 0x0, 1)) |  | (ram, 0x7729ec, 8), (register, 0x4000, 8), (const, 0x6, 4), (const,... | inferred |
| 18 | 0x77e3c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x77e3c0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 20 | 0x77e3c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000094, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 21 | 0x77e3c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x77e3c4 | if ((unique, 0x31600, 1)) goto (ram, 0x77e3d8, 1) |  | (ram, 0x77e3d8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x77e3d4 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 24 | 0x77e3d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x77e3d8 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 26 | 0x77e3d8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a4, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 27 | 0x77e3dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x77e3dc | if ((unique, 0x31600, 1)) goto (ram, 0x77e3f0, 1) |  | (ram, 0x77e3f0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x77e3ec | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 30 | 0x77e3f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x77e3f0 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 32 | 0x77e3f0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 33 | 0x77e3f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x77e3f4 | if ((unique, 0x31600, 1)) goto (ram, 0x77e408, 1) |  | (ram, 0x77e408, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x77e404 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 36 | 0x77e408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x77e408 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 38 | 0x77e408 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c4, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 39 | 0x77e40c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x77e40c | if ((unique, 0x31600, 1)) goto (ram, 0x77e420, 1) |  | (ram, 0x77e420, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x77e41c | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x4, 4), (const,... | inferred |
| 42 | 0x77e420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x77e420 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 44 | 0x77e420 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d4, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d4, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 45 | 0x77e424 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x77e424 | if ((unique, 0x31600, 1)) goto (ram, 0x77e438, 1) |  | (ram, 0x77e438, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x77e434 | (ram, 0x7733bc, 8)((register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x7733bc, 8), (register, 0x4000, 8), (const, 0x5, 4), (const,... | inferred |
| 48 | 0x77e438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x77e438 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 50 | 0x77e438 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e4, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 51 | 0x77e43c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x77e43c | if ((unique, 0x31600, 1)) goto (ram, 0x77e450, 1) |  | (ram, 0x77e450, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x77e44c | (ram, 0x7731c0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x7731c0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 54 | 0x77e450 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x77e450 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 56 | 0x77e450 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f4, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 57 | 0x77e454 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77e454 | if ((unique, 0x31600, 1)) goto (ram, 0x77e470, 1) |  | (ram, 0x77e470, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x77e46c | (ram, 0x7731c0, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x7731c0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 60 | 0x77e46c | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x77e478 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x77e368\n0x77e37c"]
    BB1["Block 1\n0x77e380\n0x77e38c"]
    BB2["Block 2\n0x77e390\n0x77e394"]
    BB3["Block 3\n0x77e398\n0x77e3a4"]
    BB4["Block 4\n0x77e3a8\n0x77e3ac"]
    BB5["Block 5\n0x77e3b0\n0x77e3bc"]
    BB6["Block 6\n0x77e3c0\n0x77e3c4"]
    BB7["Block 7\n0x77e3c8\n0x77e3d4"]
    BB8["Block 8\n0x77e3d8\n0x77e3dc"]
    BB9["Block 9\n0x77e3e0\n0x77e3ec"]
    BB10["Block 10\n0x77e3f0\n0x77e3f4"]
    BB11["Block 11\n0x77e3f8\n0x77e404"]
    BB12["Block 12\n0x77e408\n0x77e40c"]
    BB13["Block 13\n0x77e410\n0x77e41c"]
    BB14["Block 14\n0x77e420\n0x77e424"]
    BB15["Block 15\n0x77e428\n0x77e434"]
    BB16["Block 16\n0x77e438\n0x77e43c"]
    BB17["Block 17\n0x77e440\n0x77e44c"]
    BB18["Block 18\n0x77e450\n0x77e454"]
    BB19["Block 19\n0x77e470\n0x77e478"]
    BB20["Block 20\n0x77e458\n0x77e46c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e368 | 0x77e37c | 0 | 2 |
| 1 | 0x77e380 | 0x77e38c | 1 | 1 |
| 2 | 0x77e390 | 0x77e394 | 2 | 2 |
| 3 | 0x77e398 | 0x77e3a4 | 1 | 1 |
| 4 | 0x77e3a8 | 0x77e3ac | 2 | 2 |
| 5 | 0x77e3b0 | 0x77e3bc | 1 | 1 |
| 6 | 0x77e3c0 | 0x77e3c4 | 2 | 2 |
| 7 | 0x77e3c8 | 0x77e3d4 | 1 | 1 |
| 8 | 0x77e3d8 | 0x77e3dc | 2 | 2 |
| 9 | 0x77e3e0 | 0x77e3ec | 1 | 1 |
| 10 | 0x77e3f0 | 0x77e3f4 | 2 | 2 |
| 11 | 0x77e3f8 | 0x77e404 | 1 | 1 |
| 12 | 0x77e408 | 0x77e40c | 2 | 2 |
| 13 | 0x77e410 | 0x77e41c | 1 | 1 |
| 14 | 0x77e420 | 0x77e424 | 2 | 2 |
| 15 | 0x77e428 | 0x77e434 | 1 | 1 |
| 16 | 0x77e438 | 0x77e43c | 2 | 2 |
| 17 | 0x77e440 | 0x77e44c | 1 | 1 |
| 18 | 0x77e450 | 0x77e454 | 2 | 2 |
| 19 | 0x77e470 | 0x77e478 | 1 | 0 |
| 20 | 0x77e458 | 0x77e46c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x77e368\n0x77e37f"]
    BB1["Block 1\n0x77e380\n0x77e38f"]
    BB2["Block 2\n0x77e390\n0x77e397"]
    BB3["Block 3\n0x77e398\n0x77e3a7"]
    BB4["Block 4\n0x77e3a8\n0x77e3af"]
    BB5["Block 5\n0x77e3b0\n0x77e3bf"]
    BB6["Block 6\n0x77e3c0\n0x77e3c7"]
    BB7["Block 7\n0x77e3c8\n0x77e3d7"]
    BB8["Block 8\n0x77e3d8\n0x77e3df"]
    BB9["Block 9\n0x77e3e0\n0x77e3ef"]
    BB10["Block 10\n0x77e3f0\n0x77e3f7"]
    BB11["Block 11\n0x77e3f8\n0x77e407"]
    BB12["Block 12\n0x77e408\n0x77e40f"]
    BB13["Block 13\n0x77e410\n0x77e41f"]
    BB14["Block 14\n0x77e420\n0x77e427"]
    BB15["Block 15\n0x77e428\n0x77e437"]
    BB16["Block 16\n0x77e438\n0x77e43f"]
    BB17["Block 17\n0x77e440\n0x77e44f"]
    BB18["Block 18\n0x77e450\n0x77e457"]
    BB19["Block 19\n0x77e458\n0x77e46f"]
    BB20["Block 20\n0x77e470\n0x77e47b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e368 | 0x77e37f | 6 |
| 1 | 0x77e380 | 0x77e38f | 4 |
| 2 | 0x77e390 | 0x77e397 | 2 |
| 3 | 0x77e398 | 0x77e3a7 | 4 |
| 4 | 0x77e3a8 | 0x77e3af | 2 |
| 5 | 0x77e3b0 | 0x77e3bf | 4 |
| 6 | 0x77e3c0 | 0x77e3c7 | 2 |
| 7 | 0x77e3c8 | 0x77e3d7 | 4 |
| 8 | 0x77e3d8 | 0x77e3df | 2 |
| 9 | 0x77e3e0 | 0x77e3ef | 4 |
| 10 | 0x77e3f0 | 0x77e3f7 | 2 |
| 11 | 0x77e3f8 | 0x77e407 | 4 |
| 12 | 0x77e408 | 0x77e40f | 2 |
| 13 | 0x77e410 | 0x77e41f | 4 |
| 14 | 0x77e420 | 0x77e427 | 2 |
| 15 | 0x77e428 | 0x77e437 | 4 |
| 16 | 0x77e438 | 0x77e43f | 2 |
| 17 | 0x77e440 | 0x77e44f | 4 |
| 18 | 0x77e450 | 0x77e457 | 2 |
| 19 | 0x77e458 | 0x77e46f | 6 |
| 20 | 0x77e470 | 0x77e47b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7729ec, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7729ec, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7733bc, 8) |
| call_arg | callee: (ram, 0x7731c0, 8) |
| call_arg | callee: (ram, 0x7731c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupDamageAfterLoad["SetupDamageAfterLoad"]
    SetBumperDamage_callee["SetBumperDamage"]
    SetupDamageAfterLoad -->|"call"| SetBumperDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    SetupDamageAfterLoad -->|"call"| SetDoorDamage_callee
    SetBumperDamage_callee["SetBumperDamage"]
    SetupDamageAfterLoad -->|"call"| SetBumperDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    SetupDamageAfterLoad -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    SetupDamageAfterLoad -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    SetupDamageAfterLoad -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    SetupDamageAfterLoad -->|"call"| SetDoorDamage_callee
    SetDoorDamage_callee["SetDoorDamage"]
    SetupDamageAfterLoad -->|"call"| SetDoorDamage_callee
    SetPanelDamage_callee["SetPanelDamage"]
    SetupDamageAfterLoad -->|"call"| SetPanelDamage_callee
    SetPanelDamage_callee["SetPanelDamage"]
    SetupDamageAfterLoad -->|"call"| SetPanelDamage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` | `0x77e38c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77e3a4` | No | No |  |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` | `0x77e3bc` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77e3d4` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77e3ec` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77e404` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77e41c` | No | No |  |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` | `0x77e434` | No | No |  |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` | `0x77e44c` | No | No |  |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` | `0x77e46c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ae8` | — | — | INDIRECTION | No | Yes |
| `0x9031f8` | — | — | DATA | No | Yes |
| `0x93bcf0` | — | — | DATA | No | Yes |
| `0x93c8b8` | — | — | DATA | No | Yes |
| `0x93cfa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::SetupDamageAfterLoad | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`

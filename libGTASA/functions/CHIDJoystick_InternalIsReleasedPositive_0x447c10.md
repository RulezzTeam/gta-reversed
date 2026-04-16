# Function: `InternalIsReleasedPositive`

> **Qualified Name:** `CHIDJoystick::InternalIsReleasedPositive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447c10` |
| **Signature** | `bool InternalIsReleasedPositive(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x447c10` .. `0x447c9b` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:462
DWARF DIE: 28e05b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsReleasedPositive(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447c10
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalIsReleasedPositive(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDJoystick * | CHIDJoystick
 */

/* HIDJoystick.cpp:462
   DWARF DIE: 28e05b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsReleasedPositive(CHIDJoystick * this, HIDMapping
   Mapping) */

bool __thiscall CHIDJoystick::InternalIsReleasedPositive(CHIDJoystick *this,HIDMapping Mapping)

{
  uint uVar1;
  JoystickButtonMapping *pJVar2;
  ulong uVar3;
  float fVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 != 0) {
    pJVar2 = (this->m_Mappings).dataPtr;
    uVar3 = 0;
    do {
      if ((pJVar2->mapping == Mapping) && (0xf < pJVar2->nButtonID)) {
        if (pJVar2->fLastAnalogValue <= 0.5) {
          return false;
        }
                    /* Begin: inline int GetInstanceIndex(void) */
        fVar4 = OS_GamepadAxis(CHID::currentInstanceIndex,pJVar2->nButtonID);
        return ABS(fVar4) < 0.5;
      }
      uVar3 = uVar3 + 1;
      pJVar2 = pJVar2 + 1;
    } while (uVar3 < uVar1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447c1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x447c1c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447c20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x447c20` | **CBRANCH** | `` | `(ram, 0x447c8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x447c24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x447c24` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x447c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447c28` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x447c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x447c2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x447c2c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x447c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x447c34` | **CBRANCH** | `` | `(ram, 0x447c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x447c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 17 | `0x447c38` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x447c40` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xf, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 19 | `0x447c40` | **CBRANCH** | `` | `(ram, 0x447c58, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x447c44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x447c48` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 22 | `0x447c4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x447c50` | **CBRANCH** | `` | `(ram, 0x447c2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x447c58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x447c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x447c64` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 27 | `0x447c64` | **CBRANCH** | `` | `(ram, 0x447c8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x447c78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x48f00, 4)` | Direct function call |
| 29 | `0x447c78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x447c7c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 31 | `0x447c80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 32 | `0x447c90` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 33 | `0x447c98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x447c98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x447c98` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 36 | `0x447c98` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 37 | `0x447c98` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 38 | `0x447c98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x447c98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x447c98` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 41 | `0x447c98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x23700, 8) | ? | — | 55 | 289 | 234 |
| uVar3 | (register, 0x4058, 8) | ? | — | 55 | 289 | 234 |
| uVar3 | (register, 0x4058, 8) | ? | — | 22 | 289 | 267 |
| fVar4 | (register, 0x5000, 4) | ? | — | 128 | 129 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 16 | 18 | 2 |
| pJVar2 | (unique, 0x23700, 8) | ? | — | 285 | 371 | 86 |
| pJVar2 | (register, 0x4050, 8) | ? | — | 285 | 372 | 87 |
| pJVar2 | (register, 0x4050, 8) | ? | — | 21 | 285 | 264 |
| Mapping | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |
| this | (register, 0x4000, 8) | ? | — | 365 | 367 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4058, 8) | 0x447c2c | INT_ADD@0x447c44 |
| pJVar2 | (register, 0x4050, 8) | 0x447c2c | PTRSUB@0x447c2c, PTRSUB@0x447c38, PTRSUB@0x447c58, PTRADD@0x447c4c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447c10 | — |
| block_1 | BlockNode | B1 | 0x447c24 | — |
| block_2 | BlockNode | B2 | 0x447c2c | — |
| block_3 | BlockNode | B3 | 0x447c38 | — |
| block_4 | BlockNode | B4 | 0x447c58 | — |
| block_5 | BlockNode | B5 | 0x447c68 | — |
| block_6 | BlockNode | B6 | 0x447c8c | — |
| block_7 | BlockNode | B7 | 0x447c44 | — |
| block_8 | BlockNode | B8 | 0x447c8c | — |
| stmt_0 | StmtNode | load | 0x447c1c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447c1c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447c1c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447c1c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001e, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447c20 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x447c20 | 5 |
| expr_11 | ExprNode | None (ram, 0x447c8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x447c24 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447c24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447c24 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447c28 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x447c2c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x447c2c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447c2c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447c2c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447c30 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x447c34 | 15 |
| expr_31 | ExprNode | None (ram, 0x447c44, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x447c38 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447c38 | 17 |
| expr_35 | ExprNode | (unique, 0x10000046, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447c40 | 18 |
| expr_37 | ExprNode | (unique, 0x2200, 1) (const, 0xf, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x447c40 | 19 |
| expr_39 | ExprNode | None (ram, 0x447c58, 1), (unique, 0x2200, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x447c44 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x447c48 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x447c4c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x447c50 | 23 |
| expr_47 | ExprNode | None (ram, 0x447c2c, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | load | 0x447c58 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447c58 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x447c64 | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x447c64 | 27 |
| expr_55 | ExprNode | None (ram, 0x447c8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | call | 0x447c78 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x48f0... | — | — |
| stmt_58 | StmtNode | assignment | 0x447c78 | 29 |
| expr_59 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x80, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x447c7c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x447c80 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x447c90 | 32 |
| expr_65 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_66 | StmtNode | return | 0x447c98 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x447c98 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x447c98 | 35 |
| expr_71 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x447c98 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x447c98 | 37 |
| expr_75 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_76 | StmtNode | return | 0x447c98 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x447c98 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x447c98 | 40 |
| expr_81 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_82 | StmtNode | return | 0x447c98 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447c1c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x447c1c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x447c1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001e, 8), (const, 0x4, 8) | inferred |
| 4 | 0x447c20 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x447c20 | if ((unique, 0x31500, 1)) goto (ram, 0x447c8c, 1) |  | (ram, 0x447c8c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x447c24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x447c24 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x447c24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x447c28 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x447c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x447c2c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x447c2c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x447c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 14 | 0x447c30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x447c34 | if ((register, 0x108, 1)) goto (ram, 0x447c44, 1) |  | (ram, 0x447c44, 1), (register, 0x108, 1) | inferred |
| 16 | 0x447c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 17 | 0x447c38 | (unique, 0x10000046, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x447c40 | (unique, 0x2200, 1) = int_sless((const, 0xf, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0xf, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x447c40 | if ((unique, 0x2200, 1)) goto (ram, 0x447c58, 1) |  | (ram, 0x447c58, 1), (unique, 0x2200, 1) | inferred |
| 20 | 0x447c44 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 21 | 0x447c48 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 22 | 0x447c4c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 23 | 0x447c50 | if ((register, 0x105, 1)) goto (ram, 0x447c2c, 1) |  | (ram, 0x447c2c, 1), (register, 0x105, 1) | inferred |
| 24 | 0x447c58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x447c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 26 | 0x447c64 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x447c64 | if ((unique, 0x2b00, 1)) goto (ram, 0x447c8c, 1) |  | (ram, 0x447c8c, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x447c78 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((ram, 0x9be728, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x447c78 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x80, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x80, 4) | inferred |
| 30 | 0x447c7c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x447c80 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 32 | 0x447c90 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 33 | 0x447c98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x447c98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x447c98 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 36 | 0x447c98 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 37 | 0x447c98 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 38 | 0x447c98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x447c98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x447c98 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 41 | 0x447c98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x447c10\n0x447c20"]
    BB1["Block 1\n0x447c24\n0x447c28"]
    BB2["Block 2\n0x447c2c\n0x447c34"]
    BB3["Block 3\n0x447c38\n0x447c40"]
    BB4["Block 4\n0x447c58\n0x447c64"]
    BB5["Block 5\n0x447c68\n0x447c98"]
    BB6["Block 6\n0x447c8c\n0x447c98"]
    BB7["Block 7\n0x447c44\n0x447c50"]
    BB8["Block 8\n0x447c8c\n0x447c98"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447c10 | 0x447c20 | 0 | 2 |
| 1 | 0x447c24 | 0x447c28 | 1 | 1 |
| 2 | 0x447c2c | 0x447c34 | 2 | 2 |
| 3 | 0x447c38 | 0x447c40 | 1 | 2 |
| 4 | 0x447c58 | 0x447c64 | 1 | 2 |
| 5 | 0x447c68 | 0x447c98 | 1 | 0 |
| 6 | 0x447c8c | 0x447c98 | 1 | 0 |
| 7 | 0x447c44 | 0x447c50 | 2 | 2 |
| 8 | 0x447c8c | 0x447c98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x447c10\n0x447c23"]
    BB1["Block 1\n0x447c24\n0x447c2b"]
    BB2["Block 2\n0x447c2c\n0x447c37"]
    BB3["Block 3\n0x447c38\n0x447c43"]
    BB4["Block 4\n0x447c44\n0x447c53"]
    BB5["Block 5\n0x447c54\n0x447c57"]
    BB6["Block 6\n0x447c58\n0x447c67"]
    BB7["Block 7\n0x447c68\n0x447c8b"]
    BB8["Block 8\n0x447c8c\n0x447c8f"]
    BB9["Block 9\n0x447c90\n0x447c9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447c10 | 0x447c23 | 5 |
| 1 | 0x447c24 | 0x447c2b | 2 |
| 2 | 0x447c2c | 0x447c37 | 3 |
| 3 | 0x447c38 | 0x447c43 | 3 |
| 4 | 0x447c44 | 0x447c53 | 4 |
| 5 | 0x447c54 | 0x447c57 | 1 |
| 6 | 0x447c58 | 0x447c67 | 4 |
| 7 | 0x447c68 | 0x447c8b | 9 |
| 8 | 0x447c8c | 0x447c8f | 1 |
| 9 | 0x447c90 | 0x447c9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323cb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalIsReleasedPositive["InternalIsReleasedPositive"]
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalIsReleasedPositive -->|"call"| OS_GamepadAxis_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x447c78` | No | Yes | OS_GamepadAxis |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e468` | — | — | INDIRECTION | No | Yes |
| `0x8a63b8` | — | — | DATA | No | Yes |
| `0x925148` | — | — | DATA | No | Yes |
| `0x925208` | — | — | DATA | No | Yes |
| `0x9252c8` | — | — | DATA | No | Yes |
| `0x925388` | — | — | DATA | No | Yes |
| `0x925448` | — | — | DATA | No | Yes |
| `0x925508` | — | — | DATA | No | Yes |
| `0x9255c8` | — | — | DATA | No | Yes |
| `0x925688` | — | — | DATA | No | Yes |
| `0x925748` | — | — | DATA | No | Yes |
| `0x925808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystick::InternalIsReleasedPositive | CHIDJoystick | WRITE | Yes | Yes |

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

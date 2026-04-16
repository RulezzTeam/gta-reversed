# Function: `InternalIsReleasedNegative`

> **Qualified Name:** `CHIDJoystick::InternalIsReleasedNegative`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447b88` |
| **Signature** | `bool InternalIsReleasedNegative(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x447b88` .. `0x447c0f` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:446
DWARF DIE: 28dfde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsReleasedNegative(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447b88
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalIsReleasedNegative(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: uint | uint
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: HIDMapping | HIDMapping
 */

/* HIDJoystick.cpp:446
   DWARF DIE: 28dfde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsReleasedNegative(CHIDJoystick * this, HIDMapping
   Mapping) */

bool __thiscall CHIDJoystick::InternalIsReleasedNegative(CHIDJoystick *this,HIDMapping Mapping)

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
        if (-0.5 <= pJVar2->fLastAnalogValue) {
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
| 0 | `0x447b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447b88` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x447b88` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447b8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x447b8c` | **CBRANCH** | `` | `(ram, 0x447c08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x447b90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x447b90` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x447b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447b94` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x447b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x447b98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x447b98` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x447b9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x447ba0` | **CBRANCH** | `` | `(ram, 0x447bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x447ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 17 | `0x447ba4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x447bac` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xf, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 19 | `0x447bac` | **CBRANCH** | `` | `(ram, 0x447bc4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x447bb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x447bb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 22 | `0x447bb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x447bbc` | **CBRANCH** | `` | `(ram, 0x447b98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x447bc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x447bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x447bcc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 27 | `0x447bd0` | **CBRANCH** | `` | `(ram, 0x447c08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x447bec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x48f00, 4)` | Direct function call |
| 29 | `0x447bec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x447bf0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 31 | `0x447bf8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 32 | `0x447c04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x447c04` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 34 | `0x447c04` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 35 | `0x447c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x447c0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x447c0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 38 | `0x447c0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x447c0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 40 | `0x447c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| fVar4 | (register, 0x5000, 4) | ? | — | 107 | 108 | 1 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 40 | 245 | 205 |
| uVar3 | (register, 0x4058, 8) | ? | — | 40 | 245 | 205 |
| uVar3 | (register, 0x4058, 8) | ? | — | 7 | 245 | 238 |
| pJVar2 | (unique, 0x23700, 8) | ? | — | 242 | 298 | 56 |
| pJVar2 | (register, 0x4050, 8) | ? | — | 242 | 299 | 57 |
| pJVar2 | (register, 0x4050, 8) | ? | — | 6 | 242 | 236 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| this | (register, 0x4000, 8) | ? | — | 292 | 294 | 2 |
| Mapping | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4058, 8) | 0x447b98 | INT_ADD@0x447bb0 |
| pJVar2 | (register, 0x4050, 8) | 0x447b98 | PTRSUB@0x447b98, PTRSUB@0x447ba4, PTRSUB@0x447bc4, PTRADD@0x447bb8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447b88 | — |
| block_1 | BlockNode | B1 | 0x447b90 | — |
| block_2 | BlockNode | B2 | 0x447b98 | — |
| block_3 | BlockNode | B3 | 0x447ba4 | — |
| block_4 | BlockNode | B4 | 0x447bc4 | — |
| block_5 | BlockNode | B5 | 0x447bd4 | — |
| block_6 | BlockNode | B6 | 0x447c08 | — |
| block_7 | BlockNode | B7 | 0x447bb0 | — |
| block_8 | BlockNode | B8 | 0x447c08 | — |
| stmt_0 | StmtNode | load | 0x447b88 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447b88 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447b88 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447b88 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447b8c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x447b8c | 5 |
| expr_11 | ExprNode | None (ram, 0x447c08, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x447b90 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447b90 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447b90 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447b94 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x447b98 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x447b98 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447b98 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447b98 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447b9c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x447ba0 | 15 |
| expr_31 | ExprNode | None (ram, 0x447bb0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x447ba4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447ba4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000044, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447bac | 18 |
| expr_37 | ExprNode | (unique, 0x2200, 1) (const, 0xf, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x447bac | 19 |
| expr_39 | ExprNode | None (ram, 0x447bc4, 1), (unique, 0x2200, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x447bb0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x447bb4 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x447bb8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x447bbc | 23 |
| expr_47 | ExprNode | None (ram, 0x447b98, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | load | 0x447bc4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447bc4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x447bcc | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (const, 0xbf000000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x447bd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x447c08, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | call | 0x447bec | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x48f0... | — | — |
| stmt_58 | StmtNode | assignment | 0x447bec | 29 |
| expr_59 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x6b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x447bf0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x447bf8 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x447c04 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x447c04 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x447c04 | 34 |
| expr_69 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_70 | StmtNode | return | 0x447c0c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x447c0c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x447c0c | 37 |
| expr_75 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x447c0c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x447c0c | 39 |
| expr_79 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_80 | StmtNode | return | 0x447c0c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447b88 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x447b88 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x447b88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8), (const, 0x4, 8) | inferred |
| 4 | 0x447b8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x447b8c | if ((unique, 0x31500, 1)) goto (ram, 0x447c08, 1) |  | (ram, 0x447c08, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x447b90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x447b90 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x447b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x447b94 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x447b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x447b98 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x447b98 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x447b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 14 | 0x447b9c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x447ba0 | if ((register, 0x108, 1)) goto (ram, 0x447bb0, 1) |  | (ram, 0x447bb0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x447ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 17 | 0x447ba4 | (unique, 0x10000044, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x447bac | (unique, 0x2200, 1) = int_sless((const, 0xf, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0xf, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x447bac | if ((unique, 0x2200, 1)) goto (ram, 0x447bc4, 1) |  | (ram, 0x447bc4, 1), (unique, 0x2200, 1) | inferred |
| 20 | 0x447bb0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 21 | 0x447bb4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 22 | 0x447bb8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 23 | 0x447bbc | if ((register, 0x105, 1)) goto (ram, 0x447b98, 1) |  | (ram, 0x447b98, 1), (register, 0x105, 1) | inferred |
| 24 | 0x447bc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x447bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 26 | 0x447bcc | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x447bd0 | if ((register, 0x100, 1)) goto (ram, 0x447c08, 1) |  | (ram, 0x447c08, 1), (register, 0x100, 1) | inferred |
| 28 | 0x447bec | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((ram, 0x9be728, 4), (unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x447bec | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x6b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x6b, 4) | inferred |
| 30 | 0x447bf0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x447bf8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 32 | 0x447c04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x447c04 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 34 | 0x447c04 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 35 | 0x447c0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x447c0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x447c0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 38 | 0x447c0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x447c0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 40 | 0x447c0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x447b88\n0x447b8c"]
    BB1["Block 1\n0x447b90\n0x447b94"]
    BB2["Block 2\n0x447b98\n0x447ba0"]
    BB3["Block 3\n0x447ba4\n0x447bac"]
    BB4["Block 4\n0x447bc4\n0x447bd0"]
    BB5["Block 5\n0x447bd4\n0x447c04"]
    BB6["Block 6\n0x447c08\n0x447c0c"]
    BB7["Block 7\n0x447bb0\n0x447bbc"]
    BB8["Block 8\n0x447c08\n0x447c0c"]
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
| 0 | 0x447b88 | 0x447b8c | 0 | 2 |
| 1 | 0x447b90 | 0x447b94 | 1 | 1 |
| 2 | 0x447b98 | 0x447ba0 | 2 | 2 |
| 3 | 0x447ba4 | 0x447bac | 1 | 2 |
| 4 | 0x447bc4 | 0x447bd0 | 1 | 2 |
| 5 | 0x447bd4 | 0x447c04 | 1 | 0 |
| 6 | 0x447c08 | 0x447c0c | 1 | 0 |
| 7 | 0x447bb0 | 0x447bbc | 2 | 2 |
| 8 | 0x447c08 | 0x447c0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x447b88\n0x447b8f"]
    BB1["Block 1\n0x447b90\n0x447b97"]
    BB2["Block 2\n0x447b98\n0x447ba3"]
    BB3["Block 3\n0x447ba4\n0x447baf"]
    BB4["Block 4\n0x447bb0\n0x447bbf"]
    BB5["Block 5\n0x447bc0\n0x447bc3"]
    BB6["Block 6\n0x447bc4\n0x447bd3"]
    BB7["Block 7\n0x447bd4\n0x447c07"]
    BB8["Block 8\n0x447c08\n0x447c0f"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447b88 | 0x447b8f | 2 |
| 1 | 0x447b90 | 0x447b97 | 2 |
| 2 | 0x447b98 | 0x447ba3 | 3 |
| 3 | 0x447ba4 | 0x447baf | 3 |
| 4 | 0x447bb0 | 0x447bbf | 4 |
| 5 | 0x447bc0 | 0x447bc3 | 1 |
| 6 | 0x447bc4 | 0x447bd3 | 4 |
| 7 | 0x447bd4 | 0x447c07 | 13 |
| 8 | 0x447c08 | 0x447c0f | 2 |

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
| parameter | this | CHIDJoystick * |
| parameter | Mapping | HIDMapping |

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
    InternalIsReleasedNegative["InternalIsReleasedNegative"]
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalIsReleasedNegative -->|"call"| OS_GamepadAxis_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x447bec` | No | Yes | OS_GamepadAxis |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e460` | — | — | INDIRECTION | No | Yes |
| `0x8a6398` | — | — | DATA | No | Yes |
| `0x925150` | — | — | DATA | No | Yes |
| `0x925210` | — | — | DATA | No | Yes |
| `0x9252d0` | — | — | DATA | No | Yes |
| `0x925390` | — | — | DATA | No | Yes |
| `0x925450` | — | — | DATA | No | Yes |
| `0x925510` | — | — | DATA | No | Yes |
| `0x9255d0` | — | — | DATA | No | Yes |
| `0x925690` | — | — | DATA | No | Yes |
| `0x925750` | — | — | DATA | No | Yes |
| `0x925810` | — | — | DATA | No | Yes |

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

# Function: `GetPedWalkLeftRight`

> **Qualified Name:** `CPad::GetPedWalkLeftRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcd40` |
| **Signature** | `int16 GetPedWalkLeftRight(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x5dcd40` .. `0x5dcdd3` |

## Function Metadata

**Comment:**

Pad.cpp:2420
DWARF DIE: a12437
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetPedWalkLeftRight(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dcd40
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetPedWalkLeftRight(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Using1stPersonWeaponMode @ 0x31fc90 | CCamera
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2420
   DWARF DIE: a12437
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetPedWalkLeftRight(CPad * this) */

int16 __thiscall CPad::GetPedWalkLeftRight(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  CVector2D local_18;
  
                    /* Unresolved local var: CVector2D vecTouch@[???] */
  if (((this->DisablePlayerControls == 0) && (this->bUsingDebugPlayerFreeze == '\0')) &&
     (bVar1 = CCamera::Using1stPersonWeaponMode(&TheCamera), !bVar1)) {
    local_18.x = 0.0;
    local_18.y = 0.0;
    bVar1 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_18,1);
    if (bVar1) {
      if (64.0 < ABS(local_18.x)) {
        CWidgetHelpText::ConditionSatisfied(4);
      }
      return (int16)(int)local_18.x;
    }
    HVar2 = CHID::GetInputType();
    if (HVar2 == HID_INPUT_TYPE_TOUCH) {
                    /* Begin: inline int16 GetLeftStickX(CPad * this) */
      return (this->NewState).LeftStickX;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dcd50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dcd50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dcd54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dcd54` | **CBRANCH** | `` | `(ram, 0x5dcdbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dcd58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dcd58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11f, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dcd5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dcd5c` | **CBRANCH** | `` | `(ram, 0x5dcdbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dcd68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x10000032, 8)` | Direct function call |
| 9 | `0x5dcd68` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dcd6c` | **CBRANCH** | `` | `(ram, 0x5dcdbc, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5dcd6c` | **BOOL_NEGATE** | `(unique, 0x1000002c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x5dcd74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5dcd7c` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 14 | `0x5dcd7c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5dcd7c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5dcd80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 17 | `0x5dcd80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dcd84` | **CBRANCH** | `` | `(ram, 0x5dcdb4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5dcd88` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x5dcd94` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Floating-point absolute value |
| 21 | `0x5dcd9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 22 | `0x5dcd9c` | **CBRANCH** | `` | `(ram, 0x5dcdac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5dcda4` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x4, 4)` | Direct function call |
| 24 | `0x5dcda4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5dcda8` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x5dcdac` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x5dcdac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5dcdac` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5dcdb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 30 | `0x5dcdb4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5dcdb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x5dcdb8` | **CBRANCH** | `` | `(ram, 0x5dcdcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5dcdc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 34 | `0x5dcdc8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 35 | `0x5dcdc8` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 36 | `0x5dcdc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 37 | `0x5dcdc8` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 38 | `0x5dcdc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 39 | `0x5dcdcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 40 | `0x5dcdcc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5dcdcc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 450 | 453 | 3 |
| HVar2 | (register, 0x4000, 4) | ? | — | 113 | 114 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 439 | 408 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 417 | 461 | 44 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 414 | 419 | 5 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 415 | 419 | 4 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 418 | 418 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dcd40 | — |
| block_1 | BlockNode | B1 | 0x5dcd58 | — |
| block_2 | BlockNode | B2 | 0x5dcd60 | — |
| block_3 | BlockNode | B3 | 0x5dcd70 | — |
| block_4 | BlockNode | B4 | 0x5dcd88 | — |
| block_5 | BlockNode | B5 | 0x5dcda0 | — |
| block_6 | BlockNode | B6 | 0x5dcdac | — |
| block_7 | BlockNode | B7 | 0x5dcdb4 | — |
| block_8 | BlockNode | B8 | 0x5dcdc0 | — |
| block_9 | BlockNode | B9 | 0x5dcdbc | — |
| stmt_0 | StmtNode | load | 0x5dcd50 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dcd50 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dcd54 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dcd54 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dcdbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dcd58 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dcd58 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dcd5c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dcd5c | 7 |
| expr_15 | ExprNode | None (ram, 0x5dcdbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5dcd68 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc90, 8), (unique, 0x10000032, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dcd68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5dcd6c | 10 |
| expr_21 | ExprNode | None (ram, 0x5dcdbc, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dcd6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dcd74 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dcd7c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x5dcd7c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dcd7c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5dcd80 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700,... | — | — |
| stmt_34 | StmtNode | assignment | 0x5dcd80 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5dcd84 | 18 |
| expr_37 | ExprNode | None (ram, 0x5dcdb4, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dcd88 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dcd94 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dcd9c | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (const, 0x42800000, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5dcd9c | 22 |
| expr_45 | ExprNode | None (ram, 0x5dcdac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5dcda4 | 23 |
| expr_47 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dcda4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dcda8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dcdac | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dcdac | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x5dcdac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5dcdb4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dcdb4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x71, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dcdb8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5dcdb8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5dcdcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | return | 0x5dcdc8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dcdc8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dcdc8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 2) (unique, 0x4a500, 2) | — | — |
| stmt_72 | StmtNode | return | 0x5dcdc8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dcdc8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_76 | StmtNode | return | 0x5dcdc8 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_78 | StmtNode | load | 0x5dcdcc | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dcdcc | 40 |
| expr_81 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dcdcc | 41 |
| expr_83 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dcd50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dcd50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dcd54 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dcd54 | if ((unique, 0x31300, 1)) goto (ram, 0x5dcdbc, 1) |  | (ram, 0x5dcdbc, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dcd58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dcd58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11f, 8) | inferred |
| 6 | 0x5dcd5c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dcd5c | if ((unique, 0x31300, 1)) goto (ram, 0x5dcdbc, 1) |  | (ram, 0x5dcdbc, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5dcd68 | (register, 0x4000, 1) = (ram, 0x31fc90, 8)((unique, 0x10000032, 8)) | (register, 0x4000, 1) | (ram, 0x31fc90, 8), (unique, 0x10000032, 8) | inferred |
| 9 | 0x5dcd68 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x5dcd6c | if ((unique, 0x1000002c, 1)) goto (ram, 0x5dcdbc, 1) |  | (ram, 0x5dcdbc, 1), (unique, 0x1000002c, 1) | inferred |
| 11 | 0x5dcd6c | (unique, 0x1000002c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002c, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x5dcd74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x5dcd7c | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 14 | 0x5dcd7c | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5dcd7c | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5dcd80 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const,... | inferred |
| 17 | 0x5dcd80 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x32, 4) | inferred |
| 18 | 0x5dcd84 | if ((register, 0x4000, 1)) goto (ram, 0x5dcdb4, 1) |  | (ram, 0x5dcdb4, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x5dcd88 | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5dcd94 | (register, 0x5040, 4) = float_abs((stack, 0xffffffffffffffe8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 21 | 0x5dcd9c | (unique, 0x2b00, 1) = float_less((const, 0x42800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x42800000, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x5dcd9c | if ((unique, 0x2b00, 1)) goto (ram, 0x5dcdac, 1) |  | (ram, 0x5dcdac, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x5dcda4 | (ram, 0x31ae10, 8)((const, 0x4, 4)) |  | (ram, 0x31ae10, 8), (const, 0x4, 4) | inferred |
| 24 | 0x5dcda4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x5b, 4) | inferred |
| 25 | 0x5dcda8 | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5dcdac | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x5dcdac | (register, 0x5000, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 28 | 0x5dcdac | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5dcdb4 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 30 | 0x5dcdb4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x71, 4) | inferred |
| 31 | 0x5dcdb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5dcdb8 | if ((unique, 0x31500, 1)) goto (ram, 0x5dcdcc, 1) |  | (ram, 0x5dcdcc, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x5dcdc8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 34 | 0x5dcdc8 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 35 | 0x5dcdc8 | (register, 0x4000, 2) = copy((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (unique, 0x4a500, 2) | inferred |
| 36 | 0x5dcdc8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 37 | 0x5dcdc8 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 38 | 0x5dcdc8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 39 | 0x5dcdcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 40 | 0x5dcdcc | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5dcdcc | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcd40\n0x5dcd54"]
    BB1["Block 1\n0x5dcd58\n0x5dcd5c"]
    BB2["Block 2\n0x5dcd60\n0x5dcd6c"]
    BB3["Block 3\n0x5dcd70\n0x5dcd84"]
    BB4["Block 4\n0x5dcd88\n0x5dcd9c"]
    BB5["Block 5\n0x5dcda0\n0x5dcda8"]
    BB6["Block 6\n0x5dcdac\n0x5dcdc8"]
    BB7["Block 7\n0x5dcdb4\n0x5dcdb8"]
    BB8["Block 8\n0x5dcdc0\n0x5dcdd0"]
    BB9["Block 9\n0x5dcdbc\n0x5dcdc8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dcd40 | 0x5dcd54 | 0 | 2 |
| 1 | 0x5dcd58 | 0x5dcd5c | 1 | 2 |
| 2 | 0x5dcd60 | 0x5dcd6c | 1 | 2 |
| 3 | 0x5dcd70 | 0x5dcd84 | 1 | 2 |
| 4 | 0x5dcd88 | 0x5dcd9c | 1 | 2 |
| 5 | 0x5dcda0 | 0x5dcda8 | 1 | 1 |
| 6 | 0x5dcdac | 0x5dcdc8 | 2 | 0 |
| 7 | 0x5dcdb4 | 0x5dcdb8 | 1 | 2 |
| 8 | 0x5dcdc0 | 0x5dcdd0 | 1 | 0 |
| 9 | 0x5dcdbc | 0x5dcdc8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcd40\n0x5dcd57"]
    BB1["Block 1\n0x5dcd58\n0x5dcd5f"]
    BB2["Block 2\n0x5dcd60\n0x5dcd6f"]
    BB3["Block 3\n0x5dcd70\n0x5dcd87"]
    BB4["Block 4\n0x5dcd88\n0x5dcd9f"]
    BB5["Block 5\n0x5dcda0\n0x5dcdab"]
    BB6["Block 6\n0x5dcdac\n0x5dcdb3"]
    BB7["Block 7\n0x5dcdb4\n0x5dcdbb"]
    BB8["Block 8\n0x5dcdbc\n0x5dcdbf"]
    BB9["Block 9\n0x5dcdc0\n0x5dcdcb"]
    BB10["Block 10\n0x5dcdcc\n0x5dcdd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dcd40 | 0x5dcd57 | 6 |
| 1 | 0x5dcd58 | 0x5dcd5f | 2 |
| 2 | 0x5dcd60 | 0x5dcd6f | 4 |
| 3 | 0x5dcd70 | 0x5dcd87 | 6 |
| 4 | 0x5dcd88 | 0x5dcd9f | 6 |
| 5 | 0x5dcda0 | 0x5dcdab | 3 |
| 6 | 0x5dcdac | 0x5dcdb3 | 2 |
| 7 | 0x5dcdb4 | 0x5dcdbb | 2 |
| 8 | 0x5dcdbc | 0x5dcdbf | 1 |
| 9 | 0x5dcdc0 | 0x5dcdcb | 3 |
| 10 | 0x5dcdcc | 0x5dcdd3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc90, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedWalkLeftRight["GetPedWalkLeftRight"]
    GetPedWalkLeftRight_caller["GetPedWalkLeftRight"]
    GetPedWalkLeftRight_caller --> GetPedWalkLeftRight
    Using1stPersonWeaponMode_callee["Using1stPersonWeaponMode"]
    GetPedWalkLeftRight -->|"call"| Using1stPersonWeaponMode_callee
    IsTouched_callee["IsTouched"]
    GetPedWalkLeftRight -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetPedWalkLeftRight -->|"call"| ConditionSatisfied_callee
    GetInputType_callee["GetInputType"]
    GetPedWalkLeftRight -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Using1stPersonWeaponMode` | `CCamera` | `0x31fc90` | `0x5dcd68` | No | Yes | Using1stPersonWeaponMode |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dcd80` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dcda4` | No | Yes | ConditionSatisfied |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dcdb4` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941dd0` | — | — | DATA | No | Yes |
| `0x321a4c` | CPad::GetPedWalkLeftRight | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ac8` | — | — | INDIRECTION | No | Yes |
| `0x8d0bd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetPedWalkLeftRight | CPad | WRITE | Yes | Yes |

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


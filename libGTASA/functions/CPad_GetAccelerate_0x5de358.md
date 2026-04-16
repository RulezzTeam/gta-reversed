# Function: `GetAccelerate`

> **Qualified Name:** `CPad::GetAccelerate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de358` |
| **Signature** | `int16 GetAccelerate(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x5de358` .. `0x5de43b` |

## Function Metadata

**Comment:**

Pad.cpp:3122
DWARF DIE: a14c3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetAccelerate(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de358
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetAccelerate(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3122
   DWARF DIE: a14c3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetAccelerate(CPad * this) */

int16 __thiscall CPad::GetAccelerate(CPad *this)

{
  bool bVar1;
  HIDInputType HVar2;
  CVehicle *pCVar3;
  float local_14;
  
                    /* Unresolved local var: float fValue@[???] */
  if (((this->DisablePlayerControls == 0) && (this->bTrainPassenger == '\0')) &&
     (this->bRhythm == '\0')) {
    local_14 = 0.0;
    bVar1 = CHID::IsPressed(HID_MAPPING_ACCELERATE,&local_14);
    if (bVar1) {
      return (int16)(int)(local_14 * 255.0);
    }
    bVar1 = CTouchInterface::IsTouched(WIDGET_ACCELERATE,(CVector2D *)0x0,1);
    if (((bVar1) ||
        (bVar1 = CTouchInterface::IsTouched(WIDGET_DRIVE_HYBRID,(CVector2D *)0x0,1), bVar1)) ||
       ((pCVar3 = FindPlayerVehicle(-1,false), pCVar3 != (CVehicle *)0x0 &&
        ((pCVar3 = FindPlayerVehicle(-1,false), pCVar3->m_vehicleType != 4 &&
         (this->bApplyGas != '\0')))))) {
      CWidgetHelpText::ConditionSatisfied(2);
      return 0xff;
    }
    HVar2 = CHID::GetInputType();
    if ((HVar2 == HID_INPUT_TYPE_TOUCH) && ((this->NewState).ButtonCross != 0)) {
      return 0xff;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de368` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5de368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5de36c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5de36c` | **CBRANCH** | `` | `(ram, 0x5de380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5de370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5de370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x147, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5de374` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5de374` | **CBRANCH** | `` | `(ram, 0x5de380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5de378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5de378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5de37c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5de37c` | **CBRANCH** | `` | `(ram, 0x5de390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5de38c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 13 | `0x5de38c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x5de38c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 15 | `0x5de38c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 16 | `0x5de38c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 17 | `0x5de38c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 18 | `0x5de38c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 19 | `0x5de38c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 20 | `0x5de394` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5de398` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5de39c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x5de39c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5de3a0` | **CBRANCH** | `` | `(ram, 0x5de3bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5de3b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 26 | `0x5de3b4` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x5de3b4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x5de3c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x5de3c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5de3cc` | **CBRANCH** | `` | `(ram, 0x5de3e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5de3dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 32 | `0x5de3dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5de3e0` | **CBRANCH** | `` | `(ram, 0x5de3f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5de3e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5de3e8` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x2, 4)` | Direct function call |
| 36 | `0x5de3e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5de3fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 38 | `0x5de3fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5de400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x5de400` | **CBRANCH** | `` | `(ram, 0x5de424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5de40c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 42 | `0x5de40c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5de410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x5de410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5de414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5de418` | **CBRANCH** | `` | `(ram, 0x5de424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5de41c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x5de41c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5de420` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x5de420` | **CBRANCH** | `` | `(ram, 0x5de3e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5de424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 52 | `0x5de424` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5de428` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x5de428` | **CBRANCH** | `` | `(ram, 0x5de380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5de42c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x5de42c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5de42c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000083, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5de430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 60 | `0x5de430` | **CBRANCH** | `` | `(ram, 0x5de380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar2 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 117 | 606 | 489 |
| bVar1 | (register, 0x4000, 1) | ? | — | 52 | 57 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 83 | 88 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 98 | 5 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 50 | 547 | 497 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 71 | 548 | 477 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 548 | 557 | 9 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 549 | 557 | 8 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 553 | 557 | 4 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 553 | 553 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 550 | 556 | 6 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 551 | 557 | 6 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 552 | 552 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 552 | 556 | 4 |
| this | (register, 0x4000, 8) | ? | — | 602 | 608 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x5de3e4 | INDIRECT@0x5de3e8 |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x5de424 | INDIRECT@0x5de424 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 41

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de358 | — |
| block_1 | BlockNode | B1 | 0x5de370 | — |
| block_2 | BlockNode | B2 | 0x5de378 | — |
| block_3 | BlockNode | B3 | 0x5de390 | — |
| block_4 | BlockNode | B4 | 0x5de384 | — |
| block_5 | BlockNode | B5 | 0x5de3bc | — |
| block_6 | BlockNode | B6 | 0x5de3d0 | — |
| block_7 | BlockNode | B7 | 0x5de3f4 | — |
| block_8 | BlockNode | B8 | 0x5de404 | — |
| block_9 | BlockNode | B9 | 0x5de41c | — |
| block_10 | BlockNode | B10 | 0x5de384 | — |
| block_11 | BlockNode | B11 | 0x5de424 | — |
| block_12 | BlockNode | B12 | 0x5de42c | — |
| block_13 | BlockNode | B13 | 0x5de384 | — |
| block_14 | BlockNode | B14 | 0x5de380 | — |
| stmt_0 | StmtNode | load | 0x5de368 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de368 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de36c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5de36c | 3 |
| expr_7 | ExprNode | None (ram, 0x5de380, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5de370 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5de370 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x147, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5de374 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5de374 | 7 |
| expr_15 | ExprNode | None (ram, 0x5de380, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5de378 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5de378 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5de37c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5de37c | 11 |
| expr_23 | ExprNode | None (ram, 0x5de390, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5de38c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5de38c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5de38c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 2) (const, 0xff, 2) | — | — |
| stmt_30 | StmtNode | return | 0x5de38c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5de38c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 2) (const, 0xff, 2) | — | — |
| stmt_34 | StmtNode | return | 0x5de38c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5de38c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | return | 0x5de38c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5de394 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5de398 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5de39c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5de39c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5de3a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x5de3bc, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5de3b0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5de3b4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5de3b4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5de3c8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (... | — | — |
| stmt_58 | StmtNode | assignment | 0x5de3c8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5de3cc | 30 |
| expr_61 | ExprNode | None (ram, 0x5de3e4, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5de3dc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x9e, 4), (const, 0x0, 8), ... | — | — |
| stmt_64 | StmtNode | assignment | 0x5de3dc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5de3e0 | 33 |
| expr_67 | ExprNode | None (ram, 0x5de3f4, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5de3e4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | call | 0x5de3e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5de3e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x65, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5de3fc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_76 | StmtNode | assignment | 0x5de3fc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x6e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5de400 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5de400 | 40 |
| expr_81 | ExprNode | None (ram, 0x5de424, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x5de40c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_84 | StmtNode | assignment | 0x5de40c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | load | 0x5de410 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5de410 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5de414 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5de418 | 46 |
| expr_93 | ExprNode | None (ram, 0x5de424, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x5de41c | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5de41c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5de420 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5de420 | 50 |
| expr_101 | ExprNode | None (ram, 0x5de3e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5de424 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5de424 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x8a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5de424 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x5de428 | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5de428 | 55 |
| expr_111 | ExprNode | None (ram, 0x5de380, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5de42c | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5de42c | 57 |
| expr_115 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5de42c | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000083, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5de430 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x5de430 | 60 |
| expr_121 | ExprNode | None (ram, 0x5de380, 1), (unique, 0x31500, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de368 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5de368 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5de36c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5de36c | if ((unique, 0x31300, 1)) goto (ram, 0x5de380, 1) |  | (ram, 0x5de380, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5de370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5de370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x147, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x147, 8) | inferred |
| 6 | 0x5de374 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5de374 | if ((unique, 0x31300, 1)) goto (ram, 0x5de380, 1) |  | (ram, 0x5de380, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5de378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5de378 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 10 | 0x5de37c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5de37c | if ((unique, 0x31500, 1)) goto (ram, 0x5de390, 1) |  | (ram, 0x5de390, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x5de38c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 13 | 0x5de38c | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x5de38c | (register, 0x4000, 2) = copy((const, 0xff, 2)) | (register, 0x4000, 2) | (const, 0xff, 2) | inferred |
| 15 | 0x5de38c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 16 | 0x5de38c | (register, 0x4000, 2) = copy((const, 0xff, 2)) | (register, 0x4000, 2) | (const, 0xff, 2) | inferred |
| 17 | 0x5de38c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 18 | 0x5de38c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 19 | 0x5de38c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 20 | 0x5de394 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 21 | 0x5de398 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5de39c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x8, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 23 | 0x5de39c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x34, 4) | inferred |
| 24 | 0x5de3a0 | if ((register, 0x4000, 1)) goto (ram, 0x5de3bc, 1) |  | (ram, 0x5de3bc, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x5de3b0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x437f0000, 4) | inferred |
| 26 | 0x5de3b4 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x5de3b4 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5de3c8 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 29 | 0x5de3c8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x53, 4) | inferred |
| 30 | 0x5de3cc | if ((register, 0x4000, 1)) goto (ram, 0x5de3e4, 1) |  | (ram, 0x5de3e4, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x5de3dc | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 32 | 0x5de3dc | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x5de3e0 | if ((register, 0x4000, 1)) goto (ram, 0x5de3f4, 1) |  | (ram, 0x5de3f4, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x5de3e4 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (st... | inferred |
| 35 | 0x5de3e8 | (ram, 0x31ae10, 8)((const, 0x2, 4)) |  | (ram, 0x31ae10, 8), (const, 0x2, 4) | inferred |
| 36 | 0x5de3e8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x65, 4) | inferred |
| 37 | 0x5de3fc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 38 | 0x5de3fc | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x6e, 4) | inferred |
| 39 | 0x5de400 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5de400 | if ((unique, 0x31600, 1)) goto (ram, 0x5de424, 1) |  | (ram, 0x5de424, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x5de40c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 42 | 0x5de40c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x75, 4) | inferred |
| 43 | 0x5de410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x5de410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 45 | 0x5de414 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 46 | 0x5de418 | if ((register, 0x108, 1)) goto (ram, 0x5de424, 1) |  | (ram, 0x5de424, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5de41c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x5de41c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 49 | 0x5de420 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 50 | 0x5de420 | if ((unique, 0x31300, 1)) goto (ram, 0x5de3e4, 1) |  | (ram, 0x5de3e4, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x5de424 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 52 | 0x5de424 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x8a, 4) | inferred |
| 53 | 0x5de424 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (st... | inferred |
| 54 | 0x5de428 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x5de428 | if ((unique, 0x31300, 1)) goto (ram, 0x5de380, 1) |  | (ram, 0x5de380, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x5de42c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x5de42c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5de42c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000083, 8), (const, 0x20, 8) | inferred |
| 59 | 0x5de430 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 60 | 0x5de430 | if ((unique, 0x31500, 1)) goto (ram, 0x5de380, 1) |  | (ram, 0x5de380, 1), (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5de358\n0x5de36c"]
    BB1["Block 1\n0x5de370\n0x5de374"]
    BB2["Block 2\n0x5de378\n0x5de37c"]
    BB3["Block 3\n0x5de390\n0x5de3a0"]
    BB4["Block 4\n0x5de384\n0x5de3b8"]
    BB5["Block 5\n0x5de3bc\n0x5de3cc"]
    BB6["Block 6\n0x5de3d0\n0x5de3e0"]
    BB7["Block 7\n0x5de3f4\n0x5de400"]
    BB8["Block 8\n0x5de404\n0x5de418"]
    BB9["Block 9\n0x5de41c\n0x5de420"]
    BB10["Block 10\n0x5de384\n0x5de3f0"]
    BB11["Block 11\n0x5de424\n0x5de428"]
    BB12["Block 12\n0x5de42c\n0x5de430"]
    BB13["Block 13\n0x5de384\n0x5de438"]
    BB14["Block 14\n0x5de380\n0x5de38c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de358 | 0x5de36c | 0 | 2 |
| 1 | 0x5de370 | 0x5de374 | 1 | 2 |
| 2 | 0x5de378 | 0x5de37c | 1 | 2 |
| 3 | 0x5de390 | 0x5de3a0 | 1 | 2 |
| 4 | 0x5de384 | 0x5de3b8 | 1 | 0 |
| 5 | 0x5de3bc | 0x5de3cc | 1 | 2 |
| 6 | 0x5de3d0 | 0x5de3e0 | 1 | 2 |
| 7 | 0x5de3f4 | 0x5de400 | 1 | 2 |
| 8 | 0x5de404 | 0x5de418 | 1 | 2 |
| 9 | 0x5de41c | 0x5de420 | 1 | 2 |
| 10 | 0x5de384 | 0x5de3f0 | 3 | 0 |
| 11 | 0x5de424 | 0x5de428 | 3 | 2 |
| 12 | 0x5de42c | 0x5de430 | 1 | 2 |
| 13 | 0x5de384 | 0x5de438 | 1 | 0 |
| 14 | 0x5de380 | 0x5de38c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5de358\n0x5de36f"]
    BB1["Block 1\n0x5de370\n0x5de377"]
    BB2["Block 2\n0x5de378\n0x5de37f"]
    BB3["Block 3\n0x5de380\n0x5de383"]
    BB4["Block 4\n0x5de384\n0x5de38f"]
    BB5["Block 5\n0x5de390\n0x5de3a3"]
    BB6["Block 6\n0x5de3a4\n0x5de3bb"]
    BB7["Block 7\n0x5de3bc\n0x5de3cf"]
    BB8["Block 8\n0x5de3d0\n0x5de3e3"]
    BB9["Block 9\n0x5de3e4\n0x5de3f3"]
    BB10["Block 10\n0x5de3f4\n0x5de403"]
    BB11["Block 11\n0x5de404\n0x5de41b"]
    BB12["Block 12\n0x5de41c\n0x5de423"]
    BB13["Block 13\n0x5de424\n0x5de42b"]
    BB14["Block 14\n0x5de42c\n0x5de433"]
    BB15["Block 15\n0x5de434\n0x5de43b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB4
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de358 | 0x5de36f | 6 |
| 1 | 0x5de370 | 0x5de377 | 2 |
| 2 | 0x5de378 | 0x5de37f | 2 |
| 3 | 0x5de380 | 0x5de383 | 1 |
| 4 | 0x5de384 | 0x5de38f | 3 |
| 5 | 0x5de390 | 0x5de3a3 | 5 |
| 6 | 0x5de3a4 | 0x5de3bb | 6 |
| 7 | 0x5de3bc | 0x5de3cf | 5 |
| 8 | 0x5de3d0 | 0x5de3e3 | 5 |
| 9 | 0x5de3e4 | 0x5de3f3 | 4 |
| 10 | 0x5de3f4 | 0x5de403 | 4 |
| 11 | 0x5de404 | 0x5de41b | 6 |
| 12 | 0x5de41c | 0x5de423 | 2 |
| 13 | 0x5de424 | 0x5de42b | 2 |
| 14 | 0x5de42c | 0x5de433 | 2 |
| 15 | 0x5de434 | 0x5de43b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 11 |
| 11 | 12 |
| 3 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |

## Call Graph

```mermaid
flowchart LR
    GetAccelerate["GetAccelerate"]
    GetAccelerate_caller["GetAccelerate"]
    GetAccelerate_caller --> GetAccelerate
    IsPressed_callee["IsPressed"]
    GetAccelerate -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    GetAccelerate -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetAccelerate -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetAccelerate -->|"call"| ConditionSatisfied_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAccelerate -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAccelerate -->|"call"| FindPlayerVehicle_callee
    GetInputType_callee["GetInputType"]
    GetAccelerate -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAccelerate` | `CPad` | `0x32d1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPressed` | `CHID` | `0x326690` | `0x5de39c` | No | Yes | IsPressed |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de3c8` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5de3dc` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5de3e8` | No | Yes | ConditionSatisfied |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5de3fc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5de40c` | No | Yes | FindPlayerVehicle |
| `GetInputType` | `CHID` | `0x319b50` | `0x5de424` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479a0` | — | — | DATA | No | Yes |
| `0x32d1ec` | CPad::GetAccelerate | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878bd8` | — | — | INDIRECTION | No | Yes |
| `0x8d0fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetAccelerate | CPad | WRITE | Yes | Yes |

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


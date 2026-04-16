# Function: `GetWidgetValue2`

> **Qualified Name:** `CWidgetRegionPoolBallInHand::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482688` |
| **Signature** | `void GetWidgetValue2(CWidgetRegionPoolBallInHand * this, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionPoolBallInHand` |
| **Class** | `CWidgetRegionPoolBallInHand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x482688` .. `0x48272b` |

## Function Metadata

**Comment:**

WidgetRegionPoolBallInHand.cpp:20
DWARF DIE: 3e87c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetWidgetValue2(CWidgetRegionPoolBallInHand * this, float * pfValue0, float * pfValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482688
 * Qualified namespace: CWidgetRegionPoolBallInHand
 * Class / struct (namespace): CWidgetRegionPoolBallInHand
 * Signature: void GetWidgetValue2(CWidgetRegionPoolBallInHand * this, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTouchDelta @ 0x32baa0 | CTouchInterface
 * CALLEE: GetScreenWidth @ 0x31fd10 | CWidget
 * TYPE: CWidgetRegionPoolBallInHand * | CWidgetRegionPoolBallInHand
 * TYPE: float * | float
 * TYPE: uint | uint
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

/* WidgetRegionPoolBallInHand.cpp:20
   DWARF DIE: 3e87c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetWidgetValue2(CWidgetRegionPoolBallInHand * this, float *
   pfValue0, float * pfValue1) */

void __thiscall
CWidgetRegionPoolBallInHand::GetWidgetValue2
          (CWidgetRegionPoolBallInHand *this,float *pfValue0,float *pfValue1)

{
  uint uVar1;
  CVector2D CVar2;
  
  CVar2 = CTouchInterface::GetTouchDelta((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  uVar1 = CWidget::GetScreenWidth();
  *pfValue0 = CVar2.x * 0.2 * (1024.0 / (float)uVar1);
  CVar2 = CTouchInterface::GetTouchDelta((this->super_CWidgetRegion).super_CWidget.m_nTouchIndex);
  uVar1 = CWidget::GetScreenWidth();
  *pfValue1 = CVar2.y * -0.2 * (1024.0 / (float)uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4826a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4826a0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4826a0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4826a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4826ac` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x4826b8` | **SUBPIECE** | `(unique, 0x10000024, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4826bc` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000024, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 7 | `0x4826c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fd10, 8)` | Direct function call |
| 8 | `0x4826cc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4826cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 10 | `0x4826d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x44800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 11 | `0x4826d8` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 12 | `0x4826e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000044, 4)` | Store value to memory address |
| 13 | `0x4826e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4826e4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4826e4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4826e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4826e8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32baa0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 18 | `0x4826f4` | **SUBPIECE** | `(unique, 0x10000034, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4826f8` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000034, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 20 | `0x4826fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fd10, 8)` | Direct function call |
| 21 | `0x482700` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x482700` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 23 | `0x482704` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x44800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 24 | `0x48270c` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x482714` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000058, 4)` | Store value to memory address |
| 26 | `0x482728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 380 | 382 | 2 |
| pfValue1 | (register, 0x4010, 8) | ? | — | 128 | 128 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 48 | 56 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 32 | 319 | 287 |
| CVar2 | (VARIABLE, 0x0, 8) | ? | — | 86 | 332 | 246 |
| pfValue0 | (register, 0x4008, 8) | ? | — | 81 | 81 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionPoolBallInHand * | 1 |
| pfValue1 | float * | 1 |
| pfValue0 | float * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482688 | — |
| stmt_0 | StmtNode | load | 0x4826a0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4826a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4826a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4826a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x84, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4826ac | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4826b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4826bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 4) (unique, 0x10000024, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4826c0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31fd10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4826cc | 8 |
| expr_17 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4826cc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4826d0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x44800000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4826d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 4) (unique, 0x10000040, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x4826e0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000044, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4826e4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4826e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4826e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4826e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x84, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4826e8 | 17 |
| expr_35 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4826f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4826f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000034, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4826fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31fd10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x482700 | 21 |
| expr_43 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x482700 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x482704 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x44800000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48270c | 24 |
| expr_49 | ExprNode | (unique, 0x10000058, 4) (unique, 0x10000054, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x482714 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000058, 4) | — | — |
| stmt_52 | StmtNode | return | 0x482728 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4826a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4826a0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4826a0 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4826a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x84, 8) | inferred |
| 4 | 0x4826ac | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x4826b8 | (unique, 0x10000024, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x10000024, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x4826bc | (unique, 0x10000040, 4) = float_mult((unique, 0x10000024, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x10000040, 4) | (unique, 0x10000024, 4), (const, 0x3e4ccccd, 4) | inferred |
| 7 | 0x4826c0 | (register, 0x4000, 4) = (ram, 0x31fd10, 8)() | (register, 0x4000, 4) | (ram, 0x31fd10, 8) | inferred |
| 8 | 0x4826cc | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x4826cc | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 10 | 0x4826d0 | (register, 0x5000, 4) = float_div((const, 0x44800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x44800000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x4826d8 | (unique, 0x10000044, 4) = float_mult((unique, 0x10000040, 4), (register, 0x5000, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000040, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x4826e0 | *((register, 0x4008, 8)) = (unique, 0x10000044, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000044, 4) | exact |
| 13 | 0x4826e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4826e4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4826e4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4826e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x84, 8) | inferred |
| 17 | 0x4826e8 | (VARIABLE, 0x0, 8) = (ram, 0x32baa0, 8)((unique, 0x48f00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x32baa0, 8), (unique, 0x48f00, 4) | inferred |
| 18 | 0x4826f4 | (unique, 0x10000034, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x10000034, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 19 | 0x4826f8 | (unique, 0x10000054, 4) = float_mult((unique, 0x10000034, 4), (const, 0xbe4ccccd, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000034, 4), (const, 0xbe4ccccd, 4) | inferred |
| 20 | 0x4826fc | (register, 0x4000, 4) = (ram, 0x31fd10, 8)() | (register, 0x4000, 4) | (ram, 0x31fd10, 8) | inferred |
| 21 | 0x482700 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x482700 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 23 | 0x482704 | (register, 0x5000, 4) = float_div((const, 0x44800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x44800000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x48270c | (unique, 0x10000058, 4) = float_mult((unique, 0x10000054, 4), (register, 0x5000, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000054, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x482714 | *((register, 0x4010, 8)) = (unique, 0x10000058, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000058, 4) | exact |
| 26 | 0x482728 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482688\n0x482728"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482688 | 0x482728 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482688\n0x48272b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482688 | 0x48272b | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionPoolBallInHand * |
| parameter | pfValue1 | float * |
| parameter | pfValue0 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32baa0, 8) |
| call_arg | callee: (ram, 0x31fd10, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32baa0, 8) |
| call_arg | callee: (ram, 0x31fd10, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue2["GetWidgetValue2"]
    GetTouchDelta_callee["GetTouchDelta"]
    GetWidgetValue2 -->|"call"| GetTouchDelta_callee
    GetScreenWidth_callee["GetScreenWidth"]
    GetWidgetValue2 -->|"call"| GetScreenWidth_callee
    GetTouchDelta_callee["GetTouchDelta"]
    GetWidgetValue2 -->|"call"| GetTouchDelta_callee
    GetScreenWidth_callee["GetScreenWidth"]
    GetWidgetValue2 -->|"call"| GetScreenWidth_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x4826ac` | No | Yes | GetTouchDelta |
| `GetScreenWidth` | `CWidget` | `0x31fd10` | `0x4826c0` | No | Yes | GetScreenWidth |
| `GetTouchDelta` | `CTouchInterface` | `0x32baa0` | `0x4826e8` | No | Yes | GetTouchDelta |
| `GetScreenWidth` | `CWidget` | `0x31fd10` | `0x4826fc` | No | Yes | GetScreenWidth |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe88` | — | — | INDIRECTION | No | Yes |
| `0x8ad0f8` | — | — | DATA | No | Yes |
| `0x92a2d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionPoolBallInHand::GetWidgetValue2 | CWidgetRegionPoolBallInHand | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionPoolBallInHand`

```mermaid
classDiagram
    class CWidgetRegionPoolBallInHand {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolBallInHand()
        CWidgetRegionPoolBallInHand()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual SetWidgetValue3()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a288`

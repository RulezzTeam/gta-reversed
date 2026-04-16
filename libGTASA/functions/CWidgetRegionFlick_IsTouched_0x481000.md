# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionFlick::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481000` |
| **Signature** | `bool IsTouched(CWidgetRegionFlick * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionFlick` |
| **Class** | `CWidgetRegionFlick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x481000` .. `0x4810c7` |

## Function Metadata

**Comment:**

WidgetRegionFlick.cpp:70
DWARF DIE: 3cd77f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTouched(CWidgetRegionFlick * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481000
 * Qualified namespace: CWidgetRegionFlick
 * Class / struct (namespace): CWidgetRegionFlick
 * Signature: bool IsTouched(CWidgetRegionFlick * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsTouched @ 0x31e1f0 | CWidget
 * TYPE: CWidgetRegionFlick * | CWidgetRegionFlick
 * TYPE: float * | float
 * TYPE: CVector2D * | CVector2D
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionFlick": ignoring overlapping field "m_nSteerAmount" */
/* WidgetRegionFlick.cpp:70
   DWARF DIE: 3cd77f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionFlick * this, CVector2D * pVecOut) */

bool __thiscall CWidgetRegionFlick::IsTouched(CWidgetRegionFlick *this,CVector2D *pVecOut)

{
  float *pfValueOut;
  bool bVar1;
  int iVar2;
  
                    /* Unresolved local var: bool bReturn@[???] */
  bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_STEER_X);
  if ((bVar1) || (bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_STEER_Y), bVar1)) {
    CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_X,&pVecOut->x);
    pfValueOut = &pVecOut->y;
    if (pVecOut == (CVector2D *)0x0) {
      pfValueOut = (float *)0x0;
    }
    CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_Y,pfValueOut);
    bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_X,(float *)0x0);
    if ((bVar1) || (bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_Y,(float *)0x0), bVar1)) {
      if (pVecOut != (CVector2D *)0x0) {
        pVecOut->x = pVecOut->x * 128.0;
        pVecOut->y = pVecOut->y * 128.0;
        return true;
      }
      return true;
    }
  }
  bVar1 = CWidget::IsTouched((CWidget *)this,(CVector2D *)0x0);
  if (pVecOut != (CVector2D *)0x0) {
    iVar2 = *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
    pVecOut->y = 0.0;
    pVecOut->x = (float)iVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x481018` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x18, 4)` | Direct function call |
| 1 | `0x48101c` | **CBRANCH** | `` | `(ram, 0x48102c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x481024` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x19, 4)` | Direct function call |
| 3 | `0x481028` | **CBRANCH** | `` | `(ram, 0x481090, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x481034` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x100000ac, 8)` | Direct function call |
| 5 | `0x481034` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x481038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48103c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x481040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x481040` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x481040` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x481048` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x19, 4), (unique, 0x3b500, 8)` | Direct function call |
| 12 | `0x481054` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x18, 4), (const, 0x0, 8)` | Direct function call |
| 13 | `0x481058` | **CBRANCH** | `` | `(ram, 0x48106c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x481064` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x19, 4), (const, 0x0, 8)` | Direct function call |
| 15 | `0x481068` | **CBRANCH** | `` | `(ram, 0x481090, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x48106c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x48106c` | **CBRANCH** | `` | `(ram, 0x4810b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x481078` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 19 | `0x481078` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x481078` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x481078` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x481080` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 23 | `0x481084` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 24 | `0x481088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x5020, 4)` | Store value to memory address |
| 25 | `0x481088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x481088` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x481088` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x481098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e1f0, 8), (unique, 0x100000b4, 8), (const, 0x0, 8)` | Direct function call |
| 29 | `0x481098` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x48109c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x48109c` | **CBRANCH** | `` | `(ram, 0x4810b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4810a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 33 | `0x4810a0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4810a0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4810a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4810a0` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 37 | `0x4810a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4810a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4810a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x4810ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x4810ac` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4810b0` | **BRANCH** | `` | `(ram, 0x4810b8, 1)` | Unconditional jump to target address |
| 43 | `0x4810c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x4810c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 45 | `0x4810c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x4810c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x4810c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x4810c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 639 | 648 | 9 |
| pfValueOut | (unique, 0x23700, 8) | ? | — | 218 | 634 | 416 |
| pfValueOut | (unique, 0x3b500, 8) | ? | — | 69 | 218 | 149 |
| pfValueOut | (unique, 0x3b500, 8) | ? | — | 65 | 218 | 153 |
| pVecOut | (register, 0x4008, 8) | ? | — | 57 | 647 | 590 |
| iVar2 | (register, 0x5000, 4) | ? | — | 152 | 160 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 33 | 38 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 80 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 84 | 89 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 148 | 328 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionFlick * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfValueOut | (unique, 0x3b500, 8) | 0x481040 | CALL@0x481048 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481000 | — |
| block_1 | BlockNode | B1 | 0x481020 | — |
| block_2 | BlockNode | B2 | 0x48102c | — |
| block_3 | BlockNode | B3 | 0x481040 | — |
| block_4 | BlockNode | B4 | 0x481040 | — |
| block_5 | BlockNode | B5 | 0x48105c | — |
| block_6 | BlockNode | B6 | 0x48106c | — |
| block_7 | BlockNode | B7 | 0x4810b4 | — |
| block_8 | BlockNode | B8 | 0x481070 | — |
| block_9 | BlockNode | B9 | 0x481090 | — |
| block_10 | BlockNode | B10 | 0x4810a0 | — |
| block_11 | BlockNode | B11 | 0x4810b8 | — |
| stmt_0 | StmtNode | call | 0x481018 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x18, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48101c | 1 |
| expr_3 | ExprNode | None (ram, 0x48102c, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x481024 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x481028 | 3 |
| expr_7 | ExprNode | None (ram, 0x481090, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | call | 0x481034 | 4 |
| expr_9 | ExprNode | None (ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x481034 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x481038 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48103c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x481040 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x481040 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x481040 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | call | 0x481048 | 11 |
| expr_23 | ExprNode | None (ram, 0x326690, 8), (const, 0x19, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | call | 0x481054 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x18, 4), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x481058 | 13 |
| expr_27 | ExprNode | None (ram, 0x48106c, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x481064 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x19, 4), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x481068 | 15 |
| expr_31 | ExprNode | None (ram, 0x481090, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x48106c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x48106c | 17 |
| expr_35 | ExprNode | None (ram, 0x4810b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x481078 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_38 | StmtNode | load | 0x481078 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x481078 | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x481078 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x481080 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x481084 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x43000000, 4) | — | — |
| stmt_48 | StmtNode | store | 0x481088 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | store | 0x481088 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x481088 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x481088 | 27 |
| expr_55 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | call | 0x481098 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x31e1f0, 8), (unique, 0x100000b4, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x481098 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48109c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x48109c | 31 |
| expr_63 | ExprNode | None (ram, 0x4810b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4810a0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4810a0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4810a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4810a0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0xa4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4810a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4810a4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4810a4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4810a8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | store | 0x4810ac | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4810ac | 41 |
| expr_83 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4810b0 | 42 |
| expr_85 | ExprNode | None (ram, 0x4810b8, 1) | — | — |
| stmt_86 | StmtNode | return | 0x4810c4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4810c4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4810c4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | return | 0x4810c4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4810c4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | return | 0x4810c4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x481018 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x18, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x18, 4) | inferred |
| 1 | 0x48101c | if ((register, 0x4000, 1)) goto (ram, 0x48102c, 1) |  | (ram, 0x48102c, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x481024 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x19, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x19, 4) | inferred |
| 3 | 0x481028 | if ((register, 0x4000, 1)) goto (ram, 0x481090, 1) |  | (ram, 0x481090, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x481034 | (ram, 0x326690, 8)((const, 0x18, 4), (unique, 0x100000ac, 8)) |  | (ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x100000ac, 8) | inferred |
| 5 | 0x481034 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 6 | 0x481038 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 7 | 0x48103c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x481040 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x481040 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x481040 | (unique, 0x3b500, 8) = phi((unique, 0x23700, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 11 | 0x481048 | (ram, 0x326690, 8)((const, 0x19, 4), (unique, 0x3b500, 8)) |  | (ram, 0x326690, 8), (const, 0x19, 4), (unique, 0x3b500, 8) | inferred |
| 12 | 0x481054 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x18, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x18, 4), (const, 0x0, 8) | inferred |
| 13 | 0x481058 | if ((register, 0x4000, 1)) goto (ram, 0x48106c, 1) |  | (ram, 0x48106c, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x481064 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x19, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x19, 4), (const, 0x0, 8) | inferred |
| 15 | 0x481068 | if ((register, 0x4000, 1)) goto (ram, 0x481090, 1) |  | (ram, 0x481090, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x48106c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x48106c | if ((unique, 0x31600, 1)) goto (ram, 0x4810b4, 1) |  | (ram, 0x4810b4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x481078 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 19 | 0x481078 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x481078 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x481078 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 22 | 0x481080 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x43000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 23 | 0x481084 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x43000000, 4) | inferred |
| 24 | 0x481088 | *((unique, 0x10000063, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x5020, 4) | exact |
| 25 | 0x481088 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 26 | 0x481088 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x481088 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 28 | 0x481098 | (register, 0x4000, 1) = (ram, 0x31e1f0, 8)((unique, 0x100000b4, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31e1f0, 8), (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 29 | 0x481098 | (unique, 0x100000b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x48109c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48109c | if ((unique, 0x31600, 1)) goto (ram, 0x4810b8, 1) |  | (ram, 0x4810b8, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4810a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 33 | 0x4810a0 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4810a0 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4810a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0xa4, 8) | inferred |
| 36 | 0x4810a0 | (unique, 0x100000bc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8) | inferred |
| 37 | 0x4810a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x4810a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4810a8 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x4810ac | *((unique, 0x1000008b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4) | exact |
| 41 | 0x4810ac | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4810b0 | branch((ram, 0x4810b8, 1)) |  | (ram, 0x4810b8, 1) | inferred |
| 43 | 0x4810c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x4810c4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 45 | 0x4810c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x4810c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x4810c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x4810c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x481000\n0x48101c"]
    BB1["Block 1\n0x481020\n0x481028"]
    BB2["Block 2\n0x48102c\n0x481040"]
    BB3["Block 3\n0x481040\n0x481040"]
    BB4["Block 4\n0x481040\n0x481058"]
    BB5["Block 5\n0x48105c\n0x481068"]
    BB6["Block 6\n0x48106c\n0x48106c"]
    BB7["Block 7\n0x4810b4\n0x4810c4"]
    BB8["Block 8\n0x481070\n0x4810c4"]
    BB9["Block 9\n0x481090\n0x48109c"]
    BB10["Block 10\n0x4810a0\n0x4810b0"]
    BB11["Block 11\n0x4810b8\n0x4810c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481000 | 0x48101c | 0 | 2 |
| 1 | 0x481020 | 0x481028 | 1 | 2 |
| 2 | 0x48102c | 0x481040 | 2 | 2 |
| 3 | 0x481040 | 0x481040 | 1 | 1 |
| 4 | 0x481040 | 0x481058 | 2 | 2 |
| 5 | 0x48105c | 0x481068 | 1 | 2 |
| 6 | 0x48106c | 0x48106c | 2 | 2 |
| 7 | 0x4810b4 | 0x4810c4 | 1 | 0 |
| 8 | 0x481070 | 0x4810c4 | 1 | 0 |
| 9 | 0x481090 | 0x48109c | 2 | 2 |
| 10 | 0x4810a0 | 0x4810b0 | 1 | 1 |
| 11 | 0x4810b8 | 0x4810c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x481000\n0x48101f"]
    BB1["Block 1\n0x481020\n0x48102b"]
    BB2["Block 2\n0x48102c\n0x48105b"]
    BB3["Block 3\n0x48105c\n0x48106b"]
    BB4["Block 4\n0x48106c\n0x48106f"]
    BB5["Block 5\n0x481070\n0x48108f"]
    BB6["Block 6\n0x481090\n0x48109f"]
    BB7["Block 7\n0x4810a0\n0x4810b3"]
    BB8["Block 8\n0x4810b4\n0x4810b7"]
    BB9["Block 9\n0x4810b8\n0x4810c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481000 | 0x48101f | 8 |
| 1 | 0x481020 | 0x48102b | 3 |
| 2 | 0x48102c | 0x48105b | 12 |
| 3 | 0x48105c | 0x48106b | 4 |
| 4 | 0x48106c | 0x48106f | 1 |
| 5 | 0x481070 | 0x48108f | 8 |
| 6 | 0x481090 | 0x48109f | 4 |
| 7 | 0x4810a0 | 0x4810b3 | 5 |
| 8 | 0x4810b4 | 0x4810b7 | 1 |
| 9 | 0x4810b8 | 0x4810c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionFlick * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31e1f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouched["IsTouched"]
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    Implements_callee["Implements"]
    IsTouched -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    IsTouched -->|"call"| IsPressed_callee
    IsTouched_callee["IsTouched"]
    IsTouched -->|"call"| IsTouched_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x481018` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x481024` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x481034` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x481048` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x481054` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x481064` | No | Yes | IsPressed |
| `IsTouched` | `CWidget` | `0x31e1f0` | `0x481098` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd60` | — | — | INDIRECTION | No | Yes |
| `0x8acc38` | — | — | DATA | No | Yes |
| `0x929e98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionFlick::IsTouched | CWidgetRegionFlick | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionFlick`

```mermaid
classDiagram
    class CWidgetRegionFlick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionFlick()
        CWidgetRegionFlick()
        virtual Update()
        virtual Draw()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929de8`

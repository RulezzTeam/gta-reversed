# Function: `GetLeftAnalogue`

> **Qualified Name:** `CPad::GetLeftAnalogue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcc08` |
| **Signature** | `void GetLeftAnalogue(CPad * this, CVector2D * pVecOut)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5dcc08` .. `0x5dcc8b` |

## Function Metadata

**Comment:**

Pad.cpp:2391
DWARF DIE: a12342
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetLeftAnalogue(CPad * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dcc08
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void GetLeftAnalogue(CPad * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: CPad * | CPad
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector2D * | CVector2D
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2391
   DWARF DIE: a12342
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetLeftAnalogue(CPad * this, CVector2D * pVecOut) */

void __thiscall CPad::GetLeftAnalogue(CPad *this,CVector2D *pVecOut)

{
  bool bVar1;
  CVehicle *pCVar2;
  CVector2D local_28;
  
  local_28.x = 0.0;
  local_28.y = 0.0;
                    /* Unresolved local var: CVector2D vecTouch@[???] */
  pCVar2 = FindPlayerVehicle(-1,false);
  if ((pCVar2 == (CVehicle *)0x0) &&
     (bVar1 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_28,1), bVar1)) {
    pVecOut->x = local_28.x;
    pVecOut->y = local_28.y;
  }
  else {
    pVecOut->x = (float)(int)(this->NewState).LeftStickX;
    pVecOut->y = (float)(int)(this->NewState).LeftStickY;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dcc28` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 1 | `0x5dcc28` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5dcc28` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5dcc2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x5dcc2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5dcc30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x5dcc30` | **CBRANCH** | `` | `(ram, 0x5dcc5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5dcc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dcc40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 9 | `0x5dcc40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5dcc44` | **CBRANCH** | `` | `(ram, 0x5dcc5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5dcc48` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x5dcc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 13 | `0x5dcc4c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dcc50` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x5dcc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 16 | `0x5dcc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5dcc58` | **BRANCH** | `` | `(ram, 0x5dcc7c, 1)` | Unconditional jump to target address |
| 18 | `0x5dcc5c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 19 | `0x5dcc5c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dcc5c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dcc64` | **INT2FLOAT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000012, 4)` | P-code operation |
| 22 | `0x5dcc64` | **INT_SEXT** | `(unique, 0x10000012, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x5dcc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x1000003e, 4)` | Store value to memory address |
| 24 | `0x5dcc68` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5dcc6c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x5dcc6c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5dcc6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000086, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5dcc74` | **INT2FLOAT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000001a, 4)` | P-code operation |
| 29 | `0x5dcc74` | **INT_SEXT** | `(unique, 0x1000001a, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x5dcc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000046, 4)` | Store value to memory address |
| 31 | `0x5dcc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5dcc88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 288 | 290 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 42 | 47 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 265 | 295 | 30 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 265 | 266 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 263 | 266 | 3 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 29 | 30 | 1 |
| pVecOut | (register, 0x4008, 8) | ? | — | 286 | 292 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dcc08 | — |
| block_1 | BlockNode | B1 | 0x5dcc34 | — |
| block_2 | BlockNode | B2 | 0x5dcc5c | — |
| block_3 | BlockNode | B3 | 0x5dcc48 | — |
| block_4 | BlockNode | B4 | 0x5dcc7c | — |
| stmt_0 | StmtNode | assignment | 0x5dcc28 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x5dcc28 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dcc28 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5dcc2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5dcc2c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dcc30 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5dcc30 | 6 |
| expr_13 | ExprNode | None (ram, 0x5dcc5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dcc38 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5dcc40 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700,... | — | — |
| stmt_18 | StmtNode | assignment | 0x5dcc40 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5dcc44 | 10 |
| expr_21 | ExprNode | None (ram, 0x5dcc5c, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dcc48 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5dcc4c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dcc4c | 13 |
| expr_27 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dcc50 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5dcc54 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dcc54 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5dcc58 | 17 |
| expr_35 | ExprNode | None (ram, 0x5dcc7c, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5dcc5c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dcc5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dcc5c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dcc64 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003e, 4) (unique, 0x10000012, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dcc64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000012, 4) (register, 0x5000, 2) | — | — |
| stmt_46 | StmtNode | store | 0x5dcc68 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x1000003e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dcc68 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5dcc6c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dcc6c | 26 |
| expr_53 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dcc6c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000086, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dcc74 | 28 |
| expr_57 | ExprNode | (unique, 0x10000046, 4) (unique, 0x1000001a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dcc74 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001a, 4) (register, 0x5000, 2) | — | — |
| stmt_60 | StmtNode | store | 0x5dcc78 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000046, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dcc78 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | return | 0x5dcc88 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dcc28 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 1 | 0x5dcc28 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5dcc28 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5dcc2c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x5dcc2c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x5dcc30 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5dcc30 | if ((unique, 0x31400, 1)) goto (ram, 0x5dcc5c, 1) |  | (ram, 0x5dcc5c, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x5dcc38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x5dcc40 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const,... | inferred |
| 9 | 0x5dcc40 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x5dcc44 | if ((register, 0x4000, 1)) goto (ram, 0x5dcc5c, 1) |  | (ram, 0x5dcc5c, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x5dcc48 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5dcc4c | *((unique, 0x10000066, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (stack, 0xfffffffffffff... | exact |
| 13 | 0x5dcc4c | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5dcc50 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5dcc54 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 16 | 0x5dcc54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5dcc58 | branch((ram, 0x5dcc7c, 1)) |  | (ram, 0x5dcc7c, 1) | inferred |
| 18 | 0x5dcc5c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 19 | 0x5dcc5c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5dcc5c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5dcc64 | (unique, 0x1000003e, 4) = int2float((unique, 0x10000012, 4)) | (unique, 0x1000003e, 4) | (unique, 0x10000012, 4) | inferred |
| 22 | 0x5dcc64 | (unique, 0x10000012, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000012, 4) | (register, 0x5000, 2) | inferred |
| 23 | 0x5dcc68 | *((unique, 0x1000007e, 8)) = (unique, 0x1000003e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x1000003e, 4) | exact |
| 24 | 0x5dcc68 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5dcc6c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x5dcc6c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5dcc6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000086, 8), (const, 0x2, 8) | inferred |
| 28 | 0x5dcc74 | (unique, 0x10000046, 4) = int2float((unique, 0x1000001a, 4)) | (unique, 0x10000046, 4) | (unique, 0x1000001a, 4) | inferred |
| 29 | 0x5dcc74 | (unique, 0x1000001a, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000001a, 4) | (register, 0x5000, 2) | inferred |
| 30 | 0x5dcc78 | *((unique, 0xc000, 8)) = (unique, 0x10000046, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000046, 4) | exact |
| 31 | 0x5dcc78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5dcc88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcc08\n0x5dcc30"]
    BB1["Block 1\n0x5dcc34\n0x5dcc44"]
    BB2["Block 2\n0x5dcc5c\n0x5dcc78"]
    BB3["Block 3\n0x5dcc48\n0x5dcc58"]
    BB4["Block 4\n0x5dcc7c\n0x5dcc88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dcc08 | 0x5dcc30 | 0 | 2 |
| 1 | 0x5dcc34 | 0x5dcc44 | 1 | 2 |
| 2 | 0x5dcc5c | 0x5dcc78 | 2 | 1 |
| 3 | 0x5dcc48 | 0x5dcc58 | 1 | 1 |
| 4 | 0x5dcc7c | 0x5dcc88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcc08\n0x5dcc33"]
    BB1["Block 1\n0x5dcc34\n0x5dcc47"]
    BB2["Block 2\n0x5dcc48\n0x5dcc5b"]
    BB3["Block 3\n0x5dcc5c\n0x5dcc7b"]
    BB4["Block 4\n0x5dcc7c\n0x5dcc8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dcc08 | 0x5dcc33 | 11 |
| 1 | 0x5dcc34 | 0x5dcc47 | 5 |
| 2 | 0x5dcc48 | 0x5dcc5b | 5 |
| 3 | 0x5dcc5c | 0x5dcc7b | 8 |
| 4 | 0x5dcc7c | 0x5dcc8b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000007e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetLeftAnalogue["GetLeftAnalogue"]
    GetLeftAnalogue_caller["GetLeftAnalogue"]
    GetLeftAnalogue_caller --> GetLeftAnalogue
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetLeftAnalogue -->|"call"| FindPlayerVehicle_callee
    IsTouched_callee["IsTouched"]
    GetLeftAnalogue -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLeftAnalogue` | `CPad` | `0x32bc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dcc2c` | No | Yes | FindPlayerVehicle |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dcc40` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ee0` | — | — | DATA | No | Yes |
| `0x32bc6c` | CPad::GetLeftAnalogue | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ab8` | — | — | INDIRECTION | No | Yes |
| `0x8d0b90` | — | — | DATA | No | Yes |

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


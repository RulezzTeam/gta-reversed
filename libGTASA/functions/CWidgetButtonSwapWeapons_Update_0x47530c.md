# Function: `Update`

> **Qualified Name:** `CWidgetButtonSwapWeapons::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47530c` |
| **Signature** | `void Update(CWidgetButtonSwapWeapons * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSwapWeapons` |
| **Class** | `CWidgetButtonSwapWeapons` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x47530c` .. `0x475377` |

## Function Metadata

**Comment:**

WidgetButtonSwapWeapons.cpp:20
DWARF DIE: 337503
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonSwapWeapons * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47530c
 * Qualified namespace: CWidgetButtonSwapWeapons
 * Class / struct (namespace): CWidgetButtonSwapWeapons
 * Signature: void Update(CWidgetButtonSwapWeapons * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * TYPE: float[2] | float[2
 * TYPE: bool | bool
 * TYPE: CWidgetButtonSwapWeapons * | CWidgetButtonSwapWeapons
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSwapWeapons.cpp:20
   DWARF DIE: 337503
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonSwapWeapons * this) */

void __thiscall CWidgetButtonSwapWeapons::Update(CWidgetButtonSwapWeapons *this)

{
  bool bVar1;
  WidgetPositionIDs WidgetPositionID;
  float local_28 [2];
  float local_18 [2];
  
  local_18[0] = 0.0;
  local_18[1] = 0.0;
                    /* Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
  local_28[0] = 0.0;
  local_28[1] = 0.0;
  bVar1 = CGameLogic::IsCoopGameGoingOn();
  if (bVar1) {
    WidgetPositionID = WIDGET_POSITION_TARGETING_AND_ATTACK;
  }
  else {
    WidgetPositionID = WIDGET_POSITION_SWAP_WEAPONS;
  }
  CTouchInterface::GetWidgetPosition(WidgetPositionID,local_18 + 1,local_18,local_28 + 1,local_28);
                    /* Begin: inline void SetOriginAndScale(CWidget * this, float fOriginX, float
                       fOriginY, float fScaleX, float fScaleY) */
  (this->super_CWidgetButton).super_CWidget.m_fOriginX = local_18[1];
  (this->super_CWidgetButton).super_CWidget.m_fOriginY = local_18[0];
  (this->super_CWidgetButton).super_CWidget.m_fScaleX = local_28[1];
  (this->super_CWidgetButton).super_CWidget.m_fScaleY = local_28[0];
  CWidgetButton::Update(&this->super_CWidgetButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475320` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 1 | `0x475320` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x475320` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x475324` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 4 | `0x475324` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x475324` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x475328` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 7 | `0x475328` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x475328` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x47532c` | **CBRANCH** | `` | `(ram, 0x475338, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x475330` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 11 | `0x475334` | **BRANCH** | `` | `(ram, 0x47533c, 1)` | Unconditional jump to target address |
| 12 | `0x475338` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 13 | `0x47533c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x47533c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47533c` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x475340` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x475344` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x475344` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x475348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47534c` | **CALL** | `` | `(ram, 0x31a250, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 21 | `0x47534c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x47534c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x475350` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x475350` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x475354` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x475354` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x47535c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4)` | Store value to memory address |
| 28 | `0x47535c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4)` | Store value to memory address |
| 29 | `0x47535c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47535c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47535c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47535c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47535c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47535c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x475360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 36 | `0x475360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 37 | `0x475360` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x475360` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x475360` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x475360` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x475360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x475360` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x475364` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x10000113, 8)` | Direct function call |
| 44 | `0x475364` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x475364` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x475364` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x475374` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 187 | 224 | 37 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 187 | 188 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 185 | 189 | 4 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 189 | 189 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 25 | 30 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 179 | 227 | 48 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 179 | 180 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 177 | 181 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 181 | 181 | 0 |
| this | (register, 0x4000, 8) | ? | — | 202 | 230 | 28 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 52 | 165 | 113 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| WidgetPositionID | (register, 0x4000, 4) | ? | — | 165 | 166 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSwapWeapons * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetPositionID | (register, 0x4000, 4) | 0x47533c | CALL@0x47534c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47530c | — |
| block_1 | BlockNode | B1 | 0x475338 | — |
| block_2 | BlockNode | B2 | 0x475330 | — |
| block_3 | BlockNode | B3 | 0x47533c | — |
| stmt_0 | StmtNode | assignment | 0x475320 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x475320 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x475320 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x475324 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x475324 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x475324 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x475328 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x475328 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x475328 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x47532c | 9 |
| expr_19 | ExprNode | None (ram, 0x475338, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x475330 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x475334 | 11 |
| expr_23 | ExprNode | None (ram, 0x47533c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x475338 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x11, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47533c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47533c | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47533c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x475340 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x475344 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x475344 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x475348 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x47534c | 20 |
| expr_41 | ExprNode | None (ram, 0x31a250, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_42 | StmtNode | assignment | 0x47534c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47534c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x475350 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x475350 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x475354 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x475354 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x47535c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_56 | StmtNode | store | 0x47535c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47535c | 29 |
| expr_59 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47535c | 30 |
| expr_61 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47535c | 31 |
| expr_63 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47535c | 32 |
| expr_65 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47535c | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b3, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47535c | 34 |
| expr_69 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c3, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x475360 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_72 | StmtNode | store | 0x475360 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x475360 | 37 |
| expr_75 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x475360 | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x475360 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x475360 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x475360 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d3, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x475360 | 42 |
| expr_85 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e3, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | call | 0x475364 | 43 |
| expr_87 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x10000113, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x475364 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x475364 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x475364 | 46 |
| expr_93 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | return | 0x475374 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475320 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 1 | 0x475320 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x475320 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x475324 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 4 | 0x475324 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x475324 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x475328 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 7 | 0x475328 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x19, 4) | inferred |
| 8 | 0x475328 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x19, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x19, 4) | inferred |
| 9 | 0x47532c | if ((register, 0x4000, 1)) goto (ram, 0x475338, 1) |  | (ram, 0x475338, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x475330 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 11 | 0x475334 | branch((ram, 0x47533c, 1)) |  | (ram, 0x47533c, 1) | inferred |
| 12 | 0x475338 | (register, 0x4000, 4) = copy((const, 0x11, 4)) | (register, 0x4000, 4) | (const, 0x11, 4) | inferred |
| 13 | 0x47533c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x47533c | (unique, 0x10000033, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x10000033, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x47533c | (register, 0x4008, 8) = ptradd((unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000033, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 16 | 0x475340 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 17 | 0x475344 | (unique, 0x1000004b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x1000004b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 18 | 0x475344 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x475348 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 20 | 0x47534c | (ram, 0x31a250, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 21 | 0x47534c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x34, 4) | inferred |
| 22 | 0x47534c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x34, 4) | inferred |
| 23 | 0x475350 | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x475350 | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x475354 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x475354 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 27 | 0x47535c | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffec, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | exact |
| 28 | 0x47535c | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffe8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8... | exact |
| 29 | 0x47535c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x47535c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x47535c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 32 | 0x47535c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 33 | 0x47535c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b3, 8), (const, 0x18, 8) | inferred |
| 34 | 0x47535c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c3, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x475360 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 36 | 0x475360 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8... | exact |
| 37 | 0x475360 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x475360 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x475360 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 40 | 0x475360 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 41 | 0x475360 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d3, 8), (const, 0x20, 8) | inferred |
| 42 | 0x475360 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e3, 8), (const, 0x24, 8) | inferred |
| 43 | 0x475364 | (ram, 0x3226b0, 8)((unique, 0x10000113, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x10000113, 8) | inferred |
| 44 | 0x475364 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x53, 4) | inferred |
| 45 | 0x475364 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x53, 4) | inferred |
| 46 | 0x475364 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x475374 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47530c\n0x47532c"]
    BB1["Block 1\n0x475338\n0x475338"]
    BB2["Block 2\n0x475330\n0x475334"]
    BB3["Block 3\n0x47533c\n0x475374"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47530c | 0x47532c | 0 | 2 |
| 1 | 0x475338 | 0x475338 | 1 | 1 |
| 2 | 0x475330 | 0x475334 | 1 | 1 |
| 3 | 0x47533c | 0x475374 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x47530c\n0x47532f"]
    BB1["Block 1\n0x475330\n0x475337"]
    BB2["Block 2\n0x475338\n0x47533b"]
    BB3["Block 3\n0x47533c\n0x475377"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47530c | 0x47532f | 9 |
| 1 | 0x475330 | 0x475337 | 2 |
| 2 | 0x475338 | 0x47533b | 1 |
| 3 | 0x47533c | 0x475377 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSwapWeapons * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3226b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    Update -->|"call"| IsCoopGameGoingOn_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    Update -->|"call"| GetWidgetPosition_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x475328` | No | Yes | IsCoopGameGoingOn |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x47534c` | No | Yes | GetWidgetPosition |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x475364` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f6c0` | — | — | INDIRECTION | No | Yes |
| `0x8aafa0` | — | — | DATA | No | Yes |
| `0x927c38` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonSwapWeapons`

```mermaid
classDiagram
    class CWidgetButtonSwapWeapons {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSwapWeapons()
        CWidgetButtonSwapWeapons()
        virtual Update()
        virtual ~CWidgetButtonSwapWeapons()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927b20`

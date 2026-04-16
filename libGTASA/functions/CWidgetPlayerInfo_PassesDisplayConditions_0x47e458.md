# Function: `PassesDisplayConditions`

> **Qualified Name:** `CWidgetPlayerInfo::PassesDisplayConditions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e458` |
| **Signature** | `bool PassesDisplayConditions(CWidgetPlayerInfo * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x47e458` .. `0x47e527` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:549
DWARF DIE: 3a4572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool PassesDisplayConditions(CWidgetPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e458
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: bool PassesDisplayConditions(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetPlayerInfo.cpp:549
   DWARF DIE: 3a4572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool PassesDisplayConditions(CWidgetPlayerInfo * this) */

bool __thiscall CWidgetPlayerInfo::PassesDisplayConditions(CWidgetPlayerInfo *this)

{
  bool bVar1;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((MobileSettings::settings[0x16].value != 0) && (CTimer::m_CodePause || CTimer::m_UserPause)) {
    return 5 < (this->super_CWidget).m_nFrameCount;
  }
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  bVar1 = false;
  if (((gMobileMenu.pendingScreen == (MenuScreen *)0x0) &&
      (((FrontEndMenuManager.m_PrefsDisplayHud != '\0' && (CTheScripts::bDisplayHud != '\0')) &&
       (!CWeapon::ms_bTakePhoto)))) && (gMobileMenu.screenStack.numEntries == 0)) {
    if (gbCineyCamProcessedOnFrame == CTimer::m_FrameCounter) {
      return false;
    }
    bVar1 = !TheCamera.m_WideScreenOn;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9beeb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x47e464` | **CBRANCH** | `` | `(ram, 0x47e49c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47e488` | **CBRANCH** | `` | `(ram, 0x47e49c, 1), (unique, 0x10000010, 1)` | Conditional branch based on boolean condition |
| 3 | `0x47e488` | **BOOL_OR** | `(unique, 0x10000010, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc594, 1)` | Boolean OR |
| 4 | `0x47e48c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x47e48c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47e48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47e494` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x5, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 8 | `0x47e498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x47e498` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 10 | `0x47e498` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 11 | `0x47e498` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 12 | `0x47e498` | **COPY** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4)` | Direct copy/assignment of a value |
| 13 | `0x47e498` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 14 | `0x47e498` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 15 | `0x47e498` | **COPY** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4)` | Direct copy/assignment of a value |
| 16 | `0x47e498` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 17 | `0x47e498` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 18 | `0x47e498` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 19 | `0x47e498` | **COPY** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1)` | Direct copy/assignment of a value |
| 20 | `0x47e498` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 21 | `0x47e4a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x47e4ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x47e4ac` | **CBRANCH** | `` | `(ram, 0x47e524, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x47e4bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1de59, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x47e4bc` | **CBRANCH** | `` | `(ram, 0x47e524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x47e4cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x47e4cc` | **CBRANCH** | `` | `(ram, 0x47e524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x47e4dc` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xe2b029, 1)` | Boolean NOT (logical negation) |
| 29 | `0x47e4dc` | **CBRANCH** | `` | `(ram, 0x47e524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x47e4e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x47e4e4` | **CBRANCH** | `` | `(ram, 0x47e524, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x47e500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbb690, 4), (ram, 0xcdc590, 4)` | Integer equality comparison (==) |
| 33 | `0x47e504` | **CBRANCH** | `` | `(ram, 0x47e510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x47e50c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x47e50c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x47e50c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 37 | `0x47e50c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 38 | `0x47e50c` | **COPY** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4)` | Direct copy/assignment of a value |
| 39 | `0x47e50c` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 40 | `0x47e50c` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 41 | `0x47e50c` | **COPY** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4)` | Direct copy/assignment of a value |
| 42 | `0x47e50c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 43 | `0x47e50c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 44 | `0x47e50c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 45 | `0x47e50c` | **COPY** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1)` | Direct copy/assignment of a value |
| 46 | `0x47e50c` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 47 | `0x47e51c` | **BOOL_NEGATE** | `(register, 0x108, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 48 | `0x47e524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x47e524` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 50 | `0x47e524` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x47e524` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 52 | `0x47e524` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 53 | `0x47e524` | **COPY** | `(ram, 0x9beeb8, 4)` | `(ram, 0x9beeb8, 4)` | Direct copy/assignment of a value |
| 54 | `0x47e524` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 55 | `0x47e524` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 56 | `0x47e524` | **COPY** | `(ram, 0xcbb690, 4)` | `(ram, 0xcbb690, 4)` | Direct copy/assignment of a value |
| 57 | `0x47e524` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 58 | `0x47e524` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 59 | `0x47e524` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 60 | `0x47e524` | **COPY** | `(ram, 0xd1de59, 1)` | `(ram, 0xd1de59, 1)` | Direct copy/assignment of a value |
| 61 | `0x47e524` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 121 | 213 | 92 |
| bVar1 | (register, 0x4000, 1) | ? | — | 158 | 213 | 55 |
| bVar1 | (register, 0x4000, 1) | ? | — | 213 | 214 | 1 |
| this | (register, 0x4000, 8) | ? | — | 248 | 248 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x47e524 | COPY@0x47e524 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e458 | — |
| block_1 | BlockNode | B1 | 0x47e468 | — |
| block_2 | BlockNode | B2 | 0x47e49c | — |
| block_3 | BlockNode | B3 | 0x47e4b0 | — |
| block_4 | BlockNode | B4 | 0x47e4c0 | — |
| block_5 | BlockNode | B5 | 0x47e4d0 | — |
| block_6 | BlockNode | B6 | 0x47e4e0 | — |
| block_7 | BlockNode | B7 | 0x47e4e8 | — |
| block_8 | BlockNode | B8 | 0x47e510 | — |
| block_9 | BlockNode | B9 | 0x47e524 | — |
| block_10 | BlockNode | B10 | 0x47e508 | — |
| block_11 | BlockNode | B11 | 0x47e48c | — |
| stmt_0 | StmtNode | assignment | 0x47e464 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9beeb8, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x47e464 | 1 |
| expr_3 | ExprNode | None (ram, 0x47e49c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x47e488 | 2 |
| expr_5 | ExprNode | None (ram, 0x47e49c, 1), (unique, 0x10000010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x47e488 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 1) (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_8 | StmtNode | load | 0x47e48c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47e48c | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47e48c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47e494 | 7 |
| expr_15 | ExprNode | (unique, 0x5a00, 1) (const, 0x5, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | return | 0x47e498 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x47e498 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47e498 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47e498 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47e498 | 12 |
| expr_25 | ExprNode | (ram, 0x9beeb8, 4) (ram, 0x9beeb8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47e498 | 13 |
| expr_27 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47e498 | 14 |
| expr_29 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x47e498 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47e498 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47e498 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x47e498 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47e498 | 19 |
| expr_39 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x47e498 | 20 |
| expr_41 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x47e4a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x47e4ac | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x47e4ac | 23 |
| expr_47 | ExprNode | None (ram, 0x47e524, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x47e4bc | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1de59, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x47e4bc | 25 |
| expr_51 | ExprNode | None (ram, 0x47e524, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x47e4cc | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0xaff3a8, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x47e4cc | 27 |
| expr_55 | ExprNode | None (ram, 0x47e524, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x47e4dc | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x47e4dc | 29 |
| expr_59 | ExprNode | None (ram, 0x47e524, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x47e4e4 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x47e4e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x47e524, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x47e500 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xcbb690, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x47e504 | 33 |
| expr_67 | ExprNode | None (ram, 0x47e510, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | return | 0x47e50c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x47e50c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x47e50c | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47e50c | 37 |
| expr_75 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x47e50c | 38 |
| expr_77 | ExprNode | (ram, 0x9beeb8, 4) (ram, 0x9beeb8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47e50c | 39 |
| expr_79 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x47e50c | 40 |
| expr_81 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x47e50c | 41 |
| expr_83 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47e50c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47e50c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x47e50c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x47e50c | 45 |
| expr_91 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x47e50c | 46 |
| expr_93 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x47e51c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (ram, 0xcba913, 1) | — | — |
| stmt_96 | StmtNode | return | 0x47e524 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x47e524 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x47e524 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x47e524 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47e524 | 52 |
| expr_105 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x47e524 | 53 |
| expr_107 | ExprNode | (ram, 0x9beeb8, 4) (ram, 0x9beeb8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47e524 | 54 |
| expr_109 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x47e524 | 55 |
| expr_111 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x47e524 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb690, 4) (ram, 0xcbb690, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47e524 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47e524 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x47e524 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x47e524 | 60 |
| expr_121 | ExprNode | (ram, 0xd1de59, 1) (ram, 0xd1de59, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x47e524 | 61 |
| expr_123 | ExprNode | (ram, 0xe2b029, 1) (ram, 0xe2b029, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e464 | (unique, 0x31500, 1) = int_notequal((ram, 0x9beeb8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9beeb8, 4), (const, 0x0, 4) | inferred |
| 1 | 0x47e464 | if ((unique, 0x31500, 1)) goto (ram, 0x47e49c, 1) |  | (ram, 0x47e49c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x47e488 | if ((unique, 0x10000010, 1)) goto (ram, 0x47e49c, 1) |  | (ram, 0x47e49c, 1), (unique, 0x10000010, 1) | inferred |
| 3 | 0x47e488 | (unique, 0x10000010, 1) = bool_or((ram, 0xcdc595, 1), (ram, 0xcdc594, 1)) | (unique, 0x10000010, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | inferred |
| 4 | 0x47e48c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x47e48c | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47e48c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x88, 8) | inferred |
| 7 | 0x47e494 | (unique, 0x5a00, 1) = int_sless((const, 0x5, 4), (unique, 0x48f00, 4)) | (unique, 0x5a00, 1) | (const, 0x5, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x47e498 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x47e498 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 10 | 0x47e498 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 11 | 0x47e498 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 12 | 0x47e498 | (ram, 0x9beeb8, 4) = copy((ram, 0x9beeb8, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4) | inferred |
| 13 | 0x47e498 | (ram, 0xaff3a8, 1) = copy((ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1) | inferred |
| 14 | 0x47e498 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 15 | 0x47e498 | (ram, 0xcbb690, 4) = copy((ram, 0xcbb690, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4) | inferred |
| 16 | 0x47e498 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 17 | 0x47e498 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 18 | 0x47e498 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 19 | 0x47e498 | (ram, 0xd1de59, 1) = copy((ram, 0xd1de59, 1)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1) | inferred |
| 20 | 0x47e498 | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |
| 21 | 0x47e4a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x47e4ac | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x47e4ac | if ((unique, 0x31400, 1)) goto (ram, 0x47e524, 1) |  | (ram, 0x47e524, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x47e4bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd1de59, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1de59, 1), (const, 0x0, 1) | inferred |
| 25 | 0x47e4bc | if ((unique, 0x31500, 1)) goto (ram, 0x47e524, 1) |  | (ram, 0x47e524, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x47e4cc | (unique, 0x31500, 1) = int_notequal((ram, 0xaff3a8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xaff3a8, 1), (const, 0x0, 1) | inferred |
| 27 | 0x47e4cc | if ((unique, 0x31500, 1)) goto (ram, 0x47e524, 1) |  | (ram, 0x47e524, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x47e4dc | (unique, 0x31300, 1) = bool_negate((ram, 0xe2b029, 1)) | (unique, 0x31300, 1) | (ram, 0xe2b029, 1) | inferred |
| 29 | 0x47e4dc | if ((unique, 0x31300, 1)) goto (ram, 0x47e524, 1) |  | (ram, 0x47e524, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x47e4e4 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 31 | 0x47e4e4 | if ((unique, 0x31300, 1)) goto (ram, 0x47e524, 1) |  | (ram, 0x47e524, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x47e500 | (register, 0x108, 1) = int_equal((ram, 0xcbb690, 4), (ram, 0xcdc590, 4)) | (register, 0x108, 1) | (ram, 0xcbb690, 4), (ram, 0xcdc590, 4) | inferred |
| 33 | 0x47e504 | if ((register, 0x108, 1)) goto (ram, 0x47e510, 1) |  | (ram, 0x47e510, 1), (register, 0x108, 1) | inferred |
| 34 | 0x47e50c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x47e50c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x47e50c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 37 | 0x47e50c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 38 | 0x47e50c | (ram, 0x9beeb8, 4) = copy((ram, 0x9beeb8, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4) | inferred |
| 39 | 0x47e50c | (ram, 0xaff3a8, 1) = copy((ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1) | inferred |
| 40 | 0x47e50c | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 41 | 0x47e50c | (ram, 0xcbb690, 4) = copy((ram, 0xcbb690, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4) | inferred |
| 42 | 0x47e50c | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 43 | 0x47e50c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 44 | 0x47e50c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 45 | 0x47e50c | (ram, 0xd1de59, 1) = copy((ram, 0xd1de59, 1)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1) | inferred |
| 46 | 0x47e50c | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |
| 47 | 0x47e51c | (register, 0x108, 1) = bool_negate((ram, 0xcba913, 1)) | (register, 0x108, 1) | (ram, 0xcba913, 1) | inferred |
| 48 | 0x47e524 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x47e524 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 50 | 0x47e524 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 51 | 0x47e524 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 52 | 0x47e524 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 53 | 0x47e524 | (ram, 0x9beeb8, 4) = copy((ram, 0x9beeb8, 4)) | (ram, 0x9beeb8, 4) | (ram, 0x9beeb8, 4) | inferred |
| 54 | 0x47e524 | (ram, 0xaff3a8, 1) = copy((ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1) | inferred |
| 55 | 0x47e524 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 56 | 0x47e524 | (ram, 0xcbb690, 4) = copy((ram, 0xcbb690, 4)) | (ram, 0xcbb690, 4) | (ram, 0xcbb690, 4) | inferred |
| 57 | 0x47e524 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 58 | 0x47e524 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 59 | 0x47e524 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 60 | 0x47e524 | (ram, 0xd1de59, 1) = copy((ram, 0xd1de59, 1)) | (ram, 0xd1de59, 1) | (ram, 0xd1de59, 1) | inferred |
| 61 | 0x47e524 | (ram, 0xe2b029, 1) = copy((ram, 0xe2b029, 1)) | (ram, 0xe2b029, 1) | (ram, 0xe2b029, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x47e458\n0x47e464"]
    BB1["Block 1\n0x47e468\n0x47e488"]
    BB2["Block 2\n0x47e49c\n0x47e4ac"]
    BB3["Block 3\n0x47e4b0\n0x47e4bc"]
    BB4["Block 4\n0x47e4c0\n0x47e4cc"]
    BB5["Block 5\n0x47e4d0\n0x47e4dc"]
    BB6["Block 6\n0x47e4e0\n0x47e4e4"]
    BB7["Block 7\n0x47e4e8\n0x47e504"]
    BB8["Block 8\n0x47e510\n0x47e520"]
    BB9["Block 9\n0x47e524\n0x47e524"]
    BB10["Block 10\n0x47e508\n0x47e50c"]
    BB11["Block 11\n0x47e48c\n0x47e498"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47e458 | 0x47e464 | 0 | 2 |
| 1 | 0x47e468 | 0x47e488 | 1 | 2 |
| 2 | 0x47e49c | 0x47e4ac | 2 | 2 |
| 3 | 0x47e4b0 | 0x47e4bc | 1 | 2 |
| 4 | 0x47e4c0 | 0x47e4cc | 1 | 2 |
| 5 | 0x47e4d0 | 0x47e4dc | 1 | 2 |
| 6 | 0x47e4e0 | 0x47e4e4 | 1 | 2 |
| 7 | 0x47e4e8 | 0x47e504 | 1 | 2 |
| 8 | 0x47e510 | 0x47e520 | 1 | 1 |
| 9 | 0x47e524 | 0x47e524 | 6 | 0 |
| 10 | 0x47e508 | 0x47e50c | 1 | 0 |
| 11 | 0x47e48c | 0x47e498 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x47e458\n0x47e467"]
    BB1["Block 1\n0x47e468\n0x47e48b"]
    BB2["Block 2\n0x47e48c\n0x47e49b"]
    BB3["Block 3\n0x47e49c\n0x47e4af"]
    BB4["Block 4\n0x47e4b0\n0x47e4bf"]
    BB5["Block 5\n0x47e4c0\n0x47e4cf"]
    BB6["Block 6\n0x47e4d0\n0x47e4df"]
    BB7["Block 7\n0x47e4e0\n0x47e4e7"]
    BB8["Block 8\n0x47e4e8\n0x47e507"]
    BB9["Block 9\n0x47e508\n0x47e50f"]
    BB10["Block 10\n0x47e510\n0x47e523"]
    BB11["Block 11\n0x47e524\n0x47e527"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e458 | 0x47e467 | 4 |
| 1 | 0x47e468 | 0x47e48b | 9 |
| 2 | 0x47e48c | 0x47e49b | 4 |
| 3 | 0x47e49c | 0x47e4af | 5 |
| 4 | 0x47e4b0 | 0x47e4bf | 4 |
| 5 | 0x47e4c0 | 0x47e4cf | 4 |
| 6 | 0x47e4d0 | 0x47e4df | 4 |
| 7 | 0x47e4e0 | 0x47e4e7 | 2 |
| 8 | 0x47e4e8 | 0x47e507 | 8 |
| 9 | 0x47e508 | 0x47e50f | 2 |
| 10 | 0x47e510 | 0x47e523 | 5 |
| 11 | 0x47e524 | 0x47e527 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 7 | 10 |
| 1 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PassesDisplayConditions["PassesDisplayConditions"]
    PassesDisplayConditions_caller["PassesDisplayConditions"]
    PassesDisplayConditions_caller --> PassesDisplayConditions
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PassesDisplayConditions` | `CWidgetPlayerInfo` | `0x331090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498f8` | — | — | DATA | No | Yes |
| `0x33109c` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x86fb28` | — | — | INDIRECTION | No | Yes |
| `0x8ac318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | DATA | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`

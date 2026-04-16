# Function: `GetDisplayVitalStats`

> **Qualified Name:** `CPad::GetDisplayVitalStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df310` |
| **Signature** | `int16 GetDisplayVitalStats(CPad * this, CPed * pPed)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5df310` .. `0x5df3a7` |

## Function Metadata

**Comment:**

Pad.cpp:3819
DWARF DIE: a161aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 GetDisplayVitalStats(CPad * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df310
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 GetDisplayVitalStats(CPad * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Use360ClassicVitalStatsHack @ 0x321370 | CHID
 * CALLEE: IsHeldDown @ 0x31e6c0 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * TYPE: CPed * | CPed
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3819
   DWARF DIE: a161aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 GetDisplayVitalStats(CPad * this, CPed * pPed) */

int16 __thiscall CPad::GetDisplayVitalStats(CPad *this,CPed *pPed)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  if ((CTimer::m_UserPause || this->bDisablePlayerDisplayVitalStats != '\0') || CTimer::m_CodePause)
  {
    return 0;
  }
  bVar1 = CHID::Use360ClassicVitalStatsHack();
  if (bVar1) {
    return 0;
  }
  bVar1 = CTouchInterface::IsHeldDown(WIDGET_PLAYER_INFO,1);
  if (bVar1) {
    CWidgetHelpText::ConditionSatisfied(0x200);
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df318` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df31c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5df31c` | **CBRANCH** | `` | `(ram, 0x5df32c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df328` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x5df328` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x5df328` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 7 | `0x5df328` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 8 | `0x5df330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5df330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x133, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5df354` | **CBRANCH** | `` | `(ram, 0x5df364, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5df354` | **INT_NOTEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5df354` | **BOOL_OR** | `(unique, 0x10000022, 1)` | `(unique, 0x10000023, 1), (ram, 0xcdc595, 1)` | Boolean OR |
| 13 | `0x5df354` | **BOOL_OR** | `(unique, 0x10000023, 1)` | `(ram, 0xcdc594, 1), (unique, 0x10000020, 1)` | Boolean OR |
| 14 | `0x5df360` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 15 | `0x5df360` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x5df360` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 17 | `0x5df360` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 18 | `0x5df364` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321370, 8)` | Direct function call |
| 19 | `0x5df364` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5df364` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5df368` | **CBRANCH** | `` | `(ram, 0x5df378, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5df374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 23 | `0x5df374` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x5df374` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 25 | `0x5df374` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 26 | `0x5df380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0xa0, 4), (const, 0x1, 4)` | Direct function call |
| 27 | `0x5df380` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5df380` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5df384` | **CBRANCH** | `` | `(ram, 0x5df39c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5df38c` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x200, 4)` | Direct function call |
| 31 | `0x5df38c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5df38c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5df398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 34 | `0x5df398` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 35 | `0x5df398` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 36 | `0x5df398` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 37 | `0x5df3a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 38 | `0x5df3a4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 39 | `0x5df3a4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 40 | `0x5df3a4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 199 | 200 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 78 | 83 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df310 | — |
| block_1 | BlockNode | B1 | 0x5df32c | — |
| block_2 | BlockNode | B2 | 0x5df364 | — |
| block_3 | BlockNode | B3 | 0x5df378 | — |
| block_4 | BlockNode | B4 | 0x5df39c | — |
| block_5 | BlockNode | B5 | 0x5df388 | — |
| block_6 | BlockNode | B6 | 0x5df36c | — |
| block_7 | BlockNode | B7 | 0x5df358 | — |
| block_8 | BlockNode | B8 | 0x5df320 | — |
| stmt_0 | StmtNode | load | 0x5df318 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df318 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df31c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df31c | 3 |
| expr_7 | ExprNode | None (ram, 0x5df32c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5df328 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df328 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5df328 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df328 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5df330 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df330 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x133, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5df354 | 10 |
| expr_21 | ExprNode | None (ram, 0x5df364, 1), (unique, 0x10000022, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df354 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df354 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000023, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df354 | 13 |
| expr_27 | ExprNode | (unique, 0x10000023, 1) (ram, 0xcdc594, 1), (unique, 0x10000020, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5df360 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df360 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df360 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df360 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5df364 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x321370, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5df364 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df364 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5df368 | 21 |
| expr_43 | ExprNode | None (ram, 0x5df378, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5df374 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5df374 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5df374 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5df374 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_52 | StmtNode | call | 0x5df380 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0xa0, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5df380 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5df380 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5df384 | 29 |
| expr_59 | ExprNode | None (ram, 0x5df39c, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5df38c | 30 |
| expr_61 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5df38c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5df38c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | return | 0x5df398 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5df398 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5df398 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5df398 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_74 | StmtNode | return | 0x5df3a4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5df3a4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5df3a4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5df3a4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df318 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df31c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df31c | if ((unique, 0x31500, 1)) goto (ram, 0x5df32c, 1) |  | (ram, 0x5df32c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5df328 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x5df328 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x5df328 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 7 | 0x5df328 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 8 | 0x5df330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5df330 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x133, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x133, 8) | inferred |
| 10 | 0x5df354 | if ((unique, 0x10000022, 1)) goto (ram, 0x5df364, 1) |  | (ram, 0x5df364, 1), (unique, 0x10000022, 1) | inferred |
| 11 | 0x5df354 | (unique, 0x10000020, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5df354 | (unique, 0x10000022, 1) = bool_or((unique, 0x10000023, 1), (ram, 0xcdc595, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000023, 1), (ram, 0xcdc595, 1) | inferred |
| 13 | 0x5df354 | (unique, 0x10000023, 1) = bool_or((ram, 0xcdc594, 1), (unique, 0x10000020, 1)) | (unique, 0x10000023, 1) | (ram, 0xcdc594, 1), (unique, 0x10000020, 1) | inferred |
| 14 | 0x5df360 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 15 | 0x5df360 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x5df360 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 17 | 0x5df360 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 18 | 0x5df364 | (register, 0x4000, 1) = (ram, 0x321370, 8)() | (register, 0x4000, 1) | (ram, 0x321370, 8) | inferred |
| 19 | 0x5df364 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3a, 4) | inferred |
| 20 | 0x5df364 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3a, 4) | inferred |
| 21 | 0x5df368 | if ((register, 0x4000, 1)) goto (ram, 0x5df378, 1) |  | (ram, 0x5df378, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x5df374 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 23 | 0x5df374 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x5df374 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 25 | 0x5df374 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 26 | 0x5df380 | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0xa0, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0xa0, 4), (const, 0x1, 4) | inferred |
| 27 | 0x5df380 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4e, 4) | inferred |
| 28 | 0x5df380 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x4e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x4e, 4) | inferred |
| 29 | 0x5df384 | if ((register, 0x4000, 1)) goto (ram, 0x5df39c, 1) |  | (ram, 0x5df39c, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x5df38c | (ram, 0x31ae10, 8)((const, 0x200, 4)) |  | (ram, 0x31ae10, 8), (const, 0x200, 4) | inferred |
| 31 | 0x5df38c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56, 4) | inferred |
| 32 | 0x5df38c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56, 4) | inferred |
| 33 | 0x5df398 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 34 | 0x5df398 | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 35 | 0x5df398 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 36 | 0x5df398 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 37 | 0x5df3a4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 38 | 0x5df3a4 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 39 | 0x5df3a4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 40 | 0x5df3a4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5df310\n0x5df31c"]
    BB1["Block 1\n0x5df32c\n0x5df354"]
    BB2["Block 2\n0x5df364\n0x5df368"]
    BB3["Block 3\n0x5df378\n0x5df384"]
    BB4["Block 4\n0x5df39c\n0x5df3a4"]
    BB5["Block 5\n0x5df388\n0x5df398"]
    BB6["Block 6\n0x5df36c\n0x5df374"]
    BB7["Block 7\n0x5df358\n0x5df360"]
    BB8["Block 8\n0x5df320\n0x5df328"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df310 | 0x5df31c | 0 | 2 |
| 1 | 0x5df32c | 0x5df354 | 1 | 2 |
| 2 | 0x5df364 | 0x5df368 | 1 | 2 |
| 3 | 0x5df378 | 0x5df384 | 1 | 2 |
| 4 | 0x5df39c | 0x5df3a4 | 1 | 0 |
| 5 | 0x5df388 | 0x5df398 | 1 | 0 |
| 6 | 0x5df36c | 0x5df374 | 1 | 0 |
| 7 | 0x5df358 | 0x5df360 | 1 | 0 |
| 8 | 0x5df320 | 0x5df328 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5df310\n0x5df31f"]
    BB1["Block 1\n0x5df320\n0x5df32b"]
    BB2["Block 2\n0x5df32c\n0x5df357"]
    BB3["Block 3\n0x5df358\n0x5df363"]
    BB4["Block 4\n0x5df364\n0x5df36b"]
    BB5["Block 5\n0x5df36c\n0x5df377"]
    BB6["Block 6\n0x5df378\n0x5df387"]
    BB7["Block 7\n0x5df388\n0x5df39b"]
    BB8["Block 8\n0x5df39c\n0x5df3a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df310 | 0x5df31f | 4 |
| 1 | 0x5df320 | 0x5df32b | 3 |
| 2 | 0x5df32c | 0x5df357 | 11 |
| 3 | 0x5df358 | 0x5df363 | 3 |
| 4 | 0x5df364 | 0x5df36b | 2 |
| 5 | 0x5df36c | 0x5df377 | 3 |
| 6 | 0x5df378 | 0x5df387 | 4 |
| 7 | 0x5df388 | 0x5df39b | 5 |
| 8 | 0x5df39c | 0x5df3a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321370, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDisplayVitalStats["GetDisplayVitalStats"]
    GetDisplayVitalStats_caller["GetDisplayVitalStats"]
    GetDisplayVitalStats_caller --> GetDisplayVitalStats
    Use360ClassicVitalStatsHack_callee["Use360ClassicVitalStatsHack"]
    GetDisplayVitalStats -->|"call"| Use360ClassicVitalStatsHack_callee
    IsHeldDown_callee["IsHeldDown"]
    GetDisplayVitalStats -->|"call"| IsHeldDown_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetDisplayVitalStats -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDisplayVitalStats` | `CPad` | `0x32f5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Use360ClassicVitalStatsHack` | `CHID` | `0x321370` | `0x5df364` | No | Yes | Use360ClassicVitalStatsHack |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5df380` | No | Yes | IsHeldDown |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5df38c` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ba0` | — | — | DATA | No | Yes |
| `0x32f5ec` | CPad::GetDisplayVitalStats | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c98` | — | — | INDIRECTION | No | Yes |
| `0x8d12c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::GetDisplayVitalStats | CPad | WRITE | Yes | Yes |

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


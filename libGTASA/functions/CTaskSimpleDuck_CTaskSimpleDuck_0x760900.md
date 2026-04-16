# Function: `CTaskSimpleDuck`

> **Qualified Name:** `CTaskSimpleDuck::CTaskSimpleDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760900` |
| **Signature** | `void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8 nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x760900` .. `0x760977` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1643
DWARF DIE: 1068811
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8 nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760900
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8 nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* TaskSecondary.cpp:1643
   DWARF DIE: 1068811
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8 nDuckControl, uint16
   nLengthOfDuck, int16 nUseShotsWhizzingEvents) */

void __thiscall
CTaskSimpleDuck::CTaskSimpleDuck
          (CTaskSimpleDuck *this,uint8 nDuckControl,uint16 nLengthOfDuck,
          int16 nUseShotsWhizzingEvents)

{
  uint32 uVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_bIsAborting = false;
  this->m_bNeedToSetDuckFlag = true;
  this->m_bIsInControl = true;
  (this->m_vecMoveCommand).x = 0.0;
  this->m_nDuckControlType = nDuckControl;
  (this->m_vecMoveCommand).y = 0.0;
  this->m_nCountDownFrames = 0xff;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleDuck_0093b258;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  this->m_nLengthOfDuck = nLengthOfDuck;
  this->m_nShotWhizzingCounter = nUseShotsWhizzingEvents;
  this->m_pDuckAnim = (CAnimBlendAssociation *)0x0;
  this->m_pMoveAnim = (CAnimBlendAssociation *)0x0;
  this->m_nStartTime = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760920` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000b5, 8)` | Direct function call |
| 1 | `0x760920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x760920` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x760930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x760930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x760930` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x760930` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x760930` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x760930` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x760930` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x760930` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x760930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x760930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x760930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x1, 1)` | Store value to memory address |
| 14 | `0x760930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x760938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 16 | `0x760938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x760938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x76093c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x76093c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x76093c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76093c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x760940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 23 | `0x760940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x760940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x760950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000bd, 8)` | Store value to memory address |
| 26 | `0x760950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x760950` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93b258, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x760950` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x760950` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x760950` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x760950` | **COPY** | `(unique, 0x100000b1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 32 | `0x760950` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 33 | `0x760958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 34 | `0x760958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x760958` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76095c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 37 | `0x76095c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x76095c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x760960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x760960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x760960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x760960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x760960` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x760960` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x760964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b1, 4)` | Store value to memory address |
| 46 | `0x760964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x760964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x760974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x760974` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nDuckControl | (register, 0x4008, 1) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 169 | 193 | 24 |
| nUseShotsWhizzingEvents | (register, 0x4018, 2) | ? | — | 69 | 69 | 0 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 66 | 66 | 0 |
| uVar1 | (unique, 0x100000b1, 4) | ? | — | 79 | 192 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nDuckControl | typedef uint8 uchar | 1 |
| this | CTaskSimpleDuck * | 1 |
| nUseShotsWhizzingEvents | typedef int16 sword | 1 |
| nLengthOfDuck | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760900 | — |
| stmt_0 | StmtNode | call | 0x760920 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000b5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x760920 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x760920 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x760930 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x760930 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x760930 | 5 |
| expr_11 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x760930 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x760930 | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x760930 | 8 |
| expr_17 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x760930 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x760930 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x760930 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x760930 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | store | 0x760930 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | store | 0x760930 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x760938 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x760938 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x760938 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | store | 0x76093c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x76093c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x76093c | 20 |
| expr_41 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76093c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x760940 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x760940 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x760940 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_50 | StmtNode | store | 0x760950 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x760950 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x760950 | 27 |
| expr_55 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93b258, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x760950 | 28 |
| expr_57 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x760950 | 29 |
| expr_59 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x760950 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x760950 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x760950 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000009, 8) | — | — |
| stmt_66 | StmtNode | store | 0x760958 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x760958 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x760958 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | store | 0x76095c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x76095c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76095c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_78 | StmtNode | store | 0x760960 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x760960 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x760960 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x760960 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x760960 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x760960 | 44 |
| expr_89 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | store | 0x760964 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x760964 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x760964 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | return | 0x760974 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x760974 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x760920 | (ram, 0x32b7f0, 8)((unique, 0x100000b5, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000b5, 8) | inferred |
| 1 | 0x760920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x760920 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x760930 | *((unique, 0x10000081, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | exact |
| 4 | 0x760930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 5 | 0x760930 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x760930 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 7 | 0x760930 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 8 | 0x760930 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 9 | 0x760930 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x760930 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 11 | 0x760930 | *((unique, 0x10000089, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | exact |
| 12 | 0x760930 | *((unique, 0x10000091, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x1, 1) | exact |
| 13 | 0x760930 | *((unique, 0x10000099, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x1, 1) | exact |
| 14 | 0x760930 | *((unique, 0x100000a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | exact |
| 15 | 0x760938 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 16 | 0x760938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x760938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 18 | 0x76093c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x76093c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 20 | 0x76093c | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x76093c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | inferred |
| 22 | 0x760940 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 23 | 0x760940 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 24 | 0x760940 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 25 | 0x760950 | *((unique, 0x10000079, 8)) = (unique, 0x100000bd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000bd, 8) | exact |
| 26 | 0x760950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 27 | 0x760950 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93b258, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93b258, 8) | inferred |
| 28 | 0x760950 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x760950 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 30 | 0x760950 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 31 | 0x760950 | (unique, 0x100000b1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000b1, 4) | (ram, 0xcdc558, 4) | inferred |
| 32 | 0x760950 | (unique, 0x100000bd, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000009, 8) | inferred |
| 33 | 0x760958 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 34 | 0x760958 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 35 | 0x760958 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 36 | 0x76095c | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 37 | 0x76095c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 38 | 0x76095c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 39 | 0x760960 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 40 | 0x760960 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 41 | 0x760960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 42 | 0x760960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 43 | 0x760960 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x760960 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x760964 | *((unique, 0xc000, 8)) = (unique, 0x100000b1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b1, 4) | exact |
| 46 | 0x760964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 47 | 0x760964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x760974 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x760974 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x760900\n0x760974"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760900 | 0x760974 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x760900\n0x760977"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760900 | 0x760977 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nDuckControl | typedef uint8 uchar |
| parameter | this | CTaskSimpleDuck * |
| parameter | nUseShotsWhizzingEvents | typedef int16 sword |
| parameter | nLengthOfDuck | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDuck["CTaskSimpleDuck"]
    CTaskSimpleDuck_caller["CTaskSimpleDuck"]
    CTaskSimpleDuck_caller --> CTaskSimpleDuck
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleDuck -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x760920` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ab8` | — | — | DATA | No | Yes |
| `0x32741c` | CTaskSimpleDuck::CTaskSimpleDuck | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x884020` | — | — | INDIRECTION | No | Yes |
| `0x9002f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDuck::CTaskSimpleDuck | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`

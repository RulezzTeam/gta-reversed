# Function: `CTaskSimpleDuckWhileShotsWhizzing`

> **Qualified Name:** `CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761598` |
| **Signature** | `void CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this, uint16 nLengthOfDuck)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Class** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x761598` .. `0x76160f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2146
DWARF DIE: 106a79f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this, uint16 nLengthOfDuck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761598
 * Qualified namespace: CTaskSimpleDuckWhileShotsWhizzing
 * Class / struct (namespace): CTaskSimpleDuckWhileShotsWhizzing
 * Signature: void CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this, uint16 nLengthOfDuck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleDuckWhileShotsWhizzing * | CTaskSimpleDuckWhileShotsWhizzing
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* TaskSecondary.cpp:2146
   DWARF DIE: 106a79f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this, uint16 nLengthOfDuck)
    */

void __thiscall
CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing
          (CTaskSimpleDuckWhileShotsWhizzing *this,uint16 nLengthOfDuck)

{
  uint32 uVar1;
  
                    /* Begin: inline void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8
                       nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleDuck).m_bIsFinished = false;
  (this->super_CTaskSimpleDuck).m_bIsAborting = false;
  (this->super_CTaskSimpleDuck).m_bNeedToSetDuckFlag = true;
  (this->super_CTaskSimpleDuck).m_bIsInControl = true;
  (this->super_CTaskSimpleDuck).m_vecMoveCommand.x = 0.0;
  (this->super_CTaskSimpleDuck).m_nDuckControlType = '\0';
  (this->super_CTaskSimpleDuck).m_nCountDownFrames = 0xff;
  (this->super_CTaskSimpleDuck).m_vecMoveCommand.y = 0.0;
  (this->super_CTaskSimpleDuck).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleDuck_0093b258;
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CTaskSimpleDuck).m_nLengthOfDuck = nLengthOfDuck;
  (this->super_CTaskSimpleDuck).m_nShotWhizzingCounter = -1;
  (this->super_CTaskSimpleDuck).m_pDuckAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimpleDuck).m_pMoveAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimpleDuck).m_nStartTime = uVar1;
  (this->super_CTaskSimpleDuck).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleDuck_0093b2c0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7615ac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001a5, 8)` | Direct function call |
| 1 | `0x7615ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7615ac` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x7615b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x7615b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7615b4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7615b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x7615b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x7615b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x7615b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x7615bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x7615bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7615bc` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7615bc` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7615bc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7615bc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7615bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xff, 1)` | Store value to memory address |
| 27 | `0x7615c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7615c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7615c8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7615c8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000039, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7615c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7615d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x100001ad, 8)` | Store value to memory address |
| 33 | `0x7615d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7615d4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93b258, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7615d4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7615d4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7615d4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7615d4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7615d4` | **COPY** | `(unique, 0x100001a1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 40 | `0x7615d4` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 41 | `0x7615e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 42 | `0x7615e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7615e4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7615e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000051, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7615e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 46 | `0x7615e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7615e8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7615e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000061, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7615f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x7615f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x7615f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7615f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7615f4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7615f4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7615f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000071, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7615f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000081, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7615f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a1, 4)` | Store value to memory address |
| 58 | `0x7615f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7615f8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7615f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x761600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x100001b5, 8)` | Store value to memory address |
| 62 | `0x761600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x761600` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x93b2c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x761600` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x761600` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x761600` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x761600` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x761600` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 69 | `0x76160c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x76160c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x100001a1, 4) | ? | — | 74 | 200 | 126 |
| this | (register, 0x4000, 8) | ? | — | 150 | 201 | 51 |
| nLengthOfDuck | (register, 0x4008, 2) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuckWhileShotsWhizzing * | 1 |
| nLengthOfDuck | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 19

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761598 | — |
| stmt_0 | StmtNode | call | 0x7615ac | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7615ac | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7615ac | 2 |
| expr_5 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7615b4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7615b4 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7615b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7615b4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7615b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7615b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x29, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7615b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7615b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x2a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7615b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7615b4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x2b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7615b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7615b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7615b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7615b4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x7615b4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | store | 0x7615b4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | store | 0x7615b4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x7615bc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7615bc | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7615bc | 22 |
| expr_45 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7615bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x34, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7615bc | 24 |
| expr_49 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7615bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x35, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7615bc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xff, 1) | — | — |
| stmt_54 | StmtNode | store | 0x7615c8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7615c8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7615c8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7615c8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000039, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7615c8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7615d4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7615d4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7615d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93b258, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7615d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7615d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7615d4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7615d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7615d4 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7615d4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000009, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7615e4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7615e4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7615e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7615e4 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000051, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | store | 0x7615e8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7615e8 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7615e8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7615e8 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000061, 8), (const, 0x16, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7615f4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7615f4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7615f4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7615f4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7615f4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7615f4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7615f4 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000071, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7615f4 | 56 |
| expr_113 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000081, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7615f8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7615f8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7615f8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7615f8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | store | 0x761600 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x761600 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x761600 | 63 |
| expr_127 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x93b2c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x761600 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x761600 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x761600 | 66 |
| expr_133 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x761600 | 67 |
| expr_135 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x761600 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000011, 8) | — | — |
| stmt_138 | StmtNode | return | 0x76160c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76160c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7615ac | (ram, 0x32b7f0, 8)((unique, 0x100001a5, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001a5, 8) | inferred |
| 1 | 0x7615ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 2 | 0x7615ac | (unique, 0x100001a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7615b4 | *((unique, 0x10000131, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 1) | exact |
| 4 | 0x7615b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 5 | 0x7615b4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7615b4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x28, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x28, 8) | inferred |
| 7 | 0x7615b4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7615b4 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x29, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x29, 8) | inferred |
| 9 | 0x7615b4 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7615b4 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x2a, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x2a, 8) | inferred |
| 11 | 0x7615b4 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7615b4 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x2b, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x2b, 8) | inferred |
| 13 | 0x7615b4 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7615b4 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x2c, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x7615b4 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7615b4 | *((unique, 0x10000141, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | exact |
| 17 | 0x7615b4 | *((unique, 0x10000151, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x1, 1) | exact |
| 18 | 0x7615b4 | *((unique, 0x10000161, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (const, 0x1, 1) | exact |
| 19 | 0x7615b4 | *((unique, 0x10000179, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 4) | exact |
| 20 | 0x7615bc | *((unique, 0x10000189, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 1) | exact |
| 21 | 0x7615bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x7615bc | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7615bc | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x34, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x34, 8) | inferred |
| 24 | 0x7615bc | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7615bc | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x35, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x35, 8) | inferred |
| 26 | 0x7615bc | *((unique, 0x10000199, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0xff, 1) | exact |
| 27 | 0x7615c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 28 | 0x7615c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 29 | 0x7615c8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7615c8 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x2c, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000039, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x7615c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7615d4 | *((unique, 0x10000119, 8)) = (unique, 0x100001ad, 8) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x100001ad, 8) | exact |
| 33 | 0x7615d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 34 | 0x7615d4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93b258, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93b258, 8) | inferred |
| 35 | 0x7615d4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7615d4 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7615d4 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7615d4 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7615d4 | (unique, 0x100001a1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001a1, 4) | (ram, 0xcdc558, 4) | inferred |
| 40 | 0x7615d4 | (unique, 0x100001ad, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000009, 8) | inferred |
| 41 | 0x7615e4 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 42 | 0x7615e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 43 | 0x7615e4 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7615e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000051, 8), (const, 0x14, 8) | inferred |
| 45 | 0x7615e8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 46 | 0x7615e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 47 | 0x7615e8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7615e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000061, 8), (const, 0x16, 8) | inferred |
| 49 | 0x7615f4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 50 | 0x7615f4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 51 | 0x7615f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 52 | 0x7615f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 53 | 0x7615f4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7615f4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7615f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000071, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7615f4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x10000081, 8), (const, 0x20, 8) | inferred |
| 57 | 0x7615f8 | *((unique, 0xc000, 8)) = (unique, 0x100001a1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a1, 4) | exact |
| 58 | 0x7615f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 59 | 0x7615f8 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7615f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x10, 8) | inferred |
| 61 | 0x761600 | *((unique, 0x10000121, 8)) = (unique, 0x100001b5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x100001b5, 8) | exact |
| 62 | 0x761600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 63 | 0x761600 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x93b2c0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x93b2c0, 8) | inferred |
| 64 | 0x761600 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x761600 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 66 | 0x761600 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 67 | 0x761600 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 68 | 0x761600 | (unique, 0x100001b5, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000011, 8) | inferred |
| 69 | 0x76160c | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x76160c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761598\n0x76160c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761598 | 0x76160c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761598\n0x76160f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761598 | 0x76160f | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuckWhileShotsWhizzing * |
| parameter | nLengthOfDuck | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDuckWhileShotsWhizzing["CTaskSimpleDuckWhileShotsWhizzing"]
    CTaskSimpleDuckWhileShotsWhizzing_caller["CTaskSimpleDuckWhileShotsWhizzing"]
    CTaskSimpleDuckWhileShotsWhizzing_caller --> CTaskSimpleDuckWhileShotsWhizzing
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleDuckWhileShotsWhizzing -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleDuckWhileShotsWhizzing` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x31fef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7615ac` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941028` | — | — | DATA | No | Yes |
| `0x31fefc` | CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing | CTaskSimpleDuckWhileShotsWhizzing | COMPUTED_CALL | Yes | Yes |
| `0x884098` | — | — | INDIRECTION | No | Yes |
| `0x9004b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuckWhileShotsWhizzing::CTaskSimpleDuckWhileShotsWhizzing | CTaskSimpleDuckWhileShotsWhizzing | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuckWhileShotsWhizzing`

```mermaid
classDiagram
    class CTaskSimpleDuckWhileShotsWhizzing {
        CTaskSimpleDuck super_CTaskSimpleDuck
        CTaskSimpleDuckWhileShotsWhizzing()
        CTaskSimpleDuckWhileShotsWhizzing()
        virtual ~CTaskSimpleDuckWhileShotsWhizzing()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b2b0`

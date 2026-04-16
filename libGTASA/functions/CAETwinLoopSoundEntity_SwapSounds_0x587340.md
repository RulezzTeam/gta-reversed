# Function: `SwapSounds`

> **Qualified Name:** `CAETwinLoopSoundEntity::SwapSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587340` |
| **Signature** | `void SwapSounds(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x587340` .. `0x5873c3` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:130
DWARF DIE: 90633b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SwapSounds(CAETwinLoopSoundEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587340
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void SwapSounds(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: CAESound * * | CAESound
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* AETwinLoopSoundManager.cpp:130
   DWARF DIE: 90633b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SwapSounds(CAETwinLoopSoundEntity * this) */

void __thiscall CAETwinLoopSoundEntity::SwapSounds(CAETwinLoopSoundEntity *this)

{
  CAESound *pCVar1;
  CAESound **ppCVar2;
  uint32 uVar3;
  bool bVar4;
  Int32 IVar5;
  CAESound *pCVar6;
  CAESound *pCVar7;
  
  pCVar6 = this->m_pFirstSoundPtr;
  if (pCVar6 != (CAESound *)0x0) {
    pCVar7 = this->m_pSecondSoundPtr;
    if (pCVar7 != (CAESound *)0x0) {
      bVar4 = this->m_bPlayingFirst == '\0';
      pCVar1 = pCVar7;
      if (!bVar4) {
        pCVar1 = pCVar6;
      }
      ppCVar2 = &this->m_pSecondSoundPtr;
      if (!bVar4) {
        ppCVar2 = &this->m_pFirstSoundPtr;
        pCVar6 = pCVar7;
      }
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pCVar6->m_EmittedVolume = pCVar1->m_EmittedVolume;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      (*ppCVar2)->m_EmittedVolume = -100.0;
      this->m_bPlayingFirst = bVar4;
      uVar3 = CTimer::m_snTimeInMillisecondsPauseMode;
      IVar5 = CAEAudioUtility::GetRandomNumberInRange
                        ((uint)this->m_MinSwapTime,(uint)this->m_MaxSwapTime);
      this->m_SwapTime = IVar5 + uVar3;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587354` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1 | `0x587354` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x587358` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x587358` | **CBRANCH** | `` | `(ram, 0x5873b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x587360` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 5 | `0x587360` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x587364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x587364` | **CBRANCH** | `` | `(ram, 0x5873b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x587368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x587368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58736c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x587370` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 12 | `0x587370` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000007d, 8), (unique, 0x10000085, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x587370` | **BOOL_NEGATE** | `(unique, 0x10000017, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 14 | `0x587370` | **COPY** | `(unique, 0x1000007d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 15 | `0x587370` | **COPY** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 16 | `0x587374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x587374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x587378` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 19 | `0x587378` | **BOOL_NEGATE** | `(unique, 0x10000018, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 20 | `0x587378` | **COPY** | `(unique, 0x1000006d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 21 | `0x587378` | **COPY** | `(unique, 0x1000008d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 22 | `0x58737c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000006d, 8), (unique, 0x10000075, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x58737c` | **MULTIEQUAL** | `(unique, 0x1000000d, 8)` | `(unique, 0x1000008d, 8), (unique, 0x10000095, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x58737c` | **COPY** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 25 | `0x58737c` | **COPY** | `(unique, 0x10000095, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 26 | `0x587384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x587384` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x587384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x587388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 30 | `0x587398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 31 | `0x587398` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x587398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58739c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 34 | `0x58739c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x58739c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58739c` | **COPY** | `(unique, 0x10000069, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 37 | `0x5873a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x5873a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5873a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x5873a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5873ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 42 | `0x5873ac` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x5873ac` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x5873ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5873b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x10000069, 4)` | Integer addition |
| 46 | `0x5873b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 47 | `0x5873b4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5873b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5873b8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5873c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x5873c0` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar2 | (unique, 0x3b500, 8) | ? | — | 62 | 121 | 59 |
| ppCVar2 | (unique, 0x1000006d, 8) | ? | — | 121 | 220 | 99 |
| ppCVar2 | (unique, 0x10000075, 8) | ? | — | 121 | 221 | 100 |
| uVar3 | (unique, 0x10000069, 4) | ? | — | 86 | 219 | 133 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 124 | 212 | 88 |
| pCVar1 | (unique, 0x1000007d, 8) | ? | — | 124 | 222 | 98 |
| pCVar1 | (unique, 0x10000085, 8) | ? | — | 124 | 223 | 99 |
| this | (register, 0x4000, 8) | ? | — | 209 | 218 | 9 |
| pCVar6 | (unique, 0x1000000d, 8) | ? | — | 189 | 213 | 24 |
| pCVar6 | (unique, 0x1000008d, 8) | ? | — | 189 | 224 | 35 |
| pCVar6 | (unique, 0x10000095, 8) | ? | — | 189 | 225 | 36 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 22 | 224 | 202 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 27 | 225 | 198 |
| bVar4 | (register, 0x108, 1) | ? | — | 38 | 201 | 163 |
| IVar5 | (register, 0x4000, 4) | ? | — | 82 | 86 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar2 | (unique, 0x3b500, 8) | 0x58737c | LOAD@0x587388 |
| pCVar1 | (unique, 0x3b500, 8) | 0x587370 | PTRSUB@0x587374 |
| pCVar6 | (unique, 0x1000000d, 8) | 0x58737c | PTRSUB@0x587384 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587340 | — |
| block_1 | BlockNode | B1 | 0x58735c | — |
| block_2 | BlockNode | B2 | 0x587368 | — |
| block_3 | BlockNode | B3 | 0x587370 | — |
| block_4 | BlockNode | B4 | 0x587370 | — |
| block_5 | BlockNode | B5 | 0x587378 | — |
| block_6 | BlockNode | B6 | 0x58737c | — |
| block_7 | BlockNode | B7 | 0x5873b8 | — |
| stmt_0 | StmtNode | load | 0x587354 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x587354 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x587358 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x587358 | 3 |
| expr_7 | ExprNode | None (ram, 0x5873b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x587360 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x587360 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x587364 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x587364 | 7 |
| expr_15 | ExprNode | None (ram, 0x5873b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x587368 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x587368 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58736c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x587370 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x10000017, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x587370 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x587370 | 13 |
| expr_27 | ExprNode | (unique, 0x10000017, 1) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x587370 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x587370 | 15 |
| expr_31 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | load | 0x587374 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x587374 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x587378 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (unique, 0x10000018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x587378 | 19 |
| expr_39 | ExprNode | (unique, 0x10000018, 1) (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x587378 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x587378 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58737c | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000006d, 8), (unique, 0x10000075, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58737c | 23 |
| expr_47 | ExprNode | (unique, 0x1000000d, 8) (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58737c | 24 |
| expr_49 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58737c | 25 |
| expr_51 | ExprNode | (unique, 0x10000095, 8) (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | store | 0x587384 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x587384 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x587384 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000d, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x587388 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_60 | StmtNode | store | 0x587398 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x587398 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x587398 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | store | 0x58739c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x58739c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58739c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58739c | 36 |
| expr_73 | ExprNode | (unique, 0x10000069, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5873a0 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5873a0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa6, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5873a4 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5873a4 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5873ac | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x5873ac | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x5873ac | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5873ac | 44 |
| expr_89 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5873b0 | 45 |
| expr_91 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x10000069, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5873b4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5873b4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5873b4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5873b8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_100 | StmtNode | return | 0x5873c0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5873c0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587354 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 1 | 0x587354 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x587358 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x587358 | if ((unique, 0x31600, 1)) goto (ram, 0x5873b8, 1) |  | (ram, 0x5873b8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x587360 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 5 | 0x587360 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 6 | 0x587364 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 7 | 0x587364 | if ((unique, 0x31600, 1)) goto (ram, 0x5873b8, 1) |  | (ram, 0x5873b8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x587368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x587368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 10 | 0x58736c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x587370 | if ((unique, 0x10000017, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000017, 1) | inferred |
| 12 | 0x587370 | (unique, 0x3b500, 8) = phi((unique, 0x1000007d, 8), (unique, 0x10000085, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | inferred |
| 13 | 0x587370 | (unique, 0x10000017, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000017, 1) | (register, 0x108, 1) | inferred |
| 14 | 0x587370 | (unique, 0x1000007d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000007d, 8) | (register, 0x4058, 8) | inferred |
| 15 | 0x587370 | (unique, 0x10000085, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x587374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x587374 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 18 | 0x587378 | if ((unique, 0x10000018, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000018, 1) | inferred |
| 19 | 0x587378 | (unique, 0x10000018, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000018, 1) | (register, 0x108, 1) | inferred |
| 20 | 0x587378 | (unique, 0x1000006d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000006d, 8) | (register, 0x4050, 8) | inferred |
| 21 | 0x587378 | (unique, 0x1000008d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000008d, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x58737c | (unique, 0x3b500, 8) = phi((unique, 0x1000006d, 8), (unique, 0x10000075, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000006d, 8), (unique, 0x10000075, 8) | inferred |
| 23 | 0x58737c | (unique, 0x1000000d, 8) = phi((unique, 0x1000008d, 8), (unique, 0x10000095, 8)) | (unique, 0x1000000d, 8) | (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | inferred |
| 24 | 0x58737c | (unique, 0x10000075, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000075, 8) | (register, 0x4040, 8) | inferred |
| 25 | 0x58737c | (unique, 0x10000095, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000095, 8) | (register, 0x4058, 8) | inferred |
| 26 | 0x587384 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x587384 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3c, 4) | inferred |
| 28 | 0x587384 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000d, 8), (const, 0x20, 8) | inferred |
| 29 | 0x587388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 30 | 0x587398 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 31 | 0x587398 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x44, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x44, 4) | inferred |
| 32 | 0x587398 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 33 | 0x58739c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 34 | 0x58739c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x47, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x47, 4) | inferred |
| 35 | 0x58739c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 36 | 0x58739c | (unique, 0x10000069, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x10000069, 4) | (ram, 0xcdc560, 4) | inferred |
| 37 | 0x5873a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x5873a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa6, 8) | inferred |
| 39 | 0x5873a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x5873a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 41 | 0x5873ac | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 42 | 0x5873ac | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 43 | 0x5873ac | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x5873ac | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x52, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x52, 4) | inferred |
| 45 | 0x5873b0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x10000069, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x10000069, 4) | exact |
| 46 | 0x5873b4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 47 | 0x5873b4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x5b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x5b, 4) | inferred |
| 48 | 0x5873b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 49 | 0x5873b8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 50 | 0x5873c0 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x5873c0 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x587340\n0x587358"]
    BB1["Block 1\n0x58735c\n0x587364"]
    BB2["Block 2\n0x587368\n0x587370"]
    BB3["Block 3\n0x587370\n0x587370"]
    BB4["Block 4\n0x587370\n0x587378"]
    BB5["Block 5\n0x587378\n0x58737c"]
    BB6["Block 6\n0x58737c\n0x5873b4"]
    BB7["Block 7\n0x5873b8\n0x5873c0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587340 | 0x587358 | 0 | 2 |
| 1 | 0x58735c | 0x587364 | 1 | 2 |
| 2 | 0x587368 | 0x587370 | 1 | 2 |
| 3 | 0x587370 | 0x587370 | 1 | 1 |
| 4 | 0x587370 | 0x587378 | 2 | 2 |
| 5 | 0x587378 | 0x58737c | 1 | 1 |
| 6 | 0x58737c | 0x5873b4 | 2 | 1 |
| 7 | 0x5873b8 | 0x5873c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x587340\n0x58735b"]
    BB1["Block 1\n0x58735c\n0x587367"]
    BB2["Block 2\n0x587368\n0x5873b7"]
    BB3["Block 3\n0x5873b8\n0x5873c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587340 | 0x58735b | 7 |
| 1 | 0x58735c | 0x587367 | 3 |
| 2 | 0x587368 | 0x5873b7 | 20 |
| 3 | 0x5873b8 | 0x5873c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwapSounds["SwapSounds"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SwapSounds -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5873ac` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876fe0` | — | — | INDIRECTION | No | Yes |
| `0x8c9ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAETwinLoopSoundEntity::SwapSounds | CAETwinLoopSoundEntity | WRITE | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`

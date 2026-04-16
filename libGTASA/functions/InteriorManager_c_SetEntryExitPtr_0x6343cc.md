# Function: `SetEntryExitPtr`

> **Qualified Name:** `InteriorManager_c::SetEntryExitPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6343cc` |
| **Signature** | `void SetEntryExitPtr(InteriorManager_c * this, CEntryExit * pEntryExit)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6343cc` .. `0x634463` |

## Function Metadata

**Comment:**

InteriorManager.cpp:348
DWARF DIE: b6495a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEntryExitPtr(InteriorManager_c * this, CEntryExit * pEntryExit)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6343cc
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void SetEntryExitPtr(InteriorManager_c * this, CEntryExit * pEntryExit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * TYPE: float | float
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: CRect * | CRect
 * TYPE: CEntryExit * | CEntryExit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:348
   DWARF DIE: b6495a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEntryExitPtr(InteriorManager_c * this, CEntryExit * pEntryExit)
    */

void __thiscall InteriorManager_c::SetEntryExitPtr(InteriorManager_c *this,CEntryExit *pEntryExit)

{
  CRect *pCVar1;
  CRect *pCVar2;
  CEntryExit *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: int32 areaCode@[???] */
  pCVar3 = pEntryExit;
  if (pEntryExit->pLink != (CEntryExit *)0x0) {
    pCVar3 = pEntryExit->pLink;
  }
  if (pCVar3->areacode != '\0') {
    pCVar1 = &pEntryExit->rect;
    pCVar2 = &this->m_entryExitRect;
    if (((((pEntryExit->rect).top != (this->m_entryExitRect).top) ||
         ((pEntryExit->rect).bottom != (this->m_entryExitRect).bottom)) ||
        (pCVar1->left != pCVar2->left)) ||
       ((pEntryExit->rect).right != (this->m_entryExitRect).right)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
      this->m_numStealableObjects = 0;
      this->m_numStealInfosIds = 0;
      builtin_memcpy(this->m_pedsAlive,
                     "\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01",0x10);
    }
    this->m_pEntryExit = pEntryExit;
    fVar4 = (pEntryExit->rect).bottom;
    fVar5 = pCVar1->left;
    fVar6 = pCVar1->top;
    (this->m_entryExitRect).right = (pEntryExit->rect).right;
    (this->m_entryExitRect).bottom = fVar4;
    pCVar2->left = fVar5;
    pCVar2->top = fVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6343cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6343cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6343d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6343d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6343d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002cb, 8), (unique, 0x100002d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6343d4` | **COPY** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 6 | `0x6343d4` | **COPY** | `(unique, 0x100002d3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 7 | `0x6343d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6343d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6343dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6343dc` | **CBRANCH** | `` | `(ram, 0x634460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6343e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6343e4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6343e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6343e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 15 | `0x6343e8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6343e8` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6343f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6343f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6343f8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 20 | `0x6343fc` | **CBRANCH** | `` | `(ram, 0x634438, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x634404` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x634404` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x634404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x634408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 25 | `0x634408` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x634408` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000082, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63440c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 28 | `0x634410` | **CBRANCH** | `` | `(ram, 0x634438, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x634414` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 30 | `0x634414` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x634418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 32 | `0x634418` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63441c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 34 | `0x634420` | **CBRANCH** | `` | `(ram, 0x634438, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 35 | `0x634428` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x634428` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x634428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63442c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 39 | `0x63442c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63442c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x634430` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 42 | `0x634434` | **CBRANCH** | `` | `(ram, 0x634454, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 43 | `0x634444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x634444` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4f0c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x634448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x634448` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4e08, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63444c` | **CALLOTHER** | `(unique, 0x10000253, 8)` | `(const, 0x10000000, 4), (const, 0xd5c18beb0063444c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x63444c` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100001d3, 8), (unique, 0x10000253,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x634450` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x5310, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x634454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 51 | `0x634454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5320, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x634458` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x634458` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x634458` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x634458` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x634458` | **LOAD** | `(unique, 0x1000027b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 57 | `0x634458` | **LOAD** | `(unique, 0x1000027f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000273, 8)` | Load value from memory address |
| 58 | `0x634458` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x634458` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x634458` | **LOAD** | `(unique, 0x100002b3, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 61 | `0x634458` | **LOAD** | `(unique, 0x100002b7, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 62 | `0x63445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x1000027b, 4)` | Store value to memory address |
| 63 | `0x63445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x100002b3, 4)` | Store value to memory address |
| 64 | `0x63445c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63445c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x63445c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63445c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x1000027f, 4)` | Store value to memory address |
| 69 | `0x63445c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63445c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x100002b7, 4)` | Store value to memory address |
| 72 | `0x634460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (unique, 0x1000027f, 4) | ? | — | 457 | 462 | 5 |
| fVar5 | (unique, 0x100002b3, 4) | ? | — | 181 | 465 | 284 |
| fVar6 | (unique, 0x100002b7, 4) | ? | — | 466 | 469 | 3 |
| this | (register, 0x4000, 8) | ? | — | 371 | 460 | 89 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 373 | 464 | 91 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 374 | 468 | 94 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 218 | 368 | 150 |
| pCVar3 | (unique, 0x100002cb, 8) | ? | — | 218 | 470 | 252 |
| pCVar3 | (unique, 0x100002d3, 8) | ? | — | 218 | 471 | 253 |
| pEntryExit | (register, 0x4008, 8) | ? | — | 168 | 470 | 302 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pEntryExit | CEntryExit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x6343d4 | PTRSUB@0x6343d8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 39

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6343cc | — |
| block_1 | BlockNode | B1 | 0x6343d4 | — |
| block_2 | BlockNode | B2 | 0x6343d4 | — |
| block_3 | BlockNode | B3 | 0x6343e0 | — |
| block_4 | BlockNode | B4 | 0x634400 | — |
| block_5 | BlockNode | B5 | 0x634414 | — |
| block_6 | BlockNode | B6 | 0x634424 | — |
| block_7 | BlockNode | B7 | 0x634438 | — |
| block_8 | BlockNode | B8 | 0x634454 | — |
| block_9 | BlockNode | B9 | 0x634460 | — |
| stmt_0 | StmtNode | load | 0x6343cc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6343cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6343d0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6343d4 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6343d4 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002cb, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6343d4 | 5 |
| expr_11 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6343d4 | 6 |
| expr_13 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6343d8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6343d8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6343dc | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6343dc | 10 |
| expr_21 | ExprNode | None (ram, 0x634460, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6343e4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6343e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6343e4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6343e8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6343e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6343e8 | 16 |
| expr_33 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000052, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6343f0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6343f4 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6343f8 | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6343fc | 20 |
| expr_41 | ExprNode | None (ram, 0x634438, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | load | 0x634404 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x634404 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x634404 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | load | 0x634408 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x634408 | 25 |
| expr_51 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x634408 | 26 |
| expr_53 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000082, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63440c | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x634410 | 28 |
| expr_57 | ExprNode | None (ram, 0x634438, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | load | 0x634414 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x634414 | 30 |
| expr_61 | ExprNode | (unique, 0x10000092, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x634418 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x634418 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63441c | 33 |
| expr_67 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x634420 | 34 |
| expr_69 | ExprNode | None (ram, 0x634438, 1), (register, 0x101, 1) | — | — |
| stmt_70 | StmtNode | load | 0x634428 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x634428 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x634428 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x63442c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63442c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63442c | 40 |
| expr_81 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x634430 | 41 |
| expr_83 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x634434 | 42 |
| expr_85 | ExprNode | None (ram, 0x634454, 1), (register, 0x101, 1) | — | — |
| stmt_86 | StmtNode | store | 0x634444 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x634444 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4f0c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x634448 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x634448 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4e08, 8) | — | — |
| stmt_94 | StmtNode | call | 0x63444c | 47 |
| expr_95 | ExprNode | (unique, 0x10000253, 8) (const, 0x10000000, 4), (const, 0xd5c18beb0063444c, 8) | — | — |
| stmt_96 | StmtNode | call | 0x63444c | 48 |
| expr_97 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100001d3, 8), (unique, 0x10000253, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x634450 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x5310, 8) | — | — |
| stmt_100 | StmtNode | store | 0x634454 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x634454 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5320, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x634458 | 52 |
| expr_105 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x634458 | 53 |
| expr_107 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x634458 | 54 |
| expr_109 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x634458 | 55 |
| expr_111 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | load | 0x634458 | 56 |
| expr_113 | ExprNode | (unique, 0x1000027b, 4) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_114 | StmtNode | load | 0x634458 | 57 |
| expr_115 | ExprNode | (unique, 0x1000027f, 4) (const, 0x1b1, 4), (unique, 0x10000273, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x634458 | 58 |
| expr_117 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x634458 | 59 |
| expr_119 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x634458 | 60 |
| expr_121 | ExprNode | (unique, 0x100002b3, 4) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_122 | StmtNode | load | 0x634458 | 61 |
| expr_123 | ExprNode | (unique, 0x100002b7, 4) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_124 | StmtNode | store | 0x63445c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x1000027b, 4) | — | — |
| stmt_126 | StmtNode | store | 0x63445c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x100002b3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63445c | 64 |
| expr_129 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63445c | 65 |
| expr_131 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63445c | 66 |
| expr_133 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63445c | 67 |
| expr_135 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | store | 0x63445c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x1000027f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63445c | 69 |
| expr_139 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63445c | 70 |
| expr_141 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x63445c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x100002b7, 4) | — | — |
| stmt_144 | StmtNode | return | 0x634460 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6343cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6343cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 2 | 0x6343d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6343d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6343d4 | (unique, 0x3b500, 8) = phi((unique, 0x100002cb, 8), (unique, 0x100002d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002cb, 8), (unique, 0x100002d3, 8) | inferred |
| 5 | 0x6343d4 | (unique, 0x100002cb, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x6343d4 | (unique, 0x100002d3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002d3, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x6343d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6343d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x32, 8) | inferred |
| 9 | 0x6343dc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6343dc | if ((unique, 0x31500, 1)) goto (ram, 0x634460, 1) |  | (ram, 0x634460, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6343e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6343e4 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6343e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6343e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 15 | 0x6343e8 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 16 | 0x6343e8 | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000052, 8), (const, 0x4, 8) | inferred |
| 17 | 0x6343f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6343f4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 19 | 0x6343f8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x6343fc | if ((register, 0x101, 1)) goto (ram, 0x634438, 1) |  | (ram, 0x634438, 1), (register, 0x101, 1) | inferred |
| 21 | 0x634404 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x634404 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 23 | 0x634404 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0xc, 8) | inferred |
| 24 | 0x634408 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 25 | 0x634408 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 26 | 0x634408 | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0xc, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000082, 8), (const, 0xc, 8) | inferred |
| 27 | 0x63440c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x634410 | if ((register, 0x101, 1)) goto (ram, 0x634438, 1) |  | (ram, 0x634438, 1), (register, 0x101, 1) | inferred |
| 29 | 0x634414 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 30 | 0x634414 | (unique, 0x10000092, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 31 | 0x634418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 32 | 0x634418 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63441c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x634420 | if ((register, 0x101, 1)) goto (ram, 0x634438, 1) |  | (ram, 0x634438, 1), (register, 0x101, 1) | inferred |
| 35 | 0x634428 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x634428 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 37 | 0x634428 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 38 | 0x63442c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 39 | 0x63442c | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 40 | 0x63442c | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 41 | 0x634430 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x634434 | if ((register, 0x101, 1)) goto (ram, 0x634454, 1) |  | (ram, 0x634454, 1), (register, 0x101, 1) | inferred |
| 43 | 0x634444 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 44 | 0x634444 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f0c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4f0c, 8) | inferred |
| 45 | 0x634448 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 46 | 0x634448 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e08, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4e08, 8) | inferred |
| 47 | 0x63444c | (unique, 0x10000253, 8) = (const, 0x10000000, 4)((const, 0xd5c18beb0063444c, 8)) | (unique, 0x10000253, 8) | (const, 0x10000000, 4), (const, 0xd5c18beb0063444c, 8) | inferred |
| 48 | 0x63444c | (const, 0x10000003, 4)((unique, 0x100001d3, 8), (unique, 0x10000253, 8), (const, 0x10, 4)) |  | (const, 0x10000003, 4), (unique, 0x100001d3, 8), (unique, 0x1000025... | inferred |
| 49 | 0x634450 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x5310, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x5310, 8) | inferred |
| 50 | 0x634454 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 51 | 0x634454 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5320, 8) | inferred |
| 52 | 0x634458 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 53 | 0x634458 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 54 | 0x634458 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000026b, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 55 | 0x634458 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0xc, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0xc, 8) | inferred |
| 56 | 0x634458 | (unique, 0x1000027b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000027b, 4) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 57 | 0x634458 | (unique, 0x1000027f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000027f, 4) | (const, 0x1b1, 4), (unique, 0x10000273, 8) | exact |
| 58 | 0x634458 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 59 | 0x634458 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x100002ab, 8) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 60 | 0x634458 | (unique, 0x100002b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b3, 4) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 61 | 0x634458 | (unique, 0x100002b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b7, 4) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 62 | 0x63445c | *((unique, 0x1000028b, 8)) = (unique, 0x1000027b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x1000027b, 4) | exact |
| 63 | 0x63445c | *((unique, 0x100002bb, 8)) = (unique, 0x100002b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (unique, 0x100002b3, 4) | exact |
| 64 | 0x63445c | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 65 | 0x63445c | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 66 | 0x63445c | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 67 | 0x63445c | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0xc, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0xc, 8) | inferred |
| 68 | 0x63445c | *((unique, 0x1000029b, 8)) = (unique, 0x1000027f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x1000027f, 4) | exact |
| 69 | 0x63445c | (unique, 0x100002bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x63445c | (unique, 0x100002c3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x100002c3, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 71 | 0x63445c | *((unique, 0x100002c3, 8)) = (unique, 0x100002b7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x100002b7, 4) | exact |
| 72 | 0x634460 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6343cc\n0x6343d4"]
    BB1["Block 1\n0x6343d4\n0x6343d4"]
    BB2["Block 2\n0x6343d4\n0x6343dc"]
    BB3["Block 3\n0x6343e0\n0x6343fc"]
    BB4["Block 4\n0x634400\n0x634410"]
    BB5["Block 5\n0x634414\n0x634420"]
    BB6["Block 6\n0x634424\n0x634434"]
    BB7["Block 7\n0x634438\n0x634450"]
    BB8["Block 8\n0x634454\n0x63445c"]
    BB9["Block 9\n0x634460\n0x634460"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6343cc | 0x6343d4 | 0 | 2 |
| 1 | 0x6343d4 | 0x6343d4 | 1 | 1 |
| 2 | 0x6343d4 | 0x6343dc | 2 | 2 |
| 3 | 0x6343e0 | 0x6343fc | 1 | 2 |
| 4 | 0x634400 | 0x634410 | 1 | 2 |
| 5 | 0x634414 | 0x634420 | 1 | 2 |
| 6 | 0x634424 | 0x634434 | 1 | 2 |
| 7 | 0x634438 | 0x634450 | 4 | 1 |
| 8 | 0x634454 | 0x63445c | 2 | 1 |
| 9 | 0x634460 | 0x634460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6343cc\n0x6343df"]
    BB1["Block 1\n0x6343e0\n0x6343ff"]
    BB2["Block 2\n0x634400\n0x634413"]
    BB3["Block 3\n0x634414\n0x634423"]
    BB4["Block 4\n0x634424\n0x634437"]
    BB5["Block 5\n0x634438\n0x634453"]
    BB6["Block 6\n0x634454\n0x63445f"]
    BB7["Block 7\n0x634460\n0x634463"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6343cc | 0x6343df | 5 |
| 1 | 0x6343e0 | 0x6343ff | 8 |
| 2 | 0x634400 | 0x634413 | 5 |
| 3 | 0x634414 | 0x634423 | 4 |
| 4 | 0x634424 | 0x634437 | 5 |
| 5 | 0x634438 | 0x634453 | 7 |
| 6 | 0x634454 | 0x63445f | 3 |
| 7 | 0x634460 | 0x634463 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pEntryExit | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0x100002bb, 8) |
| global_write | addr: (unique, 0x1000029b, 8) |
| global_write | addr: (unique, 0x100002c3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEntryExitPtr["SetEntryExitPtr"]
    SetEntryExitPtr_caller["SetEntryExitPtr"]
    SetEntryExitPtr_caller --> SetEntryExitPtr
    None_callee[""]
    SetEntryExitPtr -->|"call"| None_callee
    None_callee[""]
    SetEntryExitPtr -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEntryExitPtr` | `InteriorManager_c` | `0x3213a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x63444c` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x63444c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a80` | — | — | DATA | No | Yes |
| `0x3213ac` | InteriorManager_c::SetEntryExitPtr | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a858` | — | — | INDIRECTION | No | Yes |
| `0x8d8b28` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```


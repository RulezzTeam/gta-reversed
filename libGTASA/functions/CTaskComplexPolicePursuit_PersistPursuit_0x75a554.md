# Function: `PersistPursuit`

> **Qualified Name:** `CTaskComplexPolicePursuit::PersistPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a554` |
| **Signature** | `bool PersistPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x75a554` .. `0x75a613` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1244
DWARF DIE: 104e742
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PersistPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a554
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: bool PersistPursuit(CTaskComplexPolicePursuit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: NoPolice @ 0x328080 | CCullZones
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RemovePursuitCop @ 0x31cf30 | CWanted
 * CALLEE: RemoveExcessPursuitCops @ 0x32f460 | CWanted
 * CALLEE: IsInPursuit @ 0x31ceb0 | CWanted
 * TYPE: byte | byte
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1244
   DWARF DIE: 104e742
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PersistPursuit(CTaskComplexPolicePursuit * this, CPed * pPed) */

bool __thiscall
CTaskComplexPolicePursuit::PersistPursuit(CTaskComplexPolicePursuit *this,CPed *pPed)

{
  bool bVar1;
  CWanted *this_00;
  CPlayerPed *pCVar2;
  CWanted *this_01;
  byte bVar3;
  
                    /* Unresolved local var: CWanted * pWanted@[???] */
  this_00 = FindPlayerWanted(-1);
  if (0.0 < pPed->m_nHealth) {
    bVar1 = CCullZones::NoPolice();
    bVar3 = this->field_0x18;
    if ((bVar1) && ((bVar3 & 1) == 0)) {
      if (((byte)(pPed->m_nPedFlags).field_0x1 >> 3 & 1) == 0) goto LAB_0075a5f4;
      bVar3 = bVar3 | 3;
    }
    else {
      if (((bVar3 >> 1 & 1) == 0) || (bVar1 = CCullZones::NoPolice(), bVar1)) {
        if ((this_00->m_WantedLevel != WANTED_CLEAN) || (bVar3 = this->field_0x18, (bVar3 & 3) != 1)
           ) goto LAB_0075a5f4;
      }
      else {
        bVar3 = this->field_0x18;
      }
      bVar3 = bVar3 & 0xfc;
    }
    this->field_0x18 = bVar3;
  }
                    /* Begin: inline void ClearPursuit(CTaskComplexPolicePursuit * this, CPed *
                       pPed) */
  pCVar2 = FindPlayerPed(-1);
  if (pCVar2 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CWanted * pWanted@[???] */
    this_01 = FindPlayerWanted(-1);
    CWanted::RemovePursuitCop(this_01,(CCopPed *)pPed);
  }
LAB_0075a5f4:
  CWanted::RemoveExcessPursuitCops(this_00);
  bVar1 = CWanted::IsInPursuit(this_00,(CCopPed *)pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x75a574` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x75a574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75a580` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4 | `0x75a580` | **CBRANCH** | `` | `(ram, 0x75a5d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x75a584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 6 | `0x75a588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x75a588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75a58c` | **CBRANCH** | `` | `(ram, 0x75a5a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x75a590` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x75a590` | **CBRANCH** | `` | `(ram, 0x75a5a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x75a590` | **INT_AND** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x75a594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x75a594` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75a594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75a598` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x75a598` | **CBRANCH** | `` | `(ram, 0x75a5f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75a598` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x100000ae, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x75a598` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005b, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x75a598` | **CAST** | `(unique, 0x100000ae, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 20 | `0x75a59c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 21 | `0x75a5a0` | **BRANCH** | `` | `(ram, 0x75a5d4, 1)` | Unconditional jump to target address |
| 22 | `0x75a5a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x75a5a4` | **CBRANCH** | `` | `(ram, 0x75a5b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x75a5a4` | **INT_RIGHT** | `(unique, 0x1000005d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x75a5a4` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005d, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x75a5a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 27 | `0x75a5ac` | **CBRANCH** | `` | `(ram, 0x75a5cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x75a5b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x75a5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75a5b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x75a5b4` | **CBRANCH** | `` | `(ram, 0x75a5f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x75a5b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x75a5b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75a5bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 35 | `0x75a5c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 36 | `0x75a5c4` | **CBRANCH** | `` | `(ram, 0x75a5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x75a5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x75a5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75a5d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 40 | `0x75a5d0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x75a5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 42 | `0x75a5d4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x75a5d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75a5dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 45 | `0x75a5e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x75a5e0` | **CBRANCH** | `` | `(ram, 0x75a5f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x75a5e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 48 | `0x75a5f0` | **CALL** | `` | `(ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x100000af, 8)` | Direct function call |
| 49 | `0x75a5f0` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x75a5f8` | **CALL** | `` | `(ram, 0x32f460, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x75a610` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ceb0, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 52 | `0x75a610` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x75a610` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 54 | `0x75a610` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x24300, 1) | ? | — | 146 | 512 | 366 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 146 | 509 | 363 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 130 | 586 | 456 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 149 | 509 | 360 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 53 | 514 | 461 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 512 | 514 | 2 |
| bVar3 | (register, 0x4040, 1) | ? | — | 78 | 512 | 434 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 81 | 82 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 86 | 89 | 3 |
| this | (register, 0x4000, 8) | ? | — | 590 | 596 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 51 | 59 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 118 | 123 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 110 | 341 | 231 |
| pPed | (register, 0x4008, 8) | ? | — | 589 | 600 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 26 | 593 | 567 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | 0x75a5d0 | INT_AND@0x75a5d0 |
| bVar3 | (register, 0x4040, 1) | 0x75a5d4 | STORE@0x75a5d4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a554 | — |
| block_1 | BlockNode | B1 | 0x75a584 | — |
| block_2 | BlockNode | B2 | 0x75a590 | — |
| block_3 | BlockNode | B3 | 0x75a5a4 | — |
| block_4 | BlockNode | B4 | 0x75a5a8 | — |
| block_5 | BlockNode | B5 | 0x75a5b0 | — |
| block_6 | BlockNode | B6 | 0x75a5b8 | — |
| block_7 | BlockNode | B7 | 0x75a5cc | — |
| block_8 | BlockNode | B8 | 0x75a5d0 | — |
| block_9 | BlockNode | B9 | 0x75a594 | — |
| block_10 | BlockNode | B10 | 0x75a59c | — |
| block_11 | BlockNode | B11 | 0x75a5d4 | — |
| block_12 | BlockNode | B12 | 0x75a5d8 | — |
| block_13 | BlockNode | B13 | 0x75a5e4 | — |
| block_14 | BlockNode | B14 | 0x75a5f4 | — |
| stmt_0 | StmtNode | call | 0x75a570 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x75a574 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75a574 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75a580 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x75a580 | 4 |
| expr_9 | ExprNode | None (ram, 0x75a5d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x75a584 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x328080, 8) | — | — |
| stmt_12 | StmtNode | load | 0x75a588 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75a588 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x75a58c | 8 |
| expr_17 | ExprNode | None (ram, 0x75a5a4, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x75a590 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005a, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x75a590 | 10 |
| expr_21 | ExprNode | None (ram, 0x75a5a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x75a590 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | load | 0x75a594 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75a594 | 13 |
| expr_27 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75a594 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75a598 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x75a598 | 16 |
| expr_33 | ExprNode | None (ram, 0x75a5f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75a598 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x100000ae, 1), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x75a598 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005b, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x75a598 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x75a59c | 20 |
| expr_41 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x75a5a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x75a5d4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x75a5a4 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x75a5a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x75a5b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x75a5a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x75a5a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000005d, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x75a5a8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328080, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x75a5ac | 27 |
| expr_55 | ExprNode | None (ram, 0x75a5cc, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x75a5b0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75a5b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75a5b4 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x75a5b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x75a5f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x75a5b8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75a5b8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75a5bc | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x75a5c0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x75a5c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x75a5d0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x75a5cc | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75a5cc | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75a5d0 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x75a5d0 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | store | 0x75a5d4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x75a5d4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x24300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x75a5d4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | call | 0x75a5dc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x75a5e0 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x75a5e0 | 46 |
| expr_93 | ExprNode | None (ram, 0x75a5f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x75a5e8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | call | 0x75a5f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x100000af, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75a5f0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | call | 0x75a5f8 | 50 |
| expr_101 | ExprNode | None (ram, 0x32f460, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x75a610 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x31ceb0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_104 | StmtNode | return | 0x75a610 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x75a610 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x75a610 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a570 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x75a574 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x75a574 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 3 | 0x75a580 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x75a580 | if ((unique, 0x2b00, 1)) goto (ram, 0x75a5d8, 1) |  | (ram, 0x75a5d8, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x75a584 | (register, 0x4000, 1) = (ram, 0x328080, 8)() | (register, 0x4000, 1) | (ram, 0x328080, 8) | inferred |
| 6 | 0x75a588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x75a588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x75a58c | if ((register, 0x4000, 1)) goto (ram, 0x75a5a4, 1) |  | (ram, 0x75a5a4, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x75a590 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005a, 1), (const, 0x0, 1) | inferred |
| 10 | 0x75a590 | if ((unique, 0x30c00, 1)) goto (ram, 0x75a5a4, 1) |  | (ram, 0x75a5a4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x75a590 | (unique, 0x1000005a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x75a594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x75a594 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 14 | 0x75a594 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8), (const, 0x1, 8) | inferred |
| 15 | 0x75a598 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 16 | 0x75a598 | if ((unique, 0x30c00, 1)) goto (ram, 0x75a5f4, 1) |  | (ram, 0x75a5f4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x75a598 | (unique, 0x1000005b, 1) = int_right((unique, 0x100000ae, 1), (const, 0x3, 4)) | (unique, 0x1000005b, 1) | (unique, 0x100000ae, 1), (const, 0x3, 4) | inferred |
| 18 | 0x75a598 | (unique, 0x1000005c, 1) = int_and((unique, 0x1000005b, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1000005b, 1), (const, 0x1, 1) | inferred |
| 19 | 0x75a598 | (unique, 0x100000ae, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x75a59c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 21 | 0x75a5a0 | branch((ram, 0x75a5d4, 1)) |  | (ram, 0x75a5d4, 1) | inferred |
| 22 | 0x75a5a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 23 | 0x75a5a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75a5b0, 1) |  | (ram, 0x75a5b0, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x75a5a4 | (unique, 0x1000005d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000005d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 25 | 0x75a5a4 | (unique, 0x1000005e, 1) = int_and((unique, 0x1000005d, 1), (const, 0x1, 1)) | (unique, 0x1000005e, 1) | (unique, 0x1000005d, 1), (const, 0x1, 1) | inferred |
| 26 | 0x75a5a8 | (register, 0x4000, 1) = (ram, 0x328080, 8)() | (register, 0x4000, 1) | (ram, 0x328080, 8) | inferred |
| 27 | 0x75a5ac | if ((register, 0x4000, 1)) goto (ram, 0x75a5cc, 1) |  | (ram, 0x75a5cc, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x75a5b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x75a5b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x75a5b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x75a5b4 | if ((unique, 0x31300, 1)) goto (ram, 0x75a5f4, 1) |  | (ram, 0x75a5f4, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x75a5b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x75a5b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x75a5bc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 35 | 0x75a5c0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 36 | 0x75a5c4 | if ((register, 0x108, 1)) goto (ram, 0x75a5d0, 1) |  | (ram, 0x75a5d0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x75a5cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x75a5cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x75a5d0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 40 | 0x75a5d0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 41 | 0x75a5d4 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 42 | 0x75a5d4 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x24300, 1) | inferred |
| 43 | 0x75a5d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x75a5dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 45 | 0x75a5e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x75a5e0 | if ((unique, 0x31600, 1)) goto (ram, 0x75a5f4, 1) |  | (ram, 0x75a5f4, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x75a5e8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 48 | 0x75a5f0 | (ram, 0x31cf30, 8)((register, 0x4000, 8), (unique, 0x100000af, 8)) |  | (ram, 0x31cf30, 8), (register, 0x4000, 8), (unique, 0x100000af, 8) | inferred |
| 49 | 0x75a5f0 | (unique, 0x100000af, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x75a5f8 | (ram, 0x32f460, 8)((register, 0x4000, 8)) |  | (ram, 0x32f460, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x75a610 | (register, 0x4000, 1) = (ram, 0x31ceb0, 8)((register, 0x4000, 8), (unique, 0x100000b7, 8)) | (register, 0x4000, 1) | (ram, 0x31ceb0, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8) | inferred |
| 52 | 0x75a610 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x75a610 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 54 | 0x75a610 | (unique, 0x100000b7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x75a554\n0x75a580"]
    BB1["Block 1\n0x75a584\n0x75a58c"]
    BB2["Block 2\n0x75a590\n0x75a590"]
    BB3["Block 3\n0x75a5a4\n0x75a5a4"]
    BB4["Block 4\n0x75a5a8\n0x75a5ac"]
    BB5["Block 5\n0x75a5b0\n0x75a5b4"]
    BB6["Block 6\n0x75a5b8\n0x75a5c4"]
    BB7["Block 7\n0x75a5cc\n0x75a5cc"]
    BB8["Block 8\n0x75a5d0\n0x75a5d0"]
    BB9["Block 9\n0x75a594\n0x75a598"]
    BB10["Block 10\n0x75a59c\n0x75a5a0"]
    BB11["Block 11\n0x75a5d4\n0x75a5d4"]
    BB12["Block 12\n0x75a5d8\n0x75a5e0"]
    BB13["Block 13\n0x75a5e4\n0x75a5f0"]
    BB14["Block 14\n0x75a5f4\n0x75a610"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB14
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a554 | 0x75a580 | 0 | 2 |
| 1 | 0x75a584 | 0x75a58c | 1 | 2 |
| 2 | 0x75a590 | 0x75a590 | 1 | 2 |
| 3 | 0x75a5a4 | 0x75a5a4 | 2 | 2 |
| 4 | 0x75a5a8 | 0x75a5ac | 1 | 2 |
| 5 | 0x75a5b0 | 0x75a5b4 | 2 | 2 |
| 6 | 0x75a5b8 | 0x75a5c4 | 1 | 2 |
| 7 | 0x75a5cc | 0x75a5cc | 1 | 1 |
| 8 | 0x75a5d0 | 0x75a5d0 | 2 | 1 |
| 9 | 0x75a594 | 0x75a598 | 1 | 2 |
| 10 | 0x75a59c | 0x75a5a0 | 1 | 1 |
| 11 | 0x75a5d4 | 0x75a5d4 | 2 | 1 |
| 12 | 0x75a5d8 | 0x75a5e0 | 2 | 2 |
| 13 | 0x75a5e4 | 0x75a5f0 | 1 | 1 |
| 14 | 0x75a5f4 | 0x75a610 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x75a554\n0x75a583"]
    BB1["Block 1\n0x75a584\n0x75a58f"]
    BB2["Block 2\n0x75a590\n0x75a593"]
    BB3["Block 3\n0x75a594\n0x75a59b"]
    BB4["Block 4\n0x75a59c\n0x75a5a3"]
    BB5["Block 5\n0x75a5a4\n0x75a5a7"]
    BB6["Block 6\n0x75a5a8\n0x75a5af"]
    BB7["Block 7\n0x75a5b0\n0x75a5b7"]
    BB8["Block 8\n0x75a5b8\n0x75a5c7"]
    BB9["Block 9\n0x75a5c8\n0x75a5cb"]
    BB10["Block 10\n0x75a5cc\n0x75a5cf"]
    BB11["Block 11\n0x75a5d0\n0x75a5d3"]
    BB12["Block 12\n0x75a5d4\n0x75a5d7"]
    BB13["Block 13\n0x75a5d8\n0x75a5e3"]
    BB14["Block 14\n0x75a5e4\n0x75a5f3"]
    BB15["Block 15\n0x75a5f4\n0x75a613"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a554 | 0x75a583 | 12 |
| 1 | 0x75a584 | 0x75a58f | 3 |
| 2 | 0x75a590 | 0x75a593 | 1 |
| 3 | 0x75a594 | 0x75a59b | 2 |
| 4 | 0x75a59c | 0x75a5a3 | 2 |
| 5 | 0x75a5a4 | 0x75a5a7 | 1 |
| 6 | 0x75a5a8 | 0x75a5af | 2 |
| 7 | 0x75a5b0 | 0x75a5b7 | 2 |
| 8 | 0x75a5b8 | 0x75a5c7 | 4 |
| 9 | 0x75a5c8 | 0x75a5cb | 1 |
| 10 | 0x75a5cc | 0x75a5cf | 1 |
| 11 | 0x75a5d0 | 0x75a5d3 | 1 |
| 12 | 0x75a5d4 | 0x75a5d7 | 1 |
| 13 | 0x75a5d8 | 0x75a5e3 | 3 |
| 14 | 0x75a5e4 | 0x75a5f3 | 4 |
| 15 | 0x75a5f4 | 0x75a613 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 4 | 7 |
| 3 | 8 |
| 2 | 9 |
| 9 | 10 |
| 1 | 11 |
| 0 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPolicePursuit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x328080, 8) |
| call_arg | callee: (ram, 0x328080, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31cf30, 8) |
| call_arg | callee: (ram, 0x32f460, 8) |
| call_arg | callee: (ram, 0x31ceb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PersistPursuit["PersistPursuit"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> PersistPursuit
    FindPlayerWanted_callee["FindPlayerWanted"]
    PersistPursuit -->|"call"| FindPlayerWanted_callee
    NoPolice_callee["NoPolice"]
    PersistPursuit -->|"call"| NoPolice_callee
    NoPolice_callee["NoPolice"]
    PersistPursuit -->|"call"| NoPolice_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PersistPursuit -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    PersistPursuit -->|"call"| FindPlayerWanted_callee
    RemovePursuitCop_callee["RemovePursuitCop"]
    PersistPursuit -->|"call"| RemovePursuitCop_callee
    RemoveExcessPursuitCops_callee["RemoveExcessPursuitCops"]
    PersistPursuit -->|"call"| RemoveExcessPursuitCops_callee
    IsInPursuit_callee["IsInPursuit"]
    PersistPursuit -->|"call"| IsInPursuit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x75a570` | No | Yes | FindPlayerWanted |
| `NoPolice` | `CCullZones` | `0x328080` | `0x75a584` | No | Yes | NoPolice |
| `NoPolice` | `CCullZones` | `0x328080` | `0x75a5a8` | No | Yes | NoPolice |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x75a5dc` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x75a5e8` | No | Yes | FindPlayerWanted |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` | `0x75a5f0` | No | Yes | RemovePursuitCop |
| `RemoveExcessPursuitCops` | `CWanted` | `0x32f460` | `0x75a5f8` | No | Yes | RemoveExcessPursuitCops |
| `IsInPursuit` | `CWanted` | `0x31ceb0` | `0x75a610` | No | Yes | IsInPursuit |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d88` | — | — | INDIRECTION | No | Yes |
| `0x8ff7f0` | — | — | DATA | No | Yes |
| `0x75a358` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPolicePursuit::PersistPursuit | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`

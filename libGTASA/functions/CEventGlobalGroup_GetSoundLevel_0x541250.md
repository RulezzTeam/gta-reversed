# Function: `GetSoundLevel`

> **Qualified Name:** `CEventGlobalGroup::GetSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541250` |
| **Signature** | `float GetSoundLevel(CEventGlobalGroup * this, CEntity * pCause, CVector * vecPos)` |
| **Return Type** | `float` |
| **Namespace** | `CEventGlobalGroup` |
| **Class** | `CEventGlobalGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x541250` .. `0x541303` |

## Function Metadata

**Comment:**

EventGroup.cpp:461
DWARF DIE: 79d5c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetSoundLevel(CEventGlobalGroup * this, CEntity * pCause, CVector * vecPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541250
 * Qualified namespace: CEventGlobalGroup
 * Class / struct (namespace): CEventGlobalGroup
 * Signature: float GetSoundLevel(CEventGlobalGroup * this, CEntity * pCause, CVector * vecPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSoundLevel @ 0x32a1f0 | CEvent
 * CALLEE: CalcSoundLevelIncrement @ 0x322890 | CEvent
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:461
   DWARF DIE: 79d5c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetSoundLevel(CEventGlobalGroup * this, CEntity * pCause, CVector
   * vecPos) */

float __thiscall
CEventGlobalGroup::GetSoundLevel(CEventGlobalGroup *this,CEntity *pCause,CVector *vecPos)

{
  uint uVar1;
  long lVar2;
  float fVar3;
  float fOrig;
  
                    /* Unresolved local var: float fEventNoise@[???]
                       Unresolved local var: float fNoiseTotal@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if ((this->super_CEventGroup).m_iNoOfEvents < 1) {
    fOrig = 0.0;
  }
  else {
    lVar2 = 0;
    fOrig = 0.0;
    do {
      uVar1 = (*(this->super_CEventGroup).m_events[lVar2]->_vptr_CEvent[0xb])();
      if (((pCause == (CEntity *)0x0) || ((CEntity *)(ulong)uVar1 == pCause)) &&
         (fVar3 = CEvent::GetSoundLevel((this->super_CEventGroup).m_events[lVar2],pCause,vecPos),
         0.0 < fVar3)) {
        fVar3 = CEvent::CalcSoundLevelIncrement(fOrig,fVar3);
        fOrig = fOrig + fVar3;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (this->super_CEventGroup).m_iNoOfEvents);
  }
  return fOrig;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54126c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x54126c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54126c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54127c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x54127c` | **CBRANCH** | `` | `(ram, 0x5412e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x541280` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x541288` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x54128c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x54128c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54128c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54128c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54128c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000070, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54128c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x541290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 14 | `0x541290` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x541294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x541294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x541298` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x541298` | **INT_ZEXT** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x541298` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 20 | `0x54129c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x54129c` | **CBRANCH** | `` | `(ram, 0x5412a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5412a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x5412a4` | **CBRANCH** | `` | `(ram, 0x5412d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5412a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x5412a8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5412a8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000088, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5412a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5412b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a1f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 29 | `0x5412c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 30 | `0x5412c0` | **CBRANCH** | `` | `(ram, 0x5412d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5412c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322890, 8), (register, 0x5100, 4), (register, 0x5000, 4)` | Direct function call |
| 32 | `0x5412cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 33 | `0x5412d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5412d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x5412d0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5412d0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5412d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5412d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x5412dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 40 | `0x5412dc` | **CBRANCH** | `` | `(ram, 0x54128c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5412e4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x5412e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x541300` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 44 | `0x541300` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecPos | (register, 0x4010, 8) | ? | — | 94 | 94 | 0 |
| fOrig | (register, 0x5100, 4) | ? | — | 351 | 452 | 101 |
| fOrig | (register, 0x5100, 4) | ? | — | 416 | 452 | 36 |
| fOrig | (register, 0x5100, 4) | ? | — | 118 | 451 | 333 |
| fOrig | (register, 0x5100, 4) | ? | — | 412 | 449 | 37 |
| fOrig | (register, 0x5100, 4) | ? | — | 449 | 452 | 3 |
| fOrig | (register, 0x5100, 4) | ? | — | 119 | 451 | 332 |
| pCause | (register, 0x4008, 8) | ? | — | 73 | 94 | 21 |
| this | (register, 0x4000, 8) | ? | — | 523 | 532 | 9 |
| fVar3 | (register, 0x5000, 4) | ? | — | 94 | 118 | 24 |
| fVar3 | (register, 0x5000, 4) | ? | — | 118 | 119 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 130 | 344 | 214 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 130 | 543 | 413 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 47 | 344 | 297 |
| uVar1 | (register, 0x4000, 4) | ? | — | 72 | 316 | 244 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecPos | CVector * | 1 |
| pCause | CEntity * | 1 |
| this | CEventGlobalGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fOrig | (register, 0x5100, 4) | 0x5412e8 | COPY@0x541300 |
| fOrig | (register, 0x5100, 4) | 0x54128c | CALL@0x5412c8, FLOAT_ADD@0x5412cc, MULTIEQUAL@0x5412d0, MULTIEQUAL@0x5412d0 |
| fOrig | (register, 0x5100, 4) | 0x5412d0 | MULTIEQUAL@0x54128c, MULTIEQUAL@0x5412e8 |
| lVar2 | (register, 0x40b0, 8) | 0x54128c | PTRADD@0x54128c, PTRADD@0x5412a8, INT_ADD@0x5412d4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541250 | — |
| block_1 | BlockNode | B1 | 0x5412e4 | — |
| block_2 | BlockNode | B2 | 0x541280 | — |
| block_3 | BlockNode | B3 | 0x54128c | — |
| block_4 | BlockNode | B4 | 0x5412a0 | — |
| block_5 | BlockNode | B5 | 0x5412a8 | — |
| block_6 | BlockNode | B6 | 0x5412c4 | — |
| block_7 | BlockNode | B7 | 0x5412d0 | — |
| block_8 | BlockNode | B8 | 0x5412e8 | — |
| stmt_0 | StmtNode | load | 0x54126c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54126c | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54126c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54127c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x54127c | 4 |
| expr_9 | ExprNode | None (ram, 0x5412e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x541280 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541288 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x54128c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54128c | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54128c | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x54128c | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54128c | 11 |
| expr_23 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000070, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54128c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x541290 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x541290 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x541294 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x541294 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x541298 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x541298 | 18 |
| expr_37 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x541298 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000108, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54129c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x54129c | 21 |
| expr_43 | ExprNode | None (ram, 0x5412a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5412a0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5412a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x5412d0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5412a8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5412a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5412a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000088, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5412a8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | call | 0x5412b4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x32a1f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x5412c0 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5412c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x5412d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5412c8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0x322890, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x5412cc | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | load | 0x5412d0 | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5412d0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5412d0 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x5412d0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5412d0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5412d4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5412dc | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5412dc | 40 |
| expr_81 | ExprNode | None (ram, 0x54128c, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5412e4 | 41 |
| expr_83 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5412e8 | 42 |
| expr_85 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_86 | StmtNode | return | 0x541300 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x541300 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54126c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x54126c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54126c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x10, 8) | inferred |
| 3 | 0x54127c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x54127c | if ((unique, 0x2400, 1)) goto (ram, 0x5412e4, 1) |  | (ram, 0x5412e4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x541280 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x541288 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x54128c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x54128c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x54128c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 10 | 0x54128c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54128c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x18, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000070, 8), (const, 0x18, 8) | inferred |
| 12 | 0x54128c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x541290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 14 | 0x541290 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x541294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x541294 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 17 | 0x541298 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x541298 | (unique, 0x10000108, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000108, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x541298 | (register, 0x4000, 8) = cast((unique, 0x10000108, 8)) | (register, 0x4000, 8) | (unique, 0x10000108, 8) | inferred |
| 20 | 0x54129c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54129c | if ((unique, 0x31600, 1)) goto (ram, 0x5412a8, 1) |  | (ram, 0x5412a8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5412a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x5412a4 | if ((register, 0x108, 1)) goto (ram, 0x5412d0, 1) |  | (ram, 0x5412d0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5412a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x5412a8 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5412a8 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x18, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000088, 8), (const, 0x18, 8) | inferred |
| 27 | 0x5412a8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5412b4 | (register, 0x5000, 4) = (ram, 0x32a1f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x32a1f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 29 | 0x5412c0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x5412c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5412d0, 1) |  | (ram, 0x5412d0, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x5412c8 | (register, 0x5000, 4) = (ram, 0x322890, 8)((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322890, 8), (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5412cc | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x5412d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5412d0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x5412d0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 36 | 0x5412d0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5412d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 38 | 0x5412d4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 39 | 0x5412dc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x5412dc | if ((unique, 0x2400, 1)) goto (ram, 0x54128c, 1) |  | (ram, 0x54128c, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x5412e4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x5412e8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 43 | 0x541300 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 44 | 0x541300 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x541250\n0x54127c"]
    BB1["Block 1\n0x5412e4\n0x5412e4"]
    BB2["Block 2\n0x541280\n0x541288"]
    BB3["Block 3\n0x54128c\n0x54129c"]
    BB4["Block 4\n0x5412a0\n0x5412a4"]
    BB5["Block 5\n0x5412a8\n0x5412c0"]
    BB6["Block 6\n0x5412c4\n0x5412cc"]
    BB7["Block 7\n0x5412d0\n0x5412dc"]
    BB8["Block 8\n0x5412e8\n0x541300"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541250 | 0x54127c | 0 | 2 |
| 1 | 0x5412e4 | 0x5412e4 | 1 | 1 |
| 2 | 0x541280 | 0x541288 | 1 | 1 |
| 3 | 0x54128c | 0x54129c | 2 | 2 |
| 4 | 0x5412a0 | 0x5412a4 | 1 | 2 |
| 5 | 0x5412a8 | 0x5412c0 | 2 | 2 |
| 6 | 0x5412c4 | 0x5412cc | 1 | 1 |
| 7 | 0x5412d0 | 0x5412dc | 3 | 2 |
| 8 | 0x5412e8 | 0x541300 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x541250\n0x54127f"]
    BB1["Block 1\n0x541280\n0x54128b"]
    BB2["Block 2\n0x54128c\n0x54129f"]
    BB3["Block 3\n0x5412a0\n0x5412a7"]
    BB4["Block 4\n0x5412a8\n0x5412c3"]
    BB5["Block 5\n0x5412c4\n0x5412cf"]
    BB6["Block 6\n0x5412d0\n0x5412df"]
    BB7["Block 7\n0x5412e0\n0x5412e3"]
    BB8["Block 8\n0x5412e4\n0x5412e7"]
    BB9["Block 9\n0x5412e8\n0x541303"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541250 | 0x54127f | 12 |
| 1 | 0x541280 | 0x54128b | 3 |
| 2 | 0x54128c | 0x54129f | 5 |
| 3 | 0x5412a0 | 0x5412a7 | 2 |
| 4 | 0x5412a8 | 0x5412c3 | 7 |
| 5 | 0x5412c4 | 0x5412cf | 3 |
| 6 | 0x5412d0 | 0x5412df | 4 |
| 7 | 0x5412e0 | 0x5412e3 | 1 |
| 8 | 0x5412e4 | 0x5412e7 | 1 |
| 9 | 0x5412e8 | 0x541303 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecPos | CVector * |
| parameter | pCause | CEntity * |
| parameter | this | CEventGlobalGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32a1f0, 8) |
| call_arg | callee: (ram, 0x322890, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundLevel["GetSoundLevel"]
    GetSoundLevel_caller["GetSoundLevel"]
    GetSoundLevel_caller --> GetSoundLevel
    None_callee[""]
    GetSoundLevel --->|"indirect"| None_callee
    GetSoundLevel_callee["GetSoundLevel"]
    GetSoundLevel -->|"call"| GetSoundLevel_callee
    CalcSoundLevelIncrement_callee["CalcSoundLevelIncrement"]
    GetSoundLevel -->|"call"| CalcSoundLevelIncrement_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundLevel` | `CEventGlobalGroup` | `0x32c890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541298` | Yes | No |  |
| `GetSoundLevel` | `CEvent` | `0x32a1f0` | `0x5412b4` | No | Yes | GetSoundLevel |
| `CalcSoundLevelIncrement` | `CEvent` | `0x322890` | `0x5412c8` | No | Yes | CalcSoundLevelIncrement |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474f8` | — | — | DATA | No | Yes |
| `0x32c89c` | CEventGlobalGroup::GetSoundLevel | CEventGlobalGroup | COMPUTED_CALL | Yes | Yes |
| `0x873ff8` | — | — | INDIRECTION | No | Yes |
| `0x8be600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventGlobalGroup::GetSoundLevel | CEventGlobalGroup | WRITE | Yes | Yes |

## Class Context: `CEventGlobalGroup`

```mermaid
classDiagram
    class CEventGlobalGroup {
        CEventGroup super_CEventGroup
        AddEventsToGroup()
        GetSoundLevel()
        AddEventsToPed()
        CEventGlobalGroup()
        virtual ~CEventGlobalGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb78`

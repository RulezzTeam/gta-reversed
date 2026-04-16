# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsOutCar::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71607c` |
| **Signature** | `bool ProcessPed(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x71607c` .. `0x716113` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:6099
DWARF DIE: f3048c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71607c
 * Qualified namespace: CTaskSimpleWaitUntilPedIsOutCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsOutCar
 * Signature: bool ProcessPed(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CTaskSimpleWaitUntilPedIsOutCar * | CTaskSimpleWaitUntilPedIsOutCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:6099
   DWARF DIE: f3048c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilPedIsOutCar * this, CPed * pPed) */

bool __thiscall
CTaskSimpleWaitUntilPedIsOutCar::ProcessPed(CTaskSimpleWaitUntilPedIsOutCar *this,CPed *pPed)

{
  bool bVar1;
  CPed *pCVar2;
  float fVar3;
  CTaskSimpleStandStill CStack_48;
  
  pCVar2 = this->m_pTargetPed;
  if (pCVar2 == (CPed *)0x0) {
    bVar1 = true;
  }
  else {
    if (this->m_bFirstTime != false) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskSimpleStandStill task@[???]
                       Unresolved local var: float fDesiredHeading@[???] */
      this->m_bFirstTime = false;
      CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_48,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed(&CStack_48,pPed);
      fVar3 = CGeneral::GetRadianAngleBetweenPoints
                        ((this->m_vDir).super_RwV3d.x,(this->m_vDir).super_RwV3d.y,0.0,0.0);
      fVar3 = CGeneral::LimitRadianAngle(fVar3);
      pPed->m_fDesiredHeading = fVar3;
      CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_48);
      pCVar2 = this->m_pTargetPed;
    }
    bVar1 = ((pCVar2->m_nPedFlags).field_0x1 & 1) == 0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x716090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x716098` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x716098` | **CBRANCH** | `` | `(ram, 0x716100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71609c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x71609c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7160a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7160a0` | **CBRANCH** | `` | `(ram, 0x7160f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7160a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7160b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x7160b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7160bc` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 12 | `0x7160c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7160c8` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x7160cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 15 | `0x7160cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7160cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7160cc` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7160cc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7160cc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7160cc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7160cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7160d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 23 | `0x7160dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 24 | `0x7160e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7160e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x7160e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7160e8` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x7160ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7160ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7160f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x7160f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7160f0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7160f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7160f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x7160f4` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x7160fc` | **BRANCH** | `` | `(ram, 0x716104, 1)` | Unconditional jump to target address |
| 37 | `0x716100` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x716104` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x716110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x716110` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 282 | 481 | 199 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 22 | 282 | 260 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 105 | 282 | 177 |
| bVar1 | (register, 0x108, 1) | ? | — | 111 | 437 | 326 |
| bVar1 | (register, 0x4000, 1) | ? | — | 240 | 437 | 197 |
| bVar1 | (register, 0x4000, 1) | ? | — | 437 | 438 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 90 | 92 | 2 |
| fVar3 | (register, 0x5000, 4) | ? | — | 92 | 101 | 9 |
| this | (register, 0x4000, 8) | ? | — | 469 | 480 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 64 | 479 | 415 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilPedIsOutCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x7160f0 | PTRSUB@0x7160f0 |
| bVar1 | (register, 0x4000, 1) | 0x716104 | COPY@0x716110 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71607c | — |
| block_1 | BlockNode | B1 | 0x716100 | — |
| block_2 | BlockNode | B2 | 0x71609c | — |
| block_3 | BlockNode | B3 | 0x7160a4 | — |
| block_4 | BlockNode | B4 | 0x7160f0 | — |
| block_5 | BlockNode | B5 | 0x716104 | — |
| stmt_0 | StmtNode | load | 0x716090 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x716090 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716098 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x716098 | 3 |
| expr_7 | ExprNode | None (ram, 0x716100, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71609c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71609c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7160a0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7160a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7160f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7160a8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7160b8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7160b8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7160bc | 11 |
| expr_23 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x7160c0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7160c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7160cc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7160cc | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7160cc | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7160cc | 17 |
| expr_35 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7160cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7160cc | 19 |
| expr_39 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7160cc | 20 |
| expr_41 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7160cc | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b7, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7160d8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_46 | StmtNode | call | 0x7160dc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7160e0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7160e4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7160e4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7160e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7160ec | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7160ec | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7160f0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7160f0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7160f0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7160f0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009f, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7160f4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7160f4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x7160fc | 36 |
| expr_73 | ExprNode | None (ram, 0x716104, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x716100 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x716104 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | return | 0x716110 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x716110 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x716090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x716098 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x716098 | if ((unique, 0x31600, 1)) goto (ram, 0x716100, 1) |  | (ram, 0x716100, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x71609c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x71609c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7160a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7160a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7160f0, 1) |  | (ram, 0x7160f0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7160a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 9 | 0x7160b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x7160b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7160bc | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 12 | 0x7160c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 13 | 0x7160c8 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x7160cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 15 | 0x7160cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7160cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x7160cc | (unique, 0x1000006f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7160cc | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x7160cc | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7160cc | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7160cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b7, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7160d8 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 23 | 0x7160dc | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x7160e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 25 | 0x7160e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 26 | 0x7160e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 27 | 0x7160e8 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x7160ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7160ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x7160f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x7160f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x7160f0 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 33 | 0x7160f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8) | inferred |
| 34 | 0x7160f4 | (register, 0x108, 1) = int_equal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 35 | 0x7160f4 | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x7160fc | branch((ram, 0x716104, 1)) |  | (ram, 0x716104, 1) | inferred |
| 37 | 0x716100 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x716104 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x716110 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x716110 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71607c\n0x716098"]
    BB1["Block 1\n0x716100\n0x716100"]
    BB2["Block 2\n0x71609c\n0x7160a0"]
    BB3["Block 3\n0x7160a4\n0x7160ec"]
    BB4["Block 4\n0x7160f0\n0x7160fc"]
    BB5["Block 5\n0x716104\n0x716110"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71607c | 0x716098 | 0 | 2 |
| 1 | 0x716100 | 0x716100 | 1 | 1 |
| 2 | 0x71609c | 0x7160a0 | 1 | 2 |
| 3 | 0x7160a4 | 0x7160ec | 1 | 1 |
| 4 | 0x7160f0 | 0x7160fc | 2 | 1 |
| 5 | 0x716104 | 0x716110 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71607c\n0x71609b"]
    BB1["Block 1\n0x71609c\n0x7160a3"]
    BB2["Block 2\n0x7160a4\n0x7160ef"]
    BB3["Block 3\n0x7160f0\n0x7160ff"]
    BB4["Block 4\n0x716100\n0x716103"]
    BB5["Block 5\n0x716104\n0x716113"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71607c | 0x71609b | 8 |
| 1 | 0x71609c | 0x7160a3 | 2 |
| 2 | 0x7160a4 | 0x7160ef | 19 |
| 3 | 0x7160f0 | 0x7160ff | 4 |
| 4 | 0x716100 | 0x716103 | 1 |
| 5 | 0x716104 | 0x716113 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilPedIsOutCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ProcessPed -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessPed -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    ProcessPed -->|"call"| _CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7160bc` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x7160c8` | No | Yes | ProcessPed |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7160d8` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7160dc` | No | Yes | LimitRadianAngle |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x7160e8` | No | Yes | ~CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881518` | — | — | INDIRECTION | No | Yes |
| `0x8f4fd8` | — | — | DATA | No | Yes |
| `0x937880` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsOutCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsOutCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bFirstTime
        CVector m_vDir
        CTaskSimpleWaitUntilPedIsOutCar()
        CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ~CTaskSimpleWaitUntilPedIsOutCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937828`

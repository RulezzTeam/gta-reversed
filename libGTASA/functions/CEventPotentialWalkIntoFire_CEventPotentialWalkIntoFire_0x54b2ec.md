# Function: `CEventPotentialWalkIntoFire`

> **Qualified Name:** `CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b2ec` |
| **Signature** | `void CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this, CVector * vFirePos, float fStrength, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoFire` |
| **Class** | `CEventPotentialWalkIntoFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x54b2ec` .. `0x54b353` |

## Function Metadata

**Comment:**

Events.cpp:6960
DWARF DIE: 7bf0e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this, CVector * vFirePos, float fStrength, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b2ec
 * Qualified namespace: CEventPotentialWalkIntoFire
 * Class / struct (namespace): CEventPotentialWalkIntoFire
 * Signature: void CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this, CVector * vFirePos, float fStrength, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CEventPotentialWalkIntoFire * | CEventPotentialWalkIntoFire
 * TYPE: CVector * | CVector
 * TYPE: int | int
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoFire": ignoring overlapping field "m_vFirePos" */
/* Events.cpp:6960
   DWARF DIE: 7bf0e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire * this,
   CVector * vFirePos, float fStrength, int iMoveState) */

void __thiscall
CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire
          (CEventPotentialWalkIntoFire *this,CVector *vFirePos,float fStrength,int iMoveState)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEvent_0092e538;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  fVar2 = *(float *)(&DAT_00844a04 + (ulong)(fStrength < 2.0) * 4);
  *(RwReal *)&this->field_0x1c = (vFirePos->super_RwV3d).z;
  uVar1 = *(undefined8 *)&vFirePos->super_RwV3d;
  fVar3 = 1.05;
  if (1.0 <= fStrength) {
    fVar3 = fVar2;
  }
  this->m_iMoveState = iMoveState;
  *(undefined8 *)&(this->super_CEventEditableResponse).field_0x14 = uVar1;
  this->m_fStrength = fStrength;
  this->m_fFireRadius = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x54b304` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54b304` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000019, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54b30c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 4 | `0x54b318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x10000119, 8)` | Store value to memory address |
| 5 | `0x54b318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x54b318` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x92e538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54b318` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54b318` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54b318` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54b318` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54b318` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54b318` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54b318` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54b318` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54b318` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54b318` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54b318` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54b318` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54b318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x54b318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0xc801, 3)` | Store value to memory address |
| 21 | `0x54b318` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 22 | `0x54b318` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 23 | `0x54b31c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x54b320` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 25 | `0x54b320` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x54b320` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 27 | `0x54b320` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x844a04, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54b320` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 29 | `0x54b324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x54b324` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54b324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54b32c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f866666, 4)` | Direct copy/assignment of a value |
| 33 | `0x54b334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x54b334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54b334` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x54b338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 37 | `0x54b338` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54b338` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 39 | `0x54b33c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x54b340` | **CBRANCH** | `` | `(ram, 0x54b344, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x54b340` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 42 | `0x54b340` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x54b344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 44 | `0x54b344` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x54b344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x54b348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4040, 8)` | Store value to memory address |
| 47 | `0x54b348` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54b348` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000069, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54b348` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x54b34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x54b34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 52 | `0x54b34c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54b34c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54b350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (unique, 0x10000111, 4) | ? | — | 130 | 184 | 54 |
| fVar3 | (unique, 0x10000115, 4) | ? | — | 130 | 185 | 55 |
| fVar3 | (register, 0x5020, 4) | ? | — | 112 | 130 | 18 |
| fVar2 | (register, 0x5020, 4) | ? | — | 55 | 185 | 130 |
| uVar1 | (register, 0x4040, 8) | ? | — | 78 | 108 | 30 |
| this | (register, 0x4000, 8) | ? | — | 151 | 179 | 28 |
| vFirePos | (register, 0x4008, 8) | ? | — | 156 | 159 | 3 |
| iMoveState | (register, 0x4010, 4) | ? | — | 105 | 105 | 0 |
| fStrength | (register, 0x5000, 4) | ? | — | 110 | 143 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoFire * | 1 |
| vFirePos | CVector * | 1 |
| iMoveState | int | 1 |
| fStrength | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x54b344 | STORE@0x54b34c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b2ec | — |
| block_1 | BlockNode | B1 | 0x54b340 | — |
| block_2 | BlockNode | B2 | 0x54b344 | — |
| stmt_0 | StmtNode | store | 0x54b304 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x54b304 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b304 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000019, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b30c | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x54b318 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x10000119, 8) | — | — |
| stmt_10 | StmtNode | store | 0x54b318 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b318 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x92e538, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b318 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b318 | 8 |
| expr_17 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54b318 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b318 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b318 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b318 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54b318 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54b318 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54b318 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b318 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54b318 | 17 |
| expr_35 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54b318 | 18 |
| expr_37 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0xd, 8) | — | — |
| stmt_38 | StmtNode | store | 0x54b318 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x54b318 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0xc801, 3) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b318 | 21 |
| expr_43 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000011, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54b318 | 22 |
| expr_45 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000109, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54b31c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b320 | 24 |
| expr_49 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54b320 | 25 |
| expr_51 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_52 | StmtNode | load | 0x54b320 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b320 | 27 |
| expr_55 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x844a04, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b320 | 28 |
| expr_57 | ExprNode | (unique, 0x10000129, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_58 | StmtNode | load | 0x54b324 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b324 | 30 |
| expr_61 | ExprNode | (unique, 0x10000041, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54b324 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54b32c | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x3f866666, 4) | — | — |
| stmt_66 | StmtNode | store | 0x54b334 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x54b334 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54b334 | 35 |
| expr_71 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x54b338 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54b338 | 37 |
| expr_75 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54b338 | 38 |
| expr_77 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000059, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b33c | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x54b340 | 40 |
| expr_81 | ExprNode | None (ram, 0x54b344, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x54b340 | 41 |
| expr_83 | ExprNode | (unique, 0x10000111, 4) (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54b340 | 42 |
| expr_85 | ExprNode | (unique, 0x10000115, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | store | 0x54b344 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x54b344 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (unique, 0x10000111, 4), (unique, 0x10000115, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x54b344 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | store | 0x54b348 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54b348 | 47 |
| expr_95 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54b348 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000069, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54b348 | 49 |
| expr_99 | ExprNode | (unique, 0x10000141, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x54b34c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | store | 0x54b34c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x54b34c | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54b34c | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | return | 0x54b350 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b304 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x54b304 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54b304 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000019, 8), (const, 0x10, 8) | inferred |
| 3 | 0x54b30c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 4 | 0x54b318 | *((unique, 0x100000b9, 8)) = (unique, 0x10000119, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x10000119, 8) | exact |
| 5 | 0x54b318 | *((unique, 0x100000d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | exact |
| 6 | 0x54b318 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x92e538, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x92e538, 8) | inferred |
| 7 | 0x54b318 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54b318 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54b318 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54b318 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54b318 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54b318 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x54b318 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54b318 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 15 | 0x54b318 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0xc, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0xc, 8) | inferred |
| 16 | 0x54b318 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54b318 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54b318 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000101, 8), (const, 0xd, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0xd, 8) | inferred |
| 19 | 0x54b318 | *((unique, 0x100000f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | exact |
| 20 | 0x54b318 | *((unique, 0x10000121, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0xc801, 3) | exact |
| 21 | 0x54b318 | (unique, 0x10000119, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000011, 8) | inferred |
| 22 | 0x54b318 | (unique, 0x10000121, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000109, 8) | inferred |
| 23 | 0x54b31c | (register, 0x4040, 8) = int_zext((register, 0x100, 1)) | (register, 0x4040, 8) | (register, 0x100, 1) | inferred |
| 24 | 0x54b320 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 25 | 0x54b320 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000009, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 26 | 0x54b320 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 27 | 0x54b320 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x844a04, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x844a04, 8) | inferred |
| 28 | 0x54b320 | (unique, 0x10000129, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000129, 8) | (unique, 0x1a5600, 8) | inferred |
| 29 | 0x54b324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x54b324 | (unique, 0x10000041, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54b324 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 32 | 0x54b32c | (register, 0x5060, 4) = copy((const, 0x3f866666, 4)) | (register, 0x5060, 4) | (const, 0x3f866666, 4) | inferred |
| 33 | 0x54b334 | *((unique, 0x10000131, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x54b334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x54b334 | (unique, 0x10000131, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000131, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x54b338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 37 | 0x54b338 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54b338 | (unique, 0x10000139, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000059, 8) | inferred |
| 39 | 0x54b33c | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x54b340 | if ((register, 0x100, 1)) goto (ram, 0x54b344, 1) |  | (ram, 0x54b344, 1), (register, 0x100, 1) | inferred |
| 41 | 0x54b340 | (unique, 0x10000111, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000111, 4) | (register, 0x5060, 4) | inferred |
| 42 | 0x54b340 | (unique, 0x10000115, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000115, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x54b344 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 44 | 0x54b344 | (register, 0x5020, 4) = phi((unique, 0x10000111, 4), (unique, 0x10000115, 4)) | (register, 0x5020, 4) | (unique, 0x10000111, 4), (unique, 0x10000115, 4) | inferred |
| 45 | 0x54b344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 46 | 0x54b348 | *((unique, 0x10000141, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4040, 8) | exact |
| 47 | 0x54b348 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x54b348 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x14, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000069, 8), (const, 0x14, 8) | inferred |
| 49 | 0x54b348 | (unique, 0x10000141, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000141, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x54b34c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 51 | 0x54b34c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 52 | 0x54b34c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x54b34c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 54 | 0x54b350 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54b2ec\n0x54b340"]
    BB1["Block 1\n0x54b340\n0x54b340"]
    BB2["Block 2\n0x54b344\n0x54b350"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b2ec | 0x54b340 | 0 | 2 |
| 1 | 0x54b340 | 0x54b340 | 1 | 1 |
| 2 | 0x54b344 | 0x54b350 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54b2ec\n0x54b353"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b2ec | 0x54b353 | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoFire * |
| parameter | vFirePos | CVector * |
| parameter | iMoveState | int |
| parameter | fStrength | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialWalkIntoFire["CEventPotentialWalkIntoFire"]
    CEventPotentialWalkIntoFire_caller["CEventPotentialWalkIntoFire"]
    CEventPotentialWalkIntoFire_caller --> CEventPotentialWalkIntoFire
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventPotentialWalkIntoFire` | `CEventPotentialWalkIntoFire` | `0x32ab50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946658` | — | — | DATA | No | Yes |
| `0x32ab5c` | CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire | CEventPotentialWalkIntoFire | COMPUTED_CALL | Yes | Yes |
| `0x8748a8` | — | — | INDIRECTION | No | Yes |
| `0x8c0720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CEventPotentialWalkIntoFire::CEventPotentialWalkIntoFire | CEventPotentialWalkIntoFire | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoFire`

```mermaid
classDiagram
    class CEventPotentialWalkIntoFire {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        float m_fStrength
        float m_fFireRadius
        int m_iMoveState
        CEventPotentialWalkIntoFire()
        CEventPotentialWalkIntoFire()
        virtual ~CEventPotentialWalkIntoFire()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e528`

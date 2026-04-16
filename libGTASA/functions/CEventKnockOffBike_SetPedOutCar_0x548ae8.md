# Function: `SetPedOutCar`

> **Qualified Name:** `CEventKnockOffBike::SetPedOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548ae8` |
| **Signature** | `void SetPedOutCar(CEventKnockOffBike * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x548ae8` .. `0x548bab` |

## Function Metadata

**Comment:**

Events.cpp:5281
DWARF DIE: 7b9892
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPedOutCar(CEventKnockOffBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548ae8
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: void SetPedOutCar(CEventKnockOffBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: RemoveCarSitAnim @ 0x323260 | CCarEnterExit
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0  | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   CVehicle *   8   m_pTargetVehicle   ""
   24   int   4   m_iTargetDoor   ""
   28   bool   1   m_bSwitchOffEngine   ""
   29   bool   1   m_bWarpingOutOfCar   ""
   30   bool   1   m_bFallingOutOfCar   ""
   31   bool   1   m_bKnockedOffBike   ""
   32   uint8   1   m_nDoorFlagsToClear   ""
   33   uint8   1   m_nNumGettingInToClear   ""
}
Length: 40 Alignment: 8
 * TYPE: CPed * | CPed
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5281
   DWARF DIE: 7b9892
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPedOutCar(CEventKnockOffBike * this, CPed * pPed) */

void __thiscall CEventKnockOffBike::SetPedOutCar(CEventKnockOffBike *this,CPed *pPed)

{
  int iTargetDoor;
  CVehicle *pTargetVehicle;
  CTaskSimpleCarSetPedOut CStack_48;
  
                    /* Unresolved local var: CTaskSimpleCarSetPedOut taskSetPedOut@[???] */
  pTargetVehicle = this->m_pVehicle;
  iTargetDoor = 10;
  this->m_nExitDoor = '\n';
  if (pTargetVehicle->pDriver != pPed) {
    if (pTargetVehicle->m_baseVehicleType == 9) {
LAB_00548b20:
      iTargetDoor = 0xb;
    }
    else if (pTargetVehicle->pPassengers[0] == pPed) {
      iTargetDoor = 8;
    }
    else {
      if (pTargetVehicle->pPassengers[1] == pPed) goto LAB_00548b20;
      if (pTargetVehicle->pPassengers[2] != pPed) {
        iTargetDoor = 10;
        goto LAB_00548b64;
      }
      iTargetDoor = 9;
    }
  }
  this->m_nExitDoor = (int8)iTargetDoor;
LAB_00548b64:
  CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(&CStack_48,pTargetVehicle,iTargetDoor,true);
                    /* Begin: inline void SetKnockedOffBike(CTaskSimpleCarSetPedOut * this) */
  CStack_48.m_bKnockedOffBike = true;
  CStack_48.m_bSwitchOffEngine = false;
  CTaskSimpleCarSetPedOut::ProcessPed(&CStack_48,pPed);
  CCarEnterExit::RemoveCarSitAnim(pPed);
  CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(&CStack_48);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x548af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x548afc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 3 | `0x548b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 4 | `0x548b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x548b08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x548b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x548b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 8 | `0x548b10` | **CBRANCH** | `` | `(ram, 0x548b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x548b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x548b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x548b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 12 | `0x548b1c` | **CBRANCH** | `` | `(ram, 0x548b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x548b20` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 14 | `0x548b24` | **BRANCH** | `` | `(ram, 0x548b60, 1)` | Unconditional jump to target address |
| 15 | `0x548b28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x548b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x548b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x548b30` | **CBRANCH** | `` | `(ram, 0x548b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x548b34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x548b34` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x548b34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x548b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x548b3c` | **CBRANCH** | `` | `(ram, 0x548b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x548b40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x548b40` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x548b40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x548b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 28 | `0x548b48` | **CBRANCH** | `` | `(ram, 0x548b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x548b4c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 30 | `0x548b50` | **BRANCH** | `` | `(ram, 0x548b64, 1)` | Unconditional jump to target address |
| 31 | `0x548b54` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 32 | `0x548b58` | **BRANCH** | `` | `(ram, 0x548b60, 1)` | Unconditional jump to target address |
| 33 | `0x548b5c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 34 | `0x548b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 35 | `0x548b60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x548b60` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x548b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x548b64` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x548b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x548b74` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (reg...` | Direct function call |
| 41 | `0x548b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x548b80` | **COPY** | `(stack, 0xffffffffffffffd7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x548b84` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x548b88` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x548b88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x548b88` | **INDIRECT** | `(stack, 0xffffffffffffffd7, 1)` | `(stack, 0xffffffffffffffd7, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x548b90` | **CALL** | `` | `(ram, 0x323260, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x548b90` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x548b90` | **INDIRECT** | `(stack, 0xffffffffffffffd7, 1)` | `(stack, 0xffffffffffffffd7, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x548b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x548b98` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x548b98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x548b98` | **INDIRECT** | `(stack, 0xffffffffffffffd7, 1)` | `(stack, 0xffffffffffffffd7, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x548ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_48 | (stack, 0xffffffffffffffd4, 1) | ? | — | 85 | 311 | 226 |
| CStack_48 | (stack, 0xffffffffffffffd4, 1) | ? | — | 311 | 312 | 1 |
| CStack_48 | (stack, 0xffffffffffffffd4, 1) | ? | — | 312 | 313 | 1 |
| CStack_48 | (stack, 0xffffffffffffffd4, 1) | ? | — | 313 | 313 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 33 | 151 | 118 |
| this | (register, 0x4000, 8) | ? | — | 336 | 345 | 9 |
| pTargetVehicle | (register, 0x4040, 8) | ? | — | 21 | 343 | 322 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 70 | 301 | 231 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 189 | 301 | 112 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 300 | 306 | 6 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 300 | 305 | 5 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 300 | 304 | 4 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 300 | 303 | 3 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 301 | 302 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventKnockOffBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iTargetDoor | (register, 0x4010, 4) | 0x548b64 | CALL@0x548b74 |
| iTargetDoor | (register, 0x4010, 4) | 0x548b60 | SUBPIECE@0x548b60, MULTIEQUAL@0x548b64 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548ae8 | — |
| block_1 | BlockNode | B1 | 0x548b14 | — |
| block_2 | BlockNode | B2 | 0x548b28 | — |
| block_3 | BlockNode | B3 | 0x548b54 | — |
| block_4 | BlockNode | B4 | 0x548b34 | — |
| block_5 | BlockNode | B5 | 0x548b40 | — |
| block_6 | BlockNode | B6 | 0x548b5c | — |
| block_7 | BlockNode | B7 | 0x548b4c | — |
| block_8 | BlockNode | B8 | 0x548b20 | — |
| block_9 | BlockNode | B9 | 0x548b60 | — |
| block_10 | BlockNode | B10 | 0x548b64 | — |
| stmt_0 | StmtNode | load | 0x548af8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x548af8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x548afc | 2 |
| expr_5 | ExprNode | (register, 0x4010, 4) (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | store | 0x548b00 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x548b00 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_10 | StmtNode | load | 0x548b08 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x548b08 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x548b0c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x548b10 | 8 |
| expr_17 | ExprNode | None (ram, 0x548b60, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x548b14 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548b14 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x548b18 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x548b1c | 12 |
| expr_25 | ExprNode | None (ram, 0x548b28, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x548b20 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 4) (const, 0xb, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x548b24 | 14 |
| expr_29 | ExprNode | None (ram, 0x548b60, 1) | — | — |
| stmt_30 | StmtNode | load | 0x548b28 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x548b28 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x548b2c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x548b30 | 18 |
| expr_37 | ExprNode | None (ram, 0x548b54, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x548b34 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x548b34 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x548b34 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x548b38 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x548b3c | 23 |
| expr_47 | ExprNode | None (ram, 0x548b20, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x548b40 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x548b40 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x548b40 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x548b44 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x548b48 | 28 |
| expr_57 | ExprNode | None (ram, 0x548b5c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x548b4c | 29 |
| expr_59 | ExprNode | (register, 0x4010, 4) (const, 0xa, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x548b50 | 30 |
| expr_61 | ExprNode | None (ram, 0x548b64, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x548b54 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 4) (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x548b58 | 32 |
| expr_65 | ExprNode | None (ram, 0x548b60, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x548b5c | 33 |
| expr_67 | ExprNode | (register, 0x4010, 4) (const, 0x9, 4) | — | — |
| stmt_68 | StmtNode | store | 0x548b60 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x548b60 | 35 |
| expr_71 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x548b60 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x548b60 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x548b64 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x548b64 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x548b74 | 40 |
| expr_81 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x548b78 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x548b80 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd7, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x548b84 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd4, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x548b88 | 44 |
| expr_89 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x548b88 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x548b88 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd7, 1) (stack, 0xffffffffffffffd7, 1), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | call | 0x548b90 | 47 |
| expr_95 | ExprNode | None (ram, 0x323260, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x548b90 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x548b90 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd7, 1) (stack, 0xffffffffffffffd7, 1), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x548b94 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x548b98 | 51 |
| expr_103 | ExprNode | None (ram, 0x327450, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x548b98 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x548b98 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd7, 1) (stack, 0xffffffffffffffd7, 1), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | return | 0x548ba8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x548af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x548afc | (register, 0x4010, 4) = copy((const, 0xa, 4)) | (register, 0x4010, 4) | (const, 0xa, 4) | inferred |
| 3 | 0x548b00 | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 4 | 0x548b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 5 | 0x548b08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x548b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 7 | 0x548b0c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x548b10 | if ((register, 0x108, 1)) goto (ram, 0x548b60, 1) |  | (ram, 0x548b60, 1), (register, 0x108, 1) | inferred |
| 9 | 0x548b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x548b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 11 | 0x548b18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 12 | 0x548b1c | if ((register, 0x108, 1)) goto (ram, 0x548b28, 1) |  | (ram, 0x548b28, 1), (register, 0x108, 1) | inferred |
| 13 | 0x548b20 | (register, 0x4010, 4) = copy((const, 0xb, 4)) | (register, 0x4010, 4) | (const, 0xb, 4) | inferred |
| 14 | 0x548b24 | branch((ram, 0x548b60, 1)) |  | (ram, 0x548b60, 1) | inferred |
| 15 | 0x548b28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x548b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 17 | 0x548b2c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x548b30 | if ((register, 0x108, 1)) goto (ram, 0x548b54, 1) |  | (ram, 0x548b54, 1), (register, 0x108, 1) | inferred |
| 19 | 0x548b34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x548b34 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 21 | 0x548b34 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x548b38 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x548b3c | if ((register, 0x108, 1)) goto (ram, 0x548b20, 1) |  | (ram, 0x548b20, 1), (register, 0x108, 1) | inferred |
| 24 | 0x548b40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x548b40 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 26 | 0x548b40 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x548b44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x548b48 | if ((register, 0x108, 1)) goto (ram, 0x548b5c, 1) |  | (ram, 0x548b5c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x548b4c | (register, 0x4010, 4) = copy((const, 0xa, 4)) | (register, 0x4010, 4) | (const, 0xa, 4) | inferred |
| 30 | 0x548b50 | branch((ram, 0x548b64, 1)) |  | (ram, 0x548b64, 1) | inferred |
| 31 | 0x548b54 | (register, 0x4010, 4) = copy((const, 0x8, 4)) | (register, 0x4010, 4) | (const, 0x8, 4) | inferred |
| 32 | 0x548b58 | branch((ram, 0x548b60, 1)) |  | (ram, 0x548b60, 1) | inferred |
| 33 | 0x548b5c | (register, 0x4010, 4) = copy((const, 0x9, 4)) | (register, 0x4010, 4) | (const, 0x9, 4) | inferred |
| 34 | 0x548b60 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 35 | 0x548b60 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 36 | 0x548b60 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 37 | 0x548b60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 38 | 0x548b64 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 39 | 0x548b64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 40 | 0x548b74 | (ram, 0x321de0, 8)((unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4010, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (r... | inferred |
| 41 | 0x548b78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 42 | 0x548b80 | (stack, 0xffffffffffffffd7, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffd7, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x548b84 | (stack, 0xffffffffffffffd4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd4, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x548b88 | (ram, 0x323e00, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x548b88 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x57, 4) | inferred |
| 46 | 0x548b88 | (stack, 0xffffffffffffffd7, 1) = indirect((stack, 0xffffffffffffffd7, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffffd7, 1) | (stack, 0xffffffffffffffd7, 1), (const, 0x57, 4) | inferred |
| 47 | 0x548b90 | (ram, 0x323260, 8)((register, 0x4008, 8)) |  | (ram, 0x323260, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x548b90 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x5a, 4) | inferred |
| 49 | 0x548b90 | (stack, 0xffffffffffffffd7, 1) = indirect((stack, 0xffffffffffffffd7, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd7, 1) | (stack, 0xffffffffffffffd7, 1), (const, 0x5a, 4) | inferred |
| 50 | 0x548b94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 51 | 0x548b98 | (ram, 0x327450, 8)((unique, 0x23700, 8)) |  | (ram, 0x327450, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x548b98 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x63, 4) | inferred |
| 53 | 0x548b98 | (stack, 0xffffffffffffffd7, 1) = indirect((stack, 0xffffffffffffffd7, 1), (const, 0x63, 4)) | (stack, 0xffffffffffffffd7, 1) | (stack, 0xffffffffffffffd7, 1), (const, 0x63, 4) | inferred |
| 54 | 0x548ba8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -41 | local_29 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x548ae8\n0x548b10"]
    BB1["Block 1\n0x548b14\n0x548b1c"]
    BB2["Block 2\n0x548b28\n0x548b30"]
    BB3["Block 3\n0x548b54\n0x548b58"]
    BB4["Block 4\n0x548b34\n0x548b3c"]
    BB5["Block 5\n0x548b40\n0x548b48"]
    BB6["Block 6\n0x548b5c\n0x548b5c"]
    BB7["Block 7\n0x548b4c\n0x548b50"]
    BB8["Block 8\n0x548b20\n0x548b24"]
    BB9["Block 9\n0x548b60\n0x548b60"]
    BB10["Block 10\n0x548b64\n0x548ba8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548ae8 | 0x548b10 | 0 | 2 |
| 1 | 0x548b14 | 0x548b1c | 1 | 2 |
| 2 | 0x548b28 | 0x548b30 | 1 | 2 |
| 3 | 0x548b54 | 0x548b58 | 1 | 1 |
| 4 | 0x548b34 | 0x548b3c | 1 | 2 |
| 5 | 0x548b40 | 0x548b48 | 1 | 2 |
| 6 | 0x548b5c | 0x548b5c | 1 | 1 |
| 7 | 0x548b4c | 0x548b50 | 1 | 1 |
| 8 | 0x548b20 | 0x548b24 | 2 | 1 |
| 9 | 0x548b60 | 0x548b60 | 4 | 1 |
| 10 | 0x548b64 | 0x548ba8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x548ae8\n0x548b13"]
    BB1["Block 1\n0x548b14\n0x548b1f"]
    BB2["Block 2\n0x548b20\n0x548b27"]
    BB3["Block 3\n0x548b28\n0x548b33"]
    BB4["Block 4\n0x548b34\n0x548b3f"]
    BB5["Block 5\n0x548b40\n0x548b4b"]
    BB6["Block 6\n0x548b4c\n0x548b53"]
    BB7["Block 7\n0x548b54\n0x548b5b"]
    BB8["Block 8\n0x548b5c\n0x548b5f"]
    BB9["Block 9\n0x548b60\n0x548b63"]
    BB10["Block 10\n0x548b64\n0x548bab"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548ae8 | 0x548b13 | 11 |
| 1 | 0x548b14 | 0x548b1f | 3 |
| 2 | 0x548b20 | 0x548b27 | 2 |
| 3 | 0x548b28 | 0x548b33 | 3 |
| 4 | 0x548b34 | 0x548b3f | 3 |
| 5 | 0x548b40 | 0x548b4b | 3 |
| 6 | 0x548b4c | 0x548b53 | 2 |
| 7 | 0x548b54 | 0x548b5b | 2 |
| 8 | 0x548b5c | 0x548b5f | 1 |
| 9 | 0x548b60 | 0x548b63 | 1 |
| 10 | 0x548b64 | 0x548bab | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 1 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x323260, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedOutCar["SetPedOutCar"]
    SetPedOutCar_caller["SetPedOutCar"]
    SetPedOutCar_caller --> SetPedOutCar
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    SetPedOutCar -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    SetPedOutCar -->|"call"| ProcessPed_callee
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    SetPedOutCar -->|"call"| RemoveCarSitAnim_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    SetPedOutCar -->|"call"| _CTaskSimpleCarSetPedOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedOutCar` | `CEventKnockOffBike` | `0x319860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x548b74` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x548b88` | No | Yes | ProcessPed |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` | `0x548b90` | No | Yes | RemoveCarSitAnim |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x548b98` | No | Yes | ~CTaskSimpleCarSetPedOut |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dce0` | — | — | DATA | No | Yes |
| `0x31986c` | CEventKnockOffBike::SetPedOutCar | CEventKnockOffBike | COMPUTED_CALL | Yes | Yes |
| `0x874608` | — | — | INDIRECTION | No | Yes |
| `0x8bfd88` | — | — | DATA | No | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`

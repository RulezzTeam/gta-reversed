# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarDrive::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704cf0` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarDrive * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x704cf0` .. `0x704dcf` |

## Function Metadata

**Comment:**

TaskCar.cpp:6334
DWARF DIE: f06053
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarDrive * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704cf0
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: bool MakeAbortable(CTaskSimpleCarDrive * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6334
   DWARF DIE: f06053
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarDrive * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarDrive::MakeAbortable
          (CTaskSimpleCarDrive *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  bool8 bVar2;
  int iTargetDoor;
  CTaskSimpleCarSetPedOut CStack_58;
  
  if (iPriority == 2) {
    if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: CTaskSimpleCarSetPedOut task@[???] */
      iTargetDoor = CCarEnterExit::ComputeTargetDoorToExit(pPed->m_pMyVehicle,pPed);
      CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
                (&CStack_58,this->m_pTargetVehicle,iTargetDoor,false);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      if ((pEvent != (CEvent *)0x0) && (pPed->m_pMyVehicle->m_baseVehicleType == 9)) {
                    /* Begin: inline void SetIsFallingOutOfCar(CTaskSimpleCarSetPedOut * this) */
        CStack_58.m_bFallingOutOfCar = true;
      }
      CTaskSimpleCarSetPedOut::ProcessPed(&CStack_58,pPed);
      CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(&CStack_58);
    }
                    /* Begin: inline void AbortIK(CTaskSimpleCarDrive * this, CPed * pPed) */
    bVar2 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar2 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    bVar1 = true;
  }
  else {
    bVar1 = (this->field_0x70 & 0x20) == 0;
    this->field_0x70 = this->field_0x70 | 8;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704d0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x704d14` | **CBRANCH** | `` | `(ram, 0x704da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x704d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x704d18` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x704d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x704d1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x704d1c` | **CBRANCH** | `` | `(ram, 0x704d74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x704d1c` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x704d20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x704d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x704d24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x704d24` | **CBRANCH** | `` | `(ram, 0x704d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x704d2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x704d2c` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x704d30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x704d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x704d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x704d40` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 18 | `0x704d40` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x704d44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x704d44` | **CBRANCH** | `` | `(ram, 0x704d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x704d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x704d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x704d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x704d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x704d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 26 | `0x704d54` | **CBRANCH** | `` | `(ram, 0x704d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x704d5c` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x704d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x704d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x704d68` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x704d68` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x704d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x704d70` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x704d70` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x704d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x704d80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000005f, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x704d80` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x704d80` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x704d88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x704d88` | **CBRANCH** | `` | `(ram, 0x704da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x704d9c` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000067, 8), (register, 0x4008, 8), (...` | Direct function call |
| 42 | `0x704d9c` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x704d9c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x704da0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x704da4` | **BRANCH** | `` | `(ram, 0x704dbc, 1)` | Unconditional jump to target address |
| 46 | `0x704da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x704da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x704dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x704dac` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 50 | `0x704db0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 51 | `0x704db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 52 | `0x704db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x704dbc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x704dcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x704dcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 29 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 489 | 438 |
| bVar1 | (register, 0x108, 1) | ? | — | 155 | 416 | 261 |
| bVar1 | (register, 0x4000, 1) | ? | — | 315 | 416 | 101 |
| bVar1 | (register, 0x4000, 1) | ? | — | 416 | 417 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 113 | 116 | 3 |
| pEvent | (register, 0x4018, 8) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 487 | 494 | 7 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 422 | 429 | 7 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 422 | 423 | 1 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 423 | 428 | 5 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 88 | 428 | 340 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 424 | 428 | 4 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 424 | 425 | 1 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 425 | 429 | 4 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 426 | 429 | 3 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 426 | 427 | 1 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | ? | — | 427 | 427 | 0 |
| iTargetDoor | (register, 0x4000, 4) | ? | — | 51 | 65 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x704dbc | COPY@0x704dcc |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | 0x704d60 | INDIRECT@0x704d68 |
| CStack_58 | (stack, 0xffffffffffffffc6, 1) | 0x704d74 | INDIRECT@0x704d80 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 43

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704cf0 | — |
| block_1 | BlockNode | B1 | 0x704da8 | — |
| block_2 | BlockNode | B2 | 0x704d18 | — |
| block_3 | BlockNode | B3 | 0x704d20 | — |
| block_4 | BlockNode | B4 | 0x704d28 | — |
| block_5 | BlockNode | B5 | 0x704d48 | — |
| block_6 | BlockNode | B6 | 0x704d58 | — |
| block_7 | BlockNode | B7 | 0x704d60 | — |
| block_8 | BlockNode | B8 | 0x704d74 | — |
| block_9 | BlockNode | B9 | 0x704d8c | — |
| block_10 | BlockNode | B10 | 0x704da0 | — |
| block_11 | BlockNode | B11 | 0x704dbc | — |
| stmt_0 | StmtNode | assignment | 0x704d0c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x704d14 | 1 |
| expr_3 | ExprNode | None (ram, 0x704da8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x704d18 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x704d18 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x704d18 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x704d1c | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x704d1c | 6 |
| expr_13 | ExprNode | None (ram, 0x704d74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x704d1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x704d20 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x704d20 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x704d24 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x704d24 | 11 |
| expr_23 | ExprNode | None (ram, 0x704d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x704d2c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x704d2c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | load | 0x704d30 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x704d30 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x704d38 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x704d40 | 17 |
| expr_35 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_36 | StmtNode | assignment | 0x704d40 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x704d44 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x704d44 | 20 |
| expr_41 | ExprNode | None (ram, 0x704d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x704d48 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x704d48 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | load | 0x704d4c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x704d4c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x704d50 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x704d54 | 26 |
| expr_53 | ExprNode | None (ram, 0x704d60, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x704d5c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x704d60 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x704d60 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x704d68 | 30 |
| expr_61 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x704d68 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x704d6c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x704d70 | 33 |
| expr_67 | ExprNode | None (ram, 0x327450, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x704d70 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x6b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x704d74 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | call | 0x704d80 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x1000005f, 8), (register,... | — | — |
| stmt_74 | StmtNode | assignment | 0x704d80 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x71, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x704d80 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x704d88 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x704d88 | 40 |
| expr_81 | ExprNode | None (ram, 0x704da0, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x704d9c | 41 |
| expr_83 | ExprNode | None (ram, 0x331160, 8), (unique, 0x10000067, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_84 | StmtNode | assignment | 0x704d9c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc6, 1) (stack, 0xffffffffffffffc6, 1), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x704d9c | 43 |
| expr_87 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x704da0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x704da4 | 45 |
| expr_91 | ExprNode | None (ram, 0x704dbc, 1) | — | — |
| stmt_92 | StmtNode | load | 0x704da8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x704da8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x704dac | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x10000057, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x704dac | 49 |
| expr_99 | ExprNode | (unique, 0x10000057, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x704db0 | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_102 | StmtNode | store | 0x704db8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x704db8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x704dbc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | return | 0x704dcc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x704dcc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704d0c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x704d14 | if ((register, 0x108, 1)) goto (ram, 0x704da8, 1) |  | (ram, 0x704da8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x704d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x704d18 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 4 | 0x704d18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x1, 8) | inferred |
| 5 | 0x704d1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000056, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 1) | inferred |
| 6 | 0x704d1c | if ((unique, 0x30c00, 1)) goto (ram, 0x704d74, 1) |  | (ram, 0x704d74, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x704d1c | (unique, 0x10000056, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 8 | 0x704d20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x704d20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 10 | 0x704d24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x704d24 | if ((unique, 0x31600, 1)) goto (ram, 0x704d74, 1) |  | (ram, 0x704d74, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x704d2c | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x704d2c | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x33, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x33, 4) | inferred |
| 14 | 0x704d30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x704d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x704d38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 17 | 0x704d40 | (ram, 0x321de0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4000, 4), (const, 0x0, 1)) |  | (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 18 | 0x704d40 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x41, 4) | inferred |
| 19 | 0x704d44 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x704d44 | if ((unique, 0x31600, 1)) goto (ram, 0x704d60, 1) |  | (ram, 0x704d60, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x704d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x704d48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 23 | 0x704d4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x704d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 25 | 0x704d50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 26 | 0x704d54 | if ((register, 0x108, 1)) goto (ram, 0x704d60, 1) |  | (ram, 0x704d60, 1), (register, 0x108, 1) | inferred |
| 27 | 0x704d5c | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x704d60 | (stack, 0xffffffffffffffc6, 1) = phi((stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1), (st... | inferred |
| 29 | 0x704d60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 30 | 0x704d68 | (ram, 0x323e00, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x704d68 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x62, 4) | inferred |
| 32 | 0x704d6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 33 | 0x704d70 | (ram, 0x327450, 8)((unique, 0x23700, 8)) |  | (ram, 0x327450, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x704d70 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x6b, 4) | inferred |
| 35 | 0x704d74 | (stack, 0xffffffffffffffc6, 1) = phi((stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc6, 1), (st... | inferred |
| 36 | 0x704d80 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000005f, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000005f, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x704d80 | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x71, 4) | inferred |
| 38 | 0x704d80 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 39 | 0x704d88 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 40 | 0x704d88 | if ((unique, 0x31500, 1)) goto (ram, 0x704da0, 1) |  | (ram, 0x704da0, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x704d9c | (ram, 0x331160, 8)((unique, 0x10000067, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000067, 8), (register, 0x4008, 8),... | inferred |
| 42 | 0x704d9c | (stack, 0xffffffffffffffc6, 1) = indirect((stack, 0xffffffffffffffc6, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc6, 1) | (stack, 0xffffffffffffffc6, 1), (const, 0x7c, 4) | inferred |
| 43 | 0x704d9c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 44 | 0x704da0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x704da4 | branch((ram, 0x704dbc, 1)) |  | (ram, 0x704dbc, 1) | inferred |
| 46 | 0x704da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x704da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x704dac | (register, 0x108, 1) = int_equal((unique, 0x10000057, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000057, 1), (const, 0x0, 1) | inferred |
| 49 | 0x704dac | (unique, 0x10000057, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x10000057, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 50 | 0x704db0 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 51 | 0x704db8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 52 | 0x704db8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 53 | 0x704dbc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 54 | 0x704dcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x704dcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -58 | local_3a | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x704cf0\n0x704d14"]
    BB1["Block 1\n0x704da8\n0x704db8"]
    BB2["Block 2\n0x704d18\n0x704d1c"]
    BB3["Block 3\n0x704d20\n0x704d24"]
    BB4["Block 4\n0x704d28\n0x704d44"]
    BB5["Block 5\n0x704d48\n0x704d54"]
    BB6["Block 6\n0x704d58\n0x704d5c"]
    BB7["Block 7\n0x704d60\n0x704d70"]
    BB8["Block 8\n0x704d74\n0x704d88"]
    BB9["Block 9\n0x704d8c\n0x704d9c"]
    BB10["Block 10\n0x704da0\n0x704da4"]
    BB11["Block 11\n0x704dbc\n0x704dcc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704cf0 | 0x704d14 | 0 | 2 |
| 1 | 0x704da8 | 0x704db8 | 1 | 1 |
| 2 | 0x704d18 | 0x704d1c | 1 | 2 |
| 3 | 0x704d20 | 0x704d24 | 1 | 2 |
| 4 | 0x704d28 | 0x704d44 | 1 | 2 |
| 5 | 0x704d48 | 0x704d54 | 1 | 2 |
| 6 | 0x704d58 | 0x704d5c | 1 | 1 |
| 7 | 0x704d60 | 0x704d70 | 3 | 1 |
| 8 | 0x704d74 | 0x704d88 | 3 | 2 |
| 9 | 0x704d8c | 0x704d9c | 1 | 1 |
| 10 | 0x704da0 | 0x704da4 | 2 | 1 |
| 11 | 0x704dbc | 0x704dcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x704cf0\n0x704d17"]
    BB1["Block 1\n0x704d18\n0x704d1f"]
    BB2["Block 2\n0x704d20\n0x704d27"]
    BB3["Block 3\n0x704d28\n0x704d47"]
    BB4["Block 4\n0x704d48\n0x704d57"]
    BB5["Block 5\n0x704d58\n0x704d5f"]
    BB6["Block 6\n0x704d60\n0x704d73"]
    BB7["Block 7\n0x704d74\n0x704d8b"]
    BB8["Block 8\n0x704d8c\n0x704d9f"]
    BB9["Block 9\n0x704da0\n0x704da7"]
    BB10["Block 10\n0x704da8\n0x704dbb"]
    BB11["Block 11\n0x704dbc\n0x704dcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704cf0 | 0x704d17 | 10 |
| 1 | 0x704d18 | 0x704d1f | 2 |
| 2 | 0x704d20 | 0x704d27 | 2 |
| 3 | 0x704d28 | 0x704d47 | 8 |
| 4 | 0x704d48 | 0x704d57 | 4 |
| 5 | 0x704d58 | 0x704d5f | 2 |
| 6 | 0x704d60 | 0x704d73 | 5 |
| 7 | 0x704d74 | 0x704d8b | 6 |
| 8 | 0x704d8c | 0x704d9f | 5 |
| 9 | 0x704da0 | 0x704da7 | 2 |
| 10 | 0x704da8 | 0x704dbb | 5 |
| 11 | 0x704dbc | 0x704dcf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3264a0, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> MakeAbortable
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    MakeAbortable -->|"call"| ComputeTargetDoorToExit_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    MakeAbortable -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    MakeAbortable -->|"call"| ProcessPed_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    MakeAbortable -->|"call"| _CTaskSimpleCarSetPedOut_callee
    IsLooking_callee["IsLooking"]
    MakeAbortable -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    MakeAbortable -->|"call"| AbortLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleCarSetTempAction` | `0x7085c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x704d2c` | No | Yes | ComputeTargetDoorToExit |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x704d40` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x704d68` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x704d70` | No | Yes | ~CTaskSimpleCarSetPedOut |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x704d80` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x704d9c` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880970` | — | — | INDIRECTION | No | Yes |
| `0x8f1fe0` | — | — | DATA | No | Yes |
| `0x7085d0` | CTaskSimpleCarSetTempAction::MakeAbortable | CTaskSimpleCarSetTempAction | UNCONDITIONAL_CALL | Yes | Yes |
| `0x92be90` | — | — | DATA | No | Yes |
| `0x936658` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`

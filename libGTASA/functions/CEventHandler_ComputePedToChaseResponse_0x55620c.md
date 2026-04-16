# Function: `ComputePedToChaseResponse`

> **Qualified Name:** `CEventHandler::ComputePedToChaseResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55620c` |
| **Signature** | `void ComputePedToChaseResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x55620c` .. `0x5562bb` |

## Function Metadata

**Comment:**

EventHandler.cpp:4796
DWARF DIE: 7e999c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedToChaseResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55620c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedToChaseResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4796
   DWARF DIE: 7e999c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedToChaseResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedToChaseResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  byte bVar1;
  CTaskComplex *this_00;
  CEntity *this_01;
  
                    /* Unresolved local var: CEventPedToChase * pEventPedToChase@[???]
                       Unresolved local var: CPed * pPedToChase@[???] */
                    /* Begin: inline CPed * GetPedToChase(CEventPedToChase * this) */
  this_01 = (CEntity *)pEvent[1]._vptr_CEvent;
  if (this_01 != (CEntity *)0x0) {
    this_00 = CTask::operator_new(0x60);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    bVar1 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
    this_00[1].super_CTask.m_pParent = (CTask *)0x3e800007530;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar1 & 0xf0 | 3;
    this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[2].m_pSubTask = 0;
    this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
    this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
    this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
    *(undefined4 *)&this_00[3].m_pSubTask = 6;
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    this->m_pTaskEventResponse = &this_00->super_CTask;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55621c` | **LOAD** | `(unique, 0x10000194, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 1 | `0x55621c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x55621c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55621c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 4 | `0x556224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x556224` | **CBRANCH** | `` | `(ram, 0x5562ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55622c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 7 | `0x556234` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x556254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000019c, 8)` | Store value to memory address |
| 9 | `0x556254` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x556254` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x556254` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x556254` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 13 | `0x556258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x100001a4, 8)` | Store value to memory address |
| 14 | `0x556258` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x556258` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x556258` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x556258` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x556260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x556260` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x556260` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x556260` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Integer addition |
| 22 | `0x556260` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 23 | `0x556260` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 24 | `0x556264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800007530, 8)` | Store value to memory address |
| 25 | `0x556264` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x556264` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x556264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x556270` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 29 | `0x556274` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 30 | `0x556278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 31 | `0x556278` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x556278` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x556278` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x556278` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 35 | `0x556278` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 36 | `0x556288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cc, 8)` | Store value to memory address |
| 37 | `0x556288` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x556288` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x556288` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x556288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x556288` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 42 | `0x55628c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x55628c` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x55628c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55628c` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x556290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x556290` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x556290` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x556290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x556294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 51 | `0x556294` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x556294` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x556294` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x556294` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x556294` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 56 | `0x556294` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 57 | `0x556298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x556298` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x556298` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x556298` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Integer addition |
| 61 | `0x556298` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 62 | `0x556298` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 63 | `0x55629c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x400000000000000...` | Store value to memory address |
| 64 | `0x55629c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 65 | `0x55629c` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x55629c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000011c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x55629c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x55629c` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x55629c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5562a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x6, 4)` | Store value to memory address |
| 71 | `0x5562a0` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5562a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5562a0` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 74 | `0x5562a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000204, 8)` | Direct function call |
| 75 | `0x5562a4` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 76 | `0x5562a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020c, 8)` | Store value to memory address |
| 77 | `0x5562a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5562a8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5562b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 319 | 288 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 60 | 228 | 168 |
| pEvent | (register, 0x4008, 8) | ? | — | 261 | 261 | 0 |
| this | (register, 0x4000, 8) | ? | — | 295 | 295 | 0 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this_01 | (register, 0x40a0, 8) | ? | — | 25 | 306 | 281 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CEventHandler * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55620c | — |
| block_1 | BlockNode | B1 | 0x556228 | — |
| block_2 | BlockNode | B2 | 0x5562ac | — |
| stmt_0 | StmtNode | load | 0x55621c | 0 |
| expr_1 | ExprNode | (unique, 0x10000194, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55621c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55621c | 2 |
| expr_5 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55621c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000194, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x556224 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x556224 | 5 |
| expr_11 | ExprNode | None (ram, 0x5562ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x55622c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | call | 0x556234 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x556254 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x556254 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x556254 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x556254 | 11 |
| expr_23 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x556254 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x556258 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x556258 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x556258 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x556258 | 16 |
| expr_33 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x556258 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x556260 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x556260 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x556260 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x556260 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x556260 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x556260 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x556264 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800007530, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x556264 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x556264 | 26 |
| expr_53 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x556264 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x556270 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x556274 | 29 |
| expr_59 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_60 | StmtNode | store | 0x556278 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x556278 | 31 |
| expr_63 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x556278 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x556278 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x556278 | 34 |
| expr_69 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x556278 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x556288 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x556288 | 37 |
| expr_75 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x556288 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x556288 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x556288 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x556288 | 41 |
| expr_83 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000034, 8) | — | — |
| stmt_84 | StmtNode | store | 0x55628c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x55628c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55628c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c4, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55628c | 45 |
| expr_91 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x556290 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x556290 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x556290 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x556290 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x556294 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x556294 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x556294 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x556294 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x556294 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x556294 | 55 |
| expr_111 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x556294 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x556298 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x556298 | 58 |
| expr_117 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x556298 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x556298 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x556298 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x556298 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x55629c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x55629c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55629c | 65 |
| expr_131 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x55629c | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000011c, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55629c | 67 |
| expr_135 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55629c | 68 |
| expr_137 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55629c | 69 |
| expr_139 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5562a0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5562a0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5562a0 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5562a0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | call | 0x5562a4 | 74 |
| expr_149 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000204, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5562a4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5562a8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5562a8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5562a8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | return | 0x5562b8 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55621c | (unique, 0x10000194, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000194, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 1 | 0x55621c | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x55621c | (unique, 0x10000044, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55621c | (register, 0x40a0, 8) = cast((unique, 0x10000194, 8)) | (register, 0x40a0, 8) | (unique, 0x10000194, 8) | inferred |
| 4 | 0x556224 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x556224 | if ((unique, 0x31600, 1)) goto (ram, 0x5562ac, 1) |  | (ram, 0x5562ac, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55622c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 7 | 0x556234 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x556254 | *((unique, 0x10000154, 8)) = (unique, 0x1000019c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x1000019c, 8) | exact |
| 9 | 0x556254 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 10 | 0x556254 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x556254 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x556254 | (unique, 0x1000019c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000002c, 8) | inferred |
| 13 | 0x556258 | *((unique, 0x1000015c, 8)) = (unique, 0x100001a4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x100001a4, 8) | exact |
| 14 | 0x556258 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x556258 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x556258 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x556258 | (unique, 0x100001a4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001a4, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x556260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x556260 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 20 | 0x556260 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x10, 8) | inferred |
| 21 | 0x556260 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x4, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | exact |
| 22 | 0x556260 | (unique, 0x100001ac, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000006c, 8) | inferred |
| 23 | 0x556260 | (unique, 0xbc00, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8) | inferred |
| 24 | 0x556264 | *((unique, 0xc200, 8)) = (const, 0x3e800007530, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800007530, 8) | exact |
| 25 | 0x556264 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x556264 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x556264 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 28 | 0x556270 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 29 | 0x556274 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 30 | 0x556278 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 31 | 0x556278 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 32 | 0x556278 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 33 | 0x556278 | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (const, 0x4, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | exact |
| 34 | 0x556278 | (unique, 0x100001bc, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000009c, 8) | inferred |
| 35 | 0x556278 | (unique, 0xbc00, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c4, 8) | inferred |
| 36 | 0x556288 | *((unique, 0xc200, 8)) = (unique, 0x100001cc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cc, 8) | exact |
| 37 | 0x556288 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 38 | 0x556288 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 39 | 0x556288 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 40 | 0x556288 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x556288 | (unique, 0x100001cc, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000034, 8) | inferred |
| 42 | 0x55628c | *((unique, 0x100001d4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 2) | exact |
| 43 | 0x55628c | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x55628c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c4, 8), (const, 0x10, 8) | inferred |
| 45 | 0x55628c | (unique, 0x100001d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d4, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x556290 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x556290 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x556290 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 49 | 0x556290 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 50 | 0x556294 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 51 | 0x556294 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 52 | 0x556294 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 53 | 0x556294 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x556294 | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (const, 0x4, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | exact |
| 55 | 0x556294 | (unique, 0x100001dc, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000017c, 8) | inferred |
| 56 | 0x556294 | (unique, 0xbe00, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e4, 8) | inferred |
| 57 | 0x556298 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 58 | 0x556298 | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 59 | 0x556298 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 60 | 0x556298 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x4, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | exact |
| 61 | 0x556298 | (unique, 0x100001ec, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000010c, 8) | inferred |
| 62 | 0x556298 | (unique, 0xcb00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f4, 8) | inferred |
| 63 | 0x55629c | *((unique, 0x1000018c, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x4000000000000... | exact |
| 64 | 0x55629c | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 65 | 0x55629c | (unique, 0x1000011c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 66 | 0x55629c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000011c, 8), (const, 0x10, 8) | inferred |
| 67 | 0x55629c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 68 | 0x55629c | (unique, 0x10000023, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 69 | 0x55629c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5562a0 | *((unique, 0x100001fc, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x6, 4) | exact |
| 71 | 0x5562a0 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 72 | 0x5562a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 73 | 0x5562a0 | (unique, 0x100001fc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001fc, 8) | (unique, 0xc000, 8) | inferred |
| 74 | 0x5562a4 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000204, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000204, 8) | inferred |
| 75 | 0x5562a4 | (unique, 0x10000204, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8) | inferred |
| 76 | 0x5562a8 | *((unique, 0xc200, 8)) = (unique, 0x1000020c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000020c, 8) | exact |
| 77 | 0x5562a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 78 | 0x5562a8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x5562b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55620c\n0x556224"]
    BB1["Block 1\n0x556228\n0x5562a8"]
    BB2["Block 2\n0x5562ac\n0x5562b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55620c | 0x556224 | 0 | 2 |
| 1 | 0x556228 | 0x5562a8 | 1 | 1 |
| 2 | 0x5562ac | 0x5562b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55620c\n0x556227"]
    BB1["Block 1\n0x556228\n0x5562ab"]
    BB2["Block 2\n0x5562ac\n0x5562bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55620c | 0x556227 | 7 |
| 1 | 0x556228 | 0x5562ab | 33 |
| 2 | 0x5562ac | 0x5562bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CEventHandler * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePedToChaseResponse["ComputePedToChaseResponse"]
    operator_new_callee["operator_new"]
    ComputePedToChaseResponse -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ComputePedToChaseResponse -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ComputePedToChaseResponse -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x55622c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x556234` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5562a4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875228` | — | — | INDIRECTION | No | Yes |
| `0x8c27d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputePedToChaseResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```


# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWaitForBus::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4ac8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWaitForBus * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForBus` |
| **Class** | `CTaskComplexWaitForBus` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x6f4ac8` .. `0x6f4b9f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3460
DWARF DIE: edde62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWaitForBus * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4ac8
 * Qualified namespace: CTaskComplexWaitForBus
 * Class / struct (namespace): CTaskComplexWaitForBus
 * Signature: CTask * CreateNextSubTask(CTaskComplexWaitForBus * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CTaskComplexWaitForBus * | CTaskComplexWaitForBus
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3460
   DWARF DIE: edde62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWaitForBus * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexWaitForBus::CreateNextSubTask(CTaskComplexWaitForBus *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *this_00;
  CPlayerPed *pPed_00;
  CPlayerPedData *pCVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 == 700) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x20000000;
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 0x800);
    pPed_00 = FindPlayerPed(-1);
    if ((pPed_00 != (CPlayerPed *)0x0) &&
       ((bVar1 = CVehicle::IsPassenger(this->m_pBus,&pPed_00->super_CPed), bVar1 ||
        (bVar1 = CVehicle::IsDriver(this->m_pBus,&pPed_00->super_CPed), bVar1)))) {
                    /* Begin: inline void CollectBusFare(CPlayerPed * this) */
      pCVar3 = (pPed_00->super_CPed).m_pPlayerData;
      pCVar3->m_busFaresCollected = pCVar3->m_busFaresCollected + 5;
      return (CTask *)0x0;
    }
  }
  else if (iVar2 == 0xee) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleWaitForBus * pTaskSimpleWaitForBus@[???] */
    this->m_pBus = (CVehicle *)(this->super_CTaskComplex).m_pSubTask[1]._vptr_CTask;
    this_00 = CTask::operator_new(0x70);
    CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
              ((CTaskComplexEnterCarAsPassenger *)this_00,this->m_pBus,0,false);
    return this_00;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f4ad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f4ad8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f4ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 4 | `0x6f4ae0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f4ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f4ae4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f4ae8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f4aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 9 | `0x6f4af0` | **CBRANCH** | `` | `(ram, 0x6f4b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f4af4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xee, 4)` | Integer equality comparison (==) |
| 11 | `0x6f4af8` | **CBRANCH** | `` | `(ram, 0x6f4b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f4afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f4afc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f4afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f4b04` | **LOAD** | `(unique, 0x10000161, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 16 | `0x6f4b04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6f4b04` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f4b04` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 19 | `0x6f4b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 20 | `0x6f4b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f4b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 22 | `0x6f4b10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6f4b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f4b20` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000169, 8), (register, 0x4008, 8), (...` | Direct function call |
| 25 | `0x6f4b20` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x6f4b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f4b2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 28 | `0x6f4b2c` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x6f4b34` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 30 | `0x6f4b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x6f4b38` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x6f4b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6f4b3c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f4b3c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f4b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f4b40` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000141, 8), (const, 0x800, 8)` | Bitwise OR |
| 37 | `0x6f4b40` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x6f4b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000149, 8)` | Store value to memory address |
| 39 | `0x6f4b44` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f4b44` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f4b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f4b44` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x6f4b48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 44 | `0x6f4b50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6f4b50` | **CBRANCH** | `` | `(ram, 0x6f4b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6f4b54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6f4b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f4b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (register, 0x4000, 8), (unique, 0x10000151, 8)` | Direct function call |
| 49 | `0x6f4b5c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f4b60` | **CBRANCH** | `` | `(ram, 0x6f4b74, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f4b64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6f4b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f4b6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x10000159, 8)` | Direct function call |
| 54 | `0x6f4b6c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f4b70` | **CBRANCH** | `` | `(ram, 0x6f4b8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6f4b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6f4b74` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f4b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f4b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x6f4b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f4b80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 62 | `0x6f4b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 63 | `0x6f4b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f4b94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x6f4b94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x6f4b94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x6f4b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x6f4b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 69 | `0x6f4b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 135 | 436 | 301 |
| this | (register, 0x4000, 8) | ? | — | 417 | 432 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 454 | 391 |
| pPed_00 | (register, 0x4000, 8) | ? | — | 110 | 452 | 342 |
| bVar1 | (register, 0x4000, 1) | ? | — | 118 | 123 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 128 | 133 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 29 | 46 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | 426 | 429 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForBus * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWaitForBus * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| pPed_00 | CPlayerPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4ac8 | — |
| block_1 | BlockNode | B1 | 0x6f4b28 | — |
| block_2 | BlockNode | B2 | 0x6f4b54 | — |
| block_3 | BlockNode | B3 | 0x6f4b64 | — |
| block_4 | BlockNode | B4 | 0x6f4b74 | — |
| block_5 | BlockNode | B5 | 0x6f4af4 | — |
| block_6 | BlockNode | B6 | 0x6f4afc | — |
| block_7 | BlockNode | B7 | 0x6f4b8c | — |
| stmt_0 | StmtNode | load | 0x6f4ad8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f4ad8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f4ad8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f4ae0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4ae0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f4ae4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4ae4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f4ae8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4aec | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f4af0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f4b28, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4af4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xee, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f4af8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f4b8c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6f4afc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f4afc | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f4afc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f4b04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000161, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f4b04 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f4b04 | 17 |
| expr_35 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f4b04 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x10000161, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6f4b08 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f4b08 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6f4b0c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6f4b10 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f4b10 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6f4b20 | 24 |
| expr_49 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x10000169, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_50 | StmtNode | assignment | 0x6f4b20 | 25 |
| expr_51 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f4b28 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f4b2c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4b2c | 28 |
| expr_57 | ExprNode | (unique, 0x10000131, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f4b34 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x20000000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f4b38 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f4b38 | 31 |
| expr_63 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6f4b3c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f4b3c | 33 |
| expr_67 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f4b3c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f4b3c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f4b40 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x10000141, 8), (const, 0x800, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f4b40 | 37 |
| expr_75 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f4b44 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000149, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4b44 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4b44 | 40 |
| expr_81 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f4b44 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f4b44 | 42 |
| expr_85 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6f4b48 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f4b50 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6f4b50 | 45 |
| expr_91 | ExprNode | None (ram, 0x6f4b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6f4b54 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f4b54 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6f4b5c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x6f4b5c | 49 |
| expr_99 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6f4b60 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f4b74, 1), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6f4b64 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f4b64 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6f4b6c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x6f4b6c | 54 |
| expr_109 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6f4b70 | 55 |
| expr_111 | ExprNode | None (ram, 0x6f4b8c, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6f4b74 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f4b74 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f4b74 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x540, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6f4b7c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f4b7c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x9c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f4b80 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_124 | StmtNode | store | 0x6f4b84 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f4b84 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x9c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f4b94 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f4b94 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f4b94 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x6f4b9c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | return | 0x6f4b9c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x6f4b9c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f4ad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f4ad8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f4ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f4ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 4 | 0x6f4ae0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f4ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f4ae4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f4ae8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f4aec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 9 | 0x6f4af0 | if ((register, 0x108, 1)) goto (ram, 0x6f4b28, 1) |  | (ram, 0x6f4b28, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f4af4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xee, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xee, 4) | inferred |
| 11 | 0x6f4af8 | if ((register, 0x108, 1)) goto (ram, 0x6f4b8c, 1) |  | (ram, 0x6f4b8c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f4afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f4afc | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f4afc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6f4b04 | (unique, 0x10000161, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000161, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 16 | 0x6f4b04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f4b04 | (unique, 0x10000071, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f4b04 | (register, 0x4040, 8) = cast((unique, 0x10000161, 8)) | (register, 0x4040, 8) | (unique, 0x10000161, 8) | inferred |
| 19 | 0x6f4b08 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 20 | 0x6f4b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6f4b0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 22 | 0x6f4b10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6f4b10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6f4b20 | (ram, 0x31e580, 8)((unique, 0x10000169, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x10000169, 8), (register, 0x4008, 8),... | inferred |
| 25 | 0x6f4b20 | (unique, 0x10000169, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x6f4b28 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 27 | 0x6f4b2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 28 | 0x6f4b2c | (unique, 0x10000131, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000131, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x6f4b34 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x20000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20000000, 8) | inferred |
| 30 | 0x6f4b38 | *((unique, 0x10000139, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x4048, 8) | exact |
| 31 | 0x6f4b38 | (unique, 0x10000139, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6f4b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6f4b3c | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f4b3c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f4b3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6f4b40 | (register, 0x4040, 8) = int_or((unique, 0x10000141, 8), (const, 0x800, 8)) | (register, 0x4040, 8) | (unique, 0x10000141, 8), (const, 0x800, 8) | inferred |
| 37 | 0x6f4b40 | (unique, 0x10000141, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x6f4b44 | *((unique, 0xc200, 8)) = (unique, 0x10000149, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000149, 8) | exact |
| 39 | 0x6f4b44 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f4b44 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f4b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x28, 8) | inferred |
| 42 | 0x6f4b44 | (unique, 0x10000149, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x6f4b48 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 44 | 0x6f4b50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f4b50 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4b8c, 1) |  | (ram, 0x6f4b8c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6f4b54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6f4b54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6f4b5c | (register, 0x4000, 1) = (ram, 0x330a20, 8)((register, 0x4000, 8), (unique, 0x10000151, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (register, 0x4000, 8), (unique, 0x10000151, 8) | inferred |
| 49 | 0x6f4b5c | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x6f4b60 | if ((register, 0x4000, 1)) goto (ram, 0x6f4b74, 1) |  | (ram, 0x6f4b74, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x6f4b64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6f4b64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6f4b6c | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (unique, 0x10000159, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x10000159, 8) | inferred |
| 54 | 0x6f4b6c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x6f4b70 | if ((register, 0x4000, 1)) goto (ram, 0x6f4b8c, 1) |  | (ram, 0x6f4b8c, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x6f4b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6f4b74 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6f4b74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x540, 8) | inferred |
| 59 | 0x6f4b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x6f4b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x9c, 8) | inferred |
| 61 | 0x6f4b80 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 62 | 0x6f4b84 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 63 | 0x6f4b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x9c, 8) | inferred |
| 64 | 0x6f4b94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x6f4b94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x6f4b94 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x6f4b9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x6f4b9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6f4b9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4ac8\n0x6f4af0"]
    BB1["Block 1\n0x6f4b28\n0x6f4b50"]
    BB2["Block 2\n0x6f4b54\n0x6f4b60"]
    BB3["Block 3\n0x6f4b64\n0x6f4b70"]
    BB4["Block 4\n0x6f4b74\n0x6f4b9c"]
    BB5["Block 5\n0x6f4af4\n0x6f4af8"]
    BB6["Block 6\n0x6f4afc\n0x6f4b9c"]
    BB7["Block 7\n0x6f4b8c\n0x6f4b9c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4ac8 | 0x6f4af0 | 0 | 2 |
| 1 | 0x6f4b28 | 0x6f4b50 | 1 | 2 |
| 2 | 0x6f4b54 | 0x6f4b60 | 1 | 2 |
| 3 | 0x6f4b64 | 0x6f4b70 | 1 | 2 |
| 4 | 0x6f4b74 | 0x6f4b9c | 2 | 0 |
| 5 | 0x6f4af4 | 0x6f4af8 | 1 | 2 |
| 6 | 0x6f4afc | 0x6f4b9c | 1 | 0 |
| 7 | 0x6f4b8c | 0x6f4b9c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4ac8\n0x6f4af3"]
    BB1["Block 1\n0x6f4af4\n0x6f4afb"]
    BB2["Block 2\n0x6f4afc\n0x6f4b27"]
    BB3["Block 3\n0x6f4b28\n0x6f4b53"]
    BB4["Block 4\n0x6f4b54\n0x6f4b63"]
    BB5["Block 5\n0x6f4b64\n0x6f4b73"]
    BB6["Block 6\n0x6f4b74\n0x6f4b8b"]
    BB7["Block 7\n0x6f4b8c\n0x6f4b8f"]
    BB8["Block 8\n0x6f4b90\n0x6f4b9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4ac8 | 0x6f4af3 | 11 |
| 1 | 0x6f4af4 | 0x6f4afb | 2 |
| 2 | 0x6f4afc | 0x6f4b27 | 11 |
| 3 | 0x6f4b28 | 0x6f4b53 | 11 |
| 4 | 0x6f4b54 | 0x6f4b63 | 4 |
| 5 | 0x6f4b64 | 0x6f4b73 | 4 |
| 6 | 0x6f4b74 | 0x6f4b8b | 6 |
| 7 | 0x6f4b8c | 0x6f4b8f | 1 |
| 8 | 0x6f4b90 | 0x6f4b9f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForBus * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    CreateNextSubTask -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateNextSubTask -->|"call"| FindPlayerPed_callee
    IsPassenger_callee["IsPassenger"]
    CreateNextSubTask -->|"call"| IsPassenger_callee
    IsDriver_callee["IsDriver"]
    CreateNextSubTask -->|"call"| IsDriver_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f4ae8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f4b0c` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x6f4b20` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6f4b48` | No | Yes | FindPlayerPed |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x6f4b5c` | No | Yes | IsPassenger |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6f4b6c` | No | Yes | IsDriver |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fa58` | — | — | INDIRECTION | No | Yes |
| `0x8ee488` | — | — | DATA | No | Yes |
| `0x935020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWaitForBus::CreateNextSubTask | CTaskComplexWaitForBus | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBus`

```mermaid
classDiagram
    class CTaskComplexWaitForBus {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pBus
        CTaskComplexWaitForBus()
        CTaskComplexWaitForBus()
        virtual ~CTaskComplexWaitForBus()
        virtual ~CTaskComplexWaitForBus()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934fc0`

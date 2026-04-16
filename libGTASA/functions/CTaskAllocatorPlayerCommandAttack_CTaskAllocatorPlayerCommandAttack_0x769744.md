# Function: `CTaskAllocatorPlayerCommandAttack`

> **Qualified Name:** `CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769744` |
| **Signature** | `void CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this, CPed * pAttacked, Int32 GroupID, Int32 PedTypeToAttack)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorPlayerCommandAttack` |
| **Class** | `CTaskAllocatorPlayerCommandAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x769744` .. `0x7697df` |

## Function Metadata

**Comment:**

taskallocator.cpp:415
DWARF DIE: 10a6a1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this, CPed * pAttacked, Int32 GroupID, Int32 PedTypeToAttack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769744
 * Qualified namespace: CTaskAllocatorPlayerCommandAttack
 * Class / struct (namespace): CTaskAllocatorPlayerCommandAttack
 * Signature: void CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this, CPed * pAttacked, Int32 GroupID, Int32 PedTypeToAttack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CTaskAllocatorPlayerCommandAttack * | CTaskAllocatorPlayerCommandAttack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskAllocatorPlayerCommandAttack": ignoring overlapping field
   "m_PedTypeToAttack" */
/* taskallocator.cpp:415
   DWARF DIE: 10a6a1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this, CPed * pAttacked,
   Int32 GroupID, Int32 PedTypeToAttack) */

void __thiscall
CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack
          (CTaskAllocatorPlayerCommandAttack *this,CPed *pAttacked,Int32 GroupID,
          Int32 PedTypeToAttack)

{
  CPlayerPed *this_00;
  CPed **ppAddress;
  CPed **ppAddress_00;
  
  this_00 = FindPlayerPed(-1);
                    /* Begin: inline void CTaskAllocatorAttack(CTaskAllocatorAttack * this, CPed *
                       pAttacked, int groupID, CPed * pOriginator) */
  (this->super_CTaskAllocatorAttack).super_CTaskAllocator._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorAttack_0093b910;
  ppAddress = &(this->super_CTaskAllocatorAttack).m_pTarget;
  *ppAddress = pAttacked;
  (this->super_CTaskAllocatorAttack).m_GroupTargetID = GroupID;
  ppAddress_00 = &(this->super_CTaskAllocatorAttack).m_pOriginator;
  *ppAddress_00 = &this_00->super_CPed;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_bIsActive = '\0';
  (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_bIsStopped = '\0';
  (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_iStartTime = 0;
  (this->super_CTaskAllocatorAttack).m_NextUpdateTimer.m_iDuration = 0;
  if (pAttacked != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pAttacked,(CEntity **)ppAddress);
    this_00 = (CPlayerPed *)*ppAddress_00;
  }
  if (this_00 != (CPlayerPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress_00);
  }
  *(Int32 *)&(this->super_CTaskAllocatorAttack).field_0x2c = PedTypeToAttack;
  (this->super_CTaskAllocatorAttack).super_CTaskAllocator._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorAttack_0093b958;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76976c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x769784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x1000015d, 8)` | Store value to memory address |
| 2 | `0x769784` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x93b910, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x769784` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x769784` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x769784` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x769784` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 7 | `0x769788` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 8 | `0x769788` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x769788` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000035, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76978c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x76978c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76978c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x769790` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000165, 8)` | Store value to memory address |
| 14 | `0x769790` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x769790` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000055, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x769790` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x769794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x769794` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x769794` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x769794` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x769794` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x769794` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x769794` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x769794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x769798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x769798` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x769798` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x769798` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x769798` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x769798` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x769798` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x769798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x76979c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x76979c` | **CBRANCH** | `` | `(ram, 0x7697ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7697a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000016d, 8), (unique, 0x10000175, 8)` | Direct function call |
| 36 | `0x7697a4` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 37 | `0x7697a4` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x7697a8` | **LOAD** | `(unique, 0x1000017d, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 39 | `0x7697a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 40 | `0x7697ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x7697ac` | **CBRANCH** | `` | `(ram, 0x7697b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7697ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7697b4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000185, 8), (unique, 0x1000018d, 8)` | Direct function call |
| 44 | `0x7697b4` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x7697b4` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 46 | `0x7697c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (register, 0x4018, 4)` | Store value to memory address |
| 47 | `0x7697c0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7697c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7697c0` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x7697c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x1000019d, 8)` | Store value to memory address |
| 51 | `0x7697c8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x93b958, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7697c8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7697c8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7697c8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7697c8` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 56 | `0x7697dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4008, 8) | ? | — | 51 | 265 | 214 |
| this_00 | (register, 0x4000, 8) | ? | — | 71 | 267 | 196 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 263 | 229 |
| this_00 | (register, 0x4000, 8) | ? | — | 152 | 266 | 114 |
| ppAddress_00 | (register, 0x40a8, 8) | ? | — | 56 | 268 | 212 |
| pAttacked | (register, 0x4008, 8) | ? | — | 51 | 264 | 213 |
| PedTypeToAttack | (register, 0x4018, 4) | ? | — | 80 | 80 | 0 |
| GroupID | (register, 0x4010, 4) | ? | — | 53 | 53 | 0 |
| this | (register, 0x4000, 8) | ? | — | 222 | 258 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttacked | CPed * | 1 |
| PedTypeToAttack | typedef Int32 sdword | 1 |
| GroupID | typedef Int32 sdword | 1 |
| this | CTaskAllocatorPlayerCommandAttack * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x7697ac | INT_NOTEQUAL@0x7697ac, CAST@0x7697b4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769744 | — |
| block_1 | BlockNode | B1 | 0x7697a0 | — |
| block_2 | BlockNode | B2 | 0x7697ac | — |
| block_3 | BlockNode | B3 | 0x7697b0 | — |
| block_4 | BlockNode | B4 | 0x7697b8 | — |
| stmt_0 | StmtNode | call | 0x76976c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | store | 0x769784 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x769784 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x93b910, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x769784 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x769784 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x769784 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x769784 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_14 | StmtNode | store | 0x769788 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x769788 | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x769788 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x10000035, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x76978c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76978c | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76978c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | store | 0x769790 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000165, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x769790 | 14 |
| expr_29 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x769790 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000055, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x769790 | 16 |
| expr_33 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x769794 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x769794 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x769794 | 19 |
| expr_39 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x769794 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x769794 | 21 |
| expr_43 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x769794 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x769794 | 23 |
| expr_47 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x9, 8) | — | — |
| stmt_48 | StmtNode | store | 0x769794 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x769798 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x769798 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x769798 | 27 |
| expr_55 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x769798 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x769798 | 29 |
| expr_59 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x769798 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x769798 | 31 |
| expr_63 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x769798 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76979c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x76979c | 34 |
| expr_69 | ExprNode | None (ram, 0x7697ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7697a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7697a4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7697a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000175, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7697a8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017d, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7697a8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7697ac | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7697ac | 41 |
| expr_83 | ExprNode | None (ram, 0x7697b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7697ac | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7697b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7697b4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7697b4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7697c0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (register, 0x4018, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7697c0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7697c0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7697c0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000195, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7697c8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7697c8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x93b958, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7697c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7697c8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7697c8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7697c8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_112 | StmtNode | return | 0x7697dc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76976c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x769784 | *((unique, 0x100000e5, 8)) = (unique, 0x1000015d, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x1000015d, 8) | exact |
| 2 | 0x769784 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x93b910, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x93b910, 8) | inferred |
| 3 | 0x769784 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x769784 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x769784 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x769784 | (unique, 0x1000015d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000001d, 8) | inferred |
| 7 | 0x769788 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 8 | 0x769788 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x769788 | (register, 0x4008, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000035, 8), (const, 0x8, 8) | inferred |
| 10 | 0x76978c | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x76978c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76978c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x10, 8) | inferred |
| 13 | 0x769790 | *((register, 0x40a8, 8)) = (unique, 0x10000165, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x10000165, 8) | exact |
| 14 | 0x769790 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x769790 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x10000055, 8), (const, 0x18, 8) | inferred |
| 16 | 0x769790 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x769794 | *((unique, 0x1000010d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1) | exact |
| 18 | 0x769794 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x769794 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x20, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x20, 8) | inferred |
| 20 | 0x769794 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 21 | 0x769794 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x769794 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x20, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x20, 8) | inferred |
| 23 | 0x769794 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x9, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x9, 8) | inferred |
| 24 | 0x769794 | *((unique, 0x10000125, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1) | exact |
| 25 | 0x769798 | *((unique, 0x1000013d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | exact |
| 26 | 0x769798 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x769798 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x20, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x20, 8) | inferred |
| 28 | 0x769798 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 29 | 0x769798 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x769798 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x20, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x20, 8) | inferred |
| 31 | 0x769798 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x4, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x4, 8) | inferred |
| 32 | 0x769798 | *((unique, 0x10000155, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | exact |
| 33 | 0x76979c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76979c | if ((unique, 0x31600, 1)) goto (ram, 0x7697ac, 1) |  | (ram, 0x7697ac, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7697a4 | (ram, 0x325aa0, 8)((unique, 0x1000016d, 8), (unique, 0x10000175, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | inferred |
| 36 | 0x7697a4 | (unique, 0x1000016d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x7697a4 | (unique, 0x10000175, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000175, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x7697a8 | (unique, 0x1000017d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017d, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 39 | 0x7697a8 | (register, 0x4000, 8) = cast((unique, 0x1000017d, 8)) | (register, 0x4000, 8) | (unique, 0x1000017d, 8) | inferred |
| 40 | 0x7697ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7697ac | if ((unique, 0x31600, 1)) goto (ram, 0x7697b8, 1) |  | (ram, 0x7697b8, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x7697ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x7697b4 | (ram, 0x325aa0, 8)((unique, 0x10000185, 8), (unique, 0x1000018d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | inferred |
| 44 | 0x7697b4 | (unique, 0x10000185, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x7697b4 | (unique, 0x1000018d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000018d, 8) | (register, 0x40a8, 8) | inferred |
| 46 | 0x7697c0 | *((unique, 0x10000195, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (register, 0x4018, 4) | exact |
| 47 | 0x7697c0 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7697c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x7697c0 | (unique, 0x10000195, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000195, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x7697c8 | *((unique, 0x100000f5, 8)) = (unique, 0x1000019d, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x1000019d, 8) | exact |
| 51 | 0x7697c8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x93b958, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x93b958, 8) | inferred |
| 52 | 0x7697c8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7697c8 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7697c8 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7697c8 | (unique, 0x1000019d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000025, 8) | inferred |
| 56 | 0x7697dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x769744\n0x76979c"]
    BB1["Block 1\n0x7697a0\n0x7697a8"]
    BB2["Block 2\n0x7697ac\n0x7697ac"]
    BB3["Block 3\n0x7697b0\n0x7697b4"]
    BB4["Block 4\n0x7697b8\n0x7697dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769744 | 0x76979c | 0 | 2 |
| 1 | 0x7697a0 | 0x7697a8 | 1 | 1 |
| 2 | 0x7697ac | 0x7697ac | 2 | 2 |
| 3 | 0x7697b0 | 0x7697b4 | 1 | 1 |
| 4 | 0x7697b8 | 0x7697dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x769744\n0x76979f"]
    BB1["Block 1\n0x7697a0\n0x7697ab"]
    BB2["Block 2\n0x7697ac\n0x7697af"]
    BB3["Block 3\n0x7697b0\n0x7697b7"]
    BB4["Block 4\n0x7697b8\n0x7697df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769744 | 0x76979f | 23 |
| 1 | 0x7697a0 | 0x7697ab | 3 |
| 2 | 0x7697ac | 0x7697af | 1 |
| 3 | 0x7697b0 | 0x7697b7 | 2 |
| 4 | 0x7697b8 | 0x7697df | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttacked | CPed * |
| parameter | PedTypeToAttack | typedef Int32 sdword |
| parameter | GroupID | typedef Int32 sdword |
| parameter | this | CTaskAllocatorPlayerCommandAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskAllocatorPlayerCommandAttack["CTaskAllocatorPlayerCommandAttack"]
    CTaskAllocatorPlayerCommandAttack_caller["CTaskAllocatorPlayerCommandAttack"]
    CTaskAllocatorPlayerCommandAttack_caller --> CTaskAllocatorPlayerCommandAttack
    FindPlayerPed_callee["FindPlayerPed"]
    CTaskAllocatorPlayerCommandAttack -->|"call"| FindPlayerPed_callee
    RegisterReference_callee["RegisterReference"]
    CTaskAllocatorPlayerCommandAttack -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskAllocatorPlayerCommandAttack -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskAllocatorPlayerCommandAttack` | `CTaskAllocatorPlayerCommandAttack` | `0x31b3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x76976c` | No | Yes | FindPlayerPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7697a4` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7697b4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea80` | — | — | DATA | No | Yes |
| `0x31b3ac` | CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | COMPUTED_CALL | Yes | Yes |
| `0x8845d0` | — | — | INDIRECTION | No | Yes |
| `0x901ab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorPlayerCommandAttack`

```mermaid
classDiagram
    class CTaskAllocatorPlayerCommandAttack {
        CTaskAllocatorAttack super_CTaskAllocatorAttack
        Int32 m_PedTypeToAttack
        CTaskAllocatorPlayerCommandAttack()
        CTaskAllocatorPlayerCommandAttack()
        virtual AllocateTasks()
        virtual ProcessGroup()
        virtual ~CTaskAllocatorPlayerCommandAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b948`

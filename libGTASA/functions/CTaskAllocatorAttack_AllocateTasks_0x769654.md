# Function: `AllocateTasks`

> **Qualified Name:** `CTaskAllocatorAttack::AllocateTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769654` |
| **Signature** | `void AllocateTasks(CTaskAllocatorAttack * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorAttack` |
| **Class** | `CTaskAllocatorAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x769654` .. `0x7696ef` |

## Function Metadata

**Comment:**

taskallocator.cpp:402
DWARF DIE: 109ec69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateTasks(CTaskAllocatorAttack * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769654
 * Qualified namespace: CTaskAllocatorAttack
 * Class / struct (namespace): CTaskAllocatorAttack
 * Signature: void AllocateTasks(CTaskAllocatorAttack * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AllocateTasks @ 0x768dec | CTaskAllocatorKillOnFoot
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/taskallocator.h/CTaskAllocatorKillOnFoot
pack()
Structure CTaskAllocatorKillOnFoot {
   0   C | /DWARF/taskallocator.h/CTaskAllocatorKillOnFoot
pack()
Structure CTaskAllocatorKillOnFoot {
   0   CTaskAllocator   8   super_CTaskAllocator   ""
   8   CPed *   8   m_pTarget   ""
   16   int   4   m_GroupTargetID   ""
}
Length: 24 Alignment: 8
 * TYPE: CTaskAllocatorAttack * | CTaskAllocatorAttack
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:402
   DWARF DIE: 109ec69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateTasks(CTaskAllocatorAttack * this, CPedGroupIntelligence *
   pGroupIntelligence) */

void __thiscall
CTaskAllocatorAttack::AllocateTasks
          (CTaskAllocatorAttack *this,CPedGroupIntelligence *pGroupIntelligence)

{
  uint32 uVar1;
  CTaskAllocatorKillOnFoot local_48;
  
                    /* Unresolved local var: int updatePause@[???]
                       Unresolved local var: CTaskAllocatorKillOnFoot TaskAllocatorKillOnFoot@[???]
                        */
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  local_48.m_pTarget = this->m_pTarget;
  (this->m_NextUpdateTimer).m_bIsActive = '\x01';
  local_48.m_GroupTargetID = this->m_GroupTargetID;
  (this->m_NextUpdateTimer).m_iStartTime = uVar1;
  (this->m_NextUpdateTimer).m_iDuration = 3000;
                    /* Begin: inline void CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this,
                       CPed * pAttacked, int groupID) */
  local_48.super_CTaskAllocator._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorKillOnFoot_0093b8c8;
  if (local_48.m_pTarget != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)local_48.m_pTarget,(CEntity **)&local_48.m_pTarget);
  }
  CTaskAllocatorKillOnFoot::AllocateTasks(&local_48,pGroupIntelligence);
                    /* Begin: inline void ~CTaskAllocatorKillOnFoot(CTaskAllocatorKillOnFoot * this)
                        */
  if (local_48.m_pTarget != (CPed *)0x0) {
    local_48.super_CTaskAllocator._vptr_CTaskAllocator =
         (_func_int **)&PTR__CTaskAllocatorKillOnFoot_0093b8c8;
    CEntity::CleanUpOldReference((CEntity *)local_48.m_pTarget,(CEntity **)&local_48.m_pTarget);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769654` | **COPY** | `(unique, 0x1000009d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x769680` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x769680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x769684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x769684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x769684` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x769684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x769688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x769688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76968c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x1000009d, 4)` | Store value to memory address |
| 10 | `0x76968c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 11 | `0x76968c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76968c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x76968c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76968c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76968c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76968c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7696a0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7696a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7696a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x93b8c8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7696b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7696b0` | **CBRANCH** | `` | `(ram, 0x7696bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7696b0` | **COPY** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000b9, 8)` | Direct copy/assignment of a value |
| 23 | `0x7696b0` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x7696b8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 25 | `0x7696b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000b1, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7696b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4000, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7696b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7696b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7696b8` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x7696b8` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x7696bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000b1, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7696bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7696bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7696bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7696bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7696c4` | **CALL** | `` | `(ram, 0x768dec, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x7696c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7696c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7696c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7696c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7696d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7696d0` | **CBRANCH** | `` | `(ram, 0x7696dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7696d8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000d9, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 44 | `0x7696d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000a9, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7696d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7696d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7696d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7696d8` | **COPY** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000d1, 8)` | Direct copy/assignment of a value |
| 49 | `0x7696d8` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x7696d8` | **CAST** | `(unique, 0x100000d9, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Type cast without changing bit representation |
| 51 | `0x7696d8` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x7696dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7696ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x7696ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x1000009d, 4) | ? | — | 42 | 265 | 223 |
| local_48 | (unique, 0x100000a9, 8) | ? | — | 201 | 267 | 66 |
| local_48 | (unique, 0x100000b1, 8) | ? | — | 199 | 268 | 69 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 199 | 203 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 200 | 203 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 200 | 200 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 201 | 201 | 0 |
| this | (register, 0x4000, 8) | ? | — | 250 | 256 | 6 |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 92 | 92 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorAttack * | 1 |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7696bc | INDIRECT@0x7696c4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769654 | — |
| block_1 | BlockNode | B1 | 0x7696b4 | — |
| block_2 | BlockNode | B2 | 0x7696bc | — |
| block_3 | BlockNode | B3 | 0x7696d4 | — |
| block_4 | BlockNode | B4 | 0x7696dc | — |
| stmt_0 | StmtNode | assignment | 0x769654 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009d, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x769680 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x769680 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x769684 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x769684 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x769684 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x769684 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x769688 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x769688 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x76968c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x1000009d, 4) | — | — |
| stmt_20 | StmtNode | store | 0x76968c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76968c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76968c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76968c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76968c | 14 |
| expr_29 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76968c | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76968c | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7696a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7696a0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7696a4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x93b8c8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7696b0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7696b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x7696bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7696b0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7696b0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7696b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7696b8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000b1, 8), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7696b8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4000, 8), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7696b8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7696b8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7696b8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7696b8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7696bc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000b1, 8), (stack, 0xfffffffffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x7696bc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x7696bc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7696bc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7696bc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x7696c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x768dec, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7696c4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7696c4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7696c4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7696c4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7696d0 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7696d0 | 42 |
| expr_85 | ExprNode | None (ram, 0x7696dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x7696d8 | 43 |
| expr_87 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7696d8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000a9, 8), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7696d8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7696d8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7696d8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7696d8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7696d8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7696d8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d9, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7696d8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7696dc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | return | 0x7696ec | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7696ec | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769654 | (unique, 0x1000009d, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000009d, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x769680 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x769680 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x769684 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 4 | 0x769684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 5 | 0x769684 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x769684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x8, 8) | inferred |
| 7 | 0x769688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x769688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x76968c | *((unique, 0x1000004d, 8)) = (unique, 0x1000009d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x1000009d, 4) | exact |
| 10 | 0x76968c | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 11 | 0x76968c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x76968c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x76968c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x76968c | (unique, 0x1000004d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x76968c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x76968c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 17 | 0x7696a0 | (unique, 0x10000085, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000085, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 18 | 0x7696a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7696a4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x93b8c8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x93b8c8, 8) | inferred |
| 20 | 0x7696b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7696b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7696bc, 1) |  | (ram, 0x7696bc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7696b0 | (unique, 0x100000b1, 8) = copy((unique, 0x100000b9, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000b9, 8) | inferred |
| 23 | 0x7696b0 | (unique, 0x100000b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b9, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7696b8 | (ram, 0x325aa0, 8)((unique, 0x100000c1, 8), (unique, 0x100000c9, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | inferred |
| 25 | 0x7696b8 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000b1, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b1, 8), (const, 0x52, 4) | inferred |
| 26 | 0x7696b8 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4000, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4000, 8), (const, 0x52, 4) | inferred |
| 27 | 0x7696b8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x52, 4) | inferred |
| 28 | 0x7696b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 29 | 0x7696b8 | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x7696b8 | (unique, 0x100000c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c9, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x7696bc | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x100000b1, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b1, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 32 | 0x7696bc | (stack, 0xffffffffffffffc0, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 33 | 0x7696bc | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 34 | 0x7696bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x7696bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 36 | 0x7696c4 | (ram, 0x768dec, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x768dec, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x7696c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | inferred |
| 38 | 0x7696c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | inferred |
| 39 | 0x7696c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | inferred |
| 40 | 0x7696c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 41 | 0x7696d0 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7696d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7696dc, 1) |  | (ram, 0x7696dc, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x7696d8 | (ram, 0x32e120, 8)((unique, 0x100000d9, 8), (unique, 0x100000e1, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | inferred |
| 44 | 0x7696d8 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000a9, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000a9, 8), (const, 0x65, 4) | inferred |
| 45 | 0x7696d8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | inferred |
| 46 | 0x7696d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 47 | 0x7696d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 48 | 0x7696d8 | (unique, 0x100000a9, 8) = copy((unique, 0x100000d1, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000d1, 8) | inferred |
| 49 | 0x7696d8 | (unique, 0x100000d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d1, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x7696d8 | (unique, 0x100000d9, 8) = cast((stack, 0xffffffffffffffc0, 8)) | (unique, 0x100000d9, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 51 | 0x7696d8 | (unique, 0x100000e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x7696dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x7696ec | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x7696ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x769654\n0x7696b0"]
    BB1["Block 1\n0x7696b4\n0x7696b8"]
    BB2["Block 2\n0x7696bc\n0x7696d0"]
    BB3["Block 3\n0x7696d4\n0x7696d8"]
    BB4["Block 4\n0x7696dc\n0x7696ec"]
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
| 0 | 0x769654 | 0x7696b0 | 0 | 2 |
| 1 | 0x7696b4 | 0x7696b8 | 1 | 1 |
| 2 | 0x7696bc | 0x7696d0 | 2 | 2 |
| 3 | 0x7696d4 | 0x7696d8 | 1 | 1 |
| 4 | 0x7696dc | 0x7696ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x769654\n0x7696b3"]
    BB1["Block 1\n0x7696b4\n0x7696bb"]
    BB2["Block 2\n0x7696bc\n0x7696d3"]
    BB3["Block 3\n0x7696d4\n0x7696db"]
    BB4["Block 4\n0x7696dc\n0x7696ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769654 | 0x7696b3 | 24 |
| 1 | 0x7696b4 | 0x7696bb | 2 |
| 2 | 0x7696bc | 0x7696d3 | 6 |
| 3 | 0x7696d4 | 0x7696db | 2 |
| 4 | 0x7696dc | 0x7696ef | 5 |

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
| parameter | this | CTaskAllocatorAttack * |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x768dec, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateTasks["AllocateTasks"]
    RegisterReference_callee["RegisterReference"]
    AllocateTasks -->|"call"| RegisterReference_callee
    AllocateTasks_callee["AllocateTasks"]
    AllocateTasks -->|"call"| AllocateTasks_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AllocateTasks -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7696b8` | No | Yes | RegisterReference |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` | `0x7696c4` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7696d8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845b8` | — | — | INDIRECTION | No | Yes |
| `0x901a60` | — | — | DATA | No | Yes |
| `0x93b920` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocatorAttack`

```mermaid
classDiagram
    class CTaskAllocatorAttack {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        Int32 m_GroupTargetID
        CPed * m_pOriginator
        CTaskTimer m_NextUpdateTimer
        CTaskAllocatorAttack()
        virtual ~CTaskAllocatorAttack()
        TargetIsArmed()
        virtual ProcessGroup()
        virtual AllocateTasks()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b900`

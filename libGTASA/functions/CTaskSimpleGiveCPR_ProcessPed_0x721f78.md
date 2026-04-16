# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleGiveCPR::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721f78` |
| **Signature** | `bool ProcessPed(CTaskSimpleGiveCPR * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGiveCPR` |
| **Class** | `CTaskSimpleGiveCPR` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x721f78` .. `0x722047` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:59
DWARF DIE: f6adca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleGiveCPR * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x721f78
 * Qualified namespace: CTaskSimpleGiveCPR
 * Class / struct (namespace): CTaskSimpleGiveCPR
 * Signature: bool ProcessPed(CTaskSimpleGiveCPR * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: CEventRevived @ 0x330cb0 | CEventRevived
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x3278d0 | CEvent
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CTaskSimpleGiveCPR * | CTaskSimpleGiveCPR
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:59
   DWARF DIE: f6adca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleGiveCPR * this, CPed * pPed) */

bool __thiscall CTaskSimpleGiveCPR::ProcessPed(CTaskSimpleGiveCPR *this,CPed *pPed)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  CAnimBlendAssociation *this_00;
  uint uVar4;
  CPed *pEntity;
  CEvent CStack_30;
  
  bVar2 = this->field_0x10;
  uVar4 = (uint)bVar2;
  if ((bVar2 & 1) != 0) {
    fVar1 = pPed->m_nHealth;
    uVar4 = bVar2 & 0xfe;
    this->field_0x10 = (char)uVar4;
    this->m_nMedicInitialHealth = fVar1;
  }
  if ((uVar4 >> 1 & 1) == 0) {
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleGiveCPR * this, CPed * pPed) */
      this_00 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                           ANIM_MEDIC_PED,ANIM_MEDIC_CPR,4.0);
      this->m_pAnim = this_00;
      CAnimBlendAssociation::SetFinishCallback(this_00,FinishGiveCPRAnimCB,this);
    }
    bVar3 = false;
  }
  else {
                    /* Begin: inline void ReviveDeadPed(CTaskSimpleGiveCPR * this, CPed * pPed)
                       Unresolved local var: CPed * pInjuredPed@[???] */
    bVar3 = true;
    pEntity = this->m_pAccident->m_pInjuredPed;
    if ((pEntity != (CPed *)0x0) &&
       (this->m_pAccident->m_bHealed = true, -1 < (char)(pEntity->m_nPedFlags).field_0x1)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CEventRevived event@[???] */
      CInterestingEvents::Add(&g_InterestingEvents,EPedRevived,(CEntity *)pEntity);
      CEventRevived::CEventRevived((CEventRevived *)&CStack_30);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pEntity->m_pPedIntelligence->m_eventGroup,&CStack_30,false);
      CEvent::~CEvent(&CStack_30);
      bVar3 = true;
    }
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x721f78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x721f78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x721f78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x721f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x721f8c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x721f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x721f90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x721f90` | **CBRANCH** | `` | `(ram, 0x721fa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x721f90` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x721f90` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x721f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x721f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x721f98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfe, 4)` | Bitwise AND |
| 13 | `0x721f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x721f9c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x721f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x721fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x721fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x721fa4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x721fa4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x721fa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x721fa4` | **CBRANCH** | `` | `(ram, 0x721fe0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x721fa4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x721fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x721fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x721fac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x721fac` | **CBRANCH** | `` | `(ram, 0x721fd8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x721fb0` | **LOAD** | `(unique, 0x10000146, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x721fb0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x721fb0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x721fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x721fb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 32 | `0x721fc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x2e, 4), (const, ...` | Direct function call |
| 33 | `0x721fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x721fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x721fd4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8), (...` | Direct function call |
| 36 | `0x721fd4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x722100, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x721fd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x721fdc` | **BRANCH** | `` | `(ram, 0x722038, 1)` | Unconditional jump to target address |
| 39 | `0x721fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x721fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x721fe4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x721fe8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 43 | `0x721fe8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x721fec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x721fec` | **CBRANCH** | `` | `(ram, 0x722038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x721ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x721ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x721ff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 49 | `0x721ff4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4098, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x721ff4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000105, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x721ff8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000135, 1)` | Signed integer less-than (<) |
| 52 | `0x721ff8` | **CBRANCH** | `` | `(ram, 0x722038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x721ff8` | **CAST** | `(unique, 0x10000135, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 54 | `0x72200c` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000055, 8), (const, 0xb, 4), (unique...` | Direct function call |
| 55 | `0x72200c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72200c` | **CAST** | `(unique, 0x10000136, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 57 | `0x722014` | **CALL** | `` | `(ram, 0x330cb0, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 58 | `0x722014` | **CAST** | `(unique, 0x1000013e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 59 | `0x722018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x722018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x722024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x722028` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 63 | `0x722030` | **CALL** | `` | `(ram, 0x3278d0, 8), (register, 0x8, 8)` | Direct function call |
| 64 | `0x722034` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x722038` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x722044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x722044` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 354 | 358 | 4 |
| bVar3 | (register, 0x4000, 1) | ? | — | 203 | 347 | 144 |
| bVar3 | (register, 0x4000, 1) | ? | — | 344 | 347 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 345 | 347 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 346 | 347 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 62 | 8 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 34 | 8 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 18 | 309 | 291 |
| this | (register, 0x4000, 8) | ? | — | 62 | 361 | 299 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 28 | 303 | 275 |
| uVar4 | (register, 0x4040, 4) | ? | — | 35 | 303 | 268 |
| uVar4 | (register, 0x4040, 4) | ? | — | 301 | 303 | 2 |
| pEntity | (register, 0x4098, 8) | ? | — | 87 | 378 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGiveCPR * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x722038 | COPY@0x722044 |
| uVar4 | (register, 0x4040, 4) | 0x721fa4 | INT_RIGHT@0x721fa4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 39

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x721f78 | — |
| block_1 | BlockNode | B1 | 0x721f94 | — |
| block_2 | BlockNode | B2 | 0x721fa4 | — |
| block_3 | BlockNode | B3 | 0x721fe0 | — |
| block_4 | BlockNode | B4 | 0x721ff0 | — |
| block_5 | BlockNode | B5 | 0x721ffc | — |
| block_6 | BlockNode | B6 | 0x721fa8 | — |
| block_7 | BlockNode | B7 | 0x721fb0 | — |
| block_8 | BlockNode | B8 | 0x721fd8 | — |
| block_9 | BlockNode | B9 | 0x722038 | — |
| stmt_0 | StmtNode | assignment | 0x721f78 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x721f78 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x721f78 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x721f8c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x721f8c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x721f8c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x721f90 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x721f90 | 7 |
| expr_15 | ExprNode | None (ram, 0x721fa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x721f90 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x721f90 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x721f94 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x721f94 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x721f98 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xfe, 4) | — | — |
| stmt_26 | StmtNode | store | 0x721f9c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x721f9c | 14 |
| expr_29 | ExprNode | (unique, 0x74700, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x721f9c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | store | 0x721fa0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x721fa0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x721fa4 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x721fa4 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x721fa4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x721fa4 | 21 |
| expr_43 | ExprNode | None (ram, 0x721fe0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x721fa4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | load | 0x721fa8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721fa8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x721fac | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x721fac | 26 |
| expr_53 | ExprNode | None (ram, 0x721fd8, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x721fb0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000146, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x721fb0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x721fb0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x721fb0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x721fb0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000146, 8) | — | — |
| stmt_64 | StmtNode | call | 0x721fc0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x2e... | — | — |
| stmt_66 | StmtNode | store | 0x721fc4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x721fc4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | call | 0x721fd4 | 35 |
| expr_71 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8), (reg... | — | — |
| stmt_72 | StmtNode | assignment | 0x721fd4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x722100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x721fd8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x721fdc | 38 |
| expr_77 | ExprNode | None (ram, 0x722038, 1) | — | — |
| stmt_78 | StmtNode | load | 0x721fe0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x721fe0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x721fe4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x721fe8 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x721fe8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x721fec | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x721fec | 45 |
| expr_91 | ExprNode | None (ram, 0x722038, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | store | 0x721ff0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x721ff0 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_96 | StmtNode | load | 0x721ff4 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x721ff4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000105, 8) (register, 0x4098, 8), (const, 0x584, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x721ff4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000105, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x721ff8 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000135, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x721ff8 | 52 |
| expr_105 | ExprNode | None (ram, 0x722038, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x721ff8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000135, 1) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | call | 0x72200c | 54 |
| expr_109 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000055, 8), (const, 0xb, 4), (unique, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x72200c | 55 |
| expr_111 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72200c | 56 |
| expr_113 | ExprNode | (unique, 0x10000136, 8) (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | call | 0x722014 | 57 |
| expr_115 | ExprNode | None (ram, 0x330cb0, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x722014 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013e, 8) (register, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x722018 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x722018 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x538, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x722024 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x722028 | 62 |
| expr_125 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | call | 0x722030 | 63 |
| expr_127 | ExprNode | None (ram, 0x3278d0, 8), (register, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x722034 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x722038 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_132 | StmtNode | return | 0x722044 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x722044 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x721f78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x721f78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x721f78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x721f8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x721f8c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x721f8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x721f90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 7 | 0x721f90 | if ((unique, 0x30c00, 1)) goto (ram, 0x721fa4, 1) |  | (ram, 0x721fa4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x721f90 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x721f90 | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x721f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x721f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 12 | 0x721f98 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xfe, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xfe, 4) | inferred |
| 13 | 0x721f9c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x721f9c | (unique, 0x74700, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 15 | 0x721f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x721fa0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x721fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x721fa4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 19 | 0x721fa4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x721fa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x721fa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x721fe0, 1) |  | (ram, 0x721fe0, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x721fa4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 23 | 0x721fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x721fa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x721fac | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x721fac | if ((unique, 0x31400, 1)) goto (ram, 0x721fd8, 1) |  | (ram, 0x721fd8, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x721fb0 | (unique, 0x10000146, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000146, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x721fb0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x721fb0 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x721fb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x20, 8) | inferred |
| 31 | 0x721fb0 | (register, 0x4000, 8) = cast((unique, 0x10000146, 8)) | (register, 0x4000, 8) | (unique, 0x10000146, 8) | inferred |
| 32 | 0x721fc0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x2e, 4), (const, 0x104, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x2e, 4), (const... | inferred |
| 33 | 0x721fc4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 34 | 0x721fc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x721fd4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000004d, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8),... | inferred |
| 36 | 0x721fd4 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x722100, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x722100, 8) | inferred |
| 37 | 0x721fd8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x721fdc | branch((ram, 0x722038, 1)) |  | (ram, 0x722038, 1) | inferred |
| 39 | 0x721fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x721fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x721fe4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x721fe8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 43 | 0x721fe8 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x721fec | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 45 | 0x721fec | if ((unique, 0x31600, 1)) goto (ram, 0x722038, 1) |  | (ram, 0x722038, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x721ff0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 47 | 0x721ff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 48 | 0x721ff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 49 | 0x721ff4 | (unique, 0x10000105, 8) = ptrsub((register, 0x4098, 8), (const, 0x584, 8)) | (unique, 0x10000105, 8) | (register, 0x4098, 8), (const, 0x584, 8) | inferred |
| 50 | 0x721ff4 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x1, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000105, 8), (const, 0x1, 8) | inferred |
| 51 | 0x721ff8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000135, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000135, 1) | inferred |
| 52 | 0x721ff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x722038, 1) |  | (ram, 0x722038, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x721ff8 | (unique, 0x10000135, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000135, 1) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x72200c | (ram, 0x329860, 8)((unique, 0x10000055, 8), (const, 0xb, 4), (unique, 0x10000136, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000055, 8), (const, 0xb, 4), (uniq... | inferred |
| 55 | 0x72200c | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 56 | 0x72200c | (unique, 0x10000136, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000136, 8) | (register, 0x4098, 8) | inferred |
| 57 | 0x722014 | (ram, 0x330cb0, 8)((unique, 0x1000013e, 8)) |  | (ram, 0x330cb0, 8), (unique, 0x1000013e, 8) | inferred |
| 58 | 0x722014 | (unique, 0x1000013e, 8) = cast((register, 0x8, 8)) | (unique, 0x1000013e, 8) | (register, 0x8, 8) | inferred |
| 59 | 0x722018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x722018 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x538, 8) | inferred |
| 61 | 0x722024 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 62 | 0x722028 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 63 | 0x722030 | (ram, 0x3278d0, 8)((register, 0x8, 8)) |  | (ram, 0x3278d0, 8), (register, 0x8, 8) | inferred |
| 64 | 0x722034 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x722038 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 66 | 0x722044 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x722044 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x721f78\n0x721f90"]
    BB1["Block 1\n0x721f94\n0x721fa0"]
    BB2["Block 2\n0x721fa4\n0x721fa4"]
    BB3["Block 3\n0x721fe0\n0x721fec"]
    BB4["Block 4\n0x721ff0\n0x721ff8"]
    BB5["Block 5\n0x721ffc\n0x722034"]
    BB6["Block 6\n0x721fa8\n0x721fac"]
    BB7["Block 7\n0x721fb0\n0x721fd4"]
    BB8["Block 8\n0x721fd8\n0x721fdc"]
    BB9["Block 9\n0x722038\n0x722044"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721f78 | 0x721f90 | 0 | 2 |
| 1 | 0x721f94 | 0x721fa0 | 1 | 1 |
| 2 | 0x721fa4 | 0x721fa4 | 2 | 2 |
| 3 | 0x721fe0 | 0x721fec | 1 | 2 |
| 4 | 0x721ff0 | 0x721ff8 | 1 | 2 |
| 5 | 0x721ffc | 0x722034 | 1 | 1 |
| 6 | 0x721fa8 | 0x721fac | 1 | 2 |
| 7 | 0x721fb0 | 0x721fd4 | 1 | 1 |
| 8 | 0x721fd8 | 0x721fdc | 2 | 1 |
| 9 | 0x722038 | 0x722044 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x721f78\n0x721f93"]
    BB1["Block 1\n0x721f94\n0x721fa3"]
    BB2["Block 2\n0x721fa4\n0x721fa7"]
    BB3["Block 3\n0x721fa8\n0x721faf"]
    BB4["Block 4\n0x721fb0\n0x721fd7"]
    BB5["Block 5\n0x721fd8\n0x721fdf"]
    BB6["Block 6\n0x721fe0\n0x721fef"]
    BB7["Block 7\n0x721ff0\n0x721ffb"]
    BB8["Block 8\n0x721ffc\n0x722037"]
    BB9["Block 9\n0x722038\n0x722047"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x721f78 | 0x721f93 | 7 |
| 1 | 0x721f94 | 0x721fa3 | 4 |
| 2 | 0x721fa4 | 0x721fa7 | 1 |
| 3 | 0x721fa8 | 0x721faf | 2 |
| 4 | 0x721fb0 | 0x721fd7 | 10 |
| 5 | 0x721fd8 | 0x721fdf | 2 |
| 6 | 0x721fe0 | 0x721fef | 4 |
| 7 | 0x721ff0 | 0x721ffb | 3 |
| 8 | 0x721ffc | 0x722037 | 15 |
| 9 | 0x722038 | 0x722047 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGiveCPR * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x330cb0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3278d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    CEventRevived_callee["CEventRevived"]
    ProcessPed -->|"call"| CEventRevived_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ProcessPed -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x721fc0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x721fd4` | No | Yes | SetFinishCallback |
| `Add` | `CInterestingEvents` | `0x329860` | `0x72200c` | No | Yes | Add |
| `CEventRevived` | `CEventRevived` | `0x330cb0` | `0x722014` | No | Yes | CEventRevived |
| `Add` | `CEventGroup` | `0x3196e0` | `0x722028` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x3278d0` | `0x722030` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e00` | — | — | INDIRECTION | No | Yes |
| `0x8f73a8` | — | — | DATA | No | Yes |
| `0x938008` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGiveCPR`

```mermaid
classDiagram
    class CTaskSimpleGiveCPR {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleGiveCPR()
        CreateTask()
        CreateTask()
        CTaskSimpleGiveCPR()
        virtual ~CTaskSimpleGiveCPR()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937fb0`

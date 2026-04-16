# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleEvasiveDive::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bb80` |
| **Signature** | `void StartAnim(CTaskSimpleEvasiveDive * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleEvasiveDive` |
| **Class** | `CTaskSimpleEvasiveDive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x71bb80` .. `0x71bc67` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:365
DWARF DIE: f50a90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleEvasiveDive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71bb80
 * Qualified namespace: CTaskSimpleEvasiveDive
 * Class / struct (namespace): CTaskSimpleEvasiveDive
 * Signature: void StartAnim(CTaskSimpleEvasiveDive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RegisterCrime_Immediately @ 0x322ee0 | CWanted
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CWanted * | CWanted
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleEvasiveDive * | CTaskSimpleEvasiveDive
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:365
   DWARF DIE: f50a90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleEvasiveDive * this, CPed * pPed) */

void __thiscall CTaskSimpleEvasiveDive::StartAnim(CTaskSimpleEvasiveDive *this,CPed *pPed)

{
  CSimpleTransform *Pos;
  CSimpleTransform *Pos_00;
  bool bVar1;
  CAnimBlendAssociation *this_00;
  CPed *this_01;
  CWanted *pCVar2;
  CMatrix *pCVar3;
  
  CPed::Say(pPed,0x4a,0,1.0,'\0','\0','\0');
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                       ANIM_STD_EVADE_DIVE,8.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimEvasiveDiveCB,this);
  if ((((this->m_pTargetVehicle != (CVehicle *)0x0) && (pPed->m_nPedType == 6)) &&
      (this_01 = this->m_pTargetVehicle->pDriver, this_01 != (CPed *)0x0)) &&
     (bVar1 = CPed::IsPlayer(this_01), bVar1)) {
    pCVar2 = FindPlayerWanted(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    Pos_00 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    Pos = Pos_00;
    if (pCVar3 != (CMatrix *)0x0) {
      Pos = (CSimpleTransform *)&pCVar3->tx;
    }
    CWanted::RegisterCrime_Immediately
              (pCVar2,CRIME_RECKLESS_DRIVING,&Pos->m_translate,(u_native)pPed,false);
    pCVar2 = FindPlayerWanted(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar3 != (CMatrix *)0x0) {
      Pos_00 = (CSimpleTransform *)&pCVar3->tx;
    }
    CWanted::RegisterCrime_Immediately
              (pCVar2,CRIME_SPEEDING,&Pos_00->m_translate,(u_native)pPed,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71bbb0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x4a, 2), (const, ...` | Direct function call |
| 1 | `0x71bbb4` | **LOAD** | `(unique, 0x1000018a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x71bbb4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71bbb4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71bbb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71bbb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 6 | `0x71bbc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 7 | `0x71bbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x71bbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71bbd8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000062, 8), (...` | Direct function call |
| 10 | `0x71bbd8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x71bc68, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71bbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71bbdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71bbe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x71bbe0` | **CBRANCH** | `` | `(ram, 0x71bc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71bbe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x71bbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71bbe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 18 | `0x71bbec` | **CBRANCH** | `` | `(ram, 0x71bc5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x71bbf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x71bbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71bbf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x71bbf4` | **CBRANCH** | `` | `(ram, 0x71bc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x71bbf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x71bbfc` | **CBRANCH** | `` | `(ram, 0x71bc5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x71bc04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x71bc08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x71bc08` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71bc08` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71bc08` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71bc08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71bc0c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71bc0c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71bc0c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71bc0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71bc18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71bc1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x71bc20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x71bc20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017a, 8), (unique, 0x10000182, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x71bc20` | **COPY** | `(unique, 0x1000017a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x71bc20` | **COPY** | `(unique, 0x10000182, 8)` | `(unique, 0x10000192, 8)` | Direct copy/assignment of a value |
| 41 | `0x71bc20` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x71bc28` | **CALL** | `` | `(ram, 0x322ee0, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique, ...` | Direct function call |
| 43 | `0x71bc28` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x71bc28` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x71bc30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x71bc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x71bc34` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71bc34` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71bc34` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71bc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71bc44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71bc48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x71bc4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x71bc4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000016a, 8), (unique, 0x10000172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x71bc4c` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x71bc4c` | **COPY** | `(unique, 0x10000172, 8)` | `(unique, 0x100001aa, 8)` | Direct copy/assignment of a value |
| 57 | `0x71bc4c` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x71bc58` | **CALL** | `` | `(ram, 0x322ee0, 8), (register, 0x4000, 8), (const, 0x9, 4), (unique, ...` | Direct function call |
| 59 | `0x71bc58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x71bc58` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x71bc58` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x71bc64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 51 | 59 | 8 |
| this_01 | (register, 0x4000, 8) | ? | — | 80 | 84 | 4 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 92 | 128 | 36 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 131 | 172 | 41 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 94 | 504 | 410 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 133 | 507 | 374 |
| this | (register, 0x4000, 8) | ? | — | 59 | 497 | 438 |
| pPed | (register, 0x4008, 8) | ? | — | 37 | 536 | 499 |
| Pos | (unique, 0x3b500, 8) | ? | — | 217 | 532 | 315 |
| Pos | (unique, 0x1000017a, 8) | ? | — | 217 | 528 | 311 |
| Pos | (unique, 0x10000182, 8) | ? | — | 217 | 529 | 312 |
| Pos_00 | (unique, 0x23700, 8) | ? | — | 524 | 528 | 4 |
| Pos_00 | (unique, 0x3b500, 8) | ? | — | 216 | 535 | 319 |
| Pos_00 | (unique, 0x1000016a, 8) | ? | — | 216 | 526 | 310 |
| Pos_00 | (unique, 0x10000172, 8) | ? | — | 216 | 527 | 311 |
| bVar1 | (register, 0x4000, 1) | ? | — | 84 | 89 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleEvasiveDive * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Pos | (unique, 0x3b500, 8) | 0x71bc20 | PTRSUB@0x71bc28 |
| Pos_00 | (unique, 0x3b500, 8) | 0x71bc4c | PTRSUB@0x71bc58 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 44

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71bb80 | — |
| block_1 | BlockNode | B1 | 0x71bbe4 | — |
| block_2 | BlockNode | B2 | 0x71bbf0 | — |
| block_3 | BlockNode | B3 | 0x71bbf8 | — |
| block_4 | BlockNode | B4 | 0x71bc5c | — |
| block_5 | BlockNode | B5 | 0x71bc00 | — |
| block_6 | BlockNode | B6 | 0x71bc20 | — |
| block_7 | BlockNode | B7 | 0x71bc20 | — |
| block_8 | BlockNode | B8 | 0x71bc4c | — |
| block_9 | BlockNode | B9 | 0x71bc4c | — |
| stmt_0 | StmtNode | call | 0x71bbb0 | 0 |
| expr_1 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x4a, 2), (const, 0x0... | — | — |
| stmt_2 | StmtNode | load | 0x71bbb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000018a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71bbb4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71bbb4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71bbb4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71bbb4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_12 | StmtNode | call | 0x71bbc4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_14 | StmtNode | store | 0x71bbc8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71bbc8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71bbd8 | 9 |
| expr_19 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000062, 8), (reg... | — | — |
| stmt_20 | StmtNode | assignment | 0x71bbd8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x71bc68, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71bbdc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71bbdc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71bbe0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x71bbe0 | 14 |
| expr_29 | ExprNode | None (ram, 0x71bc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x71bbe4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71bbe4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71bbe8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x71bbec | 18 |
| expr_37 | ExprNode | None (ram, 0x71bc5c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x71bbf0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71bbf0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71bbf4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x71bbf4 | 22 |
| expr_45 | ExprNode | None (ram, 0x71bc5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x71bbf8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x71bbfc | 24 |
| expr_49 | ExprNode | None (ram, 0x71bc5c, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | call | 0x71bc04 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | load | 0x71bc08 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71bc08 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71bc08 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71bc08 | 29 |
| expr_59 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71bc08 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71bc0c | 31 |
| expr_63 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71bc0c | 32 |
| expr_65 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71bc0c | 33 |
| expr_67 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71bc0c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71bc18 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71bc1c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x71bc20 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x71bc20 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017a, 8), (unique, 0x10000182, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71bc20 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71bc20 | 40 |
| expr_81 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000192, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71bc20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | call | 0x71bc28 | 42 |
| expr_85 | ExprNode | None (ram, 0x322ee0, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x71bc28 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x71bc28 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | call | 0x71bc30 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | load | 0x71bc34 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71bc34 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71bc34 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71bc34 | 49 |
| expr_99 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71bc34 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71bc44 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71bc48 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x71bc4c | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x71bc4c | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71bc4c | 55 |
| expr_111 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71bc4c | 56 |
| expr_113 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71bc4c | 57 |
| expr_115 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | call | 0x71bc58 | 58 |
| expr_117 | ExprNode | None (ram, 0x322ee0, 8), (register, 0x4000, 8), (const, 0x9, 4), (unique, 0x1... | — | — |
| stmt_118 | StmtNode | return | 0x71bc58 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71bc58 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71bc58 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | return | 0x71bc64 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71bbb0 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x4a, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x4a, 2), (const... | inferred |
| 1 | 0x71bbb4 | (unique, 0x1000018a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x71bbb4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71bbb4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71bbb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x20, 8) | inferred |
| 5 | 0x71bbb4 | (register, 0x4000, 8) = cast((unique, 0x1000018a, 8)) | (register, 0x4000, 8) | (unique, 0x1000018a, 8) | inferred |
| 6 | 0x71bbc4 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x7f, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 7 | 0x71bbc8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 8 | 0x71bbc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x71bbd8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000062, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000062, 8),... | inferred |
| 10 | 0x71bbd8 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x71bc68, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x71bc68, 8) | inferred |
| 11 | 0x71bbdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71bbdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x71bbe0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71bbe0 | if ((unique, 0x31600, 1)) goto (ram, 0x71bc5c, 1) |  | (ram, 0x71bc5c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x71bbe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x71bbe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 17 | 0x71bbe8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 18 | 0x71bbec | if ((register, 0x108, 1)) goto (ram, 0x71bc5c, 1) |  | (ram, 0x71bc5c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x71bbf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x71bbf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 21 | 0x71bbf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71bbf4 | if ((unique, 0x31600, 1)) goto (ram, 0x71bc5c, 1) |  | (ram, 0x71bc5c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x71bbf8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x71bbfc | if ((register, 0x4000, 1)) goto (ram, 0x71bc5c, 1) |  | (ram, 0x71bc5c, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x71bc04 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x71bc08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x71bc08 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71bc08 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71bc08 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71bc08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x18, 8) | inferred |
| 31 | 0x71bc0c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71bc0c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71bc0c | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71bc0c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 35 | 0x71bc18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x71bc1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x71bc20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x71bc20 | (unique, 0x3b500, 8) = phi((unique, 0x1000017a, 8), (unique, 0x10000182, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017a, 8), (unique, 0x10000182, 8) | inferred |
| 39 | 0x71bc20 | (unique, 0x1000017a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017a, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x71bc20 | (unique, 0x10000182, 8) = copy((unique, 0x10000192, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000192, 8) | inferred |
| 41 | 0x71bc20 | (unique, 0x10000192, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x71bc28 | (ram, 0x322ee0, 8)((register, 0x4000, 8), (const, 0x8, 4), (unique, 0x1000019a, 8), (unique, 0x100001a2, 8), (const, 0x0, 1)) |  | (ram, 0x322ee0, 8), (register, 0x4000, 8), (const, 0x8, 4), (unique... | inferred |
| 43 | 0x71bc28 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000019a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 44 | 0x71bc28 | (unique, 0x100001a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a2, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x71bc30 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x71bc34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x71bc34 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71bc34 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71bc34 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x71bc34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x18, 8) | inferred |
| 51 | 0x71bc44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 52 | 0x71bc48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71bc4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x71bc4c | (unique, 0x3b500, 8) = phi((unique, 0x1000016a, 8), (unique, 0x10000172, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000016a, 8), (unique, 0x10000172, 8) | inferred |
| 55 | 0x71bc4c | (unique, 0x1000016a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016a, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x71bc4c | (unique, 0x10000172, 8) = copy((unique, 0x100001aa, 8)) | (unique, 0x10000172, 8) | (unique, 0x100001aa, 8) | inferred |
| 57 | 0x71bc4c | (unique, 0x100001aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001aa, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x71bc58 | (ram, 0x322ee0, 8)((register, 0x4000, 8), (const, 0x9, 4), (unique, 0x100001b2, 8), (unique, 0x100001ba, 8), (const, 0x0, 1)) |  | (ram, 0x322ee0, 8), (register, 0x4000, 8), (const, 0x9, 4), (unique... | inferred |
| 59 | 0x71bc58 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x71bc58 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 61 | 0x71bc58 | (unique, 0x100001ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x71bc64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x71bb80\n0x71bbe0"]
    BB1["Block 1\n0x71bbe4\n0x71bbec"]
    BB2["Block 2\n0x71bbf0\n0x71bbf4"]
    BB3["Block 3\n0x71bbf8\n0x71bbfc"]
    BB4["Block 4\n0x71bc5c\n0x71bc64"]
    BB5["Block 5\n0x71bc00\n0x71bc20"]
    BB6["Block 6\n0x71bc20\n0x71bc20"]
    BB7["Block 7\n0x71bc20\n0x71bc4c"]
    BB8["Block 8\n0x71bc4c\n0x71bc4c"]
    BB9["Block 9\n0x71bc4c\n0x71bc58"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bb80 | 0x71bbe0 | 0 | 2 |
| 1 | 0x71bbe4 | 0x71bbec | 1 | 2 |
| 2 | 0x71bbf0 | 0x71bbf4 | 1 | 2 |
| 3 | 0x71bbf8 | 0x71bbfc | 1 | 2 |
| 4 | 0x71bc5c | 0x71bc64 | 4 | 0 |
| 5 | 0x71bc00 | 0x71bc20 | 1 | 2 |
| 6 | 0x71bc20 | 0x71bc20 | 1 | 1 |
| 7 | 0x71bc20 | 0x71bc4c | 2 | 2 |
| 8 | 0x71bc4c | 0x71bc4c | 1 | 1 |
| 9 | 0x71bc4c | 0x71bc58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x71bb80\n0x71bbe3"]
    BB1["Block 1\n0x71bbe4\n0x71bbef"]
    BB2["Block 2\n0x71bbf0\n0x71bbf7"]
    BB3["Block 3\n0x71bbf8\n0x71bbff"]
    BB4["Block 4\n0x71bc00\n0x71bc5b"]
    BB5["Block 5\n0x71bc5c\n0x71bc67"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71bb80 | 0x71bbe3 | 25 |
| 1 | 0x71bbe4 | 0x71bbef | 3 |
| 2 | 0x71bbf0 | 0x71bbf7 | 2 |
| 3 | 0x71bbf8 | 0x71bbff | 2 |
| 4 | 0x71bc00 | 0x71bc5b | 23 |
| 5 | 0x71bc5c | 0x71bc67 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleEvasiveDive * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x322ee0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x322ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    Say_callee["Say"]
    StartAnim -->|"call"| Say_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    StartAnim -->|"call"| FindPlayerWanted_callee
    RegisterCrime_Immediately_callee["RegisterCrime_Immediately"]
    StartAnim -->|"call"| RegisterCrime_Immediately_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    StartAnim -->|"call"| FindPlayerWanted_callee
    RegisterCrime_Immediately_callee["RegisterCrime_Immediately"]
    StartAnim -->|"call"| RegisterCrime_Immediately_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleEvasiveDive` | `0x71bb48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x71bbb0` | No | Yes | Say |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x71bbc4` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71bbd8` | No | Yes | SetFinishCallback |
| `IsPlayer` | `CPed` | `0x328750` | `0x71bbf8` | No | Yes | IsPlayer |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x71bc04` | No | Yes | FindPlayerWanted |
| `RegisterCrime_Immediately` | `CWanted` | `0x322ee0` | `0x71bc28` | No | Yes | RegisterCrime_Immediately |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x71bc30` | No | Yes | FindPlayerWanted |
| `RegisterCrime_Immediately` | `CWanted` | `0x322ee0` | `0x71bc58` | No | Yes | RegisterCrime_Immediately |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881998` | — | — | INDIRECTION | No | Yes |
| `0x8f6180` | — | — | DATA | No | Yes |
| `0x71bb70` | CTaskSimpleEvasiveDive::ProcessPed | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleEvasiveDive`

```mermaid
classDiagram
    class CTaskSimpleEvasiveDive {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleEvasiveDive()
        CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual ~CTaskSimpleEvasiveDive()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937a40`

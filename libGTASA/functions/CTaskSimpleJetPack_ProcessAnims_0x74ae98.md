# Function: `ProcessAnims`

> **Qualified Name:** `CTaskSimpleJetPack::ProcessAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ae98` |
| **Signature** | `bool ProcessAnims(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x74ae98` .. `0x74af7b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3689
DWARF DIE: 1001716
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessAnims(CTaskSimpleJetPack * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74ae98
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: bool ProcessAnims(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetRealMoveAnim @ 0x327430 | CPlayerPed
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RpClump * * | RpClump
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3689
   DWARF DIE: 1001716
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessAnims(CTaskSimpleJetPack * this, CPed * pPed) */

bool __thiscall CTaskSimpleJetPack::ProcessAnims(CTaskSimpleJetPack *this,CPed *pPed)

{
  CBaseModelInfo *this_00;
  bool bVar1;
  uint uVar2;
  RpClump *pRVar3;
  RpClump **ppRVar4;
  
  this_00 = CModelInfo::ms_modelInfoPtrs[0x172];
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (CStreaming::ms_aInfoForModel[0x172].m_status == '\x01') {
    ppRVar4 = &this->m_pJetPackClump;
    if (*ppRVar4 != (RpClump *)0x0) goto LAB_0074af20;
                    /* Begin: lexical_block_1
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar2 = (*CModelInfo::ms_modelInfoPtrs[0x172]->_vptr_CBaseModelInfo[0xb])
                      (CModelInfo::ms_modelInfoPtrs[0x172]);
    *ppRVar4 = (RpClump *)(ulong)uVar2;
    CBaseModelInfo::AddRef(this_00);
    pRVar3 = *ppRVar4;
  }
  else {
    CStreaming::RequestModel(0x172,8);
    pRVar3 = this->m_pJetPackClump;
  }
  if (pRVar3 == (RpClump *)0x0) {
    return false;
  }
LAB_0074af20:
  if ((undefined1  [16])((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x1) ==
      (undefined1  [16])0x0) {
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pPed->m_motionAnimGroup,
               ANIM_STD_IDLE,4.0);
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
  }
  else {
    bVar1 = CPed::IsPlayer(pPed);
    if (bVar1) {
      CPlayerPed::SetRealMoveAnim((CPlayerPed *)pPed);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ae98` | **COPY** | `(unique, 0x100000b9, 8)` | `(ram, 0xc67270, 8)` | Direct copy/assignment of a value |
| 1 | `0x74aec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2 | `0x74aec4` | **CBRANCH** | `` | `(ram, 0x74af08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x74aec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 4 | `0x74aec8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74aecc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x74aecc` | **CBRANCH** | `` | `(ram, 0x74af20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x74aedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 8 | `0x74aedc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(ram, 0xc67270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74aee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x74aee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x74aee8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (ram, 0xc67270, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x74aee8` | **INT_ZEXT** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x74aee8` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x74aee8` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x74aee8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 16 | `0x74aeec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x74aeec` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x74aeec` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x74aef4` | **CALL** | `` | `(ram, 0x3314b0, 8), (unique, 0x100000b9, 8)` | Direct function call |
| 20 | `0x74aef4` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x74aef4` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x74aef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 23 | `0x74af10` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x172, 4), (const, 0x8, 4)` | Direct function call |
| 24 | `0x74af10` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x74af10` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x74af14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74af18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 28 | `0x74af1c` | **INT_EQUAL** | `(unique, 0x1000004f, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x74af1c` | **CBRANCH** | `` | `(ram, 0x74af00, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 30 | `0x74af1c` | **MULTIEQUAL** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x74af1c` | **MULTIEQUAL** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (ram, 0xc67270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x74af1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x74af20` | **LOAD** | `(unique, 0x100000a9, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x74af20` | **MULTIEQUAL** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x74af20` | **MULTIEQUAL** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (ram, 0xc67270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x74af20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74af24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 38 | `0x74af24` | **CBRANCH** | `` | `(ram, 0x74af50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x74af24` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x100000c9, 16), (const, 0x1, 16)` | Bitwise AND |
| 40 | `0x74af24` | **CAST** | `(unique, 0x100000c9, 16)` | `(unique, 0x100000a9, 16)` | Type cast without changing bit representation |
| 41 | `0x74af24` | **CAST** | `(unique, 0x100000d9, 1)` | `(unique, 0x1000004b, 1)` | Type cast without changing bit representation |
| 42 | `0x74af28` | **LOAD** | `(unique, 0x100000e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x74af28` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74af28` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74af28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74af28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 47 | `0x74af2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x74af2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74af38` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 50 | `0x74af38` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x74af38` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x74af48` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x74af48` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x74af48` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x74af4c` | **BRANCH** | `` | `(ram, 0x74af68, 1)` | Unconditional jump to target address |
| 56 | `0x74af54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x74af54` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x74af54` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x74af58` | **CBRANCH** | `` | `(ram, 0x74af64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x74af60` | **CALL** | `` | `(ram, 0x327430, 8), (unique, 0x100000da, 8)` | Direct function call |
| 61 | `0x74af60` | **INDIRECT** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x74af60` | **INDIRECT** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x74af60` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x74af68` | **MULTIEQUAL** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x74af68` | **MULTIEQUAL** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8), (ram, 0xc67270, 8), (ram, 0xc67270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x74af78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x74af78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x74af78` | **COPY** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1)` | Direct copy/assignment of a value |
| 69 | `0x74af78` | **COPY** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8)` | Direct copy/assignment of a value |
| 70 | `0x74af78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x74af78` | **COPY** | `(ram, 0x9f3e7c, 1)` | `(ram, 0x9f3e7c, 1)` | Direct copy/assignment of a value |
| 72 | `0x74af78` | **COPY** | `(ram, 0xc67270, 8)` | `(ram, 0xc67270, 8)` | Direct copy/assignment of a value |
| 73 | `0x74af78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x100000b9, 8) | ? | — | 67 | 548 | 481 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 47 | 536 | 489 |
| pPed | (register, 0x4008, 8) | ? | — | 120 | 552 | 432 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 147 | 528 | 381 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 146 | 528 | 382 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 69 | 528 | 459 |
| uVar2 | (register, 0x4000, 4) | ? | — | 62 | 301 | 239 |
| bVar1 | (register, 0x4000, 1) | ? | — | 124 | 129 | 5 |
| this | (register, 0x4000, 8) | ? | — | 536 | 538 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleJetPack * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4040, 8) | 0x74af1c | INT_EQUAL@0x74af1c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74ae98 | — |
| block_1 | BlockNode | B1 | 0x74af08 | — |
| block_2 | BlockNode | B2 | 0x74aec8 | — |
| block_3 | BlockNode | B3 | 0x74aed0 | — |
| block_4 | BlockNode | B4 | 0x74af1c | — |
| block_5 | BlockNode | B5 | 0x74af00 | — |
| block_6 | BlockNode | B6 | 0x74af20 | — |
| block_7 | BlockNode | B7 | 0x74af50 | — |
| block_8 | BlockNode | B8 | 0x74af5c | — |
| block_9 | BlockNode | B9 | 0x74af28 | — |
| block_10 | BlockNode | B10 | 0x74af68 | — |
| stmt_0 | StmtNode | assignment | 0x74ae98 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b9, 8) (ram, 0xc67270, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74aec0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x9f3e7c, 1), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x74aec4 | 2 |
| expr_5 | ExprNode | None (ram, 0x74af08, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x74aec8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74aec8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74aecc | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x74aecc | 6 |
| expr_13 | ExprNode | None (ram, 0x74af20, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x74aedc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74aedc | 8 |
| expr_17 | ExprNode | (unique, 0x10000058, 8) (ram, 0xc67270, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x74aee4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74aee4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x74aee8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (ram, 0xc67270, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74aee8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x74aee8 | 13 |
| expr_27 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x74aee8 | 14 |
| expr_29 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x74aee8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x74aeec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74aeec | 17 |
| expr_35 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x74aeec | 18 |
| expr_37 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | call | 0x74aef4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3314b0, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74aef4 | 20 |
| expr_41 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74aef4 | 21 |
| expr_43 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | load | 0x74aef8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x74af10 | 23 |
| expr_47 | ExprNode | None (ram, 0x322000, 8), (const, 0x172, 4), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x74af10 | 24 |
| expr_49 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x89, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x74af10 | 25 |
| expr_51 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x89, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74af14 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | load | 0x74af18 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74af1c | 28 |
| expr_57 | ExprNode | (unique, 0x1000004f, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x74af1c | 29 |
| expr_59 | ExprNode | None (ram, 0x74af00, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x74af1c | 30 |
| expr_61 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x74af1c | 31 |
| expr_63 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (ram, 0xc67270, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74af1c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x74af20 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74af20 | 34 |
| expr_69 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x74af20 | 35 |
| expr_71 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (ram, 0xc67270, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74af20 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74af24 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d9, 1), (const, 0x0, 16) | — | — |
| stmt_76 | StmtNode | branch | 0x74af24 | 38 |
| expr_77 | ExprNode | None (ram, 0x74af50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x74af24 | 39 |
| expr_79 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x100000c9, 16), (const, 0x1, 16) | — | — |
| stmt_80 | StmtNode | assignment | 0x74af24 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c9, 16) (unique, 0x100000a9, 16) | — | — |
| stmt_82 | StmtNode | assignment | 0x74af24 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x1000004b, 1) | — | — |
| stmt_84 | StmtNode | load | 0x74af28 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74af28 | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74af28 | 44 |
| expr_89 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74af28 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74af28 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_94 | StmtNode | load | 0x74af2c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74af2c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_98 | StmtNode | call | 0x74af38 | 49 |
| expr_99 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x74af38 | 50 |
| expr_101 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x73, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x74af38 | 51 |
| expr_103 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | call | 0x74af48 | 52 |
| expr_105 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x74af48 | 53 |
| expr_107 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x74af48 | 54 |
| expr_109 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x74af4c | 55 |
| expr_111 | ExprNode | None (ram, 0x74af68, 1) | — | — |
| stmt_112 | StmtNode | call | 0x74af54 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74af54 | 57 |
| expr_115 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x74af54 | 58 |
| expr_117 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x7c, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x74af58 | 59 |
| expr_119 | ExprNode | None (ram, 0x74af64, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | call | 0x74af60 | 60 |
| expr_121 | ExprNode | None (ram, 0x327430, 8), (unique, 0x100000da, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74af60 | 61 |
| expr_123 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x74af60 | 62 |
| expr_125 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (const, 0x84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74af60 | 63 |
| expr_127 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74af68 | 64 |
| expr_129 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x74af68 | 65 |
| expr_131 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8), (ram, 0xc67270, 8), (ram, 0xc67270, 8) | — | — |
| stmt_132 | StmtNode | return | 0x74af78 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x74af78 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x74af78 | 68 |
| expr_137 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x74af78 | 69 |
| expr_139 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74af78 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x74af78 | 71 |
| expr_143 | ExprNode | (ram, 0x9f3e7c, 1) (ram, 0x9f3e7c, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x74af78 | 72 |
| expr_145 | ExprNode | (ram, 0xc67270, 8) (ram, 0xc67270, 8) | — | — |
| stmt_146 | StmtNode | return | 0x74af78 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74ae98 | (unique, 0x100000b9, 8) = copy((ram, 0xc67270, 8)) | (unique, 0x100000b9, 8) | (ram, 0xc67270, 8) | inferred |
| 1 | 0x74aec0 | (register, 0x108, 1) = int_equal((ram, 0x9f3e7c, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f3e7c, 1), (const, 0x1, 1) | inferred |
| 2 | 0x74aec4 | if ((register, 0x108, 1)) goto (ram, 0x74af08, 1) |  | (ram, 0x74af08, 1), (register, 0x108, 1) | inferred |
| 3 | 0x74aec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 4 | 0x74aec8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 5 | 0x74aecc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74aecc | if ((unique, 0x31400, 1)) goto (ram, 0x74af20, 1) |  | (ram, 0x74af20, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x74aedc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 8 | 0x74aedc | (unique, 0x10000058, 8) = ptrsub((ram, 0xc67270, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (ram, 0xc67270, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74aee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x74aee4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 11 | 0x74aee8 | (register, 0x4000, 4) = (register, 0x4040, 8)((ram, 0xc67270, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (ram, 0xc67270, 8) | inferred |
| 12 | 0x74aee8 | (unique, 0x100000c1, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000c1, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x74aee8 | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x3e, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x3e, 4) | inferred |
| 14 | 0x74aee8 | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x3e, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x3e, 4) | inferred |
| 15 | 0x74aee8 | (register, 0x4000, 8) = cast((unique, 0x100000c1, 8)) | (register, 0x4000, 8) | (unique, 0x100000c1, 8) | inferred |
| 16 | 0x74aeec | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 17 | 0x74aeec | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x40, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x40, 4) | inferred |
| 18 | 0x74aeec | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x40, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x40, 4) | inferred |
| 19 | 0x74aef4 | (ram, 0x3314b0, 8)((unique, 0x100000b9, 8)) |  | (ram, 0x3314b0, 8), (unique, 0x100000b9, 8) | inferred |
| 20 | 0x74aef4 | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x43, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x43, 4) | inferred |
| 21 | 0x74aef4 | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x43, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x43, 4) | inferred |
| 22 | 0x74aef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 23 | 0x74af10 | (ram, 0x322000, 8)((const, 0x172, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (const, 0x172, 4), (const, 0x8, 4) | inferred |
| 24 | 0x74af10 | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x89, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x89, 4) | inferred |
| 25 | 0x74af10 | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x89, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x89, 4) | inferred |
| 26 | 0x74af14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 27 | 0x74af18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 28 | 0x74af1c | (unique, 0x1000004f, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x74af1c | if ((unique, 0x1000004f, 1)) goto (ram, 0x74af00, 1) |  | (ram, 0x74af00, 1), (unique, 0x1000004f, 1) | inferred |
| 30 | 0x74af1c | (ram, 0x9f3e7c, 1) = phi((ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1) | inferred |
| 31 | 0x74af1c | (ram, 0xc67270, 8) = phi((ram, 0xc67270, 8), (ram, 0xc67270, 8)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (ram, 0xc67270, 8) | inferred |
| 32 | 0x74af1c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x74af20 | (unique, 0x100000a9, 16) = *((const, 0x1b1, 4)) | (unique, 0x100000a9, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x74af20 | (ram, 0x9f3e7c, 1) = phi((ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1) | inferred |
| 35 | 0x74af20 | (ram, 0xc67270, 8) = phi((ram, 0xc67270, 8), (ram, 0xc67270, 8)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (ram, 0xc67270, 8) | inferred |
| 36 | 0x74af20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 37 | 0x74af24 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d9, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x100000d9, 1), (const, 0x0, 16) | inferred |
| 38 | 0x74af24 | if ((unique, 0x30c00, 1)) goto (ram, 0x74af50, 1) |  | (ram, 0x74af50, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x74af24 | (unique, 0x1000004b, 1) = int_and((unique, 0x100000c9, 16), (const, 0x1, 16)) | (unique, 0x1000004b, 1) | (unique, 0x100000c9, 16), (const, 0x1, 16) | inferred |
| 40 | 0x74af24 | (unique, 0x100000c9, 16) = cast((unique, 0x100000a9, 16)) | (unique, 0x100000c9, 16) | (unique, 0x100000a9, 16) | inferred |
| 41 | 0x74af24 | (unique, 0x100000d9, 1) = cast((unique, 0x1000004b, 1)) | (unique, 0x100000d9, 1) | (unique, 0x1000004b, 1) | inferred |
| 42 | 0x74af28 | (unique, 0x100000e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x74af28 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x74af28 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74af28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8), (const, 0x20, 8) | inferred |
| 46 | 0x74af28 | (register, 0x4000, 8) = cast((unique, 0x100000e2, 8)) | (register, 0x4000, 8) | (unique, 0x100000e2, 8) | inferred |
| 47 | 0x74af2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x74af2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 49 | 0x74af38 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 50 | 0x74af38 | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x73, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x73, 4) | inferred |
| 51 | 0x74af38 | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x73, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x73, 4) | inferred |
| 52 | 0x74af48 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 53 | 0x74af48 | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x78, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x78, 4) | inferred |
| 54 | 0x74af48 | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x78, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x78, 4) | inferred |
| 55 | 0x74af4c | branch((ram, 0x74af68, 1)) |  | (ram, 0x74af68, 1) | inferred |
| 56 | 0x74af54 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x74af54 | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x7c, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x7c, 4) | inferred |
| 58 | 0x74af54 | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x7c, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x7c, 4) | inferred |
| 59 | 0x74af58 | if ((register, 0x4000, 1)) goto (ram, 0x74af64, 1) |  | (ram, 0x74af64, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x74af60 | (ram, 0x327430, 8)((unique, 0x100000da, 8)) |  | (ram, 0x327430, 8), (unique, 0x100000da, 8) | inferred |
| 61 | 0x74af60 | (ram, 0x9f3e7c, 1) = indirect((ram, 0x9f3e7c, 1), (const, 0x84, 4)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (const, 0x84, 4) | inferred |
| 62 | 0x74af60 | (ram, 0xc67270, 8) = indirect((ram, 0xc67270, 8), (const, 0x84, 4)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (const, 0x84, 4) | inferred |
| 63 | 0x74af60 | (unique, 0x100000da, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x74af68 | (ram, 0x9f3e7c, 1) = phi((ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1), (ram, 0x9f3e7c, 1) | inferred |
| 65 | 0x74af68 | (ram, 0xc67270, 8) = phi((ram, 0xc67270, 8), (ram, 0xc67270, 8), (ram, 0xc67270, 8)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8), (ram, 0xc67270, 8), (ram, 0xc67270, 8) | inferred |
| 66 | 0x74af78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x74af78 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x74af78 | (ram, 0x9f3e7c, 1) = copy((ram, 0x9f3e7c, 1)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1) | inferred |
| 69 | 0x74af78 | (ram, 0xc67270, 8) = copy((ram, 0xc67270, 8)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8) | inferred |
| 70 | 0x74af78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x74af78 | (ram, 0x9f3e7c, 1) = copy((ram, 0x9f3e7c, 1)) | (ram, 0x9f3e7c, 1) | (ram, 0x9f3e7c, 1) | inferred |
| 72 | 0x74af78 | (ram, 0xc67270, 8) = copy((ram, 0xc67270, 8)) | (ram, 0xc67270, 8) | (ram, 0xc67270, 8) | inferred |
| 73 | 0x74af78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74ae98\n0x74aec4"]
    BB1["Block 1\n0x74af08\n0x74af1c"]
    BB2["Block 2\n0x74aec8\n0x74aecc"]
    BB3["Block 3\n0x74aed0\n0x74aefc"]
    BB4["Block 4\n0x74af1c\n0x74af1c"]
    BB5["Block 5\n0x74af00\n0x74af78"]
    BB6["Block 6\n0x74af20\n0x74af24"]
    BB7["Block 7\n0x74af50\n0x74af58"]
    BB8["Block 8\n0x74af5c\n0x74af60"]
    BB9["Block 9\n0x74af28\n0x74af4c"]
    BB10["Block 10\n0x74af68\n0x74af78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ae98 | 0x74aec4 | 0 | 2 |
| 1 | 0x74af08 | 0x74af1c | 1 | 1 |
| 2 | 0x74aec8 | 0x74aecc | 1 | 2 |
| 3 | 0x74aed0 | 0x74aefc | 1 | 1 |
| 4 | 0x74af1c | 0x74af1c | 2 | 2 |
| 5 | 0x74af00 | 0x74af78 | 1 | 0 |
| 6 | 0x74af20 | 0x74af24 | 2 | 2 |
| 7 | 0x74af50 | 0x74af58 | 1 | 2 |
| 8 | 0x74af5c | 0x74af60 | 1 | 1 |
| 9 | 0x74af28 | 0x74af4c | 1 | 1 |
| 10 | 0x74af68 | 0x74af78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x74ae98\n0x74aec7"]
    BB1["Block 1\n0x74aec8\n0x74aecf"]
    BB2["Block 2\n0x74aed0\n0x74aeff"]
    BB3["Block 3\n0x74af00\n0x74af07"]
    BB4["Block 4\n0x74af08\n0x74af1f"]
    BB5["Block 5\n0x74af20\n0x74af27"]
    BB6["Block 6\n0x74af28\n0x74af4f"]
    BB7["Block 7\n0x74af50\n0x74af5b"]
    BB8["Block 8\n0x74af5c\n0x74af63"]
    BB9["Block 9\n0x74af64\n0x74af67"]
    BB10["Block 10\n0x74af68\n0x74af7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74ae98 | 0x74aec7 | 12 |
| 1 | 0x74aec8 | 0x74aecf | 2 |
| 2 | 0x74aed0 | 0x74aeff | 12 |
| 3 | 0x74af00 | 0x74af07 | 2 |
| 4 | 0x74af08 | 0x74af1f | 6 |
| 5 | 0x74af20 | 0x74af27 | 2 |
| 6 | 0x74af28 | 0x74af4f | 10 |
| 7 | 0x74af50 | 0x74af5b | 3 |
| 8 | 0x74af5c | 0x74af63 | 2 |
| 9 | 0x74af64 | 0x74af67 | 1 |
| 10 | 0x74af68 | 0x74af7b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327430, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessAnims["ProcessAnims"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessAnims
    None_callee[""]
    ProcessAnims --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    ProcessAnims -->|"call"| AddRef_callee
    RequestModel_callee["RequestModel"]
    ProcessAnims -->|"call"| RequestModel_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessAnims -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    ProcessAnims -->|"call"| SetMoveState_callee
    IsPlayer_callee["IsPlayer"]
    ProcessAnims -->|"call"| IsPlayer_callee
    SetRealMoveAnim_callee["SetRealMoveAnim"]
    ProcessAnims -->|"call"| SetRealMoveAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74aee8` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x74aef4` | No | Yes | AddRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x74af10` | No | Yes | RequestModel |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x74af38` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x74af48` | No | Yes | SetMoveState |
| `IsPlayer` | `CPed` | `0x328750` | `0x74af54` | No | Yes | IsPlayer |
| `SetRealMoveAnim` | `CPlayerPed` | `0x327430` | `0x74af60` | No | Yes | SetRealMoveAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836f0` | — | — | INDIRECTION | No | Yes |
| `0x8fdb58` | — | — | DATA | No | Yes |
| `0x74ad44` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleJetPack::ProcessAnims | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`

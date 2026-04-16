# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarOpenDoorFromOutside::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e358` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x70e358` .. `0x70e43f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:870
DWARF DIE: f1dfa2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e358
 * Qualified namespace: CTaskSimpleCarOpenDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenDoorFromOutside
 * Signature: bool MakeAbortable(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: CTaskSimpleCarOpenDoorFromOutside * | CTaskSimpleCarOpenDoorFromOutside
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:870
   DWARF DIE: f1dfa2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarOpenDoorFromOutside * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarOpenDoorFromOutside::MakeAbortable
          (CTaskSimpleCarOpenDoorFromOutside *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  CPlayerPed *pCVar4;
  uint uVar5;
  
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    if (this->m_pTargetVehicle != (CVehicle *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int animGroup@[???]
                       Unresolved local var: int animID@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarOpenDoorFromOutside * this,
                       int * animGroup, int * animID) */
      uVar5 = this->m_iTargetDoor - 8;
      if (uVar5 < 3) {
        uVar5 = *(uint *)(&DAT_0085fc50 + (long)(int)uVar5 * 4);
      }
      else {
        uVar5 = 0x165;
      }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
      uVar3 = CVehicleAnimGroup::GetGroup
                        (CVehicleAnimGroupData::m_vehicleAnimGroups +
                         this->m_pTargetVehicle->pHandling->AnimGroup,uVar5);
      (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
        [0x1d])(0x3f800000,this->m_pTargetVehicle,pPed,(ulong)(uint)this->m_iTargetDoor,(ulong)uVar3
                ,(ulong)uVar5);
    }
    if (this->m_bHasSetCanPlayerExitCarFlag != false) {
      this->m_bHasSetCanPlayerExitCarFlag = false;
      pCVar4 = FindPlayerPed(-1);
      puVar1 = &(pCVar4->super_CPed).m_nPedFlags.field_0x8;
      *(ulong *)puVar1 = *(ulong *)puVar1 | 0x4000000;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x70e374` | **CBRANCH** | `` | `(ram, 0x70e3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x70e378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70e378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70e37c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x70e37c` | **CBRANCH** | `` | `(ram, 0x70e388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70e384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x70e384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70e388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70e388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70e38c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x70e38c` | **CBRANCH** | `` | `(ram, 0x70e408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70e390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x70e390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70e394` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 15 | `0x70e39c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 16 | `0x70e39c` | **CBRANCH** | `` | `(ram, 0x70e3b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70e3a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000e2, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x70e3a8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x70e3a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70e3a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 21 | `0x70e3a8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x85fc50, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70e3a8` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 23 | `0x70e3a8` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 24 | `0x70e3ac` | **BRANCH** | `` | `(ram, 0x70e3bc, 1)` | Unconditional jump to target address |
| 25 | `0x70e3b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x70e3b4` | **BRANCH** | `` | `(ram, 0x70e430, 1)` | Unconditional jump to target address |
| 27 | `0x70e3b8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x165, 4)` | Direct copy/assignment of a value |
| 28 | `0x70e3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x70e3bc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x70e3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70e3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x70e3cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x70e3cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70e3d8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70e3d8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x70e3dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 37 | `0x70e3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x70e3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70e3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x70e3e4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000ee, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x70e3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70e3e4` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 43 | `0x70e3e8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x70e3f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 45 | `0x70e3f0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70e3f0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70e3f0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70e3f0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70e3fc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x70e400` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x70e400` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x70e404` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 53 | `0x70e408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x70e408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70e40c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x70e40c` | **CBRANCH** | `` | `(ram, 0x70e42c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x70e414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x70e414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70e418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 60 | `0x70e41c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70e41c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000009a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70e41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70e420` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 64 | `0x70e420` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x70e424` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Bitwise OR |
| 66 | `0x70e428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x4048, 8)` | Store value to memory address |
| 67 | `0x70e428` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x70e42c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x70e430` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x70e43c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x70e43c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 126 | 455 | 329 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 77 | 398 | 321 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 50 | 464 | 414 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 93 | 398 | 305 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 398 | 399 | 1 |
| this | (register, 0x4000, 8) | ? | — | 443 | 454 | 11 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 461 | 468 | 7 |
| bVar2 | (register, 0x4000, 1) | ? | — | 283 | 440 | 157 |
| bVar2 | (register, 0x4000, 1) | ? | — | 438 | 440 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 439 | 440 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 93 | 99 | 6 |
| iPriority | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleCarOpenDoorFromOutside * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40a8, 4) | 0x70e3bc | CALL@0x70e3dc, INT_ZEXT@0x70e3fc |
| bVar2 | (register, 0x4000, 1) | 0x70e430 | COPY@0x70e43c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e358 | — |
| block_1 | BlockNode | B1 | 0x70e3b0 | — |
| block_2 | BlockNode | B2 | 0x70e378 | — |
| block_3 | BlockNode | B3 | 0x70e380 | — |
| block_4 | BlockNode | B4 | 0x70e388 | — |
| block_5 | BlockNode | B5 | 0x70e390 | — |
| block_6 | BlockNode | B6 | 0x70e3b8 | — |
| block_7 | BlockNode | B7 | 0x70e3a0 | — |
| block_8 | BlockNode | B8 | 0x70e3bc | — |
| block_9 | BlockNode | B9 | 0x70e408 | — |
| block_10 | BlockNode | B10 | 0x70e410 | — |
| block_11 | BlockNode | B11 | 0x70e42c | — |
| block_12 | BlockNode | B12 | 0x70e430 | — |
| stmt_0 | StmtNode | assignment | 0x70e36c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x70e374 | 1 |
| expr_3 | ExprNode | None (ram, 0x70e3b0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x70e378 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70e378 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70e37c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x70e37c | 5 |
| expr_11 | ExprNode | None (ram, 0x70e388, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x70e384 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x70e384 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x70e388 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70e388 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70e38c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x70e38c | 11 |
| expr_23 | ExprNode | None (ram, 0x70e408, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x70e390 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70e390 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70e394 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x70e39c | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x70e39c | 16 |
| expr_33 | ExprNode | None (ram, 0x70e3b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x70e3a8 | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000e2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70e3a8 | 18 |
| expr_37 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70e3a8 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | load | 0x70e3a8 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70e3a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x85fc50, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70e3a8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e2, 4) (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70e3a8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x70e3ac | 24 |
| expr_49 | ExprNode | None (ram, 0x70e3bc, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70e3b0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x70e3b4 | 26 |
| expr_53 | ExprNode | None (ram, 0x70e430, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x70e3b8 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (const, 0x165, 4) | — | — |
| stmt_56 | StmtNode | load | 0x70e3bc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70e3bc | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x70e3bc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x70e3cc | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70e3cc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x70e3cc | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70e3d8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70e3d8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000032, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_72 | StmtNode | call | 0x70e3dc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | load | 0x70e3e0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70e3e0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70e3e4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70e3e4 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70e3e4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70e3e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x70e3e8 | 43 |
| expr_87 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x70e3f0 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70e3f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70e3f0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70e3f0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70e3f0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70e3fc | 49 |
| expr_99 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_100 | StmtNode | load | 0x70e400 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70e400 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x70e404 | 52 |
| expr_105 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_106 | StmtNode | load | 0x70e408 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70e408 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70e40c | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x70e40c | 56 |
| expr_113 | ExprNode | None (ram, 0x70e42c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | store | 0x70e414 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x70e414 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_118 | StmtNode | call | 0x70e418 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70e41c | 60 |
| expr_121 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70e41c | 61 |
| expr_123 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000009a, 8), (const, 0x584, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70e41c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x70e420 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70e420 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70e424 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x70e428 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70e428 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70e42c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x70e430 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | return | 0x70e43c | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x70e43c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e36c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x70e374 | if ((register, 0x108, 1)) goto (ram, 0x70e3b0, 1) |  | (ram, 0x70e3b0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x70e378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70e378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70e37c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70e37c | if ((unique, 0x31600, 1)) goto (ram, 0x70e388, 1) |  | (ram, 0x70e388, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x70e384 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x70e384 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x70e388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70e388 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70e38c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70e38c | if ((unique, 0x31600, 1)) goto (ram, 0x70e408, 1) |  | (ram, 0x70e408, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x70e390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x70e390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x70e394 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 15 | 0x70e39c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x70e39c | if ((unique, 0x1d00, 1)) goto (ram, 0x70e3b8, 1) |  | (ram, 0x70e3b8, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x70e3a8 | (unique, 0xb700, 8) = int_sext((unique, 0x100000e2, 4)) | (unique, 0xb700, 8) | (unique, 0x100000e2, 4) | inferred |
| 18 | 0x70e3a8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 19 | 0x70e3a8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 20 | 0x70e3a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 21 | 0x70e3a8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc50, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x85fc50, 8) | inferred |
| 22 | 0x70e3a8 | (unique, 0x100000e2, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000e2, 4) | (unique, 0x78c00, 4) | inferred |
| 23 | 0x70e3a8 | (unique, 0x100000e6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000e6, 8) | (unique, 0xe300, 8) | inferred |
| 24 | 0x70e3ac | branch((ram, 0x70e3bc, 1)) |  | (ram, 0x70e3bc, 1) | inferred |
| 25 | 0x70e3b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x70e3b4 | branch((ram, 0x70e430, 1)) |  | (ram, 0x70e430, 1) | inferred |
| 27 | 0x70e3b8 | (register, 0x40a8, 4) = copy((const, 0x165, 4)) | (register, 0x40a8, 4) | (const, 0x165, 4) | inferred |
| 28 | 0x70e3bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x70e3bc | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 30 | 0x70e3bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 31 | 0x70e3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x70e3cc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x70e3cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 34 | 0x70e3d8 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 35 | 0x70e3d8 | (register, 0x4000, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 36 | 0x70e3dc | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 37 | 0x70e3e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x70e3e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x70e3e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x70e3e4 | (register, 0x4010, 8) = int_zext((unique, 0x100000ee, 4)) | (register, 0x4010, 8) | (unique, 0x100000ee, 4) | inferred |
| 41 | 0x70e3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x70e3e4 | (unique, 0x100000ee, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ee, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x70e3e8 | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 44 | 0x70e3f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 45 | 0x70e3f0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70e3f0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70e3f0 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70e3f0 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x70e3fc | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 50 | 0x70e400 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x70e400 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 52 | 0x70e404 | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 53 | 0x70e408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x70e408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 55 | 0x70e40c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 56 | 0x70e40c | if ((unique, 0x31500, 1)) goto (ram, 0x70e42c, 1) |  | (ram, 0x70e42c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x70e414 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 58 | 0x70e414 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 59 | 0x70e418 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 60 | 0x70e41c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x70e41c | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x584, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000009a, 8), (const, 0x584, 8) | inferred |
| 62 | 0x70e41c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 63 | 0x70e420 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 64 | 0x70e420 | (unique, 0x100000f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f2, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x70e424 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 66 | 0x70e428 | *((unique, 0x100000fa, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (register, 0x4048, 8) | exact |
| 67 | 0x70e428 | (unique, 0x100000fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x70e42c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x70e430 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 70 | 0x70e43c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x70e43c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x70e358\n0x70e374"]
    BB1["Block 1\n0x70e3b0\n0x70e3b4"]
    BB2["Block 2\n0x70e378\n0x70e37c"]
    BB3["Block 3\n0x70e380\n0x70e384"]
    BB4["Block 4\n0x70e388\n0x70e38c"]
    BB5["Block 5\n0x70e390\n0x70e39c"]
    BB6["Block 6\n0x70e3b8\n0x70e3b8"]
    BB7["Block 7\n0x70e3a0\n0x70e3ac"]
    BB8["Block 8\n0x70e3bc\n0x70e404"]
    BB9["Block 9\n0x70e408\n0x70e40c"]
    BB10["Block 10\n0x70e410\n0x70e428"]
    BB11["Block 11\n0x70e42c\n0x70e42c"]
    BB12["Block 12\n0x70e430\n0x70e43c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e358 | 0x70e374 | 0 | 2 |
| 1 | 0x70e3b0 | 0x70e3b4 | 1 | 1 |
| 2 | 0x70e378 | 0x70e37c | 1 | 2 |
| 3 | 0x70e380 | 0x70e384 | 1 | 1 |
| 4 | 0x70e388 | 0x70e38c | 2 | 2 |
| 5 | 0x70e390 | 0x70e39c | 1 | 2 |
| 6 | 0x70e3b8 | 0x70e3b8 | 1 | 1 |
| 7 | 0x70e3a0 | 0x70e3ac | 1 | 1 |
| 8 | 0x70e3bc | 0x70e404 | 2 | 1 |
| 9 | 0x70e408 | 0x70e40c | 2 | 2 |
| 10 | 0x70e410 | 0x70e428 | 1 | 1 |
| 11 | 0x70e42c | 0x70e42c | 2 | 1 |
| 12 | 0x70e430 | 0x70e43c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x70e358\n0x70e377"]
    BB1["Block 1\n0x70e378\n0x70e37f"]
    BB2["Block 2\n0x70e380\n0x70e387"]
    BB3["Block 3\n0x70e388\n0x70e38f"]
    BB4["Block 4\n0x70e390\n0x70e39f"]
    BB5["Block 5\n0x70e3a0\n0x70e3af"]
    BB6["Block 6\n0x70e3b0\n0x70e3b7"]
    BB7["Block 7\n0x70e3b8\n0x70e3bb"]
    BB8["Block 8\n0x70e3bc\n0x70e407"]
    BB9["Block 9\n0x70e408\n0x70e40f"]
    BB10["Block 10\n0x70e410\n0x70e42b"]
    BB11["Block 11\n0x70e42c\n0x70e42f"]
    BB12["Block 12\n0x70e430\n0x70e43f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e358 | 0x70e377 | 8 |
| 1 | 0x70e378 | 0x70e37f | 2 |
| 2 | 0x70e380 | 0x70e387 | 2 |
| 3 | 0x70e388 | 0x70e38f | 2 |
| 4 | 0x70e390 | 0x70e39f | 4 |
| 5 | 0x70e3a0 | 0x70e3af | 4 |
| 6 | 0x70e3b0 | 0x70e3b7 | 2 |
| 7 | 0x70e3b8 | 0x70e3bb | 1 |
| 8 | 0x70e3bc | 0x70e407 | 19 |
| 9 | 0x70e408 | 0x70e40f | 2 |
| 10 | 0x70e410 | 0x70e42b | 7 |
| 11 | 0x70e42c | 0x70e42f | 1 |
| 12 | 0x70e430 | 0x70e43f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleCarOpenDoorFromOutside * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    GetGroup_callee["GetGroup"]
    MakeAbortable -->|"call"| GetGroup_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MakeAbortable -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70e3dc` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x70e404` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x70e418` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ef8` | — | — | INDIRECTION | No | Yes |
| `0x8f36d0` | — | — | DATA | No | Yes |
| `0x936d38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarOpenDoorFromOutside::MakeAbortable | CTaskSimpleCarOpenDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenDoorFromOutside()
        CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936cf0`

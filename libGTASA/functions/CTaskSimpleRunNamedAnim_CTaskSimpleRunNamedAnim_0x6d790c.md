# Function: `CTaskSimpleRunNamedAnim`

> **Qualified Name:** `CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d790c` |
| **Signature** | `void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, int iTime, bool bDontInterrupt, bool bRunInSequence, bool bOffsetPed, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleRunNamedAnim` |
| **Class** | `CTaskSimpleRunNamedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6d790c` .. `0x6d7a0f` |

## Function Metadata

**Comment:**

TaskAnims.cpp:173
DWARF DIE: e834ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, int iTime, bool bDontInterrupt, bool bRunInSequence, bool bOffsetPed, bool bHoldLastFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d790c
 * Qualified namespace: CTaskSimpleRunNamedAnim
 * Class / struct (namespace): CTaskSimpleRunNamedAnim
 * Signature: void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this, char * pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, int iTime, bool bDontInterrupt, bool bRunInSequence, bool bOffsetPed, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: GetAnimation @ 0x32bdb0 | CAnimManager
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: byte | byte
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: char * | char
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* TaskAnims.cpp:173
   DWARF DIE: e834ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this, char *
   pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, int iTime, bool bDontInterrupt,
   bool bRunInSequence, bool bOffsetPed, bool bHoldLastFrame) */

void __thiscall
CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim
          (CTaskSimpleRunNamedAnim *this,char *pAnimName,char *pAnimGroupName,int32 flags,
          float fBlendDelta,int iTime,bool bDontInterrupt,bool bRunInSequence,bool bOffsetPed,
          bool bHoldLastFrame)

{
  undefined1 *__dest;
  byte bVar1;
  CAnimBlock *pAnimBlock;
  CAnimBlendHierarchy *pCVar2;
  
                    /* Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_iTime = iTime;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  __dest = &(this->super_CTaskSimpleAnim).field_0x19;
  this->m_fBlendDelta = fBlendDelta;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->m_offsetAtEnd).super_RwV3d.x = 0.0;
  (this->m_offsetAtEnd).super_RwV3d.y = 0.0;
  (this->m_offsetAtEnd).super_RwV3d.z = 0.0;
  this->m_flags = flags;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_009335f0;
  (this->super_CTaskSimpleAnim).field_0x18 =
       bDontInterrupt << 1 | bRunInSequence << 4 | bOffsetPed << 5 |
       bVar1 & 0x88 | bHoldLastFrame << 2;
  strcpy(__dest,pAnimName);
  strcpy(this->m_animGroupName,pAnimGroupName);
  pAnimBlock = CAnimManager::GetAnimationBlock(this->m_animGroupName);
  pCVar2 = (CAnimBlendHierarchy *)0x0;
  if (pAnimBlock != (CAnimBlock *)0x0) {
    pCVar2 = CAnimManager::GetAnimation(__dest,pAnimBlock);
  }
  this->m_pAnimHierarchy = pCVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7958` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001fc, 8)` | Direct function call |
| 1 | `0x6d7958` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6d795c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6d795c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d795c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d7960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6d7960` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d7960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d7964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 9 | `0x6d7964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d7974` | **INT_LEFT** | `(unique, 0x4fd00, 1)` | `(register, 0x4028, 1), (const, 0x1, 1)` | Left bit shift |
| 11 | `0x6d7978` | **INT_OR** | `(unique, 0x1000006d, 1)` | `(unique, 0x4fd00, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 12 | `0x6d7978` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4030, 1), (const, 0x4, 1)` | Left bit shift |
| 13 | `0x6d7980` | **INT_OR** | `(unique, 0x10000064, 1)` | `(unique, 0x1000006d, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 14 | `0x6d7980` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4038, 1), (const, 0x5, 1)` | Left bit shift |
| 15 | `0x6d7984` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x4a100, 1), (const, 0x88, 1)` | Bitwise AND |
| 16 | `0x6d7984` | **INT_OR** | `(unique, 0x10000062, 1)` | `(unique, 0x10000065, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 17 | `0x6d7984` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(stack, 0x0, 1), (const, 0x2, 1)` | Left bit shift |
| 18 | `0x6d7988` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d7988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ac, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d7990` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000064, 1), (unique, 0x10000062, 1)` | Bitwise OR |
| 21 | `0x6d799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x6d799c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d79a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x6d79a0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d79a0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d79a0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d79a0` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d79a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x6d79a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x6d79a4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d79a4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d79a4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d79a4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d79a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x6d79a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x6d79a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d79a8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d79a8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d79ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x6d79ac` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d79ac` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d79ac` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d79ac` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d79ac` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d79ac` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d79ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x6d79b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 48 | `0x6d79b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d79b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x10000204, 8)` | Store value to memory address |
| 50 | `0x6d79b4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9335f0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d79b4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d79b4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d79b4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d79b4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d79b4` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 56 | `0x6d79b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 57 | `0x6d79b8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d79b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d79bc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 60 | `0x6d79c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d79cc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | Direct function call |
| 62 | `0x6d79d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x6d79dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6d79dc` | **CBRANCH** | `` | `(ram, 0x6d79ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6d79dc` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x6d79e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bdb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x6d79ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x6d79ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000074, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6d79ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d7a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x23700, 8) | ? | — | 172 | 574 | 402 |
| bDontInterrupt | (register, 0x4028, 1) | ? | — | 542 | 542 | 0 |
| iTime | (register, 0x4020, 4) | ? | — | 69 | 69 | 0 |
| bOffsetPed | (register, 0x4038, 1) | ? | — | 537 | 537 | 0 |
| pAnimBlock | (register, 0x4000, 8) | ? | — | 186 | 193 | 7 |
| bRunInSequence | (register, 0x4030, 1) | ? | — | 545 | 545 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 63 | 125 | 62 |
| bHoldLastFrame | (stack, 0x0, 1) | ? | — | 534 | 534 | 0 |
| this | (register, 0x4000, 8) | ? | — | 551 | 601 | 50 |
| pAnimGroupName | (register, 0x4010, 8) | ? | — | 183 | 183 | 0 |
| pAnimName | (register, 0x4008, 8) | ? | — | 172 | 172 | 0 |
| pCVar2 | (unique, 0x10000074, 8) | ? | — | 286 | 549 | 263 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 195 | 286 | 91 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 193 | 286 | 93 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 148 | 148 | 0 |
| flags | (register, 0x4018, 4) | ? | — | 165 | 165 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontInterrupt | bool | 1 |
| iTime | int | 1 |
| bOffsetPed | bool | 1 |
| bRunInSequence | bool | 1 |
| bHoldLastFrame | bool | 1 |
| this | CTaskSimpleRunNamedAnim * | 1 |
| pAnimGroupName | char * | 1 |
| pAnimName | char * | 1 |
| fBlendDelta | float | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x6d79ec | STORE@0x6d79ec |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d790c | — |
| block_1 | BlockNode | B1 | 0x6d79e0 | — |
| block_2 | BlockNode | B2 | 0x6d79ec | — |
| stmt_0 | StmtNode | call | 0x6d7958 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d7958 | 1 |
| expr_3 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d795c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d795c | 3 |
| expr_7 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d795c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6d7960 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7960 | 6 |
| expr_13 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7960 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6d7964 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7964 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7974 | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 1) (register, 0x4028, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d7978 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x4fd00, 1), (unique, 0x28200, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7978 | 12 |
| expr_25 | ExprNode | (unique, 0x28200, 1) (register, 0x4030, 1), (const, 0x4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7980 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 1) (unique, 0x1000006d, 1), (unique, 0x28200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7980 | 14 |
| expr_29 | ExprNode | (unique, 0x28200, 1) (register, 0x4038, 1), (const, 0x5, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7984 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 1) (unique, 0x4a100, 1), (const, 0x88, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d7984 | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000065, 1), (unique, 0x28200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d7984 | 17 |
| expr_35 | ExprNode | (unique, 0x28200, 1) (stack, 0x0, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d7988 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7988 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ac, 8), (const, 0x19, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7990 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000064, 1), (unique, 0x10000062, 1) | — | — |
| stmt_42 | StmtNode | store | 0x6d799c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d799c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6d79a0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d79a0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d79a0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d79a0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d79a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x9, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6d79a0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x6d79a4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d79a4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d79a4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d79a4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d79a4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6d79a4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6d79a8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d79a8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d79a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d79a8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6d79ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d79ac | 40 |
| expr_81 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d79ac | 41 |
| expr_83 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d79ac | 42 |
| expr_85 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d79ac | 43 |
| expr_87 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d79ac | 44 |
| expr_89 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d79ac | 45 |
| expr_91 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6d79ac | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6d79b0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d79b0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6d79b4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x10000204, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d79b4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9335f0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d79b4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d79b4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d79b4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d79b4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d79b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6d79b8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d79b8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d79b8 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6d79bc | 59 |
| expr_119 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d79c0 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6d79cc | 61 |
| expr_123 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6d79d4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d79dc | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6d79dc | 64 |
| expr_129 | ExprNode | None (ram, 0x6d79ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d79dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6d79e8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32bdb0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_134 | StmtNode | store | 0x6d79ec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d79ec | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x10000074, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d79ec | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_140 | StmtNode | return | 0x6d7a0c | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7958 | (ram, 0x32b7f0, 8)((unique, 0x100001fc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001fc, 8) | inferred |
| 1 | 0x6d7958 | (unique, 0x100001fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d795c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6d795c | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d795c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6d7960 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x6d7960 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d7960 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6d7964 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 9 | 0x6d7964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 10 | 0x6d7974 | (unique, 0x4fd00, 1) = int_left((register, 0x4028, 1), (const, 0x1, 1)) | (unique, 0x4fd00, 1) | (register, 0x4028, 1), (const, 0x1, 1) | inferred |
| 11 | 0x6d7978 | (unique, 0x1000006d, 1) = int_or((unique, 0x4fd00, 1), (unique, 0x28200, 1)) | (unique, 0x1000006d, 1) | (unique, 0x4fd00, 1), (unique, 0x28200, 1) | inferred |
| 12 | 0x6d7978 | (unique, 0x28200, 1) = int_left((register, 0x4030, 1), (const, 0x4, 1)) | (unique, 0x28200, 1) | (register, 0x4030, 1), (const, 0x4, 1) | inferred |
| 13 | 0x6d7980 | (unique, 0x10000064, 1) = int_or((unique, 0x1000006d, 1), (unique, 0x28200, 1)) | (unique, 0x10000064, 1) | (unique, 0x1000006d, 1), (unique, 0x28200, 1) | inferred |
| 14 | 0x6d7980 | (unique, 0x28200, 1) = int_left((register, 0x4038, 1), (const, 0x5, 1)) | (unique, 0x28200, 1) | (register, 0x4038, 1), (const, 0x5, 1) | inferred |
| 15 | 0x6d7984 | (unique, 0x10000065, 1) = int_and((unique, 0x4a100, 1), (const, 0x88, 1)) | (unique, 0x10000065, 1) | (unique, 0x4a100, 1), (const, 0x88, 1) | inferred |
| 16 | 0x6d7984 | (unique, 0x10000062, 1) = int_or((unique, 0x10000065, 1), (unique, 0x28200, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000065, 1), (unique, 0x28200, 1) | inferred |
| 17 | 0x6d7984 | (unique, 0x28200, 1) = int_left((stack, 0x0, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (stack, 0x0, 1), (const, 0x2, 1) | inferred |
| 18 | 0x6d7988 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d7988 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x19, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ac, 8), (const, 0x19, 8) | inferred |
| 20 | 0x6d7990 | (unique, 0x74700, 1) = int_or((unique, 0x10000064, 1), (unique, 0x10000062, 1)) | (unique, 0x74700, 1) | (unique, 0x10000064, 1), (unique, 0x10000062, 1) | inferred |
| 21 | 0x6d799c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 22 | 0x6d799c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 23 | 0x6d79a0 | *((unique, 0x10000194, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1) | exact |
| 24 | 0x6d79a0 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 25 | 0x6d79a0 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6d79a0 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 27 | 0x6d79a0 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x9, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x9, 8) | inferred |
| 28 | 0x6d79a0 | *((unique, 0x100001a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | exact |
| 29 | 0x6d79a4 | *((unique, 0x100001b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4) | exact |
| 30 | 0x6d79a4 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 31 | 0x6d79a4 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d79a4 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 33 | 0x6d79a4 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x4, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6d79a4 | *((unique, 0x100001c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | exact |
| 35 | 0x6d79a8 | *((unique, 0x1000014c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 4) | exact |
| 36 | 0x6d79a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 37 | 0x6d79a8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d79a8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d79ac | *((unique, 0x100001dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4) | exact |
| 40 | 0x6d79ac | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 41 | 0x6d79ac | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d79ac | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 43 | 0x6d79ac | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 44 | 0x6d79ac | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d79ac | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6d79ac | *((unique, 0x100001f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4) | exact |
| 47 | 0x6d79b0 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 48 | 0x6d79b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 49 | 0x6d79b4 | *((unique, 0x10000184, 8)) = (unique, 0x10000204, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x10000204, 8) | exact |
| 50 | 0x6d79b4 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9335f0, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9335f0, 8) | inferred |
| 51 | 0x6d79b4 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d79b4 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d79b4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d79b4 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d79b4 | (unique, 0x10000204, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000007c, 8) | inferred |
| 56 | 0x6d79b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 57 | 0x6d79b8 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d79b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x18, 8) | inferred |
| 59 | 0x6d79bc | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x6d79c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 61 | 0x6d79cc | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 62 | 0x6d79d4 | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x6d79dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d79dc | if ((unique, 0x31600, 1)) goto (ram, 0x6d79ec, 1) |  | (ram, 0x6d79ec, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x6d79dc | (unique, 0x10000074, 8) = copy((const, 0x0, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x6d79e8 | (register, 0x4000, 8) = (ram, 0x32bdb0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32bdb0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x6d79ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 68 | 0x6d79ec | (register, 0x4000, 8) = phi((unique, 0x10000074, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000074, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6d79ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 70 | 0x6d7a0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bHoldLastFrame | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d790c\n0x6d79dc"]
    BB1["Block 1\n0x6d79e0\n0x6d79e8"]
    BB2["Block 2\n0x6d79ec\n0x6d7a0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d790c | 0x6d79dc | 0 | 2 |
| 1 | 0x6d79e0 | 0x6d79e8 | 1 | 1 |
| 2 | 0x6d79ec | 0x6d7a0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d790c\n0x6d79df"]
    BB1["Block 1\n0x6d79e0\n0x6d79eb"]
    BB2["Block 2\n0x6d79ec\n0x6d7a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d790c | 0x6d79df | 53 |
| 1 | 0x6d79e0 | 0x6d79eb | 3 |
| 2 | 0x6d79ec | 0x6d7a0f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontInterrupt | bool |
| parameter | iTime | int |
| parameter | bOffsetPed | bool |
| parameter | bRunInSequence | bool |
| parameter | bHoldLastFrame | bool |
| parameter | this | CTaskSimpleRunNamedAnim * |
| parameter | pAnimGroupName | char * |
| parameter | pAnimName | char * |
| parameter | fBlendDelta | float |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x32bdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleRunNamedAnim["CTaskSimpleRunNamedAnim"]
    CTaskSimpleRunNamedAnim_caller["CTaskSimpleRunNamedAnim"]
    CTaskSimpleRunNamedAnim_caller --> CTaskSimpleRunNamedAnim
    CTaskSimpleRunNamedAnim_caller["CTaskSimpleRunNamedAnim"]
    CTaskSimpleRunNamedAnim_caller --> CTaskSimpleRunNamedAnim
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleRunNamedAnim -->|"call"| CTaskSimple_callee
    strcpy_callee["strcpy"]
    CTaskSimpleRunNamedAnim -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    CTaskSimpleRunNamedAnim -->|"call"| strcpy_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CTaskSimpleRunNamedAnim -->|"call"| GetAnimationBlock_callee
    GetAnimation_callee["GetAnimation"]
    CTaskSimpleRunNamedAnim -->|"call"| GetAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x325440` |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x331540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d7958` | No | Yes | CTaskSimple |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6d79bc` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6d79cc` | No | Yes | strcpy |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6d79d4` | No | Yes | GetAnimationBlock |
| `GetAnimation` | `CAnimManager` | `0x32bdb0` | `0x6d79e8` | No | Yes | GetAnimation |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ad0` | — | — | DATA | No | Yes |
| `0x949b50` | — | — | DATA | No | Yes |
| `0x32544c` | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | COMPUTED_CALL | Yes | Yes |
| `0x33154c` | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | COMPUTED_CALL | Yes | Yes |
| `0x87eab0` | — | — | INDIRECTION | No | Yes |
| `0x8ea320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunNamedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunNamedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        char[24] m_animName
        char[16] m_animGroupName
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleRunNamedAnim()
        ProcessPed()
        CTaskSimpleRunNamedAnim()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9335e0`

# Function: `ProcessTargetSelection`

> **Qualified Name:** `CIdleCam::ProcessTargetSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1ce0` |
| **Signature** | `void ProcessTargetSelection(CIdleCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x5b1ce0` .. `0x5b1efb` |

## Function Metadata

**Comment:**

Camera.cpp:2744
DWARF DIE: 97cdd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessTargetSelection(CIdleCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1ce0
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void ProcessTargetSelection(CIdleCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: InvalidateNonVisibleEvents @ 0x322ad0 | CInterestingEvents
 * CALLEE: GetInterestingEvent @ 0x323210 | CInterestingEvents
 * CALLEE: IsTargetValid @ 0x5b1b1c | CIdleCam
 * CALLEE: SetTarget @ 0x5b1efc | CIdleCam
 * CALLEE: InvalidateEvent @ 0x32add0 | CInterestingEvents
 * TYPE: CIdleCam * | CIdleCam
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: TInterestingEvent * | TInterestingEvent
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2744
   DWARF DIE: 97cdd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessTargetSelection(CIdleCam * this) */

void __thiscall CIdleCam::ProcessTargetSelection(CIdleCam *this)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  TInterestingEvent *pInvalidEvent;
  CPlayerPed *pEntity;
  CEntity *pCVar3;
  CEntity *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: float time@[???]
                       Unresolved local var: float tDelta@[???]
                       Unresolved local var: CEntity * pPlayer@[???] */
  pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar5 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  fVar5 = fVar5 - this->timeLastTargetSelected;
  if ((this->zoomState != 3) && (this->targetLOSCounter < 1)) {
    fVar5 = fVar5 / this->increaseMinimumTimeFactorforZoomedIn;
  }
  if (this->timeMinimumToLookAtSomething < fVar5) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: TInterestingEvent * pLatestEvent@[???] */
    CInterestingEvents::InvalidateNonVisibleEvents(&g_InterestingEvents);
    pInvalidEvent = CInterestingEvents::GetInterestingEvent(&g_InterestingEvents);
    if (pInvalidEvent == (TInterestingEvent *)0x0) {
      if (this->pTarget == (CEntity *)0x0) {
        if (pCVar2 != (CPlayerPed *)0x0) goto LAB_005b1e00;
      }
      else {
        bVar1 = IsTargetValid(this,this->pTarget);
        if ((!bVar1) && ((CPlayerPed *)this->pTarget != pCVar2)) {
LAB_005b1e00:
          if (this->zoomState == 3) {
                    /* Begin: inline void SetTargetPlayer(CIdleCam * this)
                       Unresolved local var: CEntity * pPlayer@[???] */
            pEntity = FindPlayerPed(-1);
            SetTarget(this,(CEntity *)pEntity);
          }
          goto LAB_005b1e20;
        }
      }
    }
    else {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      pCVar3 = pInvalidEvent->m_pEntity;
      pCVar4 = this->pTarget;
      bVar1 = IsTargetValid(this,pCVar3);
      if (pCVar4 == pCVar3) {
        if (!bVar1) {
          CInterestingEvents::InvalidateEvent(&g_InterestingEvents,pInvalidEvent);
          pCVar3 = this->pTarget;
          goto joined_r0x005b1da8;
        }
      }
      else if (bVar1) {
        if (this->zoomState == 3) {
          SetTarget(this,pCVar3);
          pCVar3 = this->pTarget;
          goto joined_r0x005b1da8;
        }
LAB_005b1e20:
        this->bForceAZoomOut = true;
      }
    }
  }
  pCVar3 = this->pTarget;
joined_r0x005b1da8:
  if (pCVar3 == (CEntity *)0x0) {
                    /* Begin: inline void SetTargetPlayer(CIdleCam * this)
                       Unresolved local var: CEntity * pPlayer@[???] */
    this->bForceAZoomOut = true;
    this->pTarget = (CEntity *)pCVar2;
    pCVar2 = FindPlayerPed(-1);
    SetTarget(this,(CEntity *)pCVar2);
    pCVar3 = this->pTarget;
    this->bForceAZoomOut = true;
  }
  bVar1 = IsTargetValid(this,pCVar3);
  if ((!bVar1) && (this->timeMinimumToLookAtSomething < fVar5)) {
    if (this->zoomState == 3) {
                    /* Begin: inline void SetTargetPlayer(CIdleCam * this)
                       Unresolved local var: CEntity * pPlayer@[???] */
      pCVar2 = FindPlayerPed(-1);
      SetTarget(this,(CEntity *)pCVar2);
    }
    this->bForceAZoomOut = true;
    if (0 < this->targetLOSCounter) {
                    /* Begin: inline void SetTargetPlayer(CIdleCam * this)
                       Unresolved local var: CEntity * pPlayer@[???] */
      pCVar2 = FindPlayerPed(-1);
      SetTarget(this,(CEntity *)pCVar2);
      this->bForceAZoomOut = true;
    }
  }
  if (this->targetLOSFramestoReject < this->targetLOSCounter) {
                    /* Begin: inline void SetTargetPlayer(CIdleCam * this)
                       Unresolved local var: CEntity * pPlayer@[???] */
    pCVar2 = FindPlayerPed(-1);
    SetTarget(this,(CEntity *)pCVar2);
    this->bForceAZoomOut = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x5b1d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5b1d0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5b1d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b1d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5b1d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b1d1c` | **CALLOTHER** | `(unique, 0x10000208, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x5b1d1c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| 8 | `0x5b1d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 9 | `0x5b1d24` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 10 | `0x5b1d28` | **CBRANCH** | `` | `(ram, 0x5b1d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5b1d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x5b1d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b1d34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 14 | `0x5b1d34` | **CBRANCH** | `` | `(ram, 0x5b1d40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5b1d38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5b1d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b1d3c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 18 | `0x5b1d40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5b1d40` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5b1d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b1d48` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 22 | `0x5b1d48` | **CBRANCH** | `` | `(ram, 0x5b1e28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5b1d58` | **CALL** | `` | `(ram, 0x322ad0, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 24 | `0x5b1d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5b1d58` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b1d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323210, 8), (unique, 0x100000fa, 8)` | Direct function call |
| 27 | `0x5b1d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b1d60` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b1d68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x5b1d68` | **CBRANCH** | `` | `(ram, 0x5b1db0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5b1d6c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5b1d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b1d70` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 34 | `0x5b1d70` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b1d7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 36 | `0x5b1d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5b1d80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 38 | `0x5b1d84` | **CBRANCH** | `` | `(ram, 0x5b1dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5b1d88` | **CBRANCH** | `` | `(ram, 0x5b1e28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5b1d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5b1d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b1d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 43 | `0x5b1d94` | **CBRANCH** | `` | `(ram, 0x5b1e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5b1da0` | **CALL** | `` | `(ram, 0x5b1efc, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 45 | `0x5b1da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b1da4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 47 | `0x5b1da4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b1da8` | **INT_EQUAL** | `(unique, 0x100001fa, 1)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x5b1da8` | **CBRANCH** | `` | `(ram, 0x5b1e58, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5b1da8` | **MULTIEQUAL** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5b1da8` | **MULTIEQUAL** | `(unique, 0x100001fb, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5b1db0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 53 | `0x5b1db0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b1db4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x5b1db4` | **CBRANCH** | `` | `(ram, 0x5b1df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5b1dbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x5b1dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b1dc0` | **CBRANCH** | `` | `(ram, 0x5b1e28, 1), (unique, 0x100000e7, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5b1dc0` | **BOOL_NEGATE** | `(unique, 0x100000e7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 60 | `0x5b1dc4` | **LOAD** | `(unique, 0x1000020c, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 61 | `0x5b1dc4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b1dc4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 63 | `0x5b1dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5b1dcc` | **CBRANCH** | `` | `(ram, 0x5b1e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5b1dd4` | **CBRANCH** | `` | `(ram, 0x5b1e28, 1), (unique, 0x10000207, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5b1dd4` | **BOOL_NEGATE** | `(unique, 0x10000207, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 67 | `0x5b1de4` | **CALL** | `` | `(ram, 0x32add0, 8), (unique, 0x10000102, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x5b1de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b1de4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b1de8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 71 | `0x5b1de8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b1df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x5b1dfc` | **CBRANCH** | `` | `(ram, 0x5b1e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5b1e00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x5b1e00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5b1e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b1e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 78 | `0x5b1e08` | **CBRANCH** | `` | `(ram, 0x5b1e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5b1e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 80 | `0x5b1e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5b1e1c` | **CALL** | `` | `(ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000214, 8)` | Direct function call |
| 82 | `0x5b1e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5b1e1c` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x5b1e20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5b1e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 86 | `0x5b1e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5b1e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b1e28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 89 | `0x5b1e28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5b1e28` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b1e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 92 | `0x5b1e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001fb, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b1e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x1000021c, 8)` | Store value to memory address |
| 95 | `0x5b1e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b1e3c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b1e3c` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x5b1e40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 99 | `0x5b1e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5b1e4c` | **CALL** | `` | `(ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000224, 8)` | Direct function call |
| 101 | `0x5b1e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5b1e4c` | **CAST** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x5b1e50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 104 | `0x5b1e50` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b1e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 106 | `0x5b1e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b1e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5b1e58` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100001f2, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5b1e58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001fb, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5b1e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 111 | `0x5b1e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5b1e60` | **CBRANCH** | `` | `(ram, 0x5b1ebc, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5b1e60` | **BOOL_NEGATE** | `(unique, 0x100000ea, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 114 | `0x5b1e64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x5b1e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b1e6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 117 | `0x5b1e6c` | **CBRANCH** | `` | `(ram, 0x5b1ebc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5b1e70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x5b1e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5b1e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 121 | `0x5b1e78` | **CBRANCH** | `` | `(ram, 0x5b1e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5b1e80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 123 | `0x5b1e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b1e8c` | **CALL** | `` | `(ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000022c, 8)` | Direct function call |
| 125 | `0x5b1e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b1e8c` | **CAST** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x5b1e90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x5b1e90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5b1e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5b1e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 131 | `0x5b1e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5b1e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5b1ea0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 134 | `0x5b1ea0` | **CBRANCH** | `` | `(ram, 0x5b1ebc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5b1ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 136 | `0x5b1ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b1eb4` | **CALL** | `` | `(ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000234, 8)` | Direct function call |
| 138 | `0x5b1eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b1eb4` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x5b1eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 141 | `0x5b1eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b1eb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5b1ebc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 144 | `0x5b1ebc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 145 | `0x5b1ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5b1ebc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b1ebc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5b1ec4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 149 | `0x5b1ec4` | **CBRANCH** | `` | `(ram, 0x5b1ee4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5b1ecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 151 | `0x5b1ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5b1ed8` | **CALL** | `` | `(ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000023c, 8)` | Direct function call |
| 153 | `0x5b1ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5b1ed8` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 155 | `0x5b1ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 156 | `0x5b1ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5b1ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b1ee4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5b1ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x5b1ef8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 137 | 1678 | 1541 |
| pCVar4 | (register, 0x40b8, 8) | ? | — | 133 | 142 | 9 |
| fVar5 | (register, 0x5000, 4) | ? | — | 63 | 1697 | 1634 |
| fVar5 | (register, 0x5100, 4) | ? | — | 116 | 1336 | 1220 |
| fVar5 | (register, 0x5100, 4) | ? | — | 63 | 1336 | 1273 |
| fVar5 | (register, 0x5100, 4) | ? | — | 92 | 1336 | 1244 |
| pEntity | (register, 0x4000, 8) | ? | — | 401 | 1699 | 1298 |
| pCVar3 | (unique, 0x100001f2, 8) | ? | — | 174 | 1685 | 1511 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 197 | 859 | 662 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 191 | 859 | 668 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 173 | 1685 | 1512 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 354 | 1685 | 1331 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 339 | 1685 | 1346 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 131 | 171 | 40 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 32 | 1700 | 1668 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 185 | 1701 | 1516 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 241 | 1702 | 1461 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 267 | 1703 | 1436 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 297 | 1704 | 1407 |
| pInvalidEvent | (register, 0x4000, 8) | ? | — | 126 | 1657 | 1531 |
| bVar1 | (register, 0x4000, 1) | ? | — | 364 | 1603 | 1239 |
| bVar1 | (register, 0x4000, 1) | ? | — | 137 | 1696 | 1559 |
| bVar1 | (register, 0x4000, 1) | ? | — | 197 | 1606 | 1409 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5100, 4) | 0x5b1d40 | FLOAT_LESS@0x5b1d48, FLOAT_LESS@0x5b1e6c |
| pCVar3 | (unique, 0x100001f2, 8) | 0x5b1da8 | INT_EQUAL@0x5b1da8, MULTIEQUAL@0x5b1e58 |
| pCVar3 | (register, 0x4008, 8) | 0x5b1e58 | CALL@0x5b1e5c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 90

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1ce0 | — |
| block_1 | BlockNode | B1 | 0x5b1d2c | — |
| block_2 | BlockNode | B2 | 0x5b1d38 | — |
| block_3 | BlockNode | B3 | 0x5b1d40 | — |
| block_4 | BlockNode | B4 | 0x5b1d4c | — |
| block_5 | BlockNode | B5 | 0x5b1db0 | — |
| block_6 | BlockNode | B6 | 0x5b1df4 | — |
| block_7 | BlockNode | B7 | 0x5b1db8 | — |
| block_8 | BlockNode | B8 | 0x5b1dc4 | — |
| block_9 | BlockNode | B9 | 0x5b1e00 | — |
| block_10 | BlockNode | B10 | 0x5b1e0c | — |
| block_11 | BlockNode | B11 | 0x5b1d6c | — |
| block_12 | BlockNode | B12 | 0x5b1d88 | — |
| block_13 | BlockNode | B13 | 0x5b1d8c | — |
| block_14 | BlockNode | B14 | 0x5b1d98 | — |
| block_15 | BlockNode | B15 | 0x5b1e20 | — |
| block_16 | BlockNode | B16 | 0x5b1dd4 | — |
| block_17 | BlockNode | B17 | 0x5b1e28 | — |
| block_18 | BlockNode | B18 | 0x5b1dd8 | — |
| block_19 | BlockNode | B19 | 0x5b1da8 | — |
| block_20 | BlockNode | B20 | 0x5b1e30 | — |
| block_21 | BlockNode | B21 | 0x5b1e58 | — |
| block_22 | BlockNode | B22 | 0x5b1e64 | — |
| block_23 | BlockNode | B23 | 0x5b1e70 | — |
| block_24 | BlockNode | B24 | 0x5b1e7c | — |
| block_25 | BlockNode | B25 | 0x5b1e90 | — |
| block_26 | BlockNode | B26 | 0x5b1ea4 | — |
| block_27 | BlockNode | B27 | 0x5b1ebc | — |
| block_28 | BlockNode | B28 | 0x5b1ec8 | — |
| block_29 | BlockNode | B29 | 0x5b1ee4 | — |
| stmt_0 | StmtNode | call | 0x5b1d00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b1d00 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5b1d0c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b1d0c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5b1d18 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b1d18 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5b1d1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000208, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b1d1c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x10000208, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b1d20 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1d24 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5b1d28 | 10 |
| expr_21 | ExprNode | None (ram, 0x5b1d40, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5b1d2c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b1d2c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1d34 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5b1d34 | 14 |
| expr_29 | ExprNode | None (ram, 0x5b1d40, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5b1d38 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b1d38 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b1d3c | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5b1d40 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1d40 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1d40 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1d48 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5b1d48 | 22 |
| expr_45 | ExprNode | None (ram, 0x5b1e28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5b1d58 | 23 |
| expr_47 | ExprNode | None (ram, 0x322ad0, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b1d58 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b1d58 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5b1d60 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x323210, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b1d60 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b1d60 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b1d68 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5b1d68 | 30 |
| expr_61 | ExprNode | None (ram, 0x5b1db0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5b1d6c | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b1d6c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5b1d70 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b1d70 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x5b1d7c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1d7c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1d80 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5b1d84 | 38 |
| expr_77 | ExprNode | None (ram, 0x5b1dd4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x5b1d88 | 39 |
| expr_79 | ExprNode | None (ram, 0x5b1e28, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | load | 0x5b1d8c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1d8c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b1d90 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5b1d94 | 43 |
| expr_87 | ExprNode | None (ram, 0x5b1e20, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x5b1da0 | 44 |
| expr_89 | ExprNode | None (ram, 0x5b1efc, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b1da0 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5b1da4 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b1da4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b1da8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001fa, 1) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5b1da8 | 49 |
| expr_99 | ExprNode | None (ram, 0x5b1e58, 1), (unique, 0x100001fa, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b1da8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_102 | StmtNode | assignment | 0x5b1da8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001fb, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_104 | StmtNode | load | 0x5b1db0 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b1db0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b1db4 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5b1db4 | 55 |
| expr_111 | ExprNode | None (ram, 0x5b1df4, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x5b1dbc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x5b1dbc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16c, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5b1dc0 | 58 |
| expr_117 | ExprNode | None (ram, 0x5b1e28, 1), (unique, 0x100000e7, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b1dc0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e7, 1) (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | load | 0x5b1dc4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020c, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b1dc4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b1dc4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b1dc8 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5b1dcc | 64 |
| expr_129 | ExprNode | None (ram, 0x5b1e00, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x5b1dd4 | 65 |
| expr_131 | ExprNode | None (ram, 0x5b1e28, 1), (unique, 0x10000207, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b1dd4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000207, 1) (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | call | 0x5b1de4 | 67 |
| expr_135 | ExprNode | None (ram, 0x32add0, 8), (unique, 0x10000102, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b1de4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x160, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b1de4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5b1de8 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b1de8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b1df8 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5b1dfc | 73 |
| expr_147 | ExprNode | None (ram, 0x5b1e28, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x5b1e00 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b1e00 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b1e00 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b1e04 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5b1e08 | 78 |
| expr_157 | ExprNode | None (ram, 0x5b1e20, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | call | 0x5b1e10 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b1e10 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x191, 4) | — | — |
| stmt_162 | StmtNode | call | 0x5b1e1c | 81 |
| expr_163 | ExprNode | None (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000214, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b1e1c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x195, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b1e1c | 83 |
| expr_167 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b1e20 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | store | 0x5b1e24 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b1e24 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x151, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b1e24 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5b1e28 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b1e28 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_180 | StmtNode | assignment | 0x5b1e28 | 90 |
| expr_181 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5b1e38 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b1e38 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100001fb, 4), (const, 0xb5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b1e38 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5b1e3c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b1e3c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b1e3c | 96 |
| expr_193 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b1e3c | 97 |
| expr_195 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | call | 0x5b1e40 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b1e40 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_200 | StmtNode | call | 0x5b1e4c | 100 |
| expr_201 | ExprNode | None (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000224, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b1e4c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b1e4c | 102 |
| expr_205 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x5b1e50 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b1e50 | 104 |
| expr_209 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5b1e54 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b1e54 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b1e54 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b1e58 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 8) (unique, 0x100001f2, 8), (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b1e58 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100001fb, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | call | 0x5b1e5c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x5b1e5c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5b1e60 | 112 |
| expr_225 | ExprNode | None (ram, 0x5b1ebc, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b1e60 | 113 |
| expr_227 | ExprNode | (unique, 0x100000ea, 1) (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | load | 0x5b1e64 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b1e64 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b1e6c | 116 |
| expr_233 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5b1e6c | 117 |
| expr_235 | ExprNode | None (ram, 0x5b1ebc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_236 | StmtNode | load | 0x5b1e70 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b1e70 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b1e74 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x5b1e78 | 121 |
| expr_243 | ExprNode | None (ram, 0x5b1e90, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | call | 0x5b1e80 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b1e80 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_248 | StmtNode | call | 0x5b1e8c | 124 |
| expr_249 | ExprNode | None (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b1e8c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b1e8c | 126 |
| expr_253 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5b1e90 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b1e90 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b1e90 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5b1e98 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b1e98 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b1e98 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b1ea0 | 133 |
| expr_267 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5b1ea0 | 134 |
| expr_269 | ExprNode | None (ram, 0x5b1ebc, 1), (unique, 0x2400, 1) | — | — |
| stmt_270 | StmtNode | call | 0x5b1ea8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b1ea8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_274 | StmtNode | call | 0x5b1eb4 | 137 |
| expr_275 | ExprNode | None (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000234, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b1eb4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b1eb4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x5b1eb8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b1eb8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b1eb8 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5b1ebc | 143 |
| expr_287 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5b1ebc | 144 |
| expr_289 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b1ebc | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_292 | StmtNode | assignment | 0x5b1ebc | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b1ebc | 147 |
| expr_295 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b1ec4 | 148 |
| expr_297 | ExprNode | (unique, 0x2b00, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5b1ec4 | 149 |
| expr_299 | ExprNode | None (ram, 0x5b1ee4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5b1ecc | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b1ecc | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_304 | StmtNode | call | 0x5b1ed8 | 152 |
| expr_305 | ExprNode | None (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b1ed8 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b1ed8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | store | 0x5b1ee0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b1ee0 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b1ee0 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b1ee4 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_318 | StmtNode | return | 0x5b1ef8 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b1ef8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1d00 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5b1d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 2 | 0x5b1d0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5b1d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x5b1d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5b1d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 6 | 0x5b1d1c | (unique, 0x10000208, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000208, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 7 | 0x5b1d1c | (register, 0x5000, 4) = cast((unique, 0x10000208, 4)) | (register, 0x5000, 4) | (unique, 0x10000208, 4) | inferred |
| 8 | 0x5b1d20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 9 | 0x5b1d24 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x5b1d28 | if ((register, 0x108, 1)) goto (ram, 0x5b1d40, 1) |  | (ram, 0x5b1d40, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5b1d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x5b1d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 13 | 0x5b1d34 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 14 | 0x5b1d34 | if ((unique, 0x2800, 1)) goto (ram, 0x5b1d40, 1) |  | (ram, 0x5b1d40, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x5b1d38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5b1d38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 17 | 0x5b1d3c | (register, 0x5100, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x5b1d40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5b1d40 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 20 | 0x5b1d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 21 | 0x5b1d48 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 22 | 0x5b1d48 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b1e28, 1) |  | (ram, 0x5b1e28, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x5b1d58 | (ram, 0x322ad0, 8)((unique, 0x100000f2, 8)) |  | (ram, 0x322ad0, 8), (unique, 0x100000f2, 8) | inferred |
| 24 | 0x5b1d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 25 | 0x5b1d58 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 26 | 0x5b1d60 | (register, 0x4000, 8) = (ram, 0x323210, 8)((unique, 0x100000fa, 8)) | (register, 0x4000, 8) | (ram, 0x323210, 8), (unique, 0x100000fa, 8) | inferred |
| 27 | 0x5b1d60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 28 | 0x5b1d60 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 29 | 0x5b1d68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5b1d68 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1db0, 1) |  | (ram, 0x5b1db0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x5b1d6c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5b1d6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5b1d70 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 34 | 0x5b1d70 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5b1d7c | (register, 0x4000, 1) = (ram, 0x5b1b1c, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 36 | 0x5b1d7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 37 | 0x5b1d80 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x40b0, 8) | inferred |
| 38 | 0x5b1d84 | if ((register, 0x108, 1)) goto (ram, 0x5b1dd4, 1) |  | (ram, 0x5b1dd4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x5b1d88 | if ((register, 0x4000, 1)) goto (ram, 0x5b1e28, 1) |  | (ram, 0x5b1e28, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x5b1d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5b1d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 42 | 0x5b1d90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 43 | 0x5b1d94 | if ((register, 0x108, 1)) goto (ram, 0x5b1e20, 1) |  | (ram, 0x5b1e20, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5b1da0 | (ram, 0x5b1efc, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x5b1efc, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 45 | 0x5b1da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 46 | 0x5b1da4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 47 | 0x5b1da4 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b1da8 | (unique, 0x100001fa, 1) = int_equal((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 1) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5b1da8 | if ((unique, 0x100001fa, 1)) goto (ram, 0x5b1e58, 1) |  | (ram, 0x5b1e58, 1), (unique, 0x100001fa, 1) | inferred |
| 50 | 0x5b1da8 | (unique, 0x100001f2, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x5b1da8 | (unique, 0x100001fb, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100001fb, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 52 | 0x5b1db0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 53 | 0x5b1db0 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5b1db4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b1db4 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1df4, 1) |  | (ram, 0x5b1df4, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x5b1dbc | (register, 0x4000, 1) = (ram, 0x5b1b1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x5b1dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 58 | 0x5b1dc0 | if ((unique, 0x100000e7, 1)) goto (ram, 0x5b1e28, 1) |  | (ram, 0x5b1e28, 1), (unique, 0x100000e7, 1) | inferred |
| 59 | 0x5b1dc0 | (unique, 0x100000e7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e7, 1) | (register, 0x4000, 1) | inferred |
| 60 | 0x5b1dc4 | (unique, 0x1000020c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 61 | 0x5b1dc4 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5b1dc4 | (register, 0x4040, 8) = cast((unique, 0x1000020c, 8)) | (register, 0x4040, 8) | (unique, 0x1000020c, 8) | inferred |
| 63 | 0x5b1dc8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x5b1dcc | if ((register, 0x108, 1)) goto (ram, 0x5b1e00, 1) |  | (ram, 0x5b1e00, 1), (register, 0x108, 1) | inferred |
| 65 | 0x5b1dd4 | if ((unique, 0x10000207, 1)) goto (ram, 0x5b1e28, 1) |  | (ram, 0x5b1e28, 1), (unique, 0x10000207, 1) | inferred |
| 66 | 0x5b1dd4 | (unique, 0x10000207, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000207, 1) | (register, 0x4000, 1) | inferred |
| 67 | 0x5b1de4 | (ram, 0x32add0, 8)((unique, 0x10000102, 8), (register, 0x4000, 8)) |  | (ram, 0x32add0, 8), (unique, 0x10000102, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x5b1de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x160, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x160, 4) | inferred |
| 69 | 0x5b1de4 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 70 | 0x5b1de8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 71 | 0x5b1de8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5b1df8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5b1dfc | if ((register, 0x108, 1)) goto (ram, 0x5b1e28, 1) |  | (ram, 0x5b1e28, 1), (register, 0x108, 1) | inferred |
| 74 | 0x5b1e00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x5b1e00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x5b1e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 77 | 0x5b1e04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 78 | 0x5b1e08 | if ((register, 0x108, 1)) goto (ram, 0x5b1e20, 1) |  | (ram, 0x5b1e20, 1), (register, 0x108, 1) | inferred |
| 79 | 0x5b1e10 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 80 | 0x5b1e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x191, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x191, 4) | inferred |
| 81 | 0x5b1e1c | (ram, 0x5b1efc, 8)((register, 0x4000, 8), (unique, 0x10000214, 8)) |  | (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000214, 8) | inferred |
| 82 | 0x5b1e1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 83 | 0x5b1e1c | (unique, 0x10000214, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x5b1e20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 85 | 0x5b1e24 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 86 | 0x5b1e24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 87 | 0x5b1e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 88 | 0x5b1e28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 89 | 0x5b1e28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 90 | 0x5b1e28 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5b1e38 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 92 | 0x5b1e38 | (ram, 0xcdc558, 4) = indirect((unique, 0x100001fb, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001fb, 4), (const, 0xb5, 4) | inferred |
| 93 | 0x5b1e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 94 | 0x5b1e3c | *((unique, 0x1000018a, 8)) = (unique, 0x1000021c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x1000021c, 8) | exact |
| 95 | 0x5b1e3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 96 | 0x5b1e3c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5b1e3c | (unique, 0x1000021c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x5b1e40 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 99 | 0x5b1e40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 100 | 0x5b1e4c | (ram, 0x5b1efc, 8)((register, 0x4000, 8), (unique, 0x10000224, 8)) |  | (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000224, 8) | inferred |
| 101 | 0x5b1e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 102 | 0x5b1e4c | (unique, 0x10000224, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x5b1e50 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 104 | 0x5b1e50 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5b1e54 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 106 | 0x5b1e54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 107 | 0x5b1e54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 108 | 0x5b1e58 | (register, 0x4008, 8) = phi((unique, 0x100001f2, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x100001f2, 8), (register, 0x4008, 8) | inferred |
| 109 | 0x5b1e58 | (ram, 0xcdc558, 4) = phi((unique, 0x100001fb, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001fb, 4), (ram, 0xcdc558, 4) | inferred |
| 110 | 0x5b1e5c | (register, 0x4000, 1) = (ram, 0x5b1b1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x5b1b1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x5b1e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 112 | 0x5b1e60 | if ((unique, 0x100000ea, 1)) goto (ram, 0x5b1ebc, 1) |  | (ram, 0x5b1ebc, 1), (unique, 0x100000ea, 1) | inferred |
| 113 | 0x5b1e60 | (unique, 0x100000ea, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ea, 1) | (register, 0x4000, 1) | inferred |
| 114 | 0x5b1e64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x5b1e64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 116 | 0x5b1e6c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 117 | 0x5b1e6c | if ((unique, 0x2b00, 1)) goto (ram, 0x5b1ebc, 1) |  | (ram, 0x5b1ebc, 1), (unique, 0x2b00, 1) | inferred |
| 118 | 0x5b1e70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x5b1e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 120 | 0x5b1e74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 121 | 0x5b1e78 | if ((register, 0x108, 1)) goto (ram, 0x5b1e90, 1) |  | (ram, 0x5b1e90, 1), (register, 0x108, 1) | inferred |
| 122 | 0x5b1e80 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 123 | 0x5b1e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 124 | 0x5b1e8c | (ram, 0x5b1efc, 8)((register, 0x4000, 8), (unique, 0x1000022c, 8)) |  | (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000022c, 8) | inferred |
| 125 | 0x5b1e8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 126 | 0x5b1e8c | (unique, 0x1000022c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x5b1e90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x5b1e90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 129 | 0x5b1e90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 130 | 0x5b1e98 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 131 | 0x5b1e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 132 | 0x5b1e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 133 | 0x5b1ea0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 134 | 0x5b1ea0 | if ((unique, 0x2400, 1)) goto (ram, 0x5b1ebc, 1) |  | (ram, 0x5b1ebc, 1), (unique, 0x2400, 1) | inferred |
| 135 | 0x5b1ea8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 136 | 0x5b1ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 137 | 0x5b1eb4 | (ram, 0x5b1efc, 8)((register, 0x4000, 8), (unique, 0x10000234, 8)) |  | (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x10000234, 8) | inferred |
| 138 | 0x5b1eb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 139 | 0x5b1eb4 | (unique, 0x10000234, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x5b1eb8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 141 | 0x5b1eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 142 | 0x5b1eb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 143 | 0x5b1ebc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 144 | 0x5b1ebc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 145 | 0x5b1ebc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 146 | 0x5b1ebc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 147 | 0x5b1ebc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 148 | 0x5b1ec4 | (unique, 0x2b00, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2b00, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 149 | 0x5b1ec4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b1ee4, 1) |  | (ram, 0x5b1ee4, 1), (unique, 0x2b00, 1) | inferred |
| 150 | 0x5b1ecc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 151 | 0x5b1ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 152 | 0x5b1ed8 | (ram, 0x5b1efc, 8)((register, 0x4000, 8), (unique, 0x1000023c, 8)) |  | (ram, 0x5b1efc, 8), (register, 0x4000, 8), (unique, 0x1000023c, 8) | inferred |
| 153 | 0x5b1ed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 154 | 0x5b1ed8 | (unique, 0x1000023c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x5b1ee0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 156 | 0x5b1ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 157 | 0x5b1ee0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 158 | 0x5b1ee4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 159 | 0x5b1ef8 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x5b1ef8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1ce0\n0x5b1d28"]
    BB1["Block 1\n0x5b1d2c\n0x5b1d34"]
    BB2["Block 2\n0x5b1d38\n0x5b1d3c"]
    BB3["Block 3\n0x5b1d40\n0x5b1d48"]
    BB4["Block 4\n0x5b1d4c\n0x5b1d68"]
    BB5["Block 5\n0x5b1db0\n0x5b1db4"]
    BB6["Block 6\n0x5b1df4\n0x5b1dfc"]
    BB7["Block 7\n0x5b1db8\n0x5b1dc0"]
    BB8["Block 8\n0x5b1dc4\n0x5b1dcc"]
    BB9["Block 9\n0x5b1e00\n0x5b1e08"]
    BB10["Block 10\n0x5b1e0c\n0x5b1e1c"]
    BB11["Block 11\n0x5b1d6c\n0x5b1d84"]
    BB12["Block 12\n0x5b1d88\n0x5b1d88"]
    BB13["Block 13\n0x5b1d8c\n0x5b1d94"]
    BB14["Block 14\n0x5b1d98\n0x5b1da8"]
    BB15["Block 15\n0x5b1e20\n0x5b1e24"]
    BB16["Block 16\n0x5b1dd4\n0x5b1dd4"]
    BB17["Block 17\n0x5b1e28\n0x5b1e2c"]
    BB18["Block 18\n0x5b1dd8\n0x5b1dec"]
    BB19["Block 19\n0x5b1da8\n0x5b1da8"]
    BB20["Block 20\n0x5b1e30\n0x5b1e54"]
    BB21["Block 21\n0x5b1e58\n0x5b1e60"]
    BB22["Block 22\n0x5b1e64\n0x5b1e6c"]
    BB23["Block 23\n0x5b1e70\n0x5b1e78"]
    BB24["Block 24\n0x5b1e7c\n0x5b1e8c"]
    BB25["Block 25\n0x5b1e90\n0x5b1ea0"]
    BB26["Block 26\n0x5b1ea4\n0x5b1eb8"]
    BB27["Block 27\n0x5b1ebc\n0x5b1ec4"]
    BB28["Block 28\n0x5b1ec8\n0x5b1ee0"]
    BB29["Block 29\n0x5b1ee4\n0x5b1ef8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1ce0 | 0x5b1d28 | 0 | 2 |
| 1 | 0x5b1d2c | 0x5b1d34 | 1 | 2 |
| 2 | 0x5b1d38 | 0x5b1d3c | 1 | 1 |
| 3 | 0x5b1d40 | 0x5b1d48 | 3 | 2 |
| 4 | 0x5b1d4c | 0x5b1d68 | 1 | 2 |
| 5 | 0x5b1db0 | 0x5b1db4 | 1 | 2 |
| 6 | 0x5b1df4 | 0x5b1dfc | 1 | 2 |
| 7 | 0x5b1db8 | 0x5b1dc0 | 1 | 2 |
| 8 | 0x5b1dc4 | 0x5b1dcc | 1 | 2 |
| 9 | 0x5b1e00 | 0x5b1e08 | 2 | 2 |
| 10 | 0x5b1e0c | 0x5b1e1c | 1 | 1 |
| 11 | 0x5b1d6c | 0x5b1d84 | 1 | 2 |
| 12 | 0x5b1d88 | 0x5b1d88 | 1 | 2 |
| 13 | 0x5b1d8c | 0x5b1d94 | 1 | 2 |
| 14 | 0x5b1d98 | 0x5b1da8 | 1 | 1 |
| 15 | 0x5b1e20 | 0x5b1e24 | 3 | 1 |
| 16 | 0x5b1dd4 | 0x5b1dd4 | 1 | 2 |
| 17 | 0x5b1e28 | 0x5b1e2c | 7 | 1 |
| 18 | 0x5b1dd8 | 0x5b1dec | 1 | 1 |
| 19 | 0x5b1da8 | 0x5b1da8 | 3 | 2 |
| 20 | 0x5b1e30 | 0x5b1e54 | 1 | 1 |
| 21 | 0x5b1e58 | 0x5b1e60 | 2 | 2 |
| 22 | 0x5b1e64 | 0x5b1e6c | 1 | 2 |
| 23 | 0x5b1e70 | 0x5b1e78 | 1 | 2 |
| 24 | 0x5b1e7c | 0x5b1e8c | 1 | 1 |
| 25 | 0x5b1e90 | 0x5b1ea0 | 2 | 2 |
| 26 | 0x5b1ea4 | 0x5b1eb8 | 1 | 1 |
| 27 | 0x5b1ebc | 0x5b1ec4 | 4 | 2 |
| 28 | 0x5b1ec8 | 0x5b1ee0 | 1 | 1 |
| 29 | 0x5b1ee4 | 0x5b1ef8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1ce0\n0x5b1d2b"]
    BB1["Block 1\n0x5b1d2c\n0x5b1d37"]
    BB2["Block 2\n0x5b1d38\n0x5b1d3f"]
    BB3["Block 3\n0x5b1d40\n0x5b1d4b"]
    BB4["Block 4\n0x5b1d4c\n0x5b1d6b"]
    BB5["Block 5\n0x5b1d6c\n0x5b1d87"]
    BB6["Block 6\n0x5b1d88\n0x5b1d8b"]
    BB7["Block 7\n0x5b1d8c\n0x5b1d97"]
    BB8["Block 8\n0x5b1d98\n0x5b1dab"]
    BB9["Block 9\n0x5b1dac\n0x5b1daf"]
    BB10["Block 10\n0x5b1db0\n0x5b1db7"]
    BB11["Block 11\n0x5b1db8\n0x5b1dc3"]
    BB12["Block 12\n0x5b1dc4\n0x5b1dcf"]
    BB13["Block 13\n0x5b1dd0\n0x5b1dd3"]
    BB14["Block 14\n0x5b1dd4\n0x5b1dd7"]
    BB15["Block 15\n0x5b1dd8\n0x5b1def"]
    BB16["Block 16\n0x5b1df0\n0x5b1df3"]
    BB17["Block 17\n0x5b1df4\n0x5b1dff"]
    BB18["Block 18\n0x5b1e00\n0x5b1e0b"]
    BB19["Block 19\n0x5b1e0c\n0x5b1e1f"]
    BB20["Block 20\n0x5b1e20\n0x5b1e27"]
    BB21["Block 21\n0x5b1e28\n0x5b1e2f"]
    BB22["Block 22\n0x5b1e30\n0x5b1e57"]
    BB23["Block 23\n0x5b1e58\n0x5b1e63"]
    BB24["Block 24\n0x5b1e64\n0x5b1e6f"]
    BB25["Block 25\n0x5b1e70\n0x5b1e7b"]
    BB26["Block 26\n0x5b1e7c\n0x5b1e8f"]
    BB27["Block 27\n0x5b1e90\n0x5b1ea3"]
    BB28["Block 28\n0x5b1ea4\n0x5b1ebb"]
    BB29["Block 29\n0x5b1ebc\n0x5b1ec7"]
    BB30["Block 30\n0x5b1ec8\n0x5b1ee3"]
    BB31["Block 31\n0x5b1ee4\n0x5b1efb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1ce0 | 0x5b1d2b | 19 |
| 1 | 0x5b1d2c | 0x5b1d37 | 3 |
| 2 | 0x5b1d38 | 0x5b1d3f | 2 |
| 3 | 0x5b1d40 | 0x5b1d4b | 3 |
| 4 | 0x5b1d4c | 0x5b1d6b | 8 |
| 5 | 0x5b1d6c | 0x5b1d87 | 7 |
| 6 | 0x5b1d88 | 0x5b1d8b | 1 |
| 7 | 0x5b1d8c | 0x5b1d97 | 3 |
| 8 | 0x5b1d98 | 0x5b1dab | 5 |
| 9 | 0x5b1dac | 0x5b1daf | 1 |
| 10 | 0x5b1db0 | 0x5b1db7 | 2 |
| 11 | 0x5b1db8 | 0x5b1dc3 | 3 |
| 12 | 0x5b1dc4 | 0x5b1dcf | 3 |
| 13 | 0x5b1dd0 | 0x5b1dd3 | 1 |
| 14 | 0x5b1dd4 | 0x5b1dd7 | 1 |
| 15 | 0x5b1dd8 | 0x5b1def | 6 |
| 16 | 0x5b1df0 | 0x5b1df3 | 1 |
| 17 | 0x5b1df4 | 0x5b1dff | 3 |
| 18 | 0x5b1e00 | 0x5b1e0b | 3 |
| 19 | 0x5b1e0c | 0x5b1e1f | 5 |
| 20 | 0x5b1e20 | 0x5b1e27 | 2 |
| 21 | 0x5b1e28 | 0x5b1e2f | 2 |
| 22 | 0x5b1e30 | 0x5b1e57 | 10 |
| 23 | 0x5b1e58 | 0x5b1e63 | 3 |
| 24 | 0x5b1e64 | 0x5b1e6f | 3 |
| 25 | 0x5b1e70 | 0x5b1e7b | 3 |
| 26 | 0x5b1e7c | 0x5b1e8f | 5 |
| 27 | 0x5b1e90 | 0x5b1ea3 | 5 |
| 28 | 0x5b1ea4 | 0x5b1ebb | 6 |
| 29 | 0x5b1ebc | 0x5b1ec7 | 3 |
| 30 | 0x5b1ec8 | 0x5b1ee3 | 7 |
| 31 | 0x5b1ee4 | 0x5b1efb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 4 | 15 |
| 11 | 16 |
| 3 | 17 |
| 16 | 18 |
| 3 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 21 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x322ad0, 8) |
| call_arg | callee: (ram, 0x323210, 8) |
| call_arg | callee: (ram, 0x5b1b1c, 8) |
| call_arg | callee: (ram, 0x5b1efc, 8) |
| call_arg | callee: (ram, 0x5b1b1c, 8) |
| call_arg | callee: (ram, 0x32add0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x5b1efc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x5b1efc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x5b1b1c, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x5b1efc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x5b1efc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x5b1efc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessTargetSelection["ProcessTargetSelection"]
    Run_caller["Run"]
    Run_caller --> ProcessTargetSelection
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessTargetSelection -->|"call"| FindPlayerPed_callee
    None_callee[""]
    ProcessTargetSelection -->|"call"| None_callee
    InvalidateNonVisibleEvents_callee["InvalidateNonVisibleEvents"]
    ProcessTargetSelection -->|"call"| InvalidateNonVisibleEvents_callee
    GetInterestingEvent_callee["GetInterestingEvent"]
    ProcessTargetSelection -->|"call"| GetInterestingEvent_callee
    IsTargetValid_callee["IsTargetValid"]
    ProcessTargetSelection -->|"call"| IsTargetValid_callee
    SetTarget_callee["SetTarget"]
    ProcessTargetSelection -->|"call"| SetTarget_callee
    IsTargetValid_callee["IsTargetValid"]
    ProcessTargetSelection -->|"call"| IsTargetValid_callee
    InvalidateEvent_callee["InvalidateEvent"]
    ProcessTargetSelection -->|"call"| InvalidateEvent_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessTargetSelection -->|"call"| FindPlayerPed_callee
    SetTarget_callee["SetTarget"]
    ProcessTargetSelection -->|"call"| SetTarget_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessTargetSelection -->|"call"| FindPlayerPed_callee
    SetTarget_callee["SetTarget"]
    ProcessTargetSelection -->|"call"| SetTarget_callee
    IsTargetValid_callee["IsTargetValid"]
    ProcessTargetSelection -->|"call"| IsTargetValid_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessTargetSelection -->|"call"| FindPlayerPed_callee
    SetTarget_callee["SetTarget"]
    ProcessTargetSelection -->|"call"| SetTarget_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessTargetSelection -->|"call"| FindPlayerPed_callee
    SetTarget_callee["SetTarget"]
    ProcessTargetSelection -->|"call"| SetTarget_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessTargetSelection -->|"call"| FindPlayerPed_callee
    SetTarget_callee["SetTarget"]
    ProcessTargetSelection -->|"call"| SetTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Run` | `CIdleCam` | `0x5b1a94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1d00` | No | Yes | FindPlayerPed |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b1d1c` | No | No |  |
| `InvalidateNonVisibleEvents` | `CInterestingEvents` | `0x322ad0` | `0x5b1d58` | No | Yes | InvalidateNonVisibleEvents |
| `GetInterestingEvent` | `CInterestingEvents` | `0x323210` | `0x5b1d60` | No | Yes | GetInterestingEvent |
| `IsTargetValid` | `CIdleCam` | `0x5b1b1c` | `0x5b1d7c` | No | No |  |
| `SetTarget` | `CIdleCam` | `0x5b1efc` | `0x5b1da0` | No | No |  |
| `IsTargetValid` | `CIdleCam` | `0x5b1b1c` | `0x5b1dbc` | No | No |  |
| `InvalidateEvent` | `CInterestingEvents` | `0x32add0` | `0x5b1de4` | No | Yes | InvalidateEvent |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1e10` | No | Yes | FindPlayerPed |
| `SetTarget` | `CIdleCam` | `0x5b1efc` | `0x5b1e1c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1e40` | No | Yes | FindPlayerPed |
| `SetTarget` | `CIdleCam` | `0x5b1efc` | `0x5b1e4c` | No | No |  |
| `IsTargetValid` | `CIdleCam` | `0x5b1b1c` | `0x5b1e5c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1e80` | No | Yes | FindPlayerPed |
| `SetTarget` | `CIdleCam` | `0x5b1efc` | `0x5b1e8c` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1ea8` | No | Yes | FindPlayerPed |
| `SetTarget` | `CIdleCam` | `0x5b1efc` | `0x5b1eb4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b1ecc` | No | Yes | FindPlayerPed |
| `SetTarget` | `CIdleCam` | `0x5b1efc` | `0x5b1ed8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877af8` | — | — | INDIRECTION | No | Yes |
| `0x8ccc50` | — | — | DATA | No | Yes |
| `0x5b1abc` | CIdleCam::Run | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CIdleCam::ProcessTargetSelection | CIdleCam | WRITE | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```


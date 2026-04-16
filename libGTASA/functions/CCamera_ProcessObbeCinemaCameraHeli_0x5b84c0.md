# Function: `ProcessObbeCinemaCameraHeli`

> **Qualified Name:** `CCamera::ProcessObbeCinemaCameraHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b84c0` |
| **Signature** | `void ProcessObbeCinemaCameraHeli(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x5b84c0` .. `0x5b871f` |

## Function Metadata

**Comment:**

Camera.cpp:13752
DWARF DIE: 964847
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessObbeCinemaCameraHeli(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b84c0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessObbeCinemaCameraHeli(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: IsItTimeForNewcam @ 0x5b9e60 | CCamera
 * CALLEE: TryToStartNewCamMode @ 0x5bd64c | CCamera
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: TakeControl @ 0x5bf474 | CCamera
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13752
   DWARF DIE: 964847
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessObbeCinemaCameraHeli(CCamera * this) */

void __thiscall CCamera::ProcessObbeCinemaCameraHeli(CCamera *this)

{
  int iVar1;
  char *helpLabel;
  bool bVar2;
  CEntity *NewTarget;
  GxtChar *pHelpMsg;
  ulong uVar3;
  int iVar4;
  float local_54;
  
                    /* Unresolved local var: Int32 InfiniteLoopSafetyCounterTwo@[???] */
  helpLabel = CINCAM;
  if (bDidWeProcessAnyCinemaCam) {
LAB_005b84f0:
                    /* Begin: inline bool CameraObscuredByWaterLevel(void)
                       Unresolved local var: float LocalWaterHeight@[???] */
    uVar3 = (ulong)TheCamera.ActiveCam;
    bVar2 = CWaterLevel::GetWaterLevel
                      (TheCamera.Cams[uVar3].Source.super_RwV3d.x,
                       TheCamera.Cams[uVar3].Source.super_RwV3d.y,
                       TheCamera.Cams[uVar3].Source.super_RwV3d.z,&local_54,true,(CVector *)0x0);
    if (((!bVar2) || (local_54 < TheCamera.Cams[uVar3].Source.super_RwV3d.z)) &&
       (bVar2 = IsItTimeForNewcam(this,SequenceOfHeliCams[ProcessObbeCinemaCameraHeli::OldMode],
                                  ProcessObbeCinemaCameraHeli::TimeForNext), !bVar2))
    goto LAB_005b86a8;
  }
  else {
    ProcessObbeCinemaCameraHeli::OldMode = -1;
    if (('\0' < gbCineyCamMessageDisplayed) && (this->m_bForceCinemaCam == false)) {
      gbCineyCamMessageDisplayed = gbCineyCamMessageDisplayed + -1;
      pHelpMsg = CText::Get(&TheText,CINCAM);
      CHud::SetHelpMessage(helpLabel,pHelpMsg,true,false,false,0);
      if (bDidWeProcessAnyCinemaCam != false) goto LAB_005b84f0;
    }
  }
  iVar4 = (ProcessObbeCinemaCameraHeli::OldMode + gCinematicModeSwitchDir) % 7;
  ProcessObbeCinemaCameraHeli::OldMode = 6;
  if (-1 < iVar4) {
    ProcessObbeCinemaCameraHeli::OldMode = iVar4;
  }
  bVar2 = TryToStartNewCamMode(this,SequenceOfHeliCams[ProcessObbeCinemaCameraHeli::OldMode]);
  if (!bVar2) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + 1;
      iVar1 = (ProcessObbeCinemaCameraHeli::OldMode + gCinematicModeSwitchDir) % 7;
      ProcessObbeCinemaCameraHeli::OldMode = 6;
      if (-1 < iVar1) {
        ProcessObbeCinemaCameraHeli::OldMode = iVar1;
      }
      bVar2 = TryToStartNewCamMode(this,SequenceOfHeliCams[ProcessObbeCinemaCameraHeli::OldMode]);
    } while ((iVar4 < 7) && (!bVar2));
    if (5 < iVar4) {
      ProcessObbeCinemaCameraHeli::OldMode = 7;
      if (this->Cams[this->ActiveCam].Mode == 0x12) goto LAB_005b86a8;
                    /* Begin: inline bool TryToStartNewCamMode(CCamera * this, Int32 MovieCamMode)
                        */
      NewTarget = FindPlayerEntity(-1);
      TakeControl(this,NewTarget,0x12,2,2);
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  ProcessObbeCinemaCameraHeli::TimeForNext = CTimer::m_snTimeInMilliseconds;
LAB_005b86a8:
  this->m_iModeObbeCamIsInForCar = ProcessObbeCinemaCameraHeli::OldMode;
  bDidWeProcessAnyCinemaCam = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b84c0` | **COPY** | `(unique, 0x100002c2, 8)` | `(ram, 0x985410, 8)` | Direct copy/assignment of a value |
| 1 | `0x5b84ec` | **CBRANCH** | `` | `(ram, 0x5b8564, 1), (ram, 0xcba8c5, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (ram, 0x98596c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (ram, 0xcbba10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5b84f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b84f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5b84fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b8504` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5b8510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 14 | `0x5b8510` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b8510` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000e0, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b8510` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5b8510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b8510` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b8510` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b8514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5b8514` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b8514` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000f0, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b8514` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x100001c0, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5b8514` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b8514` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b8514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b8518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5b8518` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b8518` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000100, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b8518` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x100001d8, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5b8518` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b8518` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b8518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b851c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 35 | `0x5b851c` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5b851c` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5b851c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b851c` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b851c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b851c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b851c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b851c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b851c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b8520` | **CBRANCH** | `` | `(ram, 0x5b8538, 1), (unique, 0x10000268, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5b8520` | **BOOL_NEGATE** | `(unique, 0x10000268, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 46 | `0x5b8524` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b8524` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000110, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b8524` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x100001f0, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5b8524` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b8524` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b8524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b852c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 53 | `0x5b8530` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 54 | `0x5b8534` | **CBRANCH** | `` | `(ram, 0x5b858c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5b8540` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98596c, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x5b8554` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x5b8554` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0x985918, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b8554` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5b8558` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (ram...` | Direct function call |
| 60 | `0x5b8558` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b8558` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b8558` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b8558` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b8558` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b8558` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b8558` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b8558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5b855c` | **CBRANCH** | `` | `(ram, 0x5b858c, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5b855c` | **BOOL_NEGATE** | `(unique, 0x100000c1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 70 | `0x5b8574` | **COPY** | `(ram, 0x98596c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 71 | `0x5b857c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0x985419, 1), (const, 0xff, 1)` | Integer addition |
| 72 | `0x5b8580` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (ram, 0x985419, 1)` | Signed integer less-than (<) |
| 73 | `0x5b8580` | **CBRANCH** | `` | `(ram, 0x5b858c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5b8584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x5b8584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd24, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b8588` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x5b8588` | **CBRANCH** | `` | `(ram, 0x5b86d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5b858c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5b85b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x98596c, 4), (register, 0x4048, 4)` | Integer addition |
| 87 | `0x5b85b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x985501, 1)` | Sign-extend integer to a larger bit-width |
| 88 | `0x5b85d0` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| 89 | `0x5b85d4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 90 | `0x5b85d8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 91 | `0x5b85dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5b85dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5b85dc` | **COPY** | `(unique, 0x100002d2, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 94 | `0x5b85dc` | **COPY** | `(unique, 0x100002d6, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 95 | `0x5b85e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x5b85e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x5b85e0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x985918, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5b85e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5b85ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 100 | `0x5b85ec` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(unique, 0x3b200, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5b85ec` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5b85ec` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5b85ec` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5b85ec` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5b85ec` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b85ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b85ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b85f0` | **CBRANCH** | `` | `(ram, 0x5b8694, 1), (unique, 0x100000c4, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5b85f0` | **BOOL_NEGATE** | `(unique, 0x100000c4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 110 | `0x5b85f4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 111 | `0x5b85f8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (ram, 0x98596c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (ram, 0xcbba10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5b85f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5b8604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x5b8608` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x98596c, 4), (register, 0x4048, 4)` | Integer addition |
| 122 | `0x5b8608` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x985501, 1)` | Sign-extend integer to a larger bit-width |
| 123 | `0x5b8628` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| 124 | `0x5b862c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 125 | `0x5b8630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5b8630` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5b8630` | **COPY** | `(unique, 0x100002ca, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 128 | `0x5b8630` | **COPY** | `(unique, 0x100002ce, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 129 | `0x5b8634` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x5b8634` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x5b8634` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0x985918, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b8634` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5b863c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 134 | `0x5b863c` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(unique, 0x3b200, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5b863c` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5b863c` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b863c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b863c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b863c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b863c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5b863c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b8644` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 143 | `0x5b8644` | **CBRANCH** | `` | `(ram, 0x5b864c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5b8648` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 145 | `0x5b8648` | **CBRANCH** | `` | `(ram, 0x5b85f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5b8650` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 147 | `0x5b8650` | **CBRANCH** | `` | `(ram, 0x5b8694, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5b8658` | **COPY** | `(ram, 0x98596c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 149 | `0x5b865c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x5b865c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x5b865c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5b8668` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x5b8668` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5b8668` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5b8668` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000258, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5b866c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 157 | `0x5b8670` | **CBRANCH** | `` | `(ram, 0x5b86a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5b8678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 159 | `0x5b8678` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5b8678` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5b8678` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5b8678` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5b8678` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5b8678` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5b8678` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5b8678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5b8690` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 168 | `0x5b8690` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5b8690` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5b8690` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5b8690` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5b8690` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5b8690` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5b8690` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5b8690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5b8694` | **MULTIEQUAL** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5b8694` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5b8694` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5b8694` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5b8694` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5b8694` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5b86a0` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 183 | `0x5b86a8` | **MULTIEQUAL** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5b86a8` | **MULTIEQUAL** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (unique, 0x48f00, 4), (ram, 0xcbba10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5b86a8` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5b86a8` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5b86a8` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5b86a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5b86a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5b86b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x98596c, 4)` | Store value to memory address |
| 191 | `0x5b86b4` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b86b4` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b86b4` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5b86b4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5b86b4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5b86b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5b86b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5b86b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5b86b8` | **COPY** | `(ram, 0xcba8c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 200 | `0x5b86d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x5b86d4` | **COPY** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4)` | Direct copy/assignment of a value |
| 202 | `0x5b86d4` | **COPY** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4)` | Direct copy/assignment of a value |
| 203 | `0x5b86d4` | **COPY** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8)` | Direct copy/assignment of a value |
| 204 | `0x5b86d4` | **COPY** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1)` | Direct copy/assignment of a value |
| 205 | `0x5b86d4` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 206 | `0x5b86d4` | **COPY** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1)` | Direct copy/assignment of a value |
| 207 | `0x5b86d4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 208 | `0x5b86d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 209 | `0x5b86f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000120, 8), (ram, 0x985410, 8)` | Direct function call |
| 210 | `0x5b86f4` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5b86f4` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5b86f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5b86f4` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b86f4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(unique, 0x100002da, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b86f4` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b86f4` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b86f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5b86f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5b86f4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5b86f4` | **COPY** | `(unique, 0x100002da, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 221 | `0x5b8710` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100002c2, 8), (register, 0x4000, 8), (...` | Direct function call |
| 222 | `0x5b8710` | **INDIRECT** | `(ram, 0x98596c, 4)` | `(ram, 0x98596c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5b8710` | **INDIRECT** | `(ram, 0xcbba10, 4)` | `(ram, 0xcbba10, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5b8710` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5b8710` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5b8710` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b8710` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5b8710` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5b8710` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5b8710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5b8718` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba8c5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 232 | `0x5b8718` | **CBRANCH** | `` | `(ram, 0x5b84f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SREM | Signed integer remainder / modulo |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| helpLabel | (unique, 0x100002c2, 8) | ? | — | 484 | 1691 | 1207 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 330 | 1693 | 1363 |
| this | (register, 0x4000, 8) | ? | — | 142 | 1652 | 1510 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 294 | 1307 | 1013 |
| iVar4 | (unique, 0x79a00, 4) | ? | — | 247 | 1695 | 1448 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 294 | 1307 | 1013 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 1307 | 1308 | 1 |
| NewTarget | (register, 0x4000, 8) | ? | — | 415 | 422 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1382 | 1393 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1384 | 1393 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1283 | 1384 | 101 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1382 | 1383 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1383 | 1393 | 10 |
| bVar2 | (register, 0x4000, 1) | ? | — | 84 | 1678 | 1594 |
| bVar2 | (register, 0x4000, 1) | ? | — | 142 | 1529 | 1387 |
| bVar2 | (register, 0x4000, 1) | ? | — | 277 | 1532 | 1255 |
| bVar2 | (register, 0x4000, 1) | ? | — | 356 | 373 | 17 |
| uVar3 | (register, 0x4048, 8) | ? | — | 61 | 1673 | 1612 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 473 | 484 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40d0, 4) | 0x5b85f8 | INT_ADD@0x5b8604 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5b84f0 | INDIRECT@0x5b851c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 487 | Edges: 486

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b84c0 | — |
| block_1 | BlockNode | B1 | 0x5b8564 | — |
| block_2 | BlockNode | B2 | 0x5b8584 | — |
| block_3 | BlockNode | B3 | 0x5b86d8 | — |
| block_4 | BlockNode | B4 | 0x5b84f0 | — |
| block_5 | BlockNode | B5 | 0x5b8524 | — |
| block_6 | BlockNode | B6 | 0x5b8538 | — |
| block_7 | BlockNode | B7 | 0x5b858c | — |
| block_8 | BlockNode | B8 | 0x5b85dc | — |
| block_9 | BlockNode | B9 | 0x5b85dc | — |
| block_10 | BlockNode | B10 | 0x5b85f4 | — |
| block_11 | BlockNode | B11 | 0x5b85f8 | — |
| block_12 | BlockNode | B12 | 0x5b8630 | — |
| block_13 | BlockNode | B13 | 0x5b8630 | — |
| block_14 | BlockNode | B14 | 0x5b8648 | — |
| block_15 | BlockNode | B15 | 0x5b864c | — |
| block_16 | BlockNode | B16 | 0x5b8654 | — |
| block_17 | BlockNode | B17 | 0x5b8674 | — |
| block_18 | BlockNode | B18 | 0x5b8694 | — |
| block_19 | BlockNode | B19 | 0x5b86a8 | — |
| stmt_0 | StmtNode | assignment | 0x5b84c0 | 0 |
| expr_1 | ExprNode | (unique, 0x100002c2, 8) (ram, 0x985410, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5b84ec | 1 |
| expr_3 | ExprNode | None (ram, 0x5b8564, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b84f0 | 2 |
| expr_5 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (ram, 0x98596c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b84f0 | 3 |
| expr_7 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (ram, 0xcbba10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b84f0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x5b84f0 | 5 |
| expr_11 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b84f0 | 6 |
| expr_13 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b84f0 | 7 |
| expr_15 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b84f0 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b84f0 | 9 |
| expr_19 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b84f0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b84fc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b8504 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5b8510 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b8510 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b8510 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000e0, 8), (const, 0x178, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b8510 | 16 |
| expr_33 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001a8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x5b8510 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x174, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b8510 | 18 |
| expr_37 | ExprNode | (unique, 0x1000026a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b8510 | 19 |
| expr_39 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5b8514 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b8514 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b8514 | 22 |
| expr_45 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000f0, 8), (const, 0x178, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b8514 | 23 |
| expr_47 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100001c0, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x5b8514 | 24 |
| expr_49 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x174, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b8514 | 25 |
| expr_51 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b8514 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5b8518 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b8518 | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b8518 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000100, 8), (const, 0x178, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b8518 | 30 |
| expr_61 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001d8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x5b8518 | 31 |
| expr_63 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x174, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b8518 | 32 |
| expr_65 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b8518 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5b851c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x5b851c | 35 |
| expr_71 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b851c | 36 |
| expr_73 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b851c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b851c | 38 |
| expr_77 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b851c | 39 |
| expr_79 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b851c | 40 |
| expr_81 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b851c | 41 |
| expr_83 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b851c | 42 |
| expr_85 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x54, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b851c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5b8520 | 44 |
| expr_89 | ExprNode | None (ram, 0x5b8538, 1), (unique, 0x10000268, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b8520 | 45 |
| expr_91 | ExprNode | (unique, 0x10000268, 1) (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b8524 | 46 |
| expr_93 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b8524 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000110, 8), (const, 0x178, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b8524 | 48 |
| expr_97 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001f0, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x5b8524 | 49 |
| expr_99 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x174, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b8524 | 50 |
| expr_101 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b8524 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5b852c | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b8530 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffac, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5b8534 | 54 |
| expr_109 | ExprNode | None (ram, 0x5b858c, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b8540 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (ram, 0x98596c, 4) | — | — |
| stmt_112 | StmtNode | load | 0x5b8554 | 56 |
| expr_113 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b8554 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0x985918, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b8554 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | call | 0x5b8558 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_120 | StmtNode | assignment | 0x5b8558 | 60 |
| expr_121 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (const, 0x8e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b8558 | 61 |
| expr_123 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x8e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b8558 | 62 |
| expr_125 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x8e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b8558 | 63 |
| expr_127 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x8e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b8558 | 64 |
| expr_129 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x8e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b8558 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x8e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b8558 | 66 |
| expr_133 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b8558 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5b855c | 68 |
| expr_137 | ExprNode | None (ram, 0x5b858c, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b855c | 69 |
| expr_139 | ExprNode | (unique, 0x100000c1, 1) (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b8574 | 70 |
| expr_141 | ExprNode | (ram, 0x98596c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b857c | 71 |
| expr_143 | ExprNode | (unique, 0x74700, 1) (ram, 0x985419, 1), (const, 0xff, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b8580 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (ram, 0x985419, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5b8580 | 73 |
| expr_147 | ExprNode | None (ram, 0x5b858c, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | load | 0x5b8584 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b8584 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd24, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b8588 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x5b8588 | 77 |
| expr_155 | ExprNode | None (ram, 0x5b86d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b858c | 78 |
| expr_157 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x5b858c | 79 |
| expr_159 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0xcbba10, 4)... | — | — |
| stmt_160 | StmtNode | assignment | 0x5b858c | 80 |
| expr_161 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)... | — | — |
| stmt_162 | StmtNode | assignment | 0x5b858c | 81 |
| expr_163 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)... | — | — |
| stmt_164 | StmtNode | assignment | 0x5b858c | 82 |
| expr_165 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)... | — | — |
| stmt_166 | StmtNode | assignment | 0x5b858c | 83 |
| expr_167 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)... | — | — |
| stmt_168 | StmtNode | assignment | 0x5b858c | 84 |
| expr_169 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_170 | StmtNode | assignment | 0x5b858c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x5b85b0 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 4) (ram, 0x98596c, 4), (register, 0x4048, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b85b0 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 4) (ram, 0x985501, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b85d0 | 88 |
| expr_177 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b85d4 | 89 |
| expr_179 | ExprNode | (register, 0x40c0, 4) (const, 0x6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b85d8 | 90 |
| expr_181 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x5b85dc | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b85dc | 92 |
| expr_185 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002d2, 4), (unique, 0x100002d6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b85dc | 93 |
| expr_187 | ExprNode | (unique, 0x100002d2, 4) (register, 0x40c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b85dc | 94 |
| expr_189 | ExprNode | (unique, 0x100002d6, 4) (unique, 0x79a00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b85e0 | 95 |
| expr_191 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_192 | StmtNode | load | 0x5b85e0 | 96 |
| expr_193 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b85e0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x985918, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b85e0 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | call | 0x5b85ec | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_200 | StmtNode | assignment | 0x5b85ec | 100 |
| expr_201 | ExprNode | (ram, 0x98596c, 4) (unique, 0x3b200, 4), (const, 0x115, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b85ec | 101 |
| expr_203 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x115, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b85ec | 102 |
| expr_205 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x115, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b85ec | 103 |
| expr_207 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x115, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b85ec | 104 |
| expr_209 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x115, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b85ec | 105 |
| expr_211 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x115, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b85ec | 106 |
| expr_213 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x115, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b85ec | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5b85f0 | 108 |
| expr_217 | ExprNode | None (ram, 0x5b8694, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b85f0 | 109 |
| expr_219 | ExprNode | (unique, 0x100000c4, 1) (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b85f4 | 110 |
| expr_221 | ExprNode | (register, 0x40d0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b85f8 | 111 |
| expr_223 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b85f8 | 112 |
| expr_225 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (ram, 0x98596c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b85f8 | 113 |
| expr_227 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (ram, 0xcbba10, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b85f8 | 114 |
| expr_229 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b85f8 | 115 |
| expr_231 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b85f8 | 116 |
| expr_233 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b85f8 | 117 |
| expr_235 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b85f8 | 118 |
| expr_237 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b85f8 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b8604 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b8608 | 121 |
| expr_243 | ExprNode | (unique, 0x23d00, 4) (ram, 0x98596c, 4), (register, 0x4048, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b8608 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (ram, 0x985501, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b8628 | 123 |
| expr_247 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b862c | 124 |
| expr_249 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x5b8630 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b8630 | 126 |
| expr_253 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b8630 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ca, 4) (register, 0x40c0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b8630 | 128 |
| expr_257 | ExprNode | (unique, 0x100002ce, 4) (unique, 0x79a00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b8634 | 129 |
| expr_259 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | load | 0x5b8634 | 130 |
| expr_261 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b8634 | 131 |
| expr_263 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0x985918, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b8634 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | call | 0x5b863c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_268 | StmtNode | assignment | 0x5b863c | 134 |
| expr_269 | ExprNode | (ram, 0x98596c, 4) (unique, 0x3b200, 4), (const, 0x164, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b863c | 135 |
| expr_271 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x164, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b863c | 136 |
| expr_273 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x164, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b863c | 137 |
| expr_275 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x164, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b863c | 138 |
| expr_277 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x164, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b863c | 139 |
| expr_279 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x164, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b863c | 140 |
| expr_281 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x164, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b863c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x164, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b8644 | 142 |
| expr_285 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x5b8644 | 143 |
| expr_287 | ExprNode | None (ram, 0x5b864c, 1), (unique, 0x2800, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b8648 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x5b8648 | 145 |
| expr_291 | ExprNode | None (ram, 0x5b85f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b8650 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (const, 0x5, 4), (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x5b8650 | 147 |
| expr_295 | ExprNode | None (ram, 0x5b8694, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b8658 | 148 |
| expr_297 | ExprNode | (ram, 0x98596c, 4) (const, 0x7, 4) | — | — |
| stmt_298 | StmtNode | load | 0x5b865c | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b865c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b865c | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5b8668 | 152 |
| expr_305 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b8668 | 153 |
| expr_307 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b8668 | 154 |
| expr_309 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000188, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x5b8668 | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000258, 8), (const, 0xe, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b866c | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x12, 2) | — | — |
| stmt_314 | StmtNode | branch | 0x5b8670 | 157 |
| expr_315 | ExprNode | None (ram, 0x5b86a8, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | call | 0x5b8678 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b8678 | 159 |
| expr_319 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (const, 0x19f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b8678 | 160 |
| expr_321 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x19f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b8678 | 161 |
| expr_323 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x19f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b8678 | 162 |
| expr_325 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x19f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b8678 | 163 |
| expr_327 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x19f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b8678 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x19f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b8678 | 165 |
| expr_331 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x19f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b8678 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_334 | StmtNode | call | 0x5b8690 | 167 |
| expr_335 | ExprNode | None (ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_336 | StmtNode | assignment | 0x5b8690 | 168 |
| expr_337 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (const, 0x1a6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b8690 | 169 |
| expr_339 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x1a6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b8690 | 170 |
| expr_341 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x1a6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b8690 | 171 |
| expr_343 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x1a6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b8690 | 172 |
| expr_345 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x1a6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b8690 | 173 |
| expr_347 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x1a6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b8690 | 174 |
| expr_349 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1a6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b8690 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b8694 | 176 |
| expr_353 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b8694 | 177 |
| expr_355 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b8694 | 178 |
| expr_357 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b8694 | 179 |
| expr_359 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b8694 | 180 |
| expr_361 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b8694 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b86a0 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b86a8 | 183 |
| expr_367 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b86a8 | 184 |
| expr_369 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (unique, 0x48f00, 4), (ram, 0xcbba10, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b86a8 | 185 |
| expr_371 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b86a8 | 186 |
| expr_373 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b86a8 | 187 |
| expr_375 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b86a8 | 188 |
| expr_377 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b86a8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | store | 0x5b86b4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x98596c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b86b4 | 191 |
| expr_383 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (const, 0x9b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b86b4 | 192 |
| expr_385 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x9b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b86b4 | 193 |
| expr_387 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x9b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b86b4 | 194 |
| expr_389 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x9b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b86b4 | 195 |
| expr_391 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x9b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b86b4 | 196 |
| expr_393 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x9b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b86b4 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b86b4 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b86b8 | 199 |
| expr_399 | ExprNode | (ram, 0xcba8c5, 1) (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | return | 0x5b86d4 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b86d4 | 201 |
| expr_403 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b86d4 | 202 |
| expr_405 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b86d4 | 203 |
| expr_407 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b86d4 | 204 |
| expr_409 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b86d4 | 205 |
| expr_411 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b86d4 | 206 |
| expr_413 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b86d4 | 207 |
| expr_415 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b86d4 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | call | 0x5b86f4 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000120, 8), (ram, 0x98... | — | — |
| stmt_420 | StmtNode | assignment | 0x5b86f4 | 210 |
| expr_421 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (const, 0x1d9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b86f4 | 211 |
| expr_423 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x1d9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b86f4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1d9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b86f4 | 213 |
| expr_427 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x1d9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b86f4 | 214 |
| expr_429 | ExprNode | (ram, 0x985419, 1) (unique, 0x100002da, 1), (const, 0x1d9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b86f4 | 215 |
| expr_431 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x1d9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b86f4 | 216 |
| expr_433 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x1d9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b86f4 | 217 |
| expr_435 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1d9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b86f4 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b86f4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b86f4 | 220 |
| expr_441 | ExprNode | (unique, 0x100002da, 1) (unique, 0x74700, 1) | — | — |
| stmt_442 | StmtNode | call | 0x5b8710 | 221 |
| expr_443 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x100002c2, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_444 | StmtNode | assignment | 0x5b8710 | 222 |
| expr_445 | ExprNode | (ram, 0x98596c, 4) (ram, 0x98596c, 4), (const, 0x1e4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b8710 | 223 |
| expr_447 | ExprNode | (ram, 0xcbba10, 4) (ram, 0xcbba10, 4), (const, 0x1e4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b8710 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1e4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b8710 | 225 |
| expr_451 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x1e4, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b8710 | 226 |
| expr_453 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x1e4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b8710 | 227 |
| expr_455 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x1e4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b8710 | 228 |
| expr_457 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x1e4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b8710 | 229 |
| expr_459 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1e4, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b8710 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b8718 | 231 |
| expr_463 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba8c5, 1), (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | branch | 0x5b8718 | 232 |
| expr_465 | ExprNode | None (ram, 0x5b84f0, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b84c0 | (unique, 0x100002c2, 8) = copy((ram, 0x985410, 8)) | (unique, 0x100002c2, 8) | (ram, 0x985410, 8) | inferred |
| 1 | 0x5b84ec | if ((ram, 0xcba8c5, 1)) goto (ram, 0x5b8564, 1) |  | (ram, 0x5b8564, 1), (ram, 0xcba8c5, 1) | inferred |
| 2 | 0x5b84f0 | (ram, 0x98596c, 4) = phi((ram, 0x98596c, 4), (ram, 0x98596c, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (ram, 0x98596c, 4) | inferred |
| 3 | 0x5b84f0 | (ram, 0xcbba10, 4) = phi((ram, 0xcbba10, 4), (ram, 0xcbba10, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (ram, 0xcbba10, 4) | inferred |
| 4 | 0x5b84f0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 5 | 0x5b84f0 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 6 | 0x5b84f0 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 7 | 0x5b84f0 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 8 | 0x5b84f0 | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | inferred |
| 9 | 0x5b84f0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 10 | 0x5b84f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 11 | 0x5b84fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 12 | 0x5b8504 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 13 | 0x5b8510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 14 | 0x5b8510 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 15 | 0x5b8510 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x178, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000e0, 8), (const, 0x178, 8) | inferred |
| 16 | 0x5b8510 | (unique, 0x10000200, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 17 | 0x5b8510 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x174, 8) | inferred |
| 18 | 0x5b8510 | (unique, 0x1000026a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5b8510 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5b8514 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5b8514 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 22 | 0x5b8514 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x178, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000f0, 8), (const, 0x178, 8) | inferred |
| 23 | 0x5b8514 | (unique, 0x10000210, 8) = ptradd((unique, 0x100001c0, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000210, 8) | (unique, 0x100001c0, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 24 | 0x5b8514 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x174, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x174, 8) | inferred |
| 25 | 0x5b8514 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5b8514 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5b8518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5b8518 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 29 | 0x5b8518 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x178, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000100, 8), (const, 0x178, 8) | inferred |
| 30 | 0x5b8518 | (unique, 0x10000228, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001d8, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 31 | 0x5b8518 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x174, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x174, 8) | inferred |
| 32 | 0x5b8518 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5b8518 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5b851c | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 35 | 0x5b851c | (ram, 0x98596c, 4) = indirect((ram, 0x98596c, 4), (const, 0x54, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (const, 0x54, 4) | inferred |
| 36 | 0x5b851c | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x54, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x54, 4) | inferred |
| 37 | 0x5b851c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x54, 4) | inferred |
| 38 | 0x5b851c | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x54, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x54, 4) | inferred |
| 39 | 0x5b851c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x54, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x54, 4) | inferred |
| 40 | 0x5b851c | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x54, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x54, 4) | inferred |
| 41 | 0x5b851c | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x54, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x54, 4) | inferred |
| 42 | 0x5b851c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x54, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x54, 4) | inferred |
| 43 | 0x5b851c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 44 | 0x5b8520 | if ((unique, 0x10000268, 1)) goto (ram, 0x5b8538, 1) |  | (ram, 0x5b8538, 1), (unique, 0x10000268, 1) | inferred |
| 45 | 0x5b8520 | (unique, 0x10000268, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000268, 1) | (register, 0x4000, 1) | inferred |
| 46 | 0x5b8524 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 47 | 0x5b8524 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x178, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000110, 8), (const, 0x178, 8) | inferred |
| 48 | 0x5b8524 | (unique, 0x10000240, 8) = ptradd((unique, 0x100001f0, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001f0, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 49 | 0x5b8524 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x174, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x174, 8) | inferred |
| 50 | 0x5b8524 | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b8524 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5b852c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 53 | 0x5b8530 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffac, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffac, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x5b8534 | if ((register, 0x100, 1)) goto (ram, 0x5b858c, 1) |  | (ram, 0x5b858c, 1), (register, 0x100, 1) | inferred |
| 55 | 0x5b8540 | (register, 0x4040, 8) = int_sext((ram, 0x98596c, 4)) | (register, 0x4040, 8) | (ram, 0x98596c, 4) | inferred |
| 56 | 0x5b8554 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x5b8554 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0x985918, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0x985918, 8) | inferred |
| 58 | 0x5b8554 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5b8558 | (register, 0x4000, 1) = (ram, 0x5b9e60, 8)((register, 0x4000, 8), (unique, 0x49a00, 4), (ram, 0xcbba10, 4)) | (register, 0x4000, 1) | (ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (r... | inferred |
| 60 | 0x5b8558 | (ram, 0x98596c, 4) = indirect((ram, 0x98596c, 4), (const, 0x8e, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (const, 0x8e, 4) | inferred |
| 61 | 0x5b8558 | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x8e, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x8e, 4) | inferred |
| 62 | 0x5b8558 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x8e, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x8e, 4) | inferred |
| 63 | 0x5b8558 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x8e, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x8e, 4) | inferred |
| 64 | 0x5b8558 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x8e, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x8e, 4) | inferred |
| 65 | 0x5b8558 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x8e, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x8e, 4) | inferred |
| 66 | 0x5b8558 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8e, 4) | inferred |
| 67 | 0x5b8558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 68 | 0x5b855c | if ((unique, 0x100000c1, 1)) goto (ram, 0x5b858c, 1) |  | (ram, 0x5b858c, 1), (unique, 0x100000c1, 1) | inferred |
| 69 | 0x5b855c | (unique, 0x100000c1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000c1, 1) | (register, 0x4000, 1) | inferred |
| 70 | 0x5b8574 | (ram, 0x98596c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98596c, 4) | (const, 0xffffffff, 4) | inferred |
| 71 | 0x5b857c | (unique, 0x74700, 1) = (ram, 0x985419, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0x985419, 1), (const, 0xff, 1) | exact |
| 72 | 0x5b8580 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (ram, 0x985419, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (ram, 0x985419, 1) | inferred |
| 73 | 0x5b8580 | if ((unique, 0x2400, 1)) goto (ram, 0x5b858c, 1) |  | (ram, 0x5b858c, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x5b8584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x5b8584 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd24, 8) | inferred |
| 76 | 0x5b8588 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x5b8588 | if ((unique, 0x31500, 1)) goto (ram, 0x5b86d8, 1) |  | (ram, 0x5b86d8, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x5b858c | (ram, 0x98596c, 4) = phi((ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0... | inferred |
| 79 | 0x5b858c | (ram, 0xcbba10, 4) = phi((ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0xcbba10, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0xcbba10, 4), (ram, 0... | inferred |
| 80 | 0x5b858c | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0... | inferred |
| 81 | 0x5b858c | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0... | inferred |
| 82 | 0x5b858c | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0... | inferred |
| 83 | 0x5b858c | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0... | inferred |
| 84 | 0x5b858c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 85 | 0x5b858c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 86 | 0x5b85b0 | (unique, 0x23d00, 4) = (ram, 0x98596c, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0x98596c, 4), (register, 0x4048, 4) | exact |
| 87 | 0x5b85b0 | (register, 0x4048, 4) = int_sext((ram, 0x985501, 1)) | (register, 0x4048, 4) | (ram, 0x985501, 1) | inferred |
| 88 | 0x5b85d0 | (unique, 0x79a00, 4) = int_srem((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 89 | 0x5b85d4 | (register, 0x40c0, 4) = copy((const, 0x6, 4)) | (register, 0x40c0, 4) | (const, 0x6, 4) | inferred |
| 90 | 0x5b85d8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 91 | 0x5b85dc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 92 | 0x5b85dc | (unique, 0x3b200, 4) = phi((unique, 0x100002d2, 4), (unique, 0x100002d6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002d2, 4), (unique, 0x100002d6, 4) | inferred |
| 93 | 0x5b85dc | (unique, 0x100002d2, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100002d2, 4) | (register, 0x40c0, 4) | inferred |
| 94 | 0x5b85dc | (unique, 0x100002d6, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100002d6, 4) | (unique, 0x79a00, 4) | inferred |
| 95 | 0x5b85e0 | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 96 | 0x5b85e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x5b85e0 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x985918, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x985918, 8) | inferred |
| 98 | 0x5b85e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 99 | 0x5b85ec | (register, 0x4000, 1) = (ram, 0x5bd64c, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 100 | 0x5b85ec | (ram, 0x98596c, 4) = indirect((unique, 0x3b200, 4), (const, 0x115, 4)) | (ram, 0x98596c, 4) | (unique, 0x3b200, 4), (const, 0x115, 4) | inferred |
| 101 | 0x5b85ec | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x115, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x115, 4) | inferred |
| 102 | 0x5b85ec | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x115, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x115, 4) | inferred |
| 103 | 0x5b85ec | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x115, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x115, 4) | inferred |
| 104 | 0x5b85ec | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x115, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x115, 4) | inferred |
| 105 | 0x5b85ec | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x115, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x115, 4) | inferred |
| 106 | 0x5b85ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x115, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x115, 4) | inferred |
| 107 | 0x5b85ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 108 | 0x5b85f0 | if ((unique, 0x100000c4, 1)) goto (ram, 0x5b8694, 1) |  | (ram, 0x5b8694, 1), (unique, 0x100000c4, 1) | inferred |
| 109 | 0x5b85f0 | (unique, 0x100000c4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000c4, 1) | (register, 0x4000, 1) | inferred |
| 110 | 0x5b85f4 | (register, 0x40d0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d0, 4) | (const, 0xffffffff, 4) | inferred |
| 111 | 0x5b85f8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 112 | 0x5b85f8 | (ram, 0x98596c, 4) = phi((ram, 0x98596c, 4), (ram, 0x98596c, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (ram, 0x98596c, 4) | inferred |
| 113 | 0x5b85f8 | (ram, 0xcbba10, 4) = phi((ram, 0xcbba10, 4), (ram, 0xcbba10, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (ram, 0xcbba10, 4) | inferred |
| 114 | 0x5b85f8 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 115 | 0x5b85f8 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 116 | 0x5b85f8 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 117 | 0x5b85f8 | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | inferred |
| 118 | 0x5b85f8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 119 | 0x5b85f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x5b8604 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 121 | 0x5b8608 | (unique, 0x23d00, 4) = (ram, 0x98596c, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0x98596c, 4), (register, 0x4048, 4) | exact |
| 122 | 0x5b8608 | (register, 0x4048, 4) = int_sext((ram, 0x985501, 1)) | (register, 0x4048, 4) | (ram, 0x985501, 1) | inferred |
| 123 | 0x5b8628 | (unique, 0x79a00, 4) = int_srem((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 124 | 0x5b862c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 125 | 0x5b8630 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 126 | 0x5b8630 | (unique, 0x3b200, 4) = phi((unique, 0x100002ca, 4), (unique, 0x100002ce, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | inferred |
| 127 | 0x5b8630 | (unique, 0x100002ca, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100002ca, 4) | (register, 0x40c0, 4) | inferred |
| 128 | 0x5b8630 | (unique, 0x100002ce, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100002ce, 4) | (unique, 0x79a00, 4) | inferred |
| 129 | 0x5b8634 | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x5b8634 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x5b8634 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0x985918, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0x985918, 8) | inferred |
| 132 | 0x5b8634 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 133 | 0x5b863c | (register, 0x4000, 1) = (ram, 0x5bd64c, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 134 | 0x5b863c | (ram, 0x98596c, 4) = indirect((unique, 0x3b200, 4), (const, 0x164, 4)) | (ram, 0x98596c, 4) | (unique, 0x3b200, 4), (const, 0x164, 4) | inferred |
| 135 | 0x5b863c | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x164, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x164, 4) | inferred |
| 136 | 0x5b863c | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x164, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x164, 4) | inferred |
| 137 | 0x5b863c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x164, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x164, 4) | inferred |
| 138 | 0x5b863c | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x164, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x164, 4) | inferred |
| 139 | 0x5b863c | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x164, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x164, 4) | inferred |
| 140 | 0x5b863c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x164, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x164, 4) | inferred |
| 141 | 0x5b863c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 142 | 0x5b8644 | (unique, 0x2800, 1) = int_sless((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2800, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 143 | 0x5b8644 | if ((unique, 0x2800, 1)) goto (ram, 0x5b864c, 1) |  | (ram, 0x5b864c, 1), (unique, 0x2800, 1) | inferred |
| 144 | 0x5b8648 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 145 | 0x5b8648 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b85f8, 1) |  | (ram, 0x5b85f8, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x5b8650 | (unique, 0x2400, 1) = int_sless((const, 0x5, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0x5, 4), (unique, 0x22f00, 4) | inferred |
| 147 | 0x5b8650 | if ((unique, 0x2400, 1)) goto (ram, 0x5b8694, 1) |  | (ram, 0x5b8694, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x5b8658 | (ram, 0x98596c, 4) = copy((const, 0x7, 4)) | (ram, 0x98596c, 4) | (const, 0x7, 4) | inferred |
| 149 | 0x5b865c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x5b865c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 151 | 0x5b865c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 152 | 0x5b8668 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x5b8668 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 154 | 0x5b8668 | (unique, 0x10000258, 8) = ptradd((unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 155 | 0x5b8668 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000258, 8), (const, 0xe, 8) | inferred |
| 156 | 0x5b866c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x12, 2) | inferred |
| 157 | 0x5b8670 | if ((register, 0x108, 1)) goto (ram, 0x5b86a8, 1) |  | (ram, 0x5b86a8, 1), (register, 0x108, 1) | inferred |
| 158 | 0x5b8678 | (register, 0x4000, 8) = (ram, 0x3297d0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | inferred |
| 159 | 0x5b8678 | (ram, 0x98596c, 4) = indirect((ram, 0x98596c, 4), (const, 0x19f, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (const, 0x19f, 4) | inferred |
| 160 | 0x5b8678 | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x19f, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x19f, 4) | inferred |
| 161 | 0x5b8678 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x19f, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x19f, 4) | inferred |
| 162 | 0x5b8678 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x19f, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x19f, 4) | inferred |
| 163 | 0x5b8678 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x19f, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x19f, 4) | inferred |
| 164 | 0x5b8678 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x19f, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x19f, 4) | inferred |
| 165 | 0x5b8678 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19f, 4) | inferred |
| 166 | 0x5b8678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 167 | 0x5b8690 | (ram, 0x5bf474, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x12, 2), (const, 0x2, 2), (const, 0x2, 4)) |  | (ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 168 | 0x5b8690 | (ram, 0x98596c, 4) = indirect((ram, 0x98596c, 4), (const, 0x1a6, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (const, 0x1a6, 4) | inferred |
| 169 | 0x5b8690 | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x1a6, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x1a6, 4) | inferred |
| 170 | 0x5b8690 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x1a6, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x1a6, 4) | inferred |
| 171 | 0x5b8690 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x1a6, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x1a6, 4) | inferred |
| 172 | 0x5b8690 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x1a6, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x1a6, 4) | inferred |
| 173 | 0x5b8690 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x1a6, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x1a6, 4) | inferred |
| 174 | 0x5b8690 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a6, 4) | inferred |
| 175 | 0x5b8690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 176 | 0x5b8694 | (ram, 0x98596c, 4) = phi((ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4) | inferred |
| 177 | 0x5b8694 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 178 | 0x5b8694 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 179 | 0x5b8694 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 180 | 0x5b8694 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 181 | 0x5b8694 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 182 | 0x5b86a0 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 183 | 0x5b86a8 | (ram, 0x98596c, 4) = phi((ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (ram, 0x98596c, 4), (ram, 0x98596c, 4) | inferred |
| 184 | 0x5b86a8 | (ram, 0xcbba10, 4) = phi((ram, 0xcbba10, 4), (unique, 0x48f00, 4), (ram, 0xcbba10, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (unique, 0x48f00, 4), (ram, 0xcbba10, 4) | inferred |
| 185 | 0x5b86a8 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 186 | 0x5b86a8 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 187 | 0x5b86a8 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 188 | 0x5b86a8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 189 | 0x5b86a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 190 | 0x5b86b4 | *((unique, 0xc000, 8)) = (ram, 0x98596c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x98596c, 4) | exact |
| 191 | 0x5b86b4 | (ram, 0x98596c, 4) = indirect((ram, 0x98596c, 4), (const, 0x9b, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (const, 0x9b, 4) | inferred |
| 192 | 0x5b86b4 | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x9b, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x9b, 4) | inferred |
| 193 | 0x5b86b4 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x9b, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x9b, 4) | inferred |
| 194 | 0x5b86b4 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x9b, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x9b, 4) | inferred |
| 195 | 0x5b86b4 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x9b, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x9b, 4) | inferred |
| 196 | 0x5b86b4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x9b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x9b, 4) | inferred |
| 197 | 0x5b86b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 198 | 0x5b86b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 199 | 0x5b86b8 | (ram, 0xcba8c5, 1) = copy((const, 0x1, 1)) | (ram, 0xcba8c5, 1) | (const, 0x1, 1) | inferred |
| 200 | 0x5b86d4 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x5b86d4 | (ram, 0x98596c, 4) = copy((ram, 0x98596c, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4) | inferred |
| 202 | 0x5b86d4 | (ram, 0xcbba10, 4) = copy((ram, 0xcbba10, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4) | inferred |
| 203 | 0x5b86d4 | (ram, 0x985410, 8) = copy((ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8) | inferred |
| 204 | 0x5b86d4 | (ram, 0x985419, 1) = copy((ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1) | inferred |
| 205 | 0x5b86d4 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 206 | 0x5b86d4 | (ram, 0xcba8c5, 1) = copy((ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1) | inferred |
| 207 | 0x5b86d4 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 208 | 0x5b86d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 209 | 0x5b86f4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000120, 8), (ram, 0x985410, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000120, 8), (ram, 0x985410, 8) | inferred |
| 210 | 0x5b86f4 | (ram, 0x98596c, 4) = indirect((ram, 0x98596c, 4), (const, 0x1d9, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (const, 0x1d9, 4) | inferred |
| 211 | 0x5b86f4 | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x1d9, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x1d9, 4) | inferred |
| 212 | 0x5b86f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1d9, 4) | inferred |
| 213 | 0x5b86f4 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x1d9, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x1d9, 4) | inferred |
| 214 | 0x5b86f4 | (ram, 0x985419, 1) = indirect((unique, 0x100002da, 1), (const, 0x1d9, 4)) | (ram, 0x985419, 1) | (unique, 0x100002da, 1), (const, 0x1d9, 4) | inferred |
| 215 | 0x5b86f4 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x1d9, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x1d9, 4) | inferred |
| 216 | 0x5b86f4 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x1d9, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x1d9, 4) | inferred |
| 217 | 0x5b86f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1d9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1d9, 4) | inferred |
| 218 | 0x5b86f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 219 | 0x5b86f4 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 220 | 0x5b86f4 | (unique, 0x100002da, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100002da, 1) | (unique, 0x74700, 1) | inferred |
| 221 | 0x5b8710 | (ram, 0x321a00, 8)((unique, 0x100002c2, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x100002c2, 8), (register, 0x4000, 8),... | inferred |
| 222 | 0x5b8710 | (ram, 0x98596c, 4) = indirect((ram, 0x98596c, 4), (const, 0x1e4, 4)) | (ram, 0x98596c, 4) | (ram, 0x98596c, 4), (const, 0x1e4, 4) | inferred |
| 223 | 0x5b8710 | (ram, 0xcbba10, 4) = indirect((ram, 0xcbba10, 4), (const, 0x1e4, 4)) | (ram, 0xcbba10, 4) | (ram, 0xcbba10, 4), (const, 0x1e4, 4) | inferred |
| 224 | 0x5b8710 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1e4, 4) | inferred |
| 225 | 0x5b8710 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x1e4, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x1e4, 4) | inferred |
| 226 | 0x5b8710 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x1e4, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x1e4, 4) | inferred |
| 227 | 0x5b8710 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x1e4, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x1e4, 4) | inferred |
| 228 | 0x5b8710 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x1e4, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x1e4, 4) | inferred |
| 229 | 0x5b8710 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e4, 4) | inferred |
| 230 | 0x5b8710 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 231 | 0x5b8718 | (unique, 0x31300, 1) = int_notequal((ram, 0xcba8c5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba8c5, 1), (const, 0x0, 1) | inferred |
| 232 | 0x5b8718 | if ((unique, 0x31300, 1)) goto (ram, 0x5b84f0, 1) |  | (ram, 0x5b84f0, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5b84c0\n0x5b84ec"]
    BB1["Block 1\n0x5b8564\n0x5b8580"]
    BB2["Block 2\n0x5b8584\n0x5b8588"]
    BB3["Block 3\n0x5b86d8\n0x5b8718"]
    BB4["Block 4\n0x5b84f0\n0x5b8520"]
    BB5["Block 5\n0x5b8524\n0x5b8534"]
    BB6["Block 6\n0x5b8538\n0x5b855c"]
    BB7["Block 7\n0x5b858c\n0x5b85dc"]
    BB8["Block 8\n0x5b85dc\n0x5b85dc"]
    BB9["Block 9\n0x5b85dc\n0x5b85f0"]
    BB10["Block 10\n0x5b85f4\n0x5b85f4"]
    BB11["Block 11\n0x5b85f8\n0x5b8630"]
    BB12["Block 12\n0x5b8630\n0x5b8630"]
    BB13["Block 13\n0x5b8630\n0x5b8644"]
    BB14["Block 14\n0x5b8648\n0x5b8648"]
    BB15["Block 15\n0x5b864c\n0x5b8650"]
    BB16["Block 16\n0x5b8654\n0x5b8670"]
    BB17["Block 17\n0x5b8674\n0x5b8690"]
    BB18["Block 18\n0x5b8694\n0x5b86a4"]
    BB19["Block 19\n0x5b86a8\n0x5b86d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b84c0 | 0x5b84ec | 0 | 2 |
| 1 | 0x5b8564 | 0x5b8580 | 1 | 2 |
| 2 | 0x5b8584 | 0x5b8588 | 1 | 2 |
| 3 | 0x5b86d8 | 0x5b8718 | 1 | 2 |
| 4 | 0x5b84f0 | 0x5b8520 | 2 | 2 |
| 5 | 0x5b8524 | 0x5b8534 | 1 | 2 |
| 6 | 0x5b8538 | 0x5b855c | 2 | 2 |
| 7 | 0x5b858c | 0x5b85dc | 5 | 2 |
| 8 | 0x5b85dc | 0x5b85dc | 1 | 1 |
| 9 | 0x5b85dc | 0x5b85f0 | 2 | 2 |
| 10 | 0x5b85f4 | 0x5b85f4 | 1 | 1 |
| 11 | 0x5b85f8 | 0x5b8630 | 2 | 2 |
| 12 | 0x5b8630 | 0x5b8630 | 1 | 1 |
| 13 | 0x5b8630 | 0x5b8644 | 2 | 2 |
| 14 | 0x5b8648 | 0x5b8648 | 1 | 2 |
| 15 | 0x5b864c | 0x5b8650 | 2 | 2 |
| 16 | 0x5b8654 | 0x5b8670 | 1 | 2 |
| 17 | 0x5b8674 | 0x5b8690 | 1 | 1 |
| 18 | 0x5b8694 | 0x5b86a4 | 3 | 1 |
| 19 | 0x5b86a8 | 0x5b86d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5b84c0\n0x5b84ef"]
    BB1["Block 1\n0x5b84f0\n0x5b8523"]
    BB2["Block 2\n0x5b8524\n0x5b8537"]
    BB3["Block 3\n0x5b8538\n0x5b855f"]
    BB4["Block 4\n0x5b8560\n0x5b8563"]
    BB5["Block 5\n0x5b8564\n0x5b8583"]
    BB6["Block 6\n0x5b8584\n0x5b858b"]
    BB7["Block 7\n0x5b858c\n0x5b85f3"]
    BB8["Block 8\n0x5b85f4\n0x5b85f7"]
    BB9["Block 9\n0x5b85f8\n0x5b8647"]
    BB10["Block 10\n0x5b8648\n0x5b864b"]
    BB11["Block 11\n0x5b864c\n0x5b8653"]
    BB12["Block 12\n0x5b8654\n0x5b8673"]
    BB13["Block 13\n0x5b8674\n0x5b8693"]
    BB14["Block 14\n0x5b8694\n0x5b86a7"]
    BB15["Block 15\n0x5b86a8\n0x5b86d7"]
    BB16["Block 16\n0x5b86d8\n0x5b871b"]
    BB17["Block 17\n0x5b871c\n0x5b871f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b84c0 | 0x5b84ef | 12 |
| 1 | 0x5b84f0 | 0x5b8523 | 13 |
| 2 | 0x5b8524 | 0x5b8537 | 5 |
| 3 | 0x5b8538 | 0x5b855f | 10 |
| 4 | 0x5b8560 | 0x5b8563 | 1 |
| 5 | 0x5b8564 | 0x5b8583 | 8 |
| 6 | 0x5b8584 | 0x5b858b | 2 |
| 7 | 0x5b858c | 0x5b85f3 | 26 |
| 8 | 0x5b85f4 | 0x5b85f7 | 1 |
| 9 | 0x5b85f8 | 0x5b8647 | 20 |
| 10 | 0x5b8648 | 0x5b864b | 1 |
| 11 | 0x5b864c | 0x5b8653 | 2 |
| 12 | 0x5b8654 | 0x5b8673 | 8 |
| 13 | 0x5b8674 | 0x5b8693 | 8 |
| 14 | 0x5b8694 | 0x5b86a7 | 5 |
| 15 | 0x5b86a8 | 0x5b86d7 | 12 |
| 16 | 0x5b86d8 | 0x5b871b | 17 |
| 17 | 0x5b871c | 0x5b871f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 9 | 10 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x5b9e60, 8) |
| call_arg | callee: (ram, 0x5bd64c, 8) |
| call_arg | callee: (ram, 0x5bd64c, 8) |
| call_arg | callee: (ram, 0x3297d0, 8) |
| call_arg | callee: (ram, 0x5bf474, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessObbeCinemaCameraHeli["ProcessObbeCinemaCameraHeli"]
    CamControl_caller["CamControl"]
    CamControl_caller --> ProcessObbeCinemaCameraHeli
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessObbeCinemaCameraHeli -->|"call"| GetWaterLevel_callee
    IsItTimeForNewcam_callee["IsItTimeForNewcam"]
    ProcessObbeCinemaCameraHeli -->|"call"| IsItTimeForNewcam_callee
    TryToStartNewCamMode_callee["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraHeli -->|"call"| TryToStartNewCamMode_callee
    TryToStartNewCamMode_callee["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraHeli -->|"call"| TryToStartNewCamMode_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    ProcessObbeCinemaCameraHeli -->|"call"| FindPlayerEntity_callee
    TakeControl_callee["TakeControl"]
    ProcessObbeCinemaCameraHeli -->|"call"| TakeControl_callee
    Get_callee["Get"]
    ProcessObbeCinemaCameraHeli -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    ProcessObbeCinemaCameraHeli -->|"call"| SetHelpMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5b851c` | No | Yes | GetWaterLevel |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` | `0x5b8558` | No | No |  |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` | `0x5b85ec` | No | No |  |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` | `0x5b863c` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5b8678` | No | Yes | FindPlayerEntity |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5b8690` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x5b86f4` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x5b8710` | No | Yes | SetHelpMessage |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x985410` | 0084f480 | utf-8 | 0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877c30` | — | — | INDIRECTION | No | Yes |
| `0x8cd1e0` | — | — | DATA | No | Yes |
| `0x5b59c8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`

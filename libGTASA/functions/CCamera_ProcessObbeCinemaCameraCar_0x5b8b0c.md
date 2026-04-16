# Function: `ProcessObbeCinemaCameraCar`

> **Qualified Name:** `CCamera::ProcessObbeCinemaCameraCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8b0c` |
| **Signature** | `void ProcessObbeCinemaCameraCar(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x5b8b0c` .. `0x5b8cfb` |

## Function Metadata

**Comment:**

Camera.cpp:13633
DWARF DIE: 96476d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessObbeCinemaCameraCar(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b8b0c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessObbeCinemaCameraCar(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsItTimeForNewcam @ 0x5b9e60 | CCamera
 * CALLEE: TryToStartNewCamMode @ 0x5bd64c | CCamera
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13633
   DWARF DIE: 96476d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessObbeCinemaCameraCar(CCamera * this) */

void __thiscall CCamera::ProcessObbeCinemaCameraCar(CCamera *this)

{
  int iVar1;
  char *helpLabel;
  bool bVar2;
  GxtChar *pHelpMsg;
  int iVar3;
  
                    /* Unresolved local var: Int32 InfiniteLoopSafetyCounterTwo@[???] */
  helpLabel = CINCAM;
  if (bDidWeProcessAnyCinemaCam) {
LAB_005b8b3c:
    bVar2 = IsItTimeForNewcam(this,SequenceOfCarCams[ProcessObbeCinemaCameraCar::OldMode],
                              ProcessObbeCinemaCameraCar::TimeForNext);
    if (!bVar2) goto LAB_005b8c84;
  }
  else {
    ProcessObbeCinemaCameraCar::OldMode = -1;
    if (('\0' < gbCineyCamMessageDisplayed) && (this->m_bForceCinemaCam == false)) {
      gbCineyCamMessageDisplayed = gbCineyCamMessageDisplayed + -1;
      pHelpMsg = CText::Get(&TheText,CINCAM);
      CHud::SetHelpMessage(helpLabel,pHelpMsg,true,false,false,0);
      if (bDidWeProcessAnyCinemaCam != false) goto LAB_005b8b3c;
    }
  }
  iVar3 = (ProcessObbeCinemaCameraCar::OldMode + gCinematicModeSwitchDir) % 0xb;
  ProcessObbeCinemaCameraCar::OldMode = 10;
  if (-1 < iVar3) {
    ProcessObbeCinemaCameraCar::OldMode = iVar3;
  }
  bVar2 = TryToStartNewCamMode(this,SequenceOfCarCams[ProcessObbeCinemaCameraCar::OldMode]);
  if (bVar2) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    ProcessObbeCinemaCameraCar::TimeForNext = CTimer::m_snTimeInMilliseconds;
  }
  else {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = (ProcessObbeCinemaCameraCar::OldMode + gCinematicModeSwitchDir) % 0xb;
      ProcessObbeCinemaCameraCar::OldMode = 10;
      if (-1 < iVar1) {
        ProcessObbeCinemaCameraCar::OldMode = iVar1;
      }
      bVar2 = TryToStartNewCamMode(this,SequenceOfCarCams[ProcessObbeCinemaCameraCar::OldMode]);
    } while ((iVar3 < 0xb) && (!bVar2));
    ProcessObbeCinemaCameraCar::TimeForNext = CTimer::m_snTimeInMilliseconds;
    if (9 < iVar3) {
      ProcessObbeCinemaCameraCar::OldMode = 0xb;
      TryToStartNewCamMode(this,SequenceOfCarCams[0xb]);
    }
  }
LAB_005b8c84:
  this->m_iModeObbeCamIsInForCar = ProcessObbeCinemaCameraCar::OldMode;
  bDidWeProcessAnyCinemaCam = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8b0c` | **COPY** | `(unique, 0x100000ea, 8)` | `(ram, 0x985410, 8)` | Direct copy/assignment of a value |
| 1 | `0x5b8b38` | **CBRANCH** | `` | `(ram, 0x5b8b68, 1), (ram, 0xcba8c5, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (ram, 0x985964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (ram, 0xcbba08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (ram, 0x9858f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5b8b3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b8b44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x985964, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5b8b58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x5b8b58` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0x9858cc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b8b58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5b8b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (ram...` | Direct function call |
| 15 | `0x5b8b5c` | **INDIRECT** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5b8b5c` | **INDIRECT** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b8b5c` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b8b5c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b8b5c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b8b5c` | **INDIRECT** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5b8b5c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b8b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b8b60` | **CBRANCH** | `` | `(ram, 0x5b8b90, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5b8b60` | **BOOL_NEGATE** | `(unique, 0x1000007c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x5b8b78` | **COPY** | `(ram, 0x985964, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b8b80` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0x985419, 1), (const, 0xff, 1)` | Integer addition |
| 27 | `0x5b8b84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (ram, 0x985419, 1)` | Signed integer less-than (<) |
| 28 | `0x5b8b84` | **CBRANCH** | `` | `(ram, 0x5b8b90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5b8b88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x5b8b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b8b8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x5b8b8c` | **CBRANCH** | `` | `(ram, 0x5b8cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (ram, 0xcbba08, 4), (ram, 0xcbba08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5b8b90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5b8bb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985964, 4), (register, 0x4048, 4)` | Integer addition |
| 42 | `0x5b8bb4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x985501, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5b8bcc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0xb, 4)` | Signed integer remainder / modulo |
| 44 | `0x5b8bd4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 45 | `0x5b8bd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5b8bd8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5b8bd8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 48 | `0x5b8bd8` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5b8bd8` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 50 | `0x5b8bdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x5b8bdc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x5b8bdc` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x9858cc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b8bdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5b8be8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 55 | `0x5b8be8` | **INDIRECT** | `(ram, 0x985964, 4)` | `(unique, 0x3b200, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5b8be8` | **INDIRECT** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b8be8` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b8be8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b8be8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b8be8` | **INDIRECT** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b8be8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b8be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b8bec` | **CBRANCH** | `` | `(ram, 0x5b8c08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5b8bfc` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 65 | `0x5b8c04` | **BRANCH** | `` | `(ram, 0x5b8c84, 1)` | Unconditional jump to target address |
| 66 | `0x5b8c08` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x5b8c0c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (ram, 0x985964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (ram, 0xcbba08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (ram, 0x9858f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5b8c0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5b8c18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x5b8c1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985964, 4), (register, 0x4048, 4)` | Integer addition |
| 78 | `0x5b8c1c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x985501, 1)` | Sign-extend integer to a larger bit-width |
| 79 | `0x5b8c30` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0xb, 4)` | Signed integer remainder / modulo |
| 80 | `0x5b8c34` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 81 | `0x5b8c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5b8c38` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5b8c38` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 84 | `0x5b8c38` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 85 | `0x5b8c3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x5b8c3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x5b8c3c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x9858cc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b8c3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5b8c44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 90 | `0x5b8c44` | **INDIRECT** | `(ram, 0x985964, 4)` | `(unique, 0x3b200, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5b8c44` | **INDIRECT** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b8c44` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b8c44` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b8c44` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b8c44` | **INDIRECT** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b8c44` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5b8c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5b8c4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 99 | `0x5b8c4c` | **CBRANCH** | `` | `(ram, 0x5b8c54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5b8c50` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 101 | `0x5b8c50` | **CBRANCH** | `` | `(ram, 0x5b8c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5b8c64` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 103 | `0x5b8c6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x9, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 104 | `0x5b8c6c` | **CBRANCH** | `` | `(ram, 0x5b8c84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5b8c7c` | **COPY** | `(ram, 0x985964, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 106 | `0x5b8c80` | **CALL** | `` | `(ram, 0x5bd64c, 8), (register, 0x4000, 8), (ram, 0x9858f8, 4)` | Direct function call |
| 107 | `0x5b8c80` | **INDIRECT** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b8c80` | **INDIRECT** | `(ram, 0xcbba08, 4)` | `(unique, 0x48f00, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b8c80` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b8c80` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5b8c80` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5b8c80` | **INDIRECT** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b8c80` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5b8c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5b8c84` | **MULTIEQUAL** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5b8c84` | **MULTIEQUAL** | `(ram, 0xcbba08, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (ram, 0xcbba08, 4), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5b8c84` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5b8c84` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5b8c84` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5b8c84` | **MULTIEQUAL** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5b8c84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5b8c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x985964, 4)` | Store value to memory address |
| 123 | `0x5b8c90` | **INDIRECT** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b8c90` | **INDIRECT** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b8c90` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b8c90` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5b8c90` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b8c90` | **INDIRECT** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b8c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b8c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b8c94` | **COPY** | `(ram, 0xcba8c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x5b8cb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x5b8cb0` | **COPY** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4)` | Direct copy/assignment of a value |
| 134 | `0x5b8cb0` | **COPY** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4)` | Direct copy/assignment of a value |
| 135 | `0x5b8cb0` | **COPY** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8)` | Direct copy/assignment of a value |
| 136 | `0x5b8cb0` | **COPY** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1)` | Direct copy/assignment of a value |
| 137 | `0x5b8cb0` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 138 | `0x5b8cb0` | **COPY** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4)` | Direct copy/assignment of a value |
| 139 | `0x5b8cb0` | **COPY** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1)` | Direct copy/assignment of a value |
| 140 | `0x5b8cb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 141 | `0x5b8cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000ba, 8), (ram, 0x985410, 8)` | Direct function call |
| 142 | `0x5b8cd0` | **INDIRECT** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b8cd0` | **INDIRECT** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5b8cd0` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b8cd0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(unique, 0x10000102, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5b8cd0` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5b8cd0` | **INDIRECT** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5b8cd0` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5b8cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5b8cd0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5b8cd0` | **COPY** | `(unique, 0x10000102, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 152 | `0x5b8cec` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100000ea, 8), (register, 0x4000, 8), (...` | Direct function call |
| 153 | `0x5b8cec` | **INDIRECT** | `(ram, 0x985964, 4)` | `(ram, 0x985964, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5b8cec` | **INDIRECT** | `(ram, 0xcbba08, 4)` | `(ram, 0xcbba08, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5b8cec` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b8cec` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5b8cec` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5b8cec` | **INDIRECT** | `(ram, 0x9858f8, 4)` | `(ram, 0x9858f8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b8cec` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5b8cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5b8cf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba8c5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x5b8cf4` | **CBRANCH** | `` | `(ram, 0x5b8b3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SREM | Signed integer remainder / modulo |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 213 | 813 | 600 |
| iVar3 | (unique, 0x55700, 4) | ? | — | 158 | 1080 | 922 |
| iVar3 | (register, 0x40d8, 4) | ? | — | 213 | 813 | 600 |
| iVar3 | (register, 0x40d8, 4) | ? | — | 813 | 814 | 1 |
| this | (register, 0x4000, 8) | ? | — | 68 | 1075 | 1007 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 354 | 365 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 68 | 981 | 913 |
| bVar2 | (register, 0x4000, 1) | ? | — | 186 | 191 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 263 | 280 | 17 |
| helpLabel | (unique, 0x100000ea, 8) | ? | — | 365 | 1076 | 711 |
| iVar1 | (unique, 0x55700, 4) | ? | — | 237 | 1078 | 841 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40d8, 4) | 0x5b8c0c | INT_ADD@0x5b8c18 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 344 | Edges: 343

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b8b0c | — |
| block_1 | BlockNode | B1 | 0x5b8b68 | — |
| block_2 | BlockNode | B2 | 0x5b8b88 | — |
| block_3 | BlockNode | B3 | 0x5b8cb4 | — |
| block_4 | BlockNode | B4 | 0x5b8b3c | — |
| block_5 | BlockNode | B5 | 0x5b8b90 | — |
| block_6 | BlockNode | B6 | 0x5b8bd8 | — |
| block_7 | BlockNode | B7 | 0x5b8bd8 | — |
| block_8 | BlockNode | B8 | 0x5b8c08 | — |
| block_9 | BlockNode | B9 | 0x5b8c0c | — |
| block_10 | BlockNode | B10 | 0x5b8c38 | — |
| block_11 | BlockNode | B11 | 0x5b8c38 | — |
| block_12 | BlockNode | B12 | 0x5b8c50 | — |
| block_13 | BlockNode | B13 | 0x5b8c54 | — |
| block_14 | BlockNode | B14 | 0x5b8c70 | — |
| block_15 | BlockNode | B15 | 0x5b8bf0 | — |
| block_16 | BlockNode | B16 | 0x5b8c84 | — |
| stmt_0 | StmtNode | assignment | 0x5b8b0c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ea, 8) (ram, 0x985410, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5b8b38 | 1 |
| expr_3 | ExprNode | None (ram, 0x5b8b68, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b8b3c | 2 |
| expr_5 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (ram, 0x985964, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b8b3c | 3 |
| expr_7 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (ram, 0xcbba08, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b8b3c | 4 |
| expr_9 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b8b3c | 5 |
| expr_11 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b8b3c | 6 |
| expr_13 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b8b3c | 7 |
| expr_15 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (ram, 0x9858f8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b8b3c | 8 |
| expr_17 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b8b3c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b8b44 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0x985964, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5b8b58 | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b8b58 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0x9858cc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b8b58 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | call | 0x5b8b5c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x5b8b5c | 15 |
| expr_31 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b8b5c | 16 |
| expr_33 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b8b5c | 17 |
| expr_35 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b8b5c | 18 |
| expr_37 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b8b5c | 19 |
| expr_39 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b8b5c | 20 |
| expr_41 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b8b5c | 21 |
| expr_43 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b8b5c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5b8b60 | 23 |
| expr_47 | ExprNode | None (ram, 0x5b8b90, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b8b60 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b8b78 | 25 |
| expr_51 | ExprNode | (ram, 0x985964, 4) (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b8b80 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (ram, 0x985419, 1), (const, 0xff, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b8b84 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (ram, 0x985419, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5b8b84 | 28 |
| expr_57 | ExprNode | None (ram, 0x5b8b90, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5b8b88 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b8b88 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd24, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b8b8c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5b8b8c | 32 |
| expr_65 | ExprNode | None (ram, 0x5b8cb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b8b90 | 33 |
| expr_67 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4)... | — | — |
| stmt_68 | StmtNode | assignment | 0x5b8b90 | 34 |
| expr_69 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (ram, 0xcbba08, 4), (ram, 0xcbba08, 4)... | — | — |
| stmt_70 | StmtNode | assignment | 0x5b8b90 | 35 |
| expr_71 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x5b8b90 | 36 |
| expr_73 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)... | — | — |
| stmt_74 | StmtNode | assignment | 0x5b8b90 | 37 |
| expr_75 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)... | — | — |
| stmt_76 | StmtNode | assignment | 0x5b8b90 | 38 |
| expr_77 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4)... | — | — |
| stmt_78 | StmtNode | assignment | 0x5b8b90 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)... | — | — |
| stmt_80 | StmtNode | assignment | 0x5b8b90 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x5b8bb4 | 41 |
| expr_83 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985964, 4), (register, 0x4048, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b8bb4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (ram, 0x985501, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b8bcc | 43 |
| expr_87 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0xb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b8bd4 | 44 |
| expr_89 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55700, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5b8bd8 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b8bd8 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000fa, 4), (unique, 0x100000fe, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b8bd8 | 47 |
| expr_95 | ExprNode | (register, 0x40d0, 4) (const, 0xa, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b8bd8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fa, 4) (register, 0x40d0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b8bd8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x55700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b8bdc | 50 |
| expr_101 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_102 | StmtNode | load | 0x5b8bdc | 51 |
| expr_103 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b8bdc | 52 |
| expr_105 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x9858cc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b8bdc | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_108 | StmtNode | call | 0x5b8be8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_110 | StmtNode | assignment | 0x5b8be8 | 55 |
| expr_111 | ExprNode | (ram, 0x985964, 4) (unique, 0x3b200, 4), (const, 0xba, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b8be8 | 56 |
| expr_113 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (const, 0xba, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b8be8 | 57 |
| expr_115 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0xba, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b8be8 | 58 |
| expr_117 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0xba, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b8be8 | 59 |
| expr_119 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0xba, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b8be8 | 60 |
| expr_121 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b8be8 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0xba, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b8be8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5b8bec | 63 |
| expr_127 | ExprNode | None (ram, 0x5b8c08, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b8bfc | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x5b8c04 | 65 |
| expr_131 | ExprNode | None (ram, 0x5b8c84, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b8c08 | 66 |
| expr_133 | ExprNode | (register, 0x40d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b8c0c | 67 |
| expr_135 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b8c0c | 68 |
| expr_137 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (ram, 0x985964, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b8c0c | 69 |
| expr_139 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (ram, 0xcbba08, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b8c0c | 70 |
| expr_141 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b8c0c | 71 |
| expr_143 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b8c0c | 72 |
| expr_145 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b8c0c | 73 |
| expr_147 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (ram, 0x9858f8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b8c0c | 74 |
| expr_149 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b8c0c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b8c18 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b8c1c | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985964, 4), (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b8c1c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (ram, 0x985501, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b8c30 | 79 |
| expr_159 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0xb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b8c34 | 80 |
| expr_161 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x55700, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5b8c38 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b8c38 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b8c38 | 83 |
| expr_167 | ExprNode | (unique, 0x100000f2, 4) (register, 0x40d0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b8c38 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x55700, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b8c3c | 85 |
| expr_171 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | load | 0x5b8c3c | 86 |
| expr_173 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b8c3c | 87 |
| expr_175 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x9858cc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b8c3c | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_178 | StmtNode | call | 0x5b8c44 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_180 | StmtNode | assignment | 0x5b8c44 | 90 |
| expr_181 | ExprNode | (ram, 0x985964, 4) (unique, 0x3b200, 4), (const, 0x107, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b8c44 | 91 |
| expr_183 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (const, 0x107, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b8c44 | 92 |
| expr_185 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x107, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b8c44 | 93 |
| expr_187 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x107, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b8c44 | 94 |
| expr_189 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x107, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b8c44 | 95 |
| expr_191 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (const, 0x107, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b8c44 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x107, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b8c44 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b8c4c | 98 |
| expr_197 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 4), (const, 0xb, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5b8c4c | 99 |
| expr_199 | ExprNode | None (ram, 0x5b8c54, 1), (unique, 0x2800, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b8c50 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x5b8c50 | 101 |
| expr_203 | ExprNode | None (ram, 0x5b8c0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b8c64 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b8c6c | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (const, 0x9, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5b8c6c | 104 |
| expr_209 | ExprNode | None (ram, 0x5b8c84, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b8c7c | 105 |
| expr_211 | ExprNode | (ram, 0x985964, 4) (const, 0xb, 4) | — | — |
| stmt_212 | StmtNode | call | 0x5b8c80 | 106 |
| expr_213 | ExprNode | None (ram, 0x5bd64c, 8), (register, 0x4000, 8), (ram, 0x9858f8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b8c80 | 107 |
| expr_215 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (const, 0x138, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b8c80 | 108 |
| expr_217 | ExprNode | (ram, 0xcbba08, 4) (unique, 0x48f00, 4), (const, 0x138, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b8c80 | 109 |
| expr_219 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x138, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b8c80 | 110 |
| expr_221 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x138, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b8c80 | 111 |
| expr_223 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x138, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b8c80 | 112 |
| expr_225 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (const, 0x138, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b8c80 | 113 |
| expr_227 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x138, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b8c80 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x138, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b8c84 | 115 |
| expr_231 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x5b8c84 | 116 |
| expr_233 | ExprNode | (ram, 0xcbba08, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (ram, 0xcbba08... | — | — |
| stmt_234 | StmtNode | assignment | 0x5b8c84 | 117 |
| expr_235 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)... | — | — |
| stmt_236 | StmtNode | assignment | 0x5b8c84 | 118 |
| expr_237 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)... | — | — |
| stmt_238 | StmtNode | assignment | 0x5b8c84 | 119 |
| expr_239 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)... | — | — |
| stmt_240 | StmtNode | assignment | 0x5b8c84 | 120 |
| expr_241 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4)... | — | — |
| stmt_242 | StmtNode | assignment | 0x5b8c84 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_244 | StmtNode | store | 0x5b8c90 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x985964, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b8c90 | 123 |
| expr_247 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (const, 0x51, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b8c90 | 124 |
| expr_249 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (const, 0x51, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b8c90 | 125 |
| expr_251 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x51, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b8c90 | 126 |
| expr_253 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x51, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b8c90 | 127 |
| expr_255 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x51, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b8c90 | 128 |
| expr_257 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (const, 0x51, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b8c90 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b8c90 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b8c94 | 131 |
| expr_263 | ExprNode | (ram, 0xcba8c5, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | return | 0x5b8cb0 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b8cb0 | 133 |
| expr_267 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b8cb0 | 134 |
| expr_269 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b8cb0 | 135 |
| expr_271 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b8cb0 | 136 |
| expr_273 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b8cb0 | 137 |
| expr_275 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b8cb0 | 138 |
| expr_277 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b8cb0 | 139 |
| expr_279 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b8cb0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | call | 0x5b8cd0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000ba, 8), (ram, 0x98... | — | — |
| stmt_284 | StmtNode | assignment | 0x5b8cd0 | 142 |
| expr_285 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (const, 0x162, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b8cd0 | 143 |
| expr_287 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (const, 0x162, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b8cd0 | 144 |
| expr_289 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x162, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b8cd0 | 145 |
| expr_291 | ExprNode | (ram, 0x985419, 1) (unique, 0x10000102, 1), (const, 0x162, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b8cd0 | 146 |
| expr_293 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x162, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b8cd0 | 147 |
| expr_295 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (const, 0x162, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b8cd0 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x162, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b8cd0 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b8cd0 | 150 |
| expr_301 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b8cd0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000102, 1) (unique, 0x74700, 1) | — | — |
| stmt_304 | StmtNode | call | 0x5b8cec | 152 |
| expr_305 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x100000ea, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_306 | StmtNode | assignment | 0x5b8cec | 153 |
| expr_307 | ExprNode | (ram, 0x985964, 4) (ram, 0x985964, 4), (const, 0x16d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b8cec | 154 |
| expr_309 | ExprNode | (ram, 0xcbba08, 4) (ram, 0xcbba08, 4), (const, 0x16d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b8cec | 155 |
| expr_311 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x16d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b8cec | 156 |
| expr_313 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x16d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b8cec | 157 |
| expr_315 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x16d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b8cec | 158 |
| expr_317 | ExprNode | (ram, 0x9858f8, 4) (ram, 0x9858f8, 4), (const, 0x16d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b8cec | 159 |
| expr_319 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x16d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b8cec | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b8cf4 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba8c5, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x5b8cf4 | 162 |
| expr_325 | ExprNode | None (ram, 0x5b8b3c, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b8b0c | (unique, 0x100000ea, 8) = copy((ram, 0x985410, 8)) | (unique, 0x100000ea, 8) | (ram, 0x985410, 8) | inferred |
| 1 | 0x5b8b38 | if ((ram, 0xcba8c5, 1)) goto (ram, 0x5b8b68, 1) |  | (ram, 0x5b8b68, 1), (ram, 0xcba8c5, 1) | inferred |
| 2 | 0x5b8b3c | (ram, 0x985964, 4) = phi((ram, 0x985964, 4), (ram, 0x985964, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (ram, 0x985964, 4) | inferred |
| 3 | 0x5b8b3c | (ram, 0xcbba08, 4) = phi((ram, 0xcbba08, 4), (ram, 0xcbba08, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (ram, 0xcbba08, 4) | inferred |
| 4 | 0x5b8b3c | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 5 | 0x5b8b3c | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 6 | 0x5b8b3c | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 7 | 0x5b8b3c | (ram, 0x9858f8, 4) = phi((ram, 0x9858f8, 4), (ram, 0x9858f8, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (ram, 0x9858f8, 4) | inferred |
| 8 | 0x5b8b3c | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | inferred |
| 9 | 0x5b8b3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 10 | 0x5b8b44 | (register, 0x4040, 8) = int_sext((ram, 0x985964, 4)) | (register, 0x4040, 8) | (ram, 0x985964, 4) | inferred |
| 11 | 0x5b8b58 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x5b8b58 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0x9858cc, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0x9858cc, 8) | inferred |
| 13 | 0x5b8b58 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5b8b5c | (register, 0x4000, 1) = (ram, 0x5b9e60, 8)((register, 0x4000, 8), (unique, 0x49a00, 4), (ram, 0xcbba08, 4)) | (register, 0x4000, 1) | (ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (r... | inferred |
| 15 | 0x5b8b5c | (ram, 0x985964, 4) = indirect((ram, 0x985964, 4), (const, 0x44, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (const, 0x44, 4) | inferred |
| 16 | 0x5b8b5c | (ram, 0xcbba08, 4) = indirect((ram, 0xcbba08, 4), (const, 0x44, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (const, 0x44, 4) | inferred |
| 17 | 0x5b8b5c | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x44, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x44, 4) | inferred |
| 18 | 0x5b8b5c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x44, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x44, 4) | inferred |
| 19 | 0x5b8b5c | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x44, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x44, 4) | inferred |
| 20 | 0x5b8b5c | (ram, 0x9858f8, 4) = indirect((ram, 0x9858f8, 4), (const, 0x44, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (const, 0x44, 4) | inferred |
| 21 | 0x5b8b5c | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x44, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x44, 4) | inferred |
| 22 | 0x5b8b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 23 | 0x5b8b60 | if ((unique, 0x1000007c, 1)) goto (ram, 0x5b8b90, 1) |  | (ram, 0x5b8b90, 1), (unique, 0x1000007c, 1) | inferred |
| 24 | 0x5b8b60 | (unique, 0x1000007c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000007c, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x5b8b78 | (ram, 0x985964, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x985964, 4) | (const, 0xffffffff, 4) | inferred |
| 26 | 0x5b8b80 | (unique, 0x74700, 1) = (ram, 0x985419, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0x985419, 1), (const, 0xff, 1) | exact |
| 27 | 0x5b8b84 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (ram, 0x985419, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (ram, 0x985419, 1) | inferred |
| 28 | 0x5b8b84 | if ((unique, 0x2400, 1)) goto (ram, 0x5b8b90, 1) |  | (ram, 0x5b8b90, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x5b8b88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x5b8b88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd24, 8) | inferred |
| 31 | 0x5b8b8c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x5b8b8c | if ((unique, 0x31500, 1)) goto (ram, 0x5b8cb4, 1) |  | (ram, 0x5b8cb4, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x5b8b90 | (ram, 0x985964, 4) = phi((ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0... | inferred |
| 34 | 0x5b8b90 | (ram, 0xcbba08, 4) = phi((ram, 0xcbba08, 4), (ram, 0xcbba08, 4), (ram, 0xcbba08, 4), (ram, 0xcbba08, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (ram, 0xcbba08, 4), (ram, 0xcbba08, 4), (ram, 0... | inferred |
| 35 | 0x5b8b90 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0... | inferred |
| 36 | 0x5b8b90 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0... | inferred |
| 37 | 0x5b8b90 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0... | inferred |
| 38 | 0x5b8b90 | (ram, 0x9858f8, 4) = phi((ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0... | inferred |
| 39 | 0x5b8b90 | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0... | inferred |
| 40 | 0x5b8b90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 41 | 0x5b8bb4 | (unique, 0x23d00, 4) = (ram, 0x985964, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0x985964, 4), (register, 0x4048, 4) | exact |
| 42 | 0x5b8bb4 | (register, 0x4048, 4) = int_sext((ram, 0x985501, 1)) | (register, 0x4048, 4) | (ram, 0x985501, 1) | inferred |
| 43 | 0x5b8bcc | (unique, 0x55700, 4) = int_srem((unique, 0x23d00, 4), (const, 0xb, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0xb, 4) | inferred |
| 44 | 0x5b8bd4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55700, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55700, 4) | inferred |
| 45 | 0x5b8bd8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 46 | 0x5b8bd8 | (unique, 0x3b200, 4) = phi((unique, 0x100000fa, 4), (unique, 0x100000fe, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000fa, 4), (unique, 0x100000fe, 4) | inferred |
| 47 | 0x5b8bd8 | (register, 0x40d0, 4) = copy((const, 0xa, 4)) | (register, 0x40d0, 4) | (const, 0xa, 4) | inferred |
| 48 | 0x5b8bd8 | (unique, 0x100000fa, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100000fa, 4) | (register, 0x40d0, 4) | inferred |
| 49 | 0x5b8bd8 | (unique, 0x100000fe, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100000fe, 4) | (unique, 0x55700, 4) | inferred |
| 50 | 0x5b8bdc | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 51 | 0x5b8bdc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x5b8bdc | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x9858cc, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x9858cc, 8) | inferred |
| 53 | 0x5b8bdc | (unique, 0xe300, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 54 | 0x5b8be8 | (register, 0x4000, 1) = (ram, 0x5bd64c, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 55 | 0x5b8be8 | (ram, 0x985964, 4) = indirect((unique, 0x3b200, 4), (const, 0xba, 4)) | (ram, 0x985964, 4) | (unique, 0x3b200, 4), (const, 0xba, 4) | inferred |
| 56 | 0x5b8be8 | (ram, 0xcbba08, 4) = indirect((ram, 0xcbba08, 4), (const, 0xba, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (const, 0xba, 4) | inferred |
| 57 | 0x5b8be8 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0xba, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0xba, 4) | inferred |
| 58 | 0x5b8be8 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0xba, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0xba, 4) | inferred |
| 59 | 0x5b8be8 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0xba, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0xba, 4) | inferred |
| 60 | 0x5b8be8 | (ram, 0x9858f8, 4) = indirect((ram, 0x9858f8, 4), (const, 0xba, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (const, 0xba, 4) | inferred |
| 61 | 0x5b8be8 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0xba, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0xba, 4) | inferred |
| 62 | 0x5b8be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 63 | 0x5b8bec | if ((register, 0x4000, 1)) goto (ram, 0x5b8c08, 1) |  | (ram, 0x5b8c08, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x5b8bfc | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 65 | 0x5b8c04 | branch((ram, 0x5b8c84, 1)) |  | (ram, 0x5b8c84, 1) | inferred |
| 66 | 0x5b8c08 | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 67 | 0x5b8c0c | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 68 | 0x5b8c0c | (ram, 0x985964, 4) = phi((ram, 0x985964, 4), (ram, 0x985964, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (ram, 0x985964, 4) | inferred |
| 69 | 0x5b8c0c | (ram, 0xcbba08, 4) = phi((ram, 0xcbba08, 4), (ram, 0xcbba08, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (ram, 0xcbba08, 4) | inferred |
| 70 | 0x5b8c0c | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 71 | 0x5b8c0c | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 72 | 0x5b8c0c | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 73 | 0x5b8c0c | (ram, 0x9858f8, 4) = phi((ram, 0x9858f8, 4), (ram, 0x9858f8, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (ram, 0x9858f8, 4) | inferred |
| 74 | 0x5b8c0c | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | inferred |
| 75 | 0x5b8c0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x5b8c18 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 77 | 0x5b8c1c | (unique, 0x23d00, 4) = (ram, 0x985964, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0x985964, 4), (register, 0x4048, 4) | exact |
| 78 | 0x5b8c1c | (register, 0x4048, 4) = int_sext((ram, 0x985501, 1)) | (register, 0x4048, 4) | (ram, 0x985501, 1) | inferred |
| 79 | 0x5b8c30 | (unique, 0x55700, 4) = int_srem((unique, 0x23d00, 4), (const, 0xb, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0xb, 4) | inferred |
| 80 | 0x5b8c34 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55700, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55700, 4) | inferred |
| 81 | 0x5b8c38 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 82 | 0x5b8c38 | (unique, 0x3b200, 4) = phi((unique, 0x100000f2, 4), (unique, 0x100000f6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | inferred |
| 83 | 0x5b8c38 | (unique, 0x100000f2, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100000f2, 4) | (register, 0x40d0, 4) | inferred |
| 84 | 0x5b8c38 | (unique, 0x100000f6, 4) = copy((unique, 0x55700, 4)) | (unique, 0x100000f6, 4) | (unique, 0x55700, 4) | inferred |
| 85 | 0x5b8c3c | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 86 | 0x5b8c3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x5b8c3c | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x9858cc, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x9858cc, 8) | inferred |
| 88 | 0x5b8c3c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5b8c44 | (register, 0x4000, 1) = (ram, 0x5bd64c, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 90 | 0x5b8c44 | (ram, 0x985964, 4) = indirect((unique, 0x3b200, 4), (const, 0x107, 4)) | (ram, 0x985964, 4) | (unique, 0x3b200, 4), (const, 0x107, 4) | inferred |
| 91 | 0x5b8c44 | (ram, 0xcbba08, 4) = indirect((ram, 0xcbba08, 4), (const, 0x107, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (const, 0x107, 4) | inferred |
| 92 | 0x5b8c44 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x107, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x107, 4) | inferred |
| 93 | 0x5b8c44 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x107, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x107, 4) | inferred |
| 94 | 0x5b8c44 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x107, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x107, 4) | inferred |
| 95 | 0x5b8c44 | (ram, 0x9858f8, 4) = indirect((ram, 0x9858f8, 4), (const, 0x107, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (const, 0x107, 4) | inferred |
| 96 | 0x5b8c44 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x107, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x107, 4) | inferred |
| 97 | 0x5b8c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 98 | 0x5b8c4c | (unique, 0x2800, 1) = int_sless((unique, 0x22f00, 4), (const, 0xb, 4)) | (unique, 0x2800, 1) | (unique, 0x22f00, 4), (const, 0xb, 4) | inferred |
| 99 | 0x5b8c4c | if ((unique, 0x2800, 1)) goto (ram, 0x5b8c54, 1) |  | (ram, 0x5b8c54, 1), (unique, 0x2800, 1) | inferred |
| 100 | 0x5b8c50 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 101 | 0x5b8c50 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b8c0c, 1) |  | (ram, 0x5b8c0c, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x5b8c64 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 103 | 0x5b8c6c | (unique, 0x2400, 1) = int_sless((const, 0x9, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0x9, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x5b8c6c | if ((unique, 0x2400, 1)) goto (ram, 0x5b8c84, 1) |  | (ram, 0x5b8c84, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x5b8c7c | (ram, 0x985964, 4) = copy((const, 0xb, 4)) | (ram, 0x985964, 4) | (const, 0xb, 4) | inferred |
| 106 | 0x5b8c80 | (ram, 0x5bd64c, 8)((register, 0x4000, 8), (ram, 0x9858f8, 4)) |  | (ram, 0x5bd64c, 8), (register, 0x4000, 8), (ram, 0x9858f8, 4) | inferred |
| 107 | 0x5b8c80 | (ram, 0x985964, 4) = indirect((ram, 0x985964, 4), (const, 0x138, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (const, 0x138, 4) | inferred |
| 108 | 0x5b8c80 | (ram, 0xcbba08, 4) = indirect((unique, 0x48f00, 4), (const, 0x138, 4)) | (ram, 0xcbba08, 4) | (unique, 0x48f00, 4), (const, 0x138, 4) | inferred |
| 109 | 0x5b8c80 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x138, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x138, 4) | inferred |
| 110 | 0x5b8c80 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x138, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x138, 4) | inferred |
| 111 | 0x5b8c80 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x138, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x138, 4) | inferred |
| 112 | 0x5b8c80 | (ram, 0x9858f8, 4) = indirect((ram, 0x9858f8, 4), (const, 0x138, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (const, 0x138, 4) | inferred |
| 113 | 0x5b8c80 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x138, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x138, 4) | inferred |
| 114 | 0x5b8c80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 115 | 0x5b8c84 | (ram, 0x985964, 4) = phi((ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0x985964, 4), (ram, 0... | inferred |
| 116 | 0x5b8c84 | (ram, 0xcbba08, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (ram, 0xcbba08, 4), (ram, 0xcbba08, 4)) | (ram, 0xcbba08, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (ram, 0xcbba08, 4), (ra... | inferred |
| 117 | 0x5b8c84 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0... | inferred |
| 118 | 0x5b8c84 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0... | inferred |
| 119 | 0x5b8c84 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0... | inferred |
| 120 | 0x5b8c84 | (ram, 0x9858f8, 4) = phi((ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0x9858f8, 4), (ram, 0... | inferred |
| 121 | 0x5b8c84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 122 | 0x5b8c90 | *((unique, 0xc000, 8)) = (ram, 0x985964, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x985964, 4) | exact |
| 123 | 0x5b8c90 | (ram, 0x985964, 4) = indirect((ram, 0x985964, 4), (const, 0x51, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (const, 0x51, 4) | inferred |
| 124 | 0x5b8c90 | (ram, 0xcbba08, 4) = indirect((ram, 0xcbba08, 4), (const, 0x51, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (const, 0x51, 4) | inferred |
| 125 | 0x5b8c90 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x51, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x51, 4) | inferred |
| 126 | 0x5b8c90 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x51, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x51, 4) | inferred |
| 127 | 0x5b8c90 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x51, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x51, 4) | inferred |
| 128 | 0x5b8c90 | (ram, 0x9858f8, 4) = indirect((ram, 0x9858f8, 4), (const, 0x51, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (const, 0x51, 4) | inferred |
| 129 | 0x5b8c90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 130 | 0x5b8c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 131 | 0x5b8c94 | (ram, 0xcba8c5, 1) = copy((const, 0x1, 1)) | (ram, 0xcba8c5, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x5b8cb0 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x5b8cb0 | (ram, 0x985964, 4) = copy((ram, 0x985964, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4) | inferred |
| 134 | 0x5b8cb0 | (ram, 0xcbba08, 4) = copy((ram, 0xcbba08, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4) | inferred |
| 135 | 0x5b8cb0 | (ram, 0x985410, 8) = copy((ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8) | inferred |
| 136 | 0x5b8cb0 | (ram, 0x985419, 1) = copy((ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1) | inferred |
| 137 | 0x5b8cb0 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 138 | 0x5b8cb0 | (ram, 0x9858f8, 4) = copy((ram, 0x9858f8, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4) | inferred |
| 139 | 0x5b8cb0 | (ram, 0xcba8c5, 1) = copy((ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1) | inferred |
| 140 | 0x5b8cb0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 141 | 0x5b8cd0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000ba, 8), (ram, 0x985410, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000ba, 8), (ram, 0x985410, 8) | inferred |
| 142 | 0x5b8cd0 | (ram, 0x985964, 4) = indirect((ram, 0x985964, 4), (const, 0x162, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (const, 0x162, 4) | inferred |
| 143 | 0x5b8cd0 | (ram, 0xcbba08, 4) = indirect((ram, 0xcbba08, 4), (const, 0x162, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (const, 0x162, 4) | inferred |
| 144 | 0x5b8cd0 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x162, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x162, 4) | inferred |
| 145 | 0x5b8cd0 | (ram, 0x985419, 1) = indirect((unique, 0x10000102, 1), (const, 0x162, 4)) | (ram, 0x985419, 1) | (unique, 0x10000102, 1), (const, 0x162, 4) | inferred |
| 146 | 0x5b8cd0 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x162, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x162, 4) | inferred |
| 147 | 0x5b8cd0 | (ram, 0x9858f8, 4) = indirect((ram, 0x9858f8, 4), (const, 0x162, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (const, 0x162, 4) | inferred |
| 148 | 0x5b8cd0 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x162, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x162, 4) | inferred |
| 149 | 0x5b8cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 150 | 0x5b8cd0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 151 | 0x5b8cd0 | (unique, 0x10000102, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000102, 1) | (unique, 0x74700, 1) | inferred |
| 152 | 0x5b8cec | (ram, 0x321a00, 8)((unique, 0x100000ea, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x100000ea, 8), (register, 0x4000, 8),... | inferred |
| 153 | 0x5b8cec | (ram, 0x985964, 4) = indirect((ram, 0x985964, 4), (const, 0x16d, 4)) | (ram, 0x985964, 4) | (ram, 0x985964, 4), (const, 0x16d, 4) | inferred |
| 154 | 0x5b8cec | (ram, 0xcbba08, 4) = indirect((ram, 0xcbba08, 4), (const, 0x16d, 4)) | (ram, 0xcbba08, 4) | (ram, 0xcbba08, 4), (const, 0x16d, 4) | inferred |
| 155 | 0x5b8cec | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x16d, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x16d, 4) | inferred |
| 156 | 0x5b8cec | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x16d, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x16d, 4) | inferred |
| 157 | 0x5b8cec | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x16d, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x16d, 4) | inferred |
| 158 | 0x5b8cec | (ram, 0x9858f8, 4) = indirect((ram, 0x9858f8, 4), (const, 0x16d, 4)) | (ram, 0x9858f8, 4) | (ram, 0x9858f8, 4), (const, 0x16d, 4) | inferred |
| 159 | 0x5b8cec | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x16d, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x16d, 4) | inferred |
| 160 | 0x5b8cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 161 | 0x5b8cf4 | (unique, 0x31300, 1) = int_notequal((ram, 0xcba8c5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba8c5, 1), (const, 0x0, 1) | inferred |
| 162 | 0x5b8cf4 | if ((unique, 0x31300, 1)) goto (ram, 0x5b8b3c, 1) |  | (ram, 0x5b8b3c, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8b0c\n0x5b8b38"]
    BB1["Block 1\n0x5b8b68\n0x5b8b84"]
    BB2["Block 2\n0x5b8b88\n0x5b8b8c"]
    BB3["Block 3\n0x5b8cb4\n0x5b8cf4"]
    BB4["Block 4\n0x5b8b3c\n0x5b8b60"]
    BB5["Block 5\n0x5b8b90\n0x5b8bd8"]
    BB6["Block 6\n0x5b8bd8\n0x5b8bd8"]
    BB7["Block 7\n0x5b8bd8\n0x5b8bec"]
    BB8["Block 8\n0x5b8c08\n0x5b8c08"]
    BB9["Block 9\n0x5b8c0c\n0x5b8c38"]
    BB10["Block 10\n0x5b8c38\n0x5b8c38"]
    BB11["Block 11\n0x5b8c38\n0x5b8c4c"]
    BB12["Block 12\n0x5b8c50\n0x5b8c50"]
    BB13["Block 13\n0x5b8c54\n0x5b8c6c"]
    BB14["Block 14\n0x5b8c70\n0x5b8c80"]
    BB15["Block 15\n0x5b8bf0\n0x5b8c04"]
    BB16["Block 16\n0x5b8c84\n0x5b8cb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8b0c | 0x5b8b38 | 0 | 2 |
| 1 | 0x5b8b68 | 0x5b8b84 | 1 | 2 |
| 2 | 0x5b8b88 | 0x5b8b8c | 1 | 2 |
| 3 | 0x5b8cb4 | 0x5b8cf4 | 1 | 2 |
| 4 | 0x5b8b3c | 0x5b8b60 | 2 | 2 |
| 5 | 0x5b8b90 | 0x5b8bd8 | 4 | 2 |
| 6 | 0x5b8bd8 | 0x5b8bd8 | 1 | 1 |
| 7 | 0x5b8bd8 | 0x5b8bec | 2 | 2 |
| 8 | 0x5b8c08 | 0x5b8c08 | 1 | 1 |
| 9 | 0x5b8c0c | 0x5b8c38 | 2 | 2 |
| 10 | 0x5b8c38 | 0x5b8c38 | 1 | 1 |
| 11 | 0x5b8c38 | 0x5b8c4c | 2 | 2 |
| 12 | 0x5b8c50 | 0x5b8c50 | 1 | 2 |
| 13 | 0x5b8c54 | 0x5b8c6c | 2 | 2 |
| 14 | 0x5b8c70 | 0x5b8c80 | 1 | 1 |
| 15 | 0x5b8bf0 | 0x5b8c04 | 1 | 1 |
| 16 | 0x5b8c84 | 0x5b8cb0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8b0c\n0x5b8b3b"]
    BB1["Block 1\n0x5b8b3c\n0x5b8b63"]
    BB2["Block 2\n0x5b8b64\n0x5b8b67"]
    BB3["Block 3\n0x5b8b68\n0x5b8b87"]
    BB4["Block 4\n0x5b8b88\n0x5b8b8f"]
    BB5["Block 5\n0x5b8b90\n0x5b8bef"]
    BB6["Block 6\n0x5b8bf0\n0x5b8c07"]
    BB7["Block 7\n0x5b8c08\n0x5b8c0b"]
    BB8["Block 8\n0x5b8c0c\n0x5b8c4f"]
    BB9["Block 9\n0x5b8c50\n0x5b8c53"]
    BB10["Block 10\n0x5b8c54\n0x5b8c6f"]
    BB11["Block 11\n0x5b8c70\n0x5b8c83"]
    BB12["Block 12\n0x5b8c84\n0x5b8cb3"]
    BB13["Block 13\n0x5b8cb4\n0x5b8cf7"]
    BB14["Block 14\n0x5b8cf8\n0x5b8cfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b8b0c | 0x5b8b3b | 12 |
| 1 | 0x5b8b3c | 0x5b8b63 | 10 |
| 2 | 0x5b8b64 | 0x5b8b67 | 1 |
| 3 | 0x5b8b68 | 0x5b8b87 | 8 |
| 4 | 0x5b8b88 | 0x5b8b8f | 2 |
| 5 | 0x5b8b90 | 0x5b8bef | 24 |
| 6 | 0x5b8bf0 | 0x5b8c07 | 6 |
| 7 | 0x5b8c08 | 0x5b8c0b | 1 |
| 8 | 0x5b8c0c | 0x5b8c4f | 17 |
| 9 | 0x5b8c50 | 0x5b8c53 | 1 |
| 10 | 0x5b8c54 | 0x5b8c6f | 7 |
| 11 | 0x5b8c70 | 0x5b8c83 | 5 |
| 12 | 0x5b8c84 | 0x5b8cb3 | 12 |
| 13 | 0x5b8cb4 | 0x5b8cf7 | 17 |
| 14 | 0x5b8cf8 | 0x5b8cfb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 7 | 8 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9e60, 8) |
| call_arg | callee: (ram, 0x5bd64c, 8) |
| call_arg | callee: (ram, 0x5bd64c, 8) |
| call_arg | callee: (ram, 0x5bd64c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessObbeCinemaCameraCar["ProcessObbeCinemaCameraCar"]
    CamControl_caller["CamControl"]
    CamControl_caller --> ProcessObbeCinemaCameraCar
    IsItTimeForNewcam_callee["IsItTimeForNewcam"]
    ProcessObbeCinemaCameraCar -->|"call"| IsItTimeForNewcam_callee
    TryToStartNewCamMode_callee["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraCar -->|"call"| TryToStartNewCamMode_callee
    TryToStartNewCamMode_callee["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraCar -->|"call"| TryToStartNewCamMode_callee
    TryToStartNewCamMode_callee["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraCar -->|"call"| TryToStartNewCamMode_callee
    Get_callee["Get"]
    ProcessObbeCinemaCameraCar -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    ProcessObbeCinemaCameraCar -->|"call"| SetHelpMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` | `0x5b8b5c` | No | No |  |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` | `0x5b8be8` | No | No |  |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` | `0x5b8c44` | No | No |  |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` | `0x5b8c80` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x5b8cd0` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x5b8cec` | No | Yes | SetHelpMessage |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x985410` | 0084f480 | utf-8 | 0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877c48` | — | — | INDIRECTION | No | Yes |
| `0x8cd270` | — | — | DATA | No | Yes |
| `0x5b61c8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCamera::ProcessObbeCinemaCameraCar | CCamera | WRITE | Yes | Yes |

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

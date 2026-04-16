# Function: `ProcessObbeCinemaCameraBoat`

> **Qualified Name:** `CCamera::ProcessObbeCinemaCameraBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8720` |
| **Signature** | `void ProcessObbeCinemaCameraBoat(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x5b8720` .. `0x5b891b` |

## Function Metadata

**Comment:**

Camera.cpp:13873
DWARF DIE: 9649cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessObbeCinemaCameraBoat(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b8720
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessObbeCinemaCameraBoat(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsItTimeForNewcam @ 0x5b9e60 | CCamera
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: TryToStartNewCamMode @ 0x5bd64c | CCamera
 * CALLEE: FindPlayerEntity @ 0x3297d0 | (global)
 * CALLEE: TakeControl @ 0x5bf474 | CCamera
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: GxtChar * | GxtChar
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13873
   DWARF DIE: 9649cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessObbeCinemaCameraBoat(CCamera * this) */

void __thiscall CCamera::ProcessObbeCinemaCameraBoat(CCamera *this)

{
  int iVar1;
  char *helpLabel;
  bool bVar2;
  GxtChar *pHelpMsg;
  CEntity *NewTarget;
  int iVar3;
  
                    /* Unresolved local var: Int32 InfiniteLoopSafetyCounterTwo@[???] */
  helpLabel = CINCAM;
  if (bDidWeProcessAnyCinemaCam) {
LAB_005b874c:
    bVar2 = IsItTimeForNewcam(this,SequenceOfBoatCams[ProcessObbeCinemaCameraBoat::OldMode],
                              ProcessObbeCinemaCameraBoat::TimeForNext);
    if (!bVar2) goto LAB_005b88f0;
  }
  else {
    ProcessObbeCinemaCameraBoat::OldMode = -1;
    if (('\0' < gbCineyCamMessageDisplayed) && (this->m_bForceCinemaCam == false)) {
      gbCineyCamMessageDisplayed = gbCineyCamMessageDisplayed + -1;
      pHelpMsg = CText::Get(&TheText,CINCAM);
      CHud::SetHelpMessage(helpLabel,pHelpMsg,true,false,false,0);
      if (bDidWeProcessAnyCinemaCam != false) goto LAB_005b874c;
    }
  }
  iVar3 = (ProcessObbeCinemaCameraBoat::OldMode + gCinematicModeSwitchDir) % 3;
  ProcessObbeCinemaCameraBoat::OldMode = 2;
  if (-1 < iVar3) {
    ProcessObbeCinemaCameraBoat::OldMode = iVar3;
  }
  bVar2 = TryToStartNewCamMode(this,SequenceOfBoatCams[ProcessObbeCinemaCameraBoat::OldMode]);
  if (!bVar2) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = (ProcessObbeCinemaCameraBoat::OldMode + gCinematicModeSwitchDir) % 3;
      ProcessObbeCinemaCameraBoat::OldMode = 2;
      if (-1 < iVar1) {
        ProcessObbeCinemaCameraBoat::OldMode = iVar1;
      }
      bVar2 = TryToStartNewCamMode(this,SequenceOfBoatCams[ProcessObbeCinemaCameraBoat::OldMode]);
    } while ((iVar3 < 3) && (!bVar2));
    if (1 < iVar3) {
      ProcessObbeCinemaCameraBoat::OldMode = 3;
      if (this->Cams[this->ActiveCam].Mode == 0x12) goto LAB_005b88f0;
                    /* Begin: inline bool TryToStartNewCamMode(CCamera * this, Int32 MovieCamMode)
                        */
      NewTarget = FindPlayerEntity(-1);
      TakeControl(this,NewTarget,0x12,2,2);
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  ProcessObbeCinemaCameraBoat::TimeForNext = CTimer::m_snTimeInMilliseconds;
LAB_005b88f0:
  this->m_iModeObbeCamIsInForCar = ProcessObbeCinemaCameraBoat::OldMode;
  bDidWeProcessAnyCinemaCam = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b8720` | **COPY** | `(unique, 0x10000141, 8)` | `(ram, 0x985410, 8)` | Direct copy/assignment of a value |
| 1 | `0x5b8748` | **CBRANCH** | `` | `(ram, 0x5b8778, 1), (ram, 0xcba8c5, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5b874c` | **MULTIEQUAL** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (ram, 0x985974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5b874c` | **MULTIEQUAL** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (ram, 0xcbba18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5b874c` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5b874c` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5b874c` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5b874c` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5b874c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5b8754` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x985974, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x5b8768` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x5b8768` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x985954, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b8768` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5b876c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (ram...` | Direct function call |
| 14 | `0x5b876c` | **INDIRECT** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5b876c` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5b876c` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b876c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b876c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b876c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b876c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5b8770` | **CBRANCH** | `` | `(ram, 0x5b87e4, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5b8770` | **BOOL_NEGATE** | `(unique, 0x10000099, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 23 | `0x5b8788` | **COPY** | `(ram, 0x985974, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x5b8790` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0x985419, 1), (const, 0xff, 1)` | Integer addition |
| 25 | `0x5b8794` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (ram, 0x985419, 1)` | Signed integer less-than (<) |
| 26 | `0x5b8794` | **CBRANCH** | `` | `(ram, 0x5b87e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5b8798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x5b8798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b879c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x5b879c` | **CBRANCH** | `` | `(ram, 0x5b87e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5b87bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000d9, 8), (ram, 0x985410, 8)` | Direct function call |
| 32 | `0x5b87bc` | **INDIRECT** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b87bc` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5b87bc` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5b87bc` | **INDIRECT** | `(ram, 0x985419, 1)` | `(unique, 0x10000159, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5b87bc` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5b87bc` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b87bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b87bc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b87bc` | **COPY** | `(unique, 0x10000159, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 41 | `0x5b87d8` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x10000141, 8), (register, 0x4000, 8), (...` | Direct function call |
| 42 | `0x5b87d8` | **INDIRECT** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b87d8` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b87d8` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b87d8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b87d8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b87d8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b87d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b87e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba8c5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x5b87e0` | **CBRANCH** | `` | `(ram, 0x5b874c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5b87e4` | **MULTIEQUAL** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5b87e4` | **MULTIEQUAL** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (ram, 0xcbba18, 4), (ram, 0xcbba18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5b87e4` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5b87e4` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5b87e4` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5b87e4` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5b87e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5b8808` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985974, 4), (register, 0x4048, 4)` | Integer addition |
| 59 | `0x5b8808` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x985501, 1)` | Sign-extend integer to a larger bit-width |
| 60 | `0x5b8820` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 61 | `0x5b8828` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 62 | `0x5b882c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5b882c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000155, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5b882c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 65 | `0x5b882c` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 66 | `0x5b882c` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x5b8830` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x5b8830` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x5b8830` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x985954, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b8830` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c9, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5b883c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 72 | `0x5b883c` | **INDIRECT** | `(ram, 0x985974, 4)` | `(unique, 0x3b200, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5b883c` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5b883c` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5b883c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5b883c` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5b883c` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5b883c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5b8840` | **CBRANCH** | `` | `(ram, 0x5b88dc, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5b8840` | **BOOL_NEGATE** | `(unique, 0x100000a5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 81 | `0x5b8844` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x5b8848` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5b8848` | **MULTIEQUAL** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (ram, 0x985974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5b8848` | **MULTIEQUAL** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (ram, 0xcbba18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5b8848` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5b8848` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5b8848` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5b8848` | **MULTIEQUAL** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5b8848` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5b8854` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x5b8858` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985974, 4), (register, 0x4048, 4)` | Integer addition |
| 92 | `0x5b8858` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0x985501, 1)` | Sign-extend integer to a larger bit-width |
| 93 | `0x5b8870` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 94 | `0x5b8874` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 95 | `0x5b8878` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5b8878` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5b8878` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 98 | `0x5b8878` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 99 | `0x5b887c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x5b887c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x5b887c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x985954, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b887c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5b8884` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 104 | `0x5b8884` | **INDIRECT** | `(ram, 0x985974, 4)` | `(unique, 0x3b200, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5b8884` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b8884` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b8884` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b8884` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b8884` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b8884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5b888c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 112 | `0x5b888c` | **CBRANCH** | `` | `(ram, 0x5b8894, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5b8890` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 114 | `0x5b8890` | **CBRANCH** | `` | `(ram, 0x5b8848, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5b8898` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 116 | `0x5b8898` | **CBRANCH** | `` | `(ram, 0x5b88dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5b88a0` | **COPY** | `(ram, 0x985974, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 118 | `0x5b88a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x5b88a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x5b88a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5b88b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x5b88b0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5b88b0` | **PTRADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000119, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x5b88b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000131, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5b88b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| 126 | `0x5b88b8` | **CBRANCH** | `` | `(ram, 0x5b88f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5b88c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3297d0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 128 | `0x5b88c0` | **INDIRECT** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b88c0` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b88c0` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5b88c0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5b88c0` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5b88c0` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5b88c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5b88d8` | **CALL** | `` | `(ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 136 | `0x5b88d8` | **INDIRECT** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b88d8` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b88d8` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b88d8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b88d8` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5b88d8` | **INDIRECT** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b88d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b88dc` | **MULTIEQUAL** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5b88dc` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5b88dc` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5b88dc` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5b88dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5b88e8` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 149 | `0x5b88f0` | **MULTIEQUAL** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5b88f0` | **MULTIEQUAL** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (unique, 0x48f00, 4), (ram, 0xcbba18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5b88f0` | **MULTIEQUAL** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5b88f0` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5b88f0` | **MULTIEQUAL** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5b88f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5b88fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x985974, 4)` | Store value to memory address |
| 156 | `0x5b88fc` | **INDIRECT** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5b88fc` | **INDIRECT** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5b88fc` | **INDIRECT** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b88fc` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5b88fc` | **INDIRECT** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5b88fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5b88fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc60, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5b8900` | **COPY** | `(ram, 0xcba8c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 164 | `0x5b8918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x5b8918` | **COPY** | `(ram, 0x985974, 4)` | `(ram, 0x985974, 4)` | Direct copy/assignment of a value |
| 166 | `0x5b8918` | **COPY** | `(ram, 0xcbba18, 4)` | `(ram, 0xcbba18, 4)` | Direct copy/assignment of a value |
| 167 | `0x5b8918` | **COPY** | `(ram, 0x985410, 8)` | `(ram, 0x985410, 8)` | Direct copy/assignment of a value |
| 168 | `0x5b8918` | **COPY** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1)` | Direct copy/assignment of a value |
| 169 | `0x5b8918` | **COPY** | `(ram, 0x985501, 1)` | `(ram, 0x985501, 1)` | Direct copy/assignment of a value |
| 170 | `0x5b8918` | **COPY** | `(ram, 0xcba8c5, 1)` | `(ram, 0xcba8c5, 1)` | Direct copy/assignment of a value |
| 171 | `0x5b8918` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SREM | Signed integer remainder / modulo |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| helpLabel | (unique, 0x10000141, 8) | ? | — | 389 | 1210 | 821 |
| bVar2 | (register, 0x4000, 1) | ? | — | 65 | 1108 | 1043 |
| bVar2 | (register, 0x4000, 1) | ? | — | 187 | 1114 | 927 |
| bVar2 | (register, 0x4000, 1) | ? | — | 261 | 278 | 17 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 378 | 389 | 11 |
| NewTarget | (register, 0x4000, 8) | ? | — | 320 | 327 | 7 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 235 | 1212 | 977 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 204 | 922 | 718 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 159 | 1214 | 1055 |
| iVar3 | (register, 0x40d0, 4) | ? | — | 204 | 922 | 718 |
| iVar3 | (register, 0x40d0, 4) | ? | — | 922 | 923 | 1 |
| this | (register, 0x4000, 8) | ? | — | 65 | 1207 | 1142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40d0, 4) | 0x5b8848 | INT_ADD@0x5b8854 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 363 | Edges: 362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b8720 | — |
| block_1 | BlockNode | B1 | 0x5b8778 | — |
| block_2 | BlockNode | B2 | 0x5b8798 | — |
| block_3 | BlockNode | B3 | 0x5b87a0 | — |
| block_4 | BlockNode | B4 | 0x5b874c | — |
| block_5 | BlockNode | B5 | 0x5b87e4 | — |
| block_6 | BlockNode | B6 | 0x5b882c | — |
| block_7 | BlockNode | B7 | 0x5b882c | — |
| block_8 | BlockNode | B8 | 0x5b8844 | — |
| block_9 | BlockNode | B9 | 0x5b8848 | — |
| block_10 | BlockNode | B10 | 0x5b8878 | — |
| block_11 | BlockNode | B11 | 0x5b8878 | — |
| block_12 | BlockNode | B12 | 0x5b8890 | — |
| block_13 | BlockNode | B13 | 0x5b8894 | — |
| block_14 | BlockNode | B14 | 0x5b889c | — |
| block_15 | BlockNode | B15 | 0x5b88bc | — |
| block_16 | BlockNode | B16 | 0x5b88dc | — |
| block_17 | BlockNode | B17 | 0x5b88f0 | — |
| stmt_0 | StmtNode | assignment | 0x5b8720 | 0 |
| expr_1 | ExprNode | (unique, 0x10000141, 8) (ram, 0x985410, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5b8748 | 1 |
| expr_3 | ExprNode | None (ram, 0x5b8778, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b874c | 2 |
| expr_5 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (ram, 0x985974, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b874c | 3 |
| expr_7 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (ram, 0xcbba18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b874c | 4 |
| expr_9 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b874c | 5 |
| expr_11 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b874c | 6 |
| expr_13 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b874c | 7 |
| expr_15 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b874c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b8754 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (ram, 0x985974, 4) | — | — |
| stmt_20 | StmtNode | load | 0x5b8768 | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b8768 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x985954, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b8768 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | call | 0x5b876c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x5b876c | 14 |
| expr_29 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b876c | 15 |
| expr_31 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b876c | 16 |
| expr_33 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b876c | 17 |
| expr_35 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b876c | 18 |
| expr_37 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b876c | 19 |
| expr_39 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b876c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5b8770 | 21 |
| expr_43 | ExprNode | None (ram, 0x5b87e4, 1), (unique, 0x10000099, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b8770 | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b8788 | 23 |
| expr_47 | ExprNode | (ram, 0x985974, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b8790 | 24 |
| expr_49 | ExprNode | (unique, 0x74700, 1) (ram, 0x985419, 1), (const, 0xff, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b8794 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (ram, 0x985419, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5b8794 | 26 |
| expr_53 | ExprNode | None (ram, 0x5b87e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5b8798 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b8798 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd24, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b879c | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5b879c | 30 |
| expr_61 | ExprNode | None (ram, 0x5b87e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5b87bc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000d9, 8), (ram, 0x98... | — | — |
| stmt_64 | StmtNode | assignment | 0x5b87bc | 32 |
| expr_65 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (const, 0x17a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b87bc | 33 |
| expr_67 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0x17a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b87bc | 34 |
| expr_69 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x17a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b87bc | 35 |
| expr_71 | ExprNode | (ram, 0x985419, 1) (unique, 0x10000159, 1), (const, 0x17a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b87bc | 36 |
| expr_73 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x17a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b87bc | 37 |
| expr_75 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x17a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b87bc | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b87bc | 39 |
| expr_79 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b87bc | 40 |
| expr_81 | ExprNode | (unique, 0x10000159, 1) (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | call | 0x5b87d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x10000141, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_84 | StmtNode | assignment | 0x5b87d8 | 42 |
| expr_85 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (const, 0x185, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b87d8 | 43 |
| expr_87 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0x185, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b87d8 | 44 |
| expr_89 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x185, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b87d8 | 45 |
| expr_91 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x185, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b87d8 | 46 |
| expr_93 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x185, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b87d8 | 47 |
| expr_95 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x185, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b87d8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b87e0 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba8c5, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5b87e0 | 50 |
| expr_101 | ExprNode | None (ram, 0x5b874c, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b87e4 | 51 |
| expr_103 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x5b87e4 | 52 |
| expr_105 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (ram, 0xcbba18, 4), (ram, 0xcbba18, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x5b87e4 | 53 |
| expr_107 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x5b87e4 | 54 |
| expr_109 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)... | — | — |
| stmt_110 | StmtNode | assignment | 0x5b87e4 | 55 |
| expr_111 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)... | — | — |
| stmt_112 | StmtNode | assignment | 0x5b87e4 | 56 |
| expr_113 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)... | — | — |
| stmt_114 | StmtNode | assignment | 0x5b87e4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_116 | StmtNode | assignment | 0x5b8808 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985974, 4), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b8808 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (ram, 0x985501, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b8820 | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b8828 | 61 |
| expr_123 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5b882c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b882c | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000151, 4), (unique, 0x10000155, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b882c | 64 |
| expr_129 | ExprNode | (register, 0x40c0, 4) (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b882c | 65 |
| expr_131 | ExprNode | (unique, 0x10000151, 4) (register, 0x40c0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b882c | 66 |
| expr_133 | ExprNode | (unique, 0x10000155, 4) (unique, 0x79a00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b8830 | 67 |
| expr_135 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5b8830 | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b8830 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x985954, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b8830 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c9, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | call | 0x5b883c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_144 | StmtNode | assignment | 0x5b883c | 72 |
| expr_145 | ExprNode | (ram, 0x985974, 4) (unique, 0x3b200, 4), (const, 0xbb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b883c | 73 |
| expr_147 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0xbb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b883c | 74 |
| expr_149 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0xbb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b883c | 75 |
| expr_151 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0xbb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b883c | 76 |
| expr_153 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0xbb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b883c | 77 |
| expr_155 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0xbb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b883c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5b8840 | 79 |
| expr_159 | ExprNode | None (ram, 0x5b88dc, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b8840 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a5, 1) (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b8844 | 81 |
| expr_163 | ExprNode | (register, 0x40d0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b8848 | 82 |
| expr_165 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b8848 | 83 |
| expr_167 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (ram, 0x985974, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b8848 | 84 |
| expr_169 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (ram, 0xcbba18, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b8848 | 85 |
| expr_171 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b8848 | 86 |
| expr_173 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b8848 | 87 |
| expr_175 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b8848 | 88 |
| expr_177 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b8848 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b8854 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b8858 | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (ram, 0x985974, 4), (register, 0x4048, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b8858 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (ram, 0x985501, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b8870 | 93 |
| expr_187 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b8874 | 94 |
| expr_189 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5b8878 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b8878 | 96 |
| expr_193 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b8878 | 97 |
| expr_195 | ExprNode | (unique, 0x10000149, 4) (register, 0x40c0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b8878 | 98 |
| expr_197 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x79a00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b887c | 99 |
| expr_199 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_200 | StmtNode | load | 0x5b887c | 100 |
| expr_201 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b887c | 101 |
| expr_203 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x985954, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b887c | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_206 | StmtNode | call | 0x5b8884 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_208 | StmtNode | assignment | 0x5b8884 | 104 |
| expr_209 | ExprNode | (ram, 0x985974, 4) (unique, 0x3b200, 4), (const, 0x105, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b8884 | 105 |
| expr_211 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0x105, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b8884 | 106 |
| expr_213 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x105, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b8884 | 107 |
| expr_215 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x105, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b8884 | 108 |
| expr_217 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x105, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b8884 | 109 |
| expr_219 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x105, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b8884 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b888c | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5b888c | 112 |
| expr_225 | ExprNode | None (ram, 0x5b8894, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b8890 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x5b8890 | 114 |
| expr_229 | ExprNode | None (ram, 0x5b8848, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b8898 | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x5b8898 | 116 |
| expr_233 | ExprNode | None (ram, 0x5b88dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b88a0 | 117 |
| expr_235 | ExprNode | (ram, 0x985974, 4) (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | load | 0x5b88a4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b88a4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b88a4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5b88b0 | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b88b0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b88b0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000119, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x5b88b0 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000131, 8), (const, 0xe, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b88b4 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x12, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x5b88b8 | 126 |
| expr_253 | ExprNode | None (ram, 0x5b88f0, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | call | 0x5b88c0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b88c0 | 128 |
| expr_257 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (const, 0x140, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b88c0 | 129 |
| expr_259 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0x140, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b88c0 | 130 |
| expr_261 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x140, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b88c0 | 131 |
| expr_263 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x140, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b88c0 | 132 |
| expr_265 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x140, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b88c0 | 133 |
| expr_267 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x140, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b88c0 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_270 | StmtNode | call | 0x5b88d8 | 135 |
| expr_271 | ExprNode | None (ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_272 | StmtNode | assignment | 0x5b88d8 | 136 |
| expr_273 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (const, 0x147, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b88d8 | 137 |
| expr_275 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0x147, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b88d8 | 138 |
| expr_277 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x147, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b88d8 | 139 |
| expr_279 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x147, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b88d8 | 140 |
| expr_281 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x147, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b88d8 | 141 |
| expr_283 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1), (const, 0x147, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b88d8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x147, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b88dc | 143 |
| expr_287 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b88dc | 144 |
| expr_289 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b88dc | 145 |
| expr_291 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b88dc | 146 |
| expr_293 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b88dc | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b88e8 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b88f0 | 149 |
| expr_299 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b88f0 | 150 |
| expr_301 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (unique, 0x48f00, 4), (ram, 0xcbba18, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b88f0 | 151 |
| expr_303 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b88f0 | 152 |
| expr_305 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b88f0 | 153 |
| expr_307 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b88f0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | store | 0x5b88fc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x985974, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b88fc | 156 |
| expr_313 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4), (const, 0x4e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b88fc | 157 |
| expr_315 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4), (const, 0x4e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b88fc | 158 |
| expr_317 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8), (const, 0x4e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b88fc | 159 |
| expr_319 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x4e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b88fc | 160 |
| expr_321 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1), (const, 0x4e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b88fc | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b88fc | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc60, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b8900 | 163 |
| expr_327 | ExprNode | (ram, 0xcba8c5, 1) (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | return | 0x5b8918 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b8918 | 165 |
| expr_331 | ExprNode | (ram, 0x985974, 4) (ram, 0x985974, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b8918 | 166 |
| expr_333 | ExprNode | (ram, 0xcbba18, 4) (ram, 0xcbba18, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b8918 | 167 |
| expr_335 | ExprNode | (ram, 0x985410, 8) (ram, 0x985410, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b8918 | 168 |
| expr_337 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b8918 | 169 |
| expr_339 | ExprNode | (ram, 0x985501, 1) (ram, 0x985501, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b8918 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8c5, 1) (ram, 0xcba8c5, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b8918 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b8720 | (unique, 0x10000141, 8) = copy((ram, 0x985410, 8)) | (unique, 0x10000141, 8) | (ram, 0x985410, 8) | inferred |
| 1 | 0x5b8748 | if ((ram, 0xcba8c5, 1)) goto (ram, 0x5b8778, 1) |  | (ram, 0x5b8778, 1), (ram, 0xcba8c5, 1) | inferred |
| 2 | 0x5b874c | (ram, 0x985974, 4) = phi((ram, 0x985974, 4), (ram, 0x985974, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (ram, 0x985974, 4) | inferred |
| 3 | 0x5b874c | (ram, 0xcbba18, 4) = phi((ram, 0xcbba18, 4), (ram, 0xcbba18, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (ram, 0xcbba18, 4) | inferred |
| 4 | 0x5b874c | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 5 | 0x5b874c | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 6 | 0x5b874c | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 7 | 0x5b874c | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | inferred |
| 8 | 0x5b874c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 9 | 0x5b8754 | (register, 0x4040, 8) = int_sext((ram, 0x985974, 4)) | (register, 0x4040, 8) | (ram, 0x985974, 4) | inferred |
| 10 | 0x5b8768 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x5b8768 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x985954, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x985954, 8) | inferred |
| 12 | 0x5b8768 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5b876c | (register, 0x4000, 1) = (ram, 0x5b9e60, 8)((register, 0x4000, 8), (unique, 0x49a00, 4), (ram, 0xcbba18, 4)) | (register, 0x4000, 1) | (ram, 0x5b9e60, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (r... | inferred |
| 14 | 0x5b876c | (ram, 0x985974, 4) = indirect((ram, 0x985974, 4), (const, 0x41, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (const, 0x41, 4) | inferred |
| 15 | 0x5b876c | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0x41, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0x41, 4) | inferred |
| 16 | 0x5b876c | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x41, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x41, 4) | inferred |
| 17 | 0x5b876c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x41, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x41, 4) | inferred |
| 18 | 0x5b876c | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x41, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x41, 4) | inferred |
| 19 | 0x5b876c | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x41, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x41, 4) | inferred |
| 20 | 0x5b876c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 21 | 0x5b8770 | if ((unique, 0x10000099, 1)) goto (ram, 0x5b87e4, 1) |  | (ram, 0x5b87e4, 1), (unique, 0x10000099, 1) | inferred |
| 22 | 0x5b8770 | (unique, 0x10000099, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000099, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x5b8788 | (ram, 0x985974, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x985974, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x5b8790 | (unique, 0x74700, 1) = (ram, 0x985419, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0x985419, 1), (const, 0xff, 1) | exact |
| 25 | 0x5b8794 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (ram, 0x985419, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (ram, 0x985419, 1) | inferred |
| 26 | 0x5b8794 | if ((unique, 0x2400, 1)) goto (ram, 0x5b87e4, 1) |  | (ram, 0x5b87e4, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x5b8798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x5b8798 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd24, 8) | inferred |
| 29 | 0x5b879c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x5b879c | if ((unique, 0x31300, 1)) goto (ram, 0x5b87e4, 1) |  | (ram, 0x5b87e4, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x5b87bc | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000d9, 8), (ram, 0x985410, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000d9, 8), (ram, 0x985410, 8) | inferred |
| 32 | 0x5b87bc | (ram, 0x985974, 4) = indirect((ram, 0x985974, 4), (const, 0x17a, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (const, 0x17a, 4) | inferred |
| 33 | 0x5b87bc | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0x17a, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0x17a, 4) | inferred |
| 34 | 0x5b87bc | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x17a, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x17a, 4) | inferred |
| 35 | 0x5b87bc | (ram, 0x985419, 1) = indirect((unique, 0x10000159, 1), (const, 0x17a, 4)) | (ram, 0x985419, 1) | (unique, 0x10000159, 1), (const, 0x17a, 4) | inferred |
| 36 | 0x5b87bc | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x17a, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x17a, 4) | inferred |
| 37 | 0x5b87bc | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x17a, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x17a, 4) | inferred |
| 38 | 0x5b87bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 39 | 0x5b87bc | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 40 | 0x5b87bc | (unique, 0x10000159, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000159, 1) | (unique, 0x74700, 1) | inferred |
| 41 | 0x5b87d8 | (ram, 0x321a00, 8)((unique, 0x10000141, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x10000141, 8), (register, 0x4000, 8),... | inferred |
| 42 | 0x5b87d8 | (ram, 0x985974, 4) = indirect((ram, 0x985974, 4), (const, 0x185, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (const, 0x185, 4) | inferred |
| 43 | 0x5b87d8 | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0x185, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0x185, 4) | inferred |
| 44 | 0x5b87d8 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x185, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x185, 4) | inferred |
| 45 | 0x5b87d8 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x185, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x185, 4) | inferred |
| 46 | 0x5b87d8 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x185, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x185, 4) | inferred |
| 47 | 0x5b87d8 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x185, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x185, 4) | inferred |
| 48 | 0x5b87d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 49 | 0x5b87e0 | (unique, 0x31300, 1) = int_notequal((ram, 0xcba8c5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba8c5, 1), (const, 0x0, 1) | inferred |
| 50 | 0x5b87e0 | if ((unique, 0x31300, 1)) goto (ram, 0x5b874c, 1) |  | (ram, 0x5b874c, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x5b87e4 | (ram, 0x985974, 4) = phi((ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0... | inferred |
| 52 | 0x5b87e4 | (ram, 0xcbba18, 4) = phi((ram, 0xcbba18, 4), (ram, 0xcbba18, 4), (ram, 0xcbba18, 4), (ram, 0xcbba18, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (ram, 0xcbba18, 4), (ram, 0xcbba18, 4), (ram, 0... | inferred |
| 53 | 0x5b87e4 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0... | inferred |
| 54 | 0x5b87e4 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0... | inferred |
| 55 | 0x5b87e4 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0... | inferred |
| 56 | 0x5b87e4 | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1), (ram, 0... | inferred |
| 57 | 0x5b87e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 58 | 0x5b8808 | (unique, 0x23d00, 4) = (ram, 0x985974, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0x985974, 4), (register, 0x4048, 4) | exact |
| 59 | 0x5b8808 | (register, 0x4048, 4) = int_sext((ram, 0x985501, 1)) | (register, 0x4048, 4) | (ram, 0x985501, 1) | inferred |
| 60 | 0x5b8820 | (unique, 0x79a00, 4) = int_srem((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 61 | 0x5b8828 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 62 | 0x5b882c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 63 | 0x5b882c | (unique, 0x3b200, 4) = phi((unique, 0x10000151, 4), (unique, 0x10000155, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000151, 4), (unique, 0x10000155, 4) | inferred |
| 64 | 0x5b882c | (register, 0x40c0, 4) = copy((const, 0x2, 4)) | (register, 0x40c0, 4) | (const, 0x2, 4) | inferred |
| 65 | 0x5b882c | (unique, 0x10000151, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000151, 4) | (register, 0x40c0, 4) | inferred |
| 66 | 0x5b882c | (unique, 0x10000155, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000155, 4) | (unique, 0x79a00, 4) | inferred |
| 67 | 0x5b8830 | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 68 | 0x5b8830 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x5b8830 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x985954, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x985954, 8) | inferred |
| 70 | 0x5b8830 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c9, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c9, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 71 | 0x5b883c | (register, 0x4000, 1) = (ram, 0x5bd64c, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 72 | 0x5b883c | (ram, 0x985974, 4) = indirect((unique, 0x3b200, 4), (const, 0xbb, 4)) | (ram, 0x985974, 4) | (unique, 0x3b200, 4), (const, 0xbb, 4) | inferred |
| 73 | 0x5b883c | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0xbb, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0xbb, 4) | inferred |
| 74 | 0x5b883c | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0xbb, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0xbb, 4) | inferred |
| 75 | 0x5b883c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0xbb, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0xbb, 4) | inferred |
| 76 | 0x5b883c | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0xbb, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0xbb, 4) | inferred |
| 77 | 0x5b883c | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0xbb, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0xbb, 4) | inferred |
| 78 | 0x5b883c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 79 | 0x5b8840 | if ((unique, 0x100000a5, 1)) goto (ram, 0x5b88dc, 1) |  | (ram, 0x5b88dc, 1), (unique, 0x100000a5, 1) | inferred |
| 80 | 0x5b8840 | (unique, 0x100000a5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a5, 1) | (register, 0x4000, 1) | inferred |
| 81 | 0x5b8844 | (register, 0x40d0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d0, 4) | (const, 0xffffffff, 4) | inferred |
| 82 | 0x5b8848 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 83 | 0x5b8848 | (ram, 0x985974, 4) = phi((ram, 0x985974, 4), (ram, 0x985974, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (ram, 0x985974, 4) | inferred |
| 84 | 0x5b8848 | (ram, 0xcbba18, 4) = phi((ram, 0xcbba18, 4), (ram, 0xcbba18, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (ram, 0xcbba18, 4) | inferred |
| 85 | 0x5b8848 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 86 | 0x5b8848 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 87 | 0x5b8848 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 88 | 0x5b8848 | (ram, 0xcba8c5, 1) = phi((ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (ram, 0xcba8c5, 1) | inferred |
| 89 | 0x5b8848 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 90 | 0x5b8854 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 91 | 0x5b8858 | (unique, 0x23d00, 4) = (ram, 0x985974, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0x985974, 4), (register, 0x4048, 4) | exact |
| 92 | 0x5b8858 | (register, 0x4048, 4) = int_sext((ram, 0x985501, 1)) | (register, 0x4048, 4) | (ram, 0x985501, 1) | inferred |
| 93 | 0x5b8870 | (unique, 0x79a00, 4) = int_srem((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 94 | 0x5b8874 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 95 | 0x5b8878 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 96 | 0x5b8878 | (unique, 0x3b200, 4) = phi((unique, 0x10000149, 4), (unique, 0x1000014d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000149, 4), (unique, 0x1000014d, 4) | inferred |
| 97 | 0x5b8878 | (unique, 0x10000149, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000149, 4) | (register, 0x40c0, 4) | inferred |
| 98 | 0x5b8878 | (unique, 0x1000014d, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000014d, 4) | (unique, 0x79a00, 4) | inferred |
| 99 | 0x5b887c | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 100 | 0x5b887c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x5b887c | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x985954, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x985954, 8) | inferred |
| 102 | 0x5b887c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 103 | 0x5b8884 | (register, 0x4000, 1) = (ram, 0x5bd64c, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 1) | (ram, 0x5bd64c, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 104 | 0x5b8884 | (ram, 0x985974, 4) = indirect((unique, 0x3b200, 4), (const, 0x105, 4)) | (ram, 0x985974, 4) | (unique, 0x3b200, 4), (const, 0x105, 4) | inferred |
| 105 | 0x5b8884 | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0x105, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0x105, 4) | inferred |
| 106 | 0x5b8884 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x105, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x105, 4) | inferred |
| 107 | 0x5b8884 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x105, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x105, 4) | inferred |
| 108 | 0x5b8884 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x105, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x105, 4) | inferred |
| 109 | 0x5b8884 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x105, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x105, 4) | inferred |
| 110 | 0x5b8884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 111 | 0x5b888c | (unique, 0x2800, 1) = int_sless((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 112 | 0x5b888c | if ((unique, 0x2800, 1)) goto (ram, 0x5b8894, 1) |  | (ram, 0x5b8894, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x5b8890 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 114 | 0x5b8890 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b8848, 1) |  | (ram, 0x5b8848, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x5b8898 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x22f00, 4) | inferred |
| 116 | 0x5b8898 | if ((unique, 0x2400, 1)) goto (ram, 0x5b88dc, 1) |  | (ram, 0x5b88dc, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x5b88a0 | (ram, 0x985974, 4) = copy((const, 0x3, 4)) | (ram, 0x985974, 4) | (const, 0x3, 4) | inferred |
| 118 | 0x5b88a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x5b88a4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 120 | 0x5b88a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 121 | 0x5b88b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x5b88b0 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 123 | 0x5b88b0 | (unique, 0x10000131, 8) = ptradd((unique, 0x10000119, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000119, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 124 | 0x5b88b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000131, 8), (const, 0xe, 8) | inferred |
| 125 | 0x5b88b4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x12, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x12, 2) | inferred |
| 126 | 0x5b88b8 | if ((register, 0x108, 1)) goto (ram, 0x5b88f0, 1) |  | (ram, 0x5b88f0, 1), (register, 0x108, 1) | inferred |
| 127 | 0x5b88c0 | (register, 0x4000, 8) = (ram, 0x3297d0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x3297d0, 8), (const, 0xffffffff, 4) | inferred |
| 128 | 0x5b88c0 | (ram, 0x985974, 4) = indirect((ram, 0x985974, 4), (const, 0x140, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (const, 0x140, 4) | inferred |
| 129 | 0x5b88c0 | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0x140, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0x140, 4) | inferred |
| 130 | 0x5b88c0 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x140, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x140, 4) | inferred |
| 131 | 0x5b88c0 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x140, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x140, 4) | inferred |
| 132 | 0x5b88c0 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x140, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x140, 4) | inferred |
| 133 | 0x5b88c0 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x140, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x140, 4) | inferred |
| 134 | 0x5b88c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 135 | 0x5b88d8 | (ram, 0x5bf474, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x12, 2), (const, 0x2, 2), (const, 0x2, 4)) |  | (ram, 0x5bf474, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 136 | 0x5b88d8 | (ram, 0x985974, 4) = indirect((ram, 0x985974, 4), (const, 0x147, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (const, 0x147, 4) | inferred |
| 137 | 0x5b88d8 | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0x147, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0x147, 4) | inferred |
| 138 | 0x5b88d8 | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x147, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x147, 4) | inferred |
| 139 | 0x5b88d8 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x147, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x147, 4) | inferred |
| 140 | 0x5b88d8 | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x147, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x147, 4) | inferred |
| 141 | 0x5b88d8 | (ram, 0xcba8c5, 1) = indirect((ram, 0xcba8c5, 1), (const, 0x147, 4)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1), (const, 0x147, 4) | inferred |
| 142 | 0x5b88d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 143 | 0x5b88dc | (ram, 0x985974, 4) = phi((ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4) | inferred |
| 144 | 0x5b88dc | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 145 | 0x5b88dc | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 146 | 0x5b88dc | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 147 | 0x5b88dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x5b88e8 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 149 | 0x5b88f0 | (ram, 0x985974, 4) = phi((ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (ram, 0x985974, 4), (ram, 0x985974, 4) | inferred |
| 150 | 0x5b88f0 | (ram, 0xcbba18, 4) = phi((ram, 0xcbba18, 4), (unique, 0x48f00, 4), (ram, 0xcbba18, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (unique, 0x48f00, 4), (ram, 0xcbba18, 4) | inferred |
| 151 | 0x5b88f0 | (ram, 0x985410, 8) = phi((ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (ram, 0x985410, 8), (ram, 0x985410, 8) | inferred |
| 152 | 0x5b88f0 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 153 | 0x5b88f0 | (ram, 0x985501, 1) = phi((ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (ram, 0x985501, 1), (ram, 0x985501, 1) | inferred |
| 154 | 0x5b88f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x5b88fc | *((unique, 0xc000, 8)) = (ram, 0x985974, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x985974, 4) | exact |
| 156 | 0x5b88fc | (ram, 0x985974, 4) = indirect((ram, 0x985974, 4), (const, 0x4e, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4), (const, 0x4e, 4) | inferred |
| 157 | 0x5b88fc | (ram, 0xcbba18, 4) = indirect((ram, 0xcbba18, 4), (const, 0x4e, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4), (const, 0x4e, 4) | inferred |
| 158 | 0x5b88fc | (ram, 0x985410, 8) = indirect((ram, 0x985410, 8), (const, 0x4e, 4)) | (ram, 0x985410, 8) | (ram, 0x985410, 8), (const, 0x4e, 4) | inferred |
| 159 | 0x5b88fc | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x4e, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x4e, 4) | inferred |
| 160 | 0x5b88fc | (ram, 0x985501, 1) = indirect((ram, 0x985501, 1), (const, 0x4e, 4)) | (ram, 0x985501, 1) | (ram, 0x985501, 1), (const, 0x4e, 4) | inferred |
| 161 | 0x5b88fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 162 | 0x5b88fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc60, 8) | inferred |
| 163 | 0x5b8900 | (ram, 0xcba8c5, 1) = copy((const, 0x1, 1)) | (ram, 0xcba8c5, 1) | (const, 0x1, 1) | inferred |
| 164 | 0x5b8918 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x5b8918 | (ram, 0x985974, 4) = copy((ram, 0x985974, 4)) | (ram, 0x985974, 4) | (ram, 0x985974, 4) | inferred |
| 166 | 0x5b8918 | (ram, 0xcbba18, 4) = copy((ram, 0xcbba18, 4)) | (ram, 0xcbba18, 4) | (ram, 0xcbba18, 4) | inferred |
| 167 | 0x5b8918 | (ram, 0x985410, 8) = copy((ram, 0x985410, 8)) | (ram, 0x985410, 8) | (ram, 0x985410, 8) | inferred |
| 168 | 0x5b8918 | (ram, 0x985419, 1) = copy((ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1) | inferred |
| 169 | 0x5b8918 | (ram, 0x985501, 1) = copy((ram, 0x985501, 1)) | (ram, 0x985501, 1) | (ram, 0x985501, 1) | inferred |
| 170 | 0x5b8918 | (ram, 0xcba8c5, 1) = copy((ram, 0xcba8c5, 1)) | (ram, 0xcba8c5, 1) | (ram, 0xcba8c5, 1) | inferred |
| 171 | 0x5b8918 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8720\n0x5b8748"]
    BB1["Block 1\n0x5b8778\n0x5b8794"]
    BB2["Block 2\n0x5b8798\n0x5b879c"]
    BB3["Block 3\n0x5b87a0\n0x5b87e0"]
    BB4["Block 4\n0x5b874c\n0x5b8770"]
    BB5["Block 5\n0x5b87e4\n0x5b882c"]
    BB6["Block 6\n0x5b882c\n0x5b882c"]
    BB7["Block 7\n0x5b882c\n0x5b8840"]
    BB8["Block 8\n0x5b8844\n0x5b8844"]
    BB9["Block 9\n0x5b8848\n0x5b8878"]
    BB10["Block 10\n0x5b8878\n0x5b8878"]
    BB11["Block 11\n0x5b8878\n0x5b888c"]
    BB12["Block 12\n0x5b8890\n0x5b8890"]
    BB13["Block 13\n0x5b8894\n0x5b8898"]
    BB14["Block 14\n0x5b889c\n0x5b88b8"]
    BB15["Block 15\n0x5b88bc\n0x5b88d8"]
    BB16["Block 16\n0x5b88dc\n0x5b88ec"]
    BB17["Block 17\n0x5b88f0\n0x5b8918"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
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
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8720 | 0x5b8748 | 0 | 2 |
| 1 | 0x5b8778 | 0x5b8794 | 1 | 2 |
| 2 | 0x5b8798 | 0x5b879c | 1 | 2 |
| 3 | 0x5b87a0 | 0x5b87e0 | 1 | 2 |
| 4 | 0x5b874c | 0x5b8770 | 2 | 2 |
| 5 | 0x5b87e4 | 0x5b882c | 4 | 2 |
| 6 | 0x5b882c | 0x5b882c | 1 | 1 |
| 7 | 0x5b882c | 0x5b8840 | 2 | 2 |
| 8 | 0x5b8844 | 0x5b8844 | 1 | 1 |
| 9 | 0x5b8848 | 0x5b8878 | 2 | 2 |
| 10 | 0x5b8878 | 0x5b8878 | 1 | 1 |
| 11 | 0x5b8878 | 0x5b888c | 2 | 2 |
| 12 | 0x5b8890 | 0x5b8890 | 1 | 2 |
| 13 | 0x5b8894 | 0x5b8898 | 2 | 2 |
| 14 | 0x5b889c | 0x5b88b8 | 1 | 2 |
| 15 | 0x5b88bc | 0x5b88d8 | 1 | 1 |
| 16 | 0x5b88dc | 0x5b88ec | 3 | 1 |
| 17 | 0x5b88f0 | 0x5b8918 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8720\n0x5b874b"]
    BB1["Block 1\n0x5b874c\n0x5b8773"]
    BB2["Block 2\n0x5b8774\n0x5b8777"]
    BB3["Block 3\n0x5b8778\n0x5b8797"]
    BB4["Block 4\n0x5b8798\n0x5b879f"]
    BB5["Block 5\n0x5b87a0\n0x5b87e3"]
    BB6["Block 6\n0x5b87e4\n0x5b8843"]
    BB7["Block 7\n0x5b8844\n0x5b8847"]
    BB8["Block 8\n0x5b8848\n0x5b888f"]
    BB9["Block 9\n0x5b8890\n0x5b8893"]
    BB10["Block 10\n0x5b8894\n0x5b889b"]
    BB11["Block 11\n0x5b889c\n0x5b88bb"]
    BB12["Block 12\n0x5b88bc\n0x5b88db"]
    BB13["Block 13\n0x5b88dc\n0x5b88ef"]
    BB14["Block 14\n0x5b88f0\n0x5b891b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b8720 | 0x5b874b | 11 |
| 1 | 0x5b874c | 0x5b8773 | 10 |
| 2 | 0x5b8774 | 0x5b8777 | 1 |
| 3 | 0x5b8778 | 0x5b8797 | 8 |
| 4 | 0x5b8798 | 0x5b879f | 2 |
| 5 | 0x5b87a0 | 0x5b87e3 | 17 |
| 6 | 0x5b87e4 | 0x5b8843 | 24 |
| 7 | 0x5b8844 | 0x5b8847 | 1 |
| 8 | 0x5b8848 | 0x5b888f | 18 |
| 9 | 0x5b8890 | 0x5b8893 | 1 |
| 10 | 0x5b8894 | 0x5b889b | 2 |
| 11 | 0x5b889c | 0x5b88bb | 8 |
| 12 | 0x5b88bc | 0x5b88db | 8 |
| 13 | 0x5b88dc | 0x5b88ef | 5 |
| 14 | 0x5b88f0 | 0x5b891b | 11 |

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
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b9e60, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x5bd64c, 8) |
| call_arg | callee: (ram, 0x5bd64c, 8) |
| call_arg | callee: (ram, 0x3297d0, 8) |
| call_arg | callee: (ram, 0x5bf474, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessObbeCinemaCameraBoat["ProcessObbeCinemaCameraBoat"]
    CamControl_caller["CamControl"]
    CamControl_caller --> ProcessObbeCinemaCameraBoat
    IsItTimeForNewcam_callee["IsItTimeForNewcam"]
    ProcessObbeCinemaCameraBoat -->|"call"| IsItTimeForNewcam_callee
    Get_callee["Get"]
    ProcessObbeCinemaCameraBoat -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    ProcessObbeCinemaCameraBoat -->|"call"| SetHelpMessage_callee
    TryToStartNewCamMode_callee["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraBoat -->|"call"| TryToStartNewCamMode_callee
    TryToStartNewCamMode_callee["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraBoat -->|"call"| TryToStartNewCamMode_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    ProcessObbeCinemaCameraBoat -->|"call"| FindPlayerEntity_callee
    TakeControl_callee["TakeControl"]
    ProcessObbeCinemaCameraBoat -->|"call"| TakeControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` | `0x5b876c` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x5b87bc` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x5b87d8` | No | Yes | SetHelpMessage |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` | `0x5b883c` | No | No |  |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` | `0x5b8884` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5b88c0` | No | Yes | FindPlayerEntity |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5b88d8` | No | No |  |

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
| `0x877c38` | — | — | INDIRECTION | No | Yes |
| `0x8cd210` | — | — | DATA | No | Yes |
| `0x5b6028` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCamera::ProcessObbeCinemaCameraBoat | CCamera | WRITE | Yes | Yes |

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

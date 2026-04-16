# Function: `SetUpSkip`

> **Qualified Name:** `CGameLogic::SetUpSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf228` |
| **Signature** | `void SetUpSkip(CVector DestCoors, float DestOrientation, bool bAfterMission, CVehicle * pSpecificVehicle, bool bScriptToFinish)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4cf228` .. `0x4cf347` |

## Function Metadata

**Comment:**

gamelogic.cpp:1661
DWARF DIE: 55f6d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf228
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void SetUpSkip(CVector DestCoors, float DestOrientation, bool bAfterMission, CVehicle * pSpecificVehicle, bool bScriptToFinish)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CPad * | CPad
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:1661
   DWARF DIE: 55f6d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::SetUpSkip
               (CVector DestCoors,float DestOrientation,bool bAfterMission,
               CVehicle *pSpecificVehicle,bool bScriptToFinish)

{
  CPad *pCVar1;
  
                    /* Begin: inline void ClearSkip(bool bLeaveAfterMission) */
  if (SkipState == 2) {
    CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
    CCamera::Fade(&TheCamera,0.5,1);
  }
  SkipState = 0;
  pCVar1 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsShortCut(CPad * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar1->DisablePlayerControls = pCVar1->DisablePlayerControls & 0xfeff;
  SkipState = 4;
  if (!bAfterMission) {
    SkipState = 1;
  }
  SkipTimer = CTimer::m_snTimeInMilliseconds;
  SkipDestination.super_RwV3d.x = DestCoors.super_RwV3d.x;
  SkipDestination.super_RwV3d.y = DestCoors.super_RwV3d.y;
  SkipDestination.super_RwV3d.z = DestCoors.super_RwV3d.z;
  SkipDestinationOrientation = DestOrientation;
  SkipVehicle = pSpecificVehicle;
  if (pSpecificVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pSpecificVehicle,(CEntity **)&SkipVehicle);
  }
  SkipToBeFinishedByScript = bScriptToFinish;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf228` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4cf228` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cf228` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cf268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x4cf270` | **CBRANCH** | `` | `(ram, 0x4cf2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cf28c` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x10000064, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 6 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cf28c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cf28c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cf28c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4cf29c` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x1000006c, 8), (const, 0x3f000000, 4), ...` | Direct function call |
| 17 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cf29c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cf29c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cf29c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (ram, 0xa82130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (ram, 0xa82138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4cf2a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4cf2a4` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4cf2a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cf2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cf2ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x4cf2ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4cf2bc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 49 | `0x4cf2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 50 | `0x4cf2c8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4cf2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4cf2c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4cf2dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4cf2dc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x4cf2dc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4cf2dc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 57 | `0x4cf2dc` | **BOOL_NEGATE** | `(unique, 0x1000005a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 58 | `0x4cf304` | **COPY** | `(ram, 0xa82130, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 59 | `0x4cf30c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x4cf30c` | **CBRANCH** | `` | `(ram, 0x4cf320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4cf30c` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 62 | `0x4cf30c` | **COPY** | `(unique, 0x10000090, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 63 | `0x4cf30c` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 64 | `0x4cf30c` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 65 | `0x4cf30c` | **COPY** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 66 | `0x4cf31c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 67 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(unique, 0x10000088, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(unique, 0x10000090, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(unique, 0x10000098, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(unique, 0x100000a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(unique, 0x3c500, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa82138, 8)` | `(unique, 0x100000ac, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4cf31c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4cf31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cf31c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xa82138, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4cf31c` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x4cf31c` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 79 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(unique, 0x10000088, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(unique, 0x10000090, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(unique, 0x10000098, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(unique, 0x100000a0, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(unique, 0x3c500, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (ram, 0xa82130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xa82138, 8)` | `(unique, 0x100000ac, 8), (ram, 0xa82138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4cf320` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4cf334` | **COPY** | `(ram, 0xa82140, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 88 | `0x4cf344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x4cf344` | **COPY** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4)` | Direct copy/assignment of a value |
| 90 | `0x4cf344` | **COPY** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4)` | Direct copy/assignment of a value |
| 91 | `0x4cf344` | **COPY** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4)` | Direct copy/assignment of a value |
| 92 | `0x4cf344` | **COPY** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4)` | Direct copy/assignment of a value |
| 93 | `0x4cf344` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 94 | `0x4cf344` | **COPY** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4)` | Direct copy/assignment of a value |
| 95 | `0x4cf344` | **COPY** | `(ram, 0xa82138, 8)` | `(ram, 0xa82138, 8)` | Direct copy/assignment of a value |
| 96 | `0x4cf344` | **COPY** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1)` | Direct copy/assignment of a value |
| 97 | `0x4cf344` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DestOrientation | (register, 0x5060, 4) | ? | — | 710 | 710 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 96 | 702 | 606 |
| DestCoors | (VARIABLE, 0x0, 12) | ? | — | 219 | 222 | 3 |
| pSpecificVehicle | (register, 0x4008, 8) | ? | — | 152 | 713 | 561 |
| bAfterMission | (register, 0x4000, 1) | ? | — | 624 | 624 | 0 |
| bScriptToFinish | (register, 0x4010, 1) | ? | — | 179 | 179 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DestOrientation | float | 1 |
| DestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pSpecificVehicle | CVehicle * | 1 |
| bAfterMission | bool | 1 |
| bScriptToFinish | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf228 | — |
| block_1 | BlockNode | B1 | 0x4cf274 | — |
| block_2 | BlockNode | B2 | 0x4cf2a0 | — |
| block_3 | BlockNode | B3 | 0x4cf2dc | — |
| block_4 | BlockNode | B4 | 0x4cf2dc | — |
| block_5 | BlockNode | B5 | 0x4cf310 | — |
| block_6 | BlockNode | B6 | 0x4cf320 | — |
| stmt_0 | StmtNode | assignment | 0x4cf228 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf228 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf228 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf268 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cf270 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cf2a0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4cf28c | 5 |
| expr_11 | ExprNode | None (ram, 0x329ce0, 8), (unique, 0x10000064, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x4cf28c | 6 |
| expr_13 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x50, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf28c | 7 |
| expr_15 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x50, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf28c | 8 |
| expr_17 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x50, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cf28c | 9 |
| expr_19 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x50, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf28c | 10 |
| expr_21 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x50, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf28c | 11 |
| expr_23 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x50, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf28c | 12 |
| expr_25 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x50, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf28c | 13 |
| expr_27 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x50, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf28c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf28c | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4cf29c | 16 |
| expr_33 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x1000006c, 8), (const, 0x3f000000, 4), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x4cf29c | 17 |
| expr_35 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x59, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cf29c | 18 |
| expr_37 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x59, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf29c | 19 |
| expr_39 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x59, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf29c | 20 |
| expr_41 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf29c | 21 |
| expr_43 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf29c | 22 |
| expr_45 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf29c | 23 |
| expr_47 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cf29c | 24 |
| expr_49 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cf29c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cf29c | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf2a0 | 27 |
| expr_55 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (ram, 0xa8211c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cf2a0 | 28 |
| expr_57 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (ram, 0xa82120, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cf2a0 | 29 |
| expr_59 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (ram, 0xa82124, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cf2a0 | 30 |
| expr_61 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (ram, 0xa82128, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cf2a0 | 31 |
| expr_63 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (ram, 0xa82130, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cf2a0 | 32 |
| expr_65 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (ram, 0xa82138, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cf2a0 | 33 |
| expr_67 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (ram, 0xa82140, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf2a0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cf2a4 | 35 |
| expr_71 | ExprNode | (ram, 0xa8212c, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4cf2a8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cf2a8 | 37 |
| expr_75 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cf2a8 | 38 |
| expr_77 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cf2a8 | 39 |
| expr_79 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cf2a8 | 40 |
| expr_81 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cf2a8 | 41 |
| expr_83 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x60, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cf2a8 | 42 |
| expr_85 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cf2a8 | 43 |
| expr_87 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cf2a8 | 44 |
| expr_89 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cf2a8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | load | 0x4cf2ac | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cf2ac | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cf2bc | 48 |
| expr_97 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_98 | StmtNode | store | 0x4cf2c8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cf2c8 | 50 |
| expr_101 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cf2c8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cf2c8 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4cf2dc | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cf2dc | 54 |
| expr_109 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cf2dc | 55 |
| expr_111 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (unique, 0x3c500, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cf2dc | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cf2dc | 57 |
| expr_115 | ExprNode | (unique, 0x1000005a, 1) (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cf304 | 58 |
| expr_117 | ExprNode | (ram, 0xa82130, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cf30c | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x4cf30c | 60 |
| expr_121 | ExprNode | None (ram, 0x4cf320, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cf30c | 61 |
| expr_123 | ExprNode | (unique, 0x10000088, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cf30c | 62 |
| expr_125 | ExprNode | (unique, 0x10000090, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cf30c | 63 |
| expr_127 | ExprNode | (unique, 0x10000098, 4) (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cf30c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cf30c | 65 |
| expr_131 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4cf31c | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cf31c | 67 |
| expr_135 | ExprNode | (ram, 0xa8211c, 4) (unique, 0x10000088, 4), (const, 0x9f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cf31c | 68 |
| expr_137 | ExprNode | (ram, 0xa82120, 4) (unique, 0x10000090, 4), (const, 0x9f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cf31c | 69 |
| expr_139 | ExprNode | (ram, 0xa82124, 4) (unique, 0x10000098, 4), (const, 0x9f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cf31c | 70 |
| expr_141 | ExprNode | (ram, 0xa82128, 4) (unique, 0x100000a0, 4), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cf31c | 71 |
| expr_143 | ExprNode | (ram, 0xa8212c, 4) (unique, 0x3c500, 4), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cf31c | 72 |
| expr_145 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cf31c | 73 |
| expr_147 | ExprNode | (ram, 0xa82138, 8) (unique, 0x100000ac, 8), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cf31c | 74 |
| expr_149 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cf31c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cf31c | 76 |
| expr_153 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xa82138, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cf31c | 77 |
| expr_155 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cf31c | 78 |
| expr_157 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cf320 | 79 |
| expr_159 | ExprNode | (ram, 0xa8211c, 4) (unique, 0x10000088, 4), (ram, 0xa8211c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cf320 | 80 |
| expr_161 | ExprNode | (ram, 0xa82120, 4) (unique, 0x10000090, 4), (ram, 0xa82120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cf320 | 81 |
| expr_163 | ExprNode | (ram, 0xa82124, 4) (unique, 0x10000098, 4), (ram, 0xa82124, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cf320 | 82 |
| expr_165 | ExprNode | (ram, 0xa82128, 4) (unique, 0x100000a0, 4), (ram, 0xa82128, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cf320 | 83 |
| expr_167 | ExprNode | (ram, 0xa8212c, 4) (unique, 0x3c500, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cf320 | 84 |
| expr_169 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (ram, 0xa82130, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cf320 | 85 |
| expr_171 | ExprNode | (ram, 0xa82138, 8) (unique, 0x100000ac, 8), (ram, 0xa82138, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cf320 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cf334 | 87 |
| expr_175 | ExprNode | (ram, 0xa82140, 1) (register, 0x4010, 1) | — | — |
| stmt_176 | StmtNode | return | 0x4cf344 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cf344 | 89 |
| expr_179 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cf344 | 90 |
| expr_181 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cf344 | 91 |
| expr_183 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cf344 | 92 |
| expr_185 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cf344 | 93 |
| expr_187 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cf344 | 94 |
| expr_189 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cf344 | 95 |
| expr_191 | ExprNode | (ram, 0xa82138, 8) (ram, 0xa82138, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cf344 | 96 |
| expr_193 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cf344 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf228 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4cf228 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4cf228 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4cf268 | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x2, 4) | inferred |
| 4 | 0x4cf270 | if ((register, 0x108, 1)) goto (ram, 0x4cf2a0, 1) |  | (ram, 0x4cf2a0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4cf28c | (ram, 0x329ce0, 8)((unique, 0x10000064, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x329ce0, 8), (unique, 0x10000064, 8), (const, 0x0, 1), (cons... | inferred |
| 6 | 0x4cf28c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x50, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x50, 4) | inferred |
| 7 | 0x4cf28c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x50, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x50, 4) | inferred |
| 8 | 0x4cf28c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x50, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x50, 4) | inferred |
| 9 | 0x4cf28c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x50, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x50, 4) | inferred |
| 10 | 0x4cf28c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x50, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x50, 4) | inferred |
| 11 | 0x4cf28c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x50, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x50, 4) | inferred |
| 12 | 0x4cf28c | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x50, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x50, 4) | inferred |
| 13 | 0x4cf28c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x50, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x50, 4) | inferred |
| 14 | 0x4cf28c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 15 | 0x4cf28c | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 16 | 0x4cf29c | (ram, 0x32ef70, 8)((unique, 0x1000006c, 8), (const, 0x3f000000, 4), (const, 0x1, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x1000006c, 8), (const, 0x3f000000, 4)... | inferred |
| 17 | 0x4cf29c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x59, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x59, 4) | inferred |
| 18 | 0x4cf29c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x59, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x59, 4) | inferred |
| 19 | 0x4cf29c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x59, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x59, 4) | inferred |
| 20 | 0x4cf29c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x59, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x59, 4) | inferred |
| 21 | 0x4cf29c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x59, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x59, 4) | inferred |
| 22 | 0x4cf29c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x59, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x59, 4) | inferred |
| 23 | 0x4cf29c | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x59, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x59, 4) | inferred |
| 24 | 0x4cf29c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x59, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x59, 4) | inferred |
| 25 | 0x4cf29c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 26 | 0x4cf29c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 27 | 0x4cf2a0 | (ram, 0xa8211c, 4) = phi((ram, 0xa8211c, 4), (ram, 0xa8211c, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (ram, 0xa8211c, 4) | inferred |
| 28 | 0x4cf2a0 | (ram, 0xa82120, 4) = phi((ram, 0xa82120, 4), (ram, 0xa82120, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (ram, 0xa82120, 4) | inferred |
| 29 | 0x4cf2a0 | (ram, 0xa82124, 4) = phi((ram, 0xa82124, 4), (ram, 0xa82124, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (ram, 0xa82124, 4) | inferred |
| 30 | 0x4cf2a0 | (ram, 0xa82128, 4) = phi((ram, 0xa82128, 4), (ram, 0xa82128, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (ram, 0xa82128, 4) | inferred |
| 31 | 0x4cf2a0 | (ram, 0xa82130, 4) = phi((ram, 0xa82130, 4), (ram, 0xa82130, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (ram, 0xa82130, 4) | inferred |
| 32 | 0x4cf2a0 | (ram, 0xa82138, 8) = phi((ram, 0xa82138, 8), (ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (ram, 0xa82138, 8) | inferred |
| 33 | 0x4cf2a0 | (ram, 0xa82140, 1) = phi((ram, 0xa82140, 1), (ram, 0xa82140, 1)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (ram, 0xa82140, 1) | inferred |
| 34 | 0x4cf2a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x4cf2a4 | (ram, 0xa8212c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8212c, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4cf2a8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4cf2a8 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x60, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x60, 4) | inferred |
| 38 | 0x4cf2a8 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x60, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x60, 4) | inferred |
| 39 | 0x4cf2a8 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x60, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x60, 4) | inferred |
| 40 | 0x4cf2a8 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x60, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x60, 4) | inferred |
| 41 | 0x4cf2a8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x60, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x60, 4) | inferred |
| 42 | 0x4cf2a8 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x60, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x60, 4) | inferred |
| 43 | 0x4cf2a8 | (ram, 0xa82138, 8) = indirect((ram, 0xa82138, 8), (const, 0x60, 4)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8), (const, 0x60, 4) | inferred |
| 44 | 0x4cf2a8 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x60, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x60, 4) | inferred |
| 45 | 0x4cf2a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 46 | 0x4cf2ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x4cf2ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 48 | 0x4cf2bc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 49 | 0x4cf2c8 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 50 | 0x4cf2c8 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x74, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x74, 4) | inferred |
| 51 | 0x4cf2c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 52 | 0x4cf2c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 53 | 0x4cf2dc | if ((unique, 0x1000005a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000005a, 1) | inferred |
| 54 | 0x4cf2dc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x4cf2dc | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 56 | 0x4cf2dc | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 57 | 0x4cf2dc | (unique, 0x1000005a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005a, 1) | (register, 0x4000, 1) | inferred |
| 58 | 0x4cf304 | (ram, 0xa82130, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa82130, 4) | (ram, 0xcdc558, 4) | inferred |
| 59 | 0x4cf30c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4cf30c | if ((unique, 0x31600, 1)) goto (ram, 0x4cf320, 1) |  | (ram, 0x4cf320, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x4cf30c | (unique, 0x10000088, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000088, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x4cf30c | (unique, 0x10000090, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000090, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x4cf30c | (unique, 0x10000098, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000098, 4) | (register, 0x5040, 4) | inferred |
| 64 | 0x4cf30c | (unique, 0x100000a0, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000a0, 4) | (register, 0x5060, 4) | inferred |
| 65 | 0x4cf30c | (unique, 0x100000ac, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x4cf31c | (ram, 0x325aa0, 8)((unique, 0x100000b4, 8), (unique, 0x100000bc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | inferred |
| 67 | 0x4cf31c | (ram, 0xa8211c, 4) = indirect((unique, 0x10000088, 4), (const, 0x9f, 4)) | (ram, 0xa8211c, 4) | (unique, 0x10000088, 4), (const, 0x9f, 4) | inferred |
| 68 | 0x4cf31c | (ram, 0xa82120, 4) = indirect((unique, 0x10000090, 4), (const, 0x9f, 4)) | (ram, 0xa82120, 4) | (unique, 0x10000090, 4), (const, 0x9f, 4) | inferred |
| 69 | 0x4cf31c | (ram, 0xa82124, 4) = indirect((unique, 0x10000098, 4), (const, 0x9f, 4)) | (ram, 0xa82124, 4) | (unique, 0x10000098, 4), (const, 0x9f, 4) | inferred |
| 70 | 0x4cf31c | (ram, 0xa82128, 4) = indirect((unique, 0x100000a0, 4), (const, 0x9f, 4)) | (ram, 0xa82128, 4) | (unique, 0x100000a0, 4), (const, 0x9f, 4) | inferred |
| 71 | 0x4cf31c | (ram, 0xa8212c, 4) = indirect((unique, 0x3c500, 4), (const, 0x9f, 4)) | (ram, 0xa8212c, 4) | (unique, 0x3c500, 4), (const, 0x9f, 4) | inferred |
| 72 | 0x4cf31c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x9f, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x4cf31c | (ram, 0xa82138, 8) = indirect((unique, 0x100000ac, 8), (const, 0x9f, 4)) | (ram, 0xa82138, 8) | (unique, 0x100000ac, 8), (const, 0x9f, 4) | inferred |
| 74 | 0x4cf31c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x9f, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x9f, 4) | inferred |
| 75 | 0x4cf31c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 76 | 0x4cf31c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xa82138, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xa82138, 8) | inferred |
| 77 | 0x4cf31c | (unique, 0x100000b4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x4cf31c | (unique, 0x100000bc, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000005c, 8) | inferred |
| 79 | 0x4cf320 | (ram, 0xa8211c, 4) = phi((unique, 0x10000088, 4), (ram, 0xa8211c, 4)) | (ram, 0xa8211c, 4) | (unique, 0x10000088, 4), (ram, 0xa8211c, 4) | inferred |
| 80 | 0x4cf320 | (ram, 0xa82120, 4) = phi((unique, 0x10000090, 4), (ram, 0xa82120, 4)) | (ram, 0xa82120, 4) | (unique, 0x10000090, 4), (ram, 0xa82120, 4) | inferred |
| 81 | 0x4cf320 | (ram, 0xa82124, 4) = phi((unique, 0x10000098, 4), (ram, 0xa82124, 4)) | (ram, 0xa82124, 4) | (unique, 0x10000098, 4), (ram, 0xa82124, 4) | inferred |
| 82 | 0x4cf320 | (ram, 0xa82128, 4) = phi((unique, 0x100000a0, 4), (ram, 0xa82128, 4)) | (ram, 0xa82128, 4) | (unique, 0x100000a0, 4), (ram, 0xa82128, 4) | inferred |
| 83 | 0x4cf320 | (ram, 0xa8212c, 4) = phi((unique, 0x3c500, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (unique, 0x3c500, 4), (ram, 0xa8212c, 4) | inferred |
| 84 | 0x4cf320 | (ram, 0xa82130, 4) = phi((ram, 0xa82130, 4), (ram, 0xa82130, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (ram, 0xa82130, 4) | inferred |
| 85 | 0x4cf320 | (ram, 0xa82138, 8) = phi((unique, 0x100000ac, 8), (ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (unique, 0x100000ac, 8), (ram, 0xa82138, 8) | inferred |
| 86 | 0x4cf320 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 87 | 0x4cf334 | (ram, 0xa82140, 1) = copy((register, 0x4010, 1)) | (ram, 0xa82140, 1) | (register, 0x4010, 1) | inferred |
| 88 | 0x4cf344 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x4cf344 | (ram, 0xa8211c, 4) = copy((ram, 0xa8211c, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4) | inferred |
| 90 | 0x4cf344 | (ram, 0xa82120, 4) = copy((ram, 0xa82120, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4) | inferred |
| 91 | 0x4cf344 | (ram, 0xa82124, 4) = copy((ram, 0xa82124, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4) | inferred |
| 92 | 0x4cf344 | (ram, 0xa82128, 4) = copy((ram, 0xa82128, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4) | inferred |
| 93 | 0x4cf344 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 94 | 0x4cf344 | (ram, 0xa82130, 4) = copy((ram, 0xa82130, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4) | inferred |
| 95 | 0x4cf344 | (ram, 0xa82138, 8) = copy((ram, 0xa82138, 8)) | (ram, 0xa82138, 8) | (ram, 0xa82138, 8) | inferred |
| 96 | 0x4cf344 | (ram, 0xa82140, 1) = copy((ram, 0xa82140, 1)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1) | inferred |
| 97 | 0x4cf344 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf228\n0x4cf270"]
    BB1["Block 1\n0x4cf274\n0x4cf29c"]
    BB2["Block 2\n0x4cf2a0\n0x4cf2dc"]
    BB3["Block 3\n0x4cf2dc\n0x4cf2dc"]
    BB4["Block 4\n0x4cf2dc\n0x4cf30c"]
    BB5["Block 5\n0x4cf310\n0x4cf31c"]
    BB6["Block 6\n0x4cf320\n0x4cf344"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf228 | 0x4cf270 | 0 | 2 |
| 1 | 0x4cf274 | 0x4cf29c | 1 | 1 |
| 2 | 0x4cf2a0 | 0x4cf2dc | 2 | 2 |
| 3 | 0x4cf2dc | 0x4cf2dc | 1 | 1 |
| 4 | 0x4cf2dc | 0x4cf30c | 2 | 2 |
| 5 | 0x4cf310 | 0x4cf31c | 1 | 1 |
| 6 | 0x4cf320 | 0x4cf344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf228\n0x4cf273"]
    BB1["Block 1\n0x4cf274\n0x4cf29f"]
    BB2["Block 2\n0x4cf2a0\n0x4cf30f"]
    BB3["Block 3\n0x4cf310\n0x4cf31f"]
    BB4["Block 4\n0x4cf320\n0x4cf347"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf228 | 0x4cf273 | 19 |
| 1 | 0x4cf274 | 0x4cf29f | 11 |
| 2 | 0x4cf2a0 | 0x4cf30f | 28 |
| 3 | 0x4cf310 | 0x4cf31f | 4 |
| 4 | 0x4cf320 | 0x4cf347 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DestOrientation | float |
| parameter | DestCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pSpecificVehicle | CVehicle * |
| parameter | bAfterMission | bool |
| parameter | bScriptToFinish | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpSkip["SetUpSkip"]
    SetUpSkip_caller["SetUpSkip"]
    SetUpSkip_caller --> SetUpSkip
    SetFadeColour_callee["SetFadeColour"]
    SetUpSkip -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    SetUpSkip -->|"call"| Fade_callee
    GetPad_callee["GetPad"]
    SetUpSkip -->|"call"| GetPad_callee
    RegisterReference_callee["RegisterReference"]
    SetUpSkip -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUpSkip` | `CGameLogic` | `0x32c330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cf28c` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cf29c` | No | Yes | Fade |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cf2a8` | No | Yes | GetPad |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4cf31c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947248` | — | — | DATA | No | Yes |
| `0x32c33c` | CGameLogic::SetUpSkip | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d90` | — | — | INDIRECTION | No | Yes |
| `0x8b5560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGameLogic::SetUpSkip | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```


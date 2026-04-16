# Function: `Reset`

> **Qualified Name:** `CIdleCam::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b0850` |
| **Signature** | `void Reset(CIdleCam * this, bool bResetControls)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5b0850` .. `0x5b08db` |

## Function Metadata

**Comment:**

Camera.cpp:2623
DWARF DIE: 97c0b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CIdleCam * this, bool bResetControls)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b0850
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void Reset(CIdleCam * this, bool bResetControls)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: bool | bool
 * TYPE: CIdleCam * | CIdleCam
 * TYPE: CPad * | CPad
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2623
   DWARF DIE: 97c0b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CIdleCam * this, bool bResetControls) */

void __thiscall CIdleCam::Reset(CIdleCam *this,bool bResetControls)

{
  uint32 uVar1;
  CPad *pCVar2;
  
  *(undefined8 *)&(this->positionToSlerpFrom).super_RwV3d.z = 0xbf80000000000000;
  this->targetLOSCounter = 0;
  this->zoomState = 3;
  this->curFOV = 70.0;
  (this->lastIdlePos).super_RwV3d.x = 0.0;
  (this->lastIdlePos).super_RwV3d.y = 0.0;
  (this->lastIdlePos).super_RwV3d.z = 0.0;
  this->pTarget = (CEntity *)0x0;
  (this->positionToSlerpFrom).super_RwV3d.x = 0.0;
  (this->positionToSlerpFrom).super_RwV3d.y = 0.0;
  this->bForceAZoomOut = false;
  this->bHasZoomedIn = false;
  this->timeIdleCamStarted = -1.0;
  this->timeLastTargetSelected = -1.0;
  this->zoomFrom = -1.0;
  this->zoomTo = -1.0;
  this->timeZoomStarted = -1.0;
  this->timeTargetEntityWasLastVisible = -1.0;
  this->timeLastZoomIn = -1.0;
  this->slerpTime = 1.0;
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (bResetControls) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
    pCVar2 = currentPad;
    if (currentPad == (CPad *)0x0) {
      pCVar2 = CPad::GetPad(0);
    }
    pCVar2->LastTimeTouched = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b0854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xbf8000000000000...` | Store value to memory address |
| 1 | `0x5b0854` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5b0854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5b0854` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b0854` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b0854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b0854` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7 | `0x5b085c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x5b085c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3, 4)` | Store value to memory address |
| 9 | `0x5b085c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5b085c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5b085c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5b085c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5b085c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b085c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b0868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 16 | `0x5b0868` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b0868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b0868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b0870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5b0870` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5b0870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b0870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b0870` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b0870` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b0874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5b0874` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5b0874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b0874` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b0874` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b0874` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b0874` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b0874` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b0874` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b0874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x5b0878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x5b0878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x5b0878` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b0878` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b0878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b0878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b0878` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b0878` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b0878` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b0878` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b0878` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b0878` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b0878` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b0878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x5b087c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x5b087c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b087c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5b087c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b087c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b087c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x5b0880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 56 | `0x5b0880` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b0880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b0880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b0884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 60 | `0x5b0884` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b0884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b0884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b0888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 64 | `0x5b0888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 65 | `0x5b0888` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5b0888` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b0888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5b0888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b0888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b0888` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b088c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 72 | `0x5b088c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5b088c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5b088c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b0890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 76 | `0x5b0890` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5b0890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5b0890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b0894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 80 | `0x5b0894` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5b0894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5b0894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b0898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 84 | `0x5b0898` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5b0898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5b0898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b0898` | **COPY** | `(unique, 0x1000016c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 88 | `0x5b089c` | **CBRANCH** | `` | `(ram, 0x5b08d8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5b08c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x5b08c4` | **CBRANCH** | `` | `(ram, 0x5b08cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5b08c4` | **COPY** | `(unique, 0x10000170, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 92 | `0x5b08c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 93 | `0x5b08c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b08c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b08cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4)` | Store value to memory address |
| 96 | `0x5b08cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000170, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5b08cc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5b08cc` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5b08cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5b08cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5b08cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b08d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x5b08d8` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 104 | `0x5b08d8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5b08d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x5b08d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bResetControls | (register, 0x4008, 1) | ? | — | 60 | 60 | 0 |
| this | (register, 0x4000, 8) | ? | — | 231 | 275 | 44 |
| pCVar2 | (unique, 0x10000170, 8) | ? | — | 143 | 278 | 135 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 143 | 252 | 109 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 91 | 143 | 52 |
| uVar1 | (unique, 0x1000016c, 4) | ? | — | 93 | 277 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bResetControls | bool | 1 |
| this | CIdleCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x5b08cc | PTRSUB@0x5b08cc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 29

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b0850 | — |
| block_1 | BlockNode | B1 | 0x5b08a0 | — |
| block_2 | BlockNode | B2 | 0x5b08c8 | — |
| block_3 | BlockNode | B3 | 0x5b08cc | — |
| block_4 | BlockNode | B4 | 0x5b08d8 | — |
| stmt_0 | StmtNode | store | 0x5b0854 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xbf80000000000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b0854 | 1 |
| expr_3 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b0854 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b0854 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b0854 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b0854 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b0854 | 6 |
| expr_13 | ExprNode | (unique, 0x10000178, 8) (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5b085c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5b085c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b085c | 9 |
| expr_19 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b085c | 10 |
| expr_21 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0xc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b085c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b085c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b085c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b085c | 14 |
| expr_29 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5b0868 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b0868 | 16 |
| expr_33 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x10, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b0868 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b0868 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5b0870 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0870 | 20 |
| expr_41 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x16, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b0870 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b0870 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0870 | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b0870 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5b0874 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b0874 | 26 |
| expr_53 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x19, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b0874 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b0874 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b0874 | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b0874 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b0874 | 31 |
| expr_63 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b0874 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b0874 | 33 |
| expr_67 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5b0874 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5b0878 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5b0878 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b0878 | 37 |
| expr_75 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x1f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b0878 | 38 |
| expr_77 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x21, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b0878 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b0878 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b0878 | 41 |
| expr_83 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b0878 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b0878 | 43 |
| expr_87 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b0878 | 44 |
| expr_89 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b0878 | 45 |
| expr_91 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b0878 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b0878 | 47 |
| expr_95 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5b0878 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x5b087c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b087c | 50 |
| expr_101 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x25, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b087c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b087c | 52 |
| expr_105 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b087c | 53 |
| expr_107 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x7d, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5b087c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x5b0880 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b0880 | 56 |
| expr_113 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x27, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b0880 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b0880 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5b0884 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b0884 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x29, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b0884 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b0884 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5b0888 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf800000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x5b0888 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b0888 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x2d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b0888 | 66 |
| expr_133 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x2f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b0888 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b0888 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b0888 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b0888 | 70 |
| expr_141 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5b088c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b088c | 72 |
| expr_145 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x31, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b088c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b088c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5b0890 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b0890 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x33, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b0890 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b0890 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5b0894 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b0894 | 80 |
| expr_161 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x35, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b0894 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b0894 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_166 | StmtNode | store | 0x5b0898 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b0898 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x37, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b0898 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b0898 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b0898 | 87 |
| expr_175 | ExprNode | (unique, 0x1000016c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5b089c | 88 |
| expr_177 | ExprNode | None (ram, 0x5b08d8, 1), (register, 0x4008, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b08c4 | 89 |
| expr_179 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x5b08c4 | 90 |
| expr_181 | ExprNode | None (ram, 0x5b08cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b08c4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000170, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x5b08c8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b08c8 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x5b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b08c8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_190 | StmtNode | store | 0x5b08cc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b08cc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x10000170, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b08cc | 97 |
| expr_195 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x5d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b08cc | 98 |
| expr_197 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b08cc | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b08cc | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b08cc | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_204 | StmtNode | return | 0x5b08d8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b08d8 | 103 |
| expr_207 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b08d8 | 104 |
| expr_209 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b08d8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b08d8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b0854 | *((unique, 0x10000178, 8)) = (const, 0xbf80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xbf80000000000... | exact |
| 1 | 0x5b0854 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x2, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x2, 4) | inferred |
| 2 | 0x5b0854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2, 4) | inferred |
| 3 | 0x5b0854 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5b0854 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b0854 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5b0854 | (unique, 0x10000178, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000178, 8) | (unique, 0xc200, 8) | inferred |
| 7 | 0x5b085c | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 8 | 0x5b085c | *((unique, 0x73e00, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3, 4) | exact |
| 9 | 0x5b085c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xa, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xa, 4) | inferred |
| 10 | 0x5b085c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xc, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xc, 4) | inferred |
| 11 | 0x5b085c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa, 4) | inferred |
| 12 | 0x5b085c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc, 4) | inferred |
| 13 | 0x5b085c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 14 | 0x5b085c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 15 | 0x5b0868 | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 16 | 0x5b0868 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x10, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x10, 4) | inferred |
| 17 | 0x5b0868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10, 4) | inferred |
| 18 | 0x5b0868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 19 | 0x5b0870 | *((unique, 0x100000d4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 4) | exact |
| 20 | 0x5b0870 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x16, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x16, 4) | inferred |
| 21 | 0x5b0870 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 22 | 0x5b0870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x5b0870 | (unique, 0x10000044, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b0870 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b0874 | *((unique, 0x1000010c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0x0, 4) | exact |
| 26 | 0x5b0874 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x19, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x19, 4) | inferred |
| 27 | 0x5b0874 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 28 | 0x5b0874 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x5b0874 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5b0874 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5b0874 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x5b0874 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5b0874 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5b0874 | *((unique, 0x10000124, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 4) | exact |
| 35 | 0x5b0878 | *((unique, 0x1000005c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (const, 0x0, 8) | exact |
| 36 | 0x5b0878 | *((unique, 0x1000013c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | exact |
| 37 | 0x5b0878 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1f, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1f, 4) | inferred |
| 38 | 0x5b0878 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x21, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x21, 4) | inferred |
| 39 | 0x5b0878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 40 | 0x5b0878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 41 | 0x5b0878 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5b0878 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5b0878 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5b0878 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5b0878 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5b0878 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5b0878 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5b0878 | *((unique, 0x10000154, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 4) | exact |
| 49 | 0x5b087c | *((unique, 0x1000015c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | exact |
| 50 | 0x5b087c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x25, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x25, 4) | inferred |
| 51 | 0x5b087c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 52 | 0x5b087c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 53 | 0x5b087c | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x7d, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x7d, 8) | inferred |
| 54 | 0x5b087c | *((unique, 0x10000164, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | exact |
| 55 | 0x5b0880 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 56 | 0x5b0880 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x27, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x27, 4) | inferred |
| 57 | 0x5b0880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 58 | 0x5b0880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 59 | 0x5b0884 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 60 | 0x5b0884 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x29, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x29, 4) | inferred |
| 61 | 0x5b0884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 62 | 0x5b0884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x5b0888 | *((unique, 0xef00, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf800000, 4) | exact |
| 64 | 0x5b0888 | *((unique, 0x73e00, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf800000, 4) | exact |
| 65 | 0x5b0888 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x2d, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x2d, 4) | inferred |
| 66 | 0x5b0888 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x2f, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x2f, 4) | inferred |
| 67 | 0x5b0888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 68 | 0x5b0888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 69 | 0x5b0888 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 70 | 0x5b0888 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 71 | 0x5b088c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 72 | 0x5b088c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x31, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x31, 4) | inferred |
| 73 | 0x5b088c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 74 | 0x5b088c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 75 | 0x5b0890 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 76 | 0x5b0890 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x33, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x33, 4) | inferred |
| 77 | 0x5b0890 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 78 | 0x5b0890 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 79 | 0x5b0894 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 80 | 0x5b0894 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x35, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x35, 4) | inferred |
| 81 | 0x5b0894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 82 | 0x5b0894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 83 | 0x5b0898 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 84 | 0x5b0898 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x37, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x37, 4) | inferred |
| 85 | 0x5b0898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 86 | 0x5b0898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x5b0898 | (unique, 0x1000016c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000016c, 4) | (ram, 0xcdc558, 4) | inferred |
| 88 | 0x5b089c | if ((register, 0x4008, 1)) goto (ram, 0x5b08d8, 1) |  | (ram, 0x5b08d8, 1), (register, 0x4008, 1) | inferred |
| 89 | 0x5b08c4 | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5b08c4 | if ((unique, 0x31400, 1)) goto (ram, 0x5b08cc, 1) |  | (ram, 0x5b08cc, 1), (unique, 0x31400, 1) | inferred |
| 91 | 0x5b08c4 | (unique, 0x10000170, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x10000170, 8) | (ram, 0xcba8c8, 8) | inferred |
| 92 | 0x5b08c8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 93 | 0x5b08c8 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x5b, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x5b, 4) | inferred |
| 94 | 0x5b08c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 95 | 0x5b08cc | *((unique, 0xc000, 8)) = (unique, 0x1000016c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4) | exact |
| 96 | 0x5b08cc | (register, 0x4000, 8) = phi((unique, 0x10000170, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000170, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x5b08cc | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x5d, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x5d, 4) | inferred |
| 98 | 0x5b08cc | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 99 | 0x5b08cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 100 | 0x5b08cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x5b08cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 102 | 0x5b08d8 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x5b08d8 | (ram, 0xcba8c8, 8) = copy((ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8) | inferred |
| 104 | 0x5b08d8 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 105 | 0x5b08d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x5b08d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0850\n0x5b089c"]
    BB1["Block 1\n0x5b08a0\n0x5b08c4"]
    BB2["Block 2\n0x5b08c8\n0x5b08c8"]
    BB3["Block 3\n0x5b08cc\n0x5b08d4"]
    BB4["Block 4\n0x5b08d8\n0x5b08d8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b0850 | 0x5b089c | 0 | 2 |
| 1 | 0x5b08a0 | 0x5b08c4 | 1 | 2 |
| 2 | 0x5b08c8 | 0x5b08c8 | 1 | 1 |
| 3 | 0x5b08cc | 0x5b08d4 | 2 | 1 |
| 4 | 0x5b08d8 | 0x5b08d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0850\n0x5b089f"]
    BB1["Block 1\n0x5b08a0\n0x5b08c7"]
    BB2["Block 2\n0x5b08c8\n0x5b08cb"]
    BB3["Block 3\n0x5b08cc\n0x5b08d7"]
    BB4["Block 4\n0x5b08d8\n0x5b08db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b0850 | 0x5b089f | 20 |
| 1 | 0x5b08a0 | 0x5b08c7 | 10 |
| 2 | 0x5b08c8 | 0x5b08cb | 1 |
| 3 | 0x5b08cc | 0x5b08d7 | 3 |
| 4 | 0x5b08d8 | 0x5b08db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bResetControls | bool |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    GetPad_callee["GetPad"]
    Reset -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b08c8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a40` | — | — | INDIRECTION | No | Yes |
| `0x8cc950` | — | — | DATA | No | Yes |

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


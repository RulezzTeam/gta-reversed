# Function: `TakeControl`

> **Qualified Name:** `CCamera::TakeControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf474` |
| **Signature** | `void TakeControl(CCamera * this, CEntity * NewTarget, Int16 CamMode, Int16 CamSwitchStyle, int WhoIsTakingControl)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5bf474` .. `0x5bf59b` |

## Function Metadata

**Comment:**

Camera.cpp:15156
DWARF DIE: 984058
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TakeControl(CCamera * this, CEntity * NewTarget, Int16 CamMode, Int16 CamSwitchStyle, int WhoIsTakingControl)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf474
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void TakeControl(CCamera * this, CEntity * NewTarget, Int16 CamMode, Int16 CamSwitchStyle, int WhoIsTakingControl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCamera * | CCamera
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:15156
   DWARF DIE: 984058
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TakeControl(CCamera * this, CEntity * NewTarget, Int16 CamMode,
   Int16 CamSwitchStyle, int WhoIsTakingControl) */

void __thiscall
CCamera::TakeControl
          (CCamera *this,CEntity *NewTarget,Int16 CamMode,Int16 CamSwitchStyle,
          int WhoIsTakingControl)

{
  byte bVar1;
  CVehicle *pCVar2;
  
                    /* Unresolved local var: bool SafeToTakeControl@[???] */
  if (((WhoIsTakingControl == 2) && (this->WhoIsInControlOfTheCamera == 1)) &&
     (this->m_bForceCinemaCam == false)) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  this->WhoIsInControlOfTheCamera = WhoIsTakingControl;
  if (NewTarget == (CEntity *)0x0) {
    pCVar2 = FindPlayerVehicle(-1,false);
    if (pCVar2 == (CVehicle *)0x0) {
      NewTarget = (CEntity *)CWorld::Players[CWorld::PlayerInFocus].pPed;
    }
    else {
      NewTarget = (CEntity *)FindPlayerVehicle(-1,false);
    }
  }
  else if (CamMode == 0) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    bVar1 = (byte)this->pTargetEntity->m_info & 7;
    if (bVar1 == 3) {
      CamMode = 4;
    }
    else {
      CamMode = 0x12;
      if (bVar1 != 2) {
        CamMode = 0;
      }
    }
  }
  this->m_bLookingAtVector = false;
  if (this->pTargetEntity != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->pTargetEntity,&this->pTargetEntity);
  }
  this->pTargetEntity = NewTarget;
  CEntity::RegisterReference(NewTarget,&this->pTargetEntity);
  this->m_iModeToGoTo = CamMode;
  this->m_iTypeOfSwitch = CamSwitchStyle;
  this->m_bLookingAtPlayer = false;
  this->m_bStartInterScript = true;
  FindPlayerPed(-1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x5bf49c` | **CBRANCH** | `` | `(ram, 0x5bf4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5bf4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5bf4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf4a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x5bf4a8` | **CBRANCH** | `` | `(ram, 0x5bf4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5bf4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5bf4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf4b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x5bf4b0` | **CBRANCH** | `` | `(ram, 0x5bf4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5bf4c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5bf4c4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 12 | `0x5bf4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 13 | `0x5bf4c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5bf4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf4cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x5bf4cc` | **CBRANCH** | `` | `(ram, 0x5bf4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5bf4d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x5bf4d4` | **CBRANCH** | `` | `(ram, 0x5bf548, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5bf4d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x5bf4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bf4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x5bf4dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bf4e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000d3, 1), (const, 0x7, 1)` | Bitwise AND |
| 24 | `0x5bf4e0` | **CAST** | `(unique, 0x100000d3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 25 | `0x5bf4e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 26 | `0x5bf4e8` | **CBRANCH** | `` | `(ram, 0x5bf53c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5bf4ec` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 28 | `0x5bf4f0` | **BRANCH** | `` | `(ram, 0x5bf548, 1)` | Unconditional jump to target address |
| 29 | `0x5bf4fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 30 | `0x5bf4fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5bf500` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x5bf500` | **CBRANCH** | `` | `(ram, 0x5bf518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5bf50c` | **CALL** | `(unique, 0x100000cb, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 34 | `0x5bf50c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5bf50c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 36 | `0x5bf514` | **BRANCH** | `` | `(ram, 0x5bf548, 1)` | Unconditional jump to target address |
| 37 | `0x5bf524` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5bf534` | **LOAD** | `(unique, 0x100000c3, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 39 | `0x5bf534` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bf534` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5bf534` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5bf534` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 43 | `0x5bf538` | **BRANCH** | `` | `(ram, 0x5bf548, 1)` | Unconditional jump to target address |
| 44 | `0x5bf53c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 45 | `0x5bf544` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5bf544` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 47 | `0x5bf544` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 48 | `0x5bf548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x5bf548` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5bf548` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x4010, 2), (register, 0x40a8, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5bf548` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5bf548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bf54c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5bf550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x5bf550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5bf550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bf554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x5bf554` | **CBRANCH** | `` | `(ram, 0x5bf560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5bf55c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x5bf55c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5bf560` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5bf568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 63 | `0x5bf568` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5bf568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bf56c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x5bf56c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5bf574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 68 | `0x5bf574` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5bf574` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc64, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5bf578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 71 | `0x5bf578` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5bf578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5bf57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x5bf57c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5bf57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5bf580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 77 | `0x5bf580` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5bf580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bf598` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 80 | `0x5bf598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x5bf598` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5bf598` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24300, 1) | ? | — | 107 | 511 | 404 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 198 | 199 | 1 |
| NewTarget | (register, 0x4000, 8) | ? | — | 417 | 547 | 130 |
| NewTarget | (register, 0x4008, 8) | ? | — | 89 | 417 | 328 |
| NewTarget | (register, 0x40b0, 8) | ? | — | 137 | 417 | 280 |
| NewTarget | (register, 0x40b0, 8) | ? | — | 417 | 546 | 129 |
| CamSwitchStyle | (register, 0x4018, 2) | ? | — | 146 | 146 | 0 |
| CamMode | (unique, 0x3b200, 2) | ? | — | 423 | 429 | 6 |
| CamMode | (register, 0x4010, 2) | ? | — | 93 | 423 | 330 |
| CamMode | (register, 0x4040, 2) | ? | — | 423 | 432 | 9 |
| CamMode | (register, 0x40a8, 2) | ? | — | 143 | 423 | 280 |
| CamMode | (register, 0x40a8, 2) | ? | — | 423 | 434 | 11 |
| this | (register, 0x4000, 8) | ? | — | 531 | 544 | 13 |
| WhoIsTakingControl | (register, 0x4020, 4) | ? | — | 36 | 88 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewTarget | CEntity * | 4 |
| CamSwitchStyle | typedef Int16 sword | 1 |
| CamMode | typedef Int16 sword | 5 |
| this | CCamera * | 1 |
| WhoIsTakingControl | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NewTarget | (register, 0x40b0, 8) | 0x5bf548 | STORE@0x5bf568, CALL@0x5bf56c |
| CamMode | (register, 0x40a8, 2) | 0x5bf548 | STORE@0x5bf574 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 44

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf474 | — |
| block_1 | BlockNode | B1 | 0x5bf4a0 | — |
| block_2 | BlockNode | B2 | 0x5bf4ac | — |
| block_3 | BlockNode | B3 | 0x5bf4b4 | — |
| block_4 | BlockNode | B4 | 0x5bf4c8 | — |
| block_5 | BlockNode | B5 | 0x5bf4f4 | — |
| block_6 | BlockNode | B6 | 0x5bf518 | — |
| block_7 | BlockNode | B7 | 0x5bf504 | — |
| block_8 | BlockNode | B8 | 0x5bf4d0 | — |
| block_9 | BlockNode | B9 | 0x5bf4d8 | — |
| block_10 | BlockNode | B10 | 0x5bf53c | — |
| block_11 | BlockNode | B11 | 0x5bf544 | — |
| block_12 | BlockNode | B12 | 0x5bf4ec | — |
| block_13 | BlockNode | B13 | 0x5bf548 | — |
| block_14 | BlockNode | B14 | 0x5bf558 | — |
| block_15 | BlockNode | B15 | 0x5bf560 | — |
| stmt_0 | StmtNode | assignment | 0x5bf494 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5bf49c | 1 |
| expr_3 | ExprNode | None (ram, 0x5bf4c8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5bf4a0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf4a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf4a4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5bf4a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5bf4c8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5bf4ac | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf4ac | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf4b0 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5bf4b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5bf4c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | return | 0x5bf4c4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf4c4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_24 | StmtNode | store | 0x5bf4c8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf4c8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf4c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf4cc | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5bf4cc | 16 |
| expr_33 | ExprNode | None (ram, 0x5bf4f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf4d4 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5bf4d4 | 18 |
| expr_37 | ExprNode | None (ram, 0x5bf548, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5bf4d8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf4d8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5bf4dc | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bf4dc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bf4e0 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000d3, 1), (const, 0x7, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf4e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bf4e4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5bf4e8 | 26 |
| expr_53 | ExprNode | None (ram, 0x5bf53c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf4ec | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 2) (const, 0x4, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x5bf4f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x5bf548, 1) | — | — |
| stmt_58 | StmtNode | call | 0x5bf4fc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_60 | StmtNode | assignment | 0x5bf4fc | 30 |
| expr_61 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf500 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5bf500 | 32 |
| expr_65 | ExprNode | None (ram, 0x5bf518, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x5bf50c | 33 |
| expr_67 | ExprNode | (unique, 0x100000cb, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x5bf50c | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bf50c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5bf514 | 36 |
| expr_73 | ExprNode | None (ram, 0x5bf548, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bf524 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5bf534 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c3, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bf534 | 39 |
| expr_79 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bf534 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x5bf534 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bf534 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5bf538 | 43 |
| expr_87 | ExprNode | None (ram, 0x5bf548, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bf53c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5bf544 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bf544 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bf544 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 2) (const, 0x12, 2) | — | — |
| stmt_96 | StmtNode | load | 0x5bf548 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bf548 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x5bf548 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 2) (register, 0x4010, 2), (register, 0x40a8, 2), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x5bf548 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x5bf548 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bf54c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5bf550 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bf550 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bf550 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bf554 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5bf554 | 58 |
| expr_117 | ExprNode | None (ram, 0x5bf560, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5bf55c | 59 |
| expr_119 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bf55c | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bf560 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_124 | StmtNode | store | 0x5bf568 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bf568 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bf568 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5bf56c | 65 |
| expr_131 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bf56c | 66 |
| expr_133 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8b, 4) | — | — |
| stmt_134 | StmtNode | store | 0x5bf574 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bf574 | 68 |
| expr_137 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bf574 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc64, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5bf578 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bf578 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x92, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bf578 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc68, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5bf57c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bf57c | 74 |
| expr_149 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x96, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bf57c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5bf580 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bf580 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bf580 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | call | 0x5bf598 | 79 |
| expr_159 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | return | 0x5bf598 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bf598 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bf598 | 82 |
| expr_165 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf494 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 1 | 0x5bf49c | if ((register, 0x108, 1)) goto (ram, 0x5bf4c8, 1) |  | (ram, 0x5bf4c8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5bf4a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5bf4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 4 | 0x5bf4a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x5bf4a8 | if ((register, 0x108, 1)) goto (ram, 0x5bf4c8, 1) |  | (ram, 0x5bf4c8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5bf4ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5bf4ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd24, 8) | inferred |
| 8 | 0x5bf4b0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5bf4b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5bf4c8, 1) |  | (ram, 0x5bf4c8, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x5bf4c4 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5bf4c4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 12 | 0x5bf4c8 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 13 | 0x5bf4c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 14 | 0x5bf4c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 15 | 0x5bf4cc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5bf4cc | if ((unique, 0x31600, 1)) goto (ram, 0x5bf4f4, 1) |  | (ram, 0x5bf4f4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5bf4d4 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 18 | 0x5bf4d4 | if ((unique, 0x31300, 1)) goto (ram, 0x5bf548, 1) |  | (ram, 0x5bf548, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x5bf4d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x5bf4d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 21 | 0x5bf4dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x5bf4dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 23 | 0x5bf4e0 | (unique, 0x24300, 1) = int_and((unique, 0x100000d3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000d3, 1), (const, 0x7, 1) | inferred |
| 24 | 0x5bf4e0 | (unique, 0x100000d3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000d3, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x5bf4e4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 26 | 0x5bf4e8 | if ((register, 0x108, 1)) goto (ram, 0x5bf53c, 1) |  | (ram, 0x5bf53c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5bf4ec | (register, 0x40a8, 2) = copy((const, 0x4, 2)) | (register, 0x40a8, 2) | (const, 0x4, 2) | inferred |
| 28 | 0x5bf4f0 | branch((ram, 0x5bf548, 1)) |  | (ram, 0x5bf548, 1) | inferred |
| 29 | 0x5bf4fc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 30 | 0x5bf4fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc6, 4) | inferred |
| 31 | 0x5bf500 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5bf500 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf518, 1) |  | (ram, 0x5bf518, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5bf50c | (unique, 0x100000cb, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100000cb, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 34 | 0x5bf50c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcd, 4) | inferred |
| 35 | 0x5bf50c | (register, 0x4000, 8) = cast((unique, 0x100000cb, 8)) | (register, 0x4000, 8) | (unique, 0x100000cb, 8) | inferred |
| 36 | 0x5bf514 | branch((ram, 0x5bf548, 1)) |  | (ram, 0x5bf548, 1) | inferred |
| 37 | 0x5bf524 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 38 | 0x5bf534 | (unique, 0x100000c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 39 | 0x5bf534 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 40 | 0x5bf534 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 41 | 0x5bf534 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5bf534 | (register, 0x40b0, 8) = cast((unique, 0x100000c3, 8)) | (register, 0x40b0, 8) | (unique, 0x100000c3, 8) | inferred |
| 43 | 0x5bf538 | branch((ram, 0x5bf548, 1)) |  | (ram, 0x5bf548, 1) | inferred |
| 44 | 0x5bf53c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 45 | 0x5bf544 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x5bf544 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 47 | 0x5bf544 | (register, 0x4040, 2) = copy((const, 0x12, 2)) | (register, 0x4040, 2) | (const, 0x12, 2) | inferred |
| 48 | 0x5bf548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x5bf548 | (register, 0x40b0, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4000, 8)... | inferred |
| 50 | 0x5bf548 | (register, 0x40a8, 2) = phi((register, 0x4010, 2), (register, 0x40a8, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4040, 2), (unique, 0x3b200, 2)) | (register, 0x40a8, 2) | (register, 0x4010, 2), (register, 0x40a8, 2), (register, 0x4010, 2)... | inferred |
| 51 | 0x5bf548 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 52 | 0x5bf548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 53 | 0x5bf54c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 54 | 0x5bf550 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x5bf550 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x80, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x80, 4) | inferred |
| 56 | 0x5bf550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 57 | 0x5bf554 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5bf554 | if ((unique, 0x31600, 1)) goto (ram, 0x5bf560, 1) |  | (ram, 0x5bf560, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x5bf55c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x5bf55c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x85, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x85, 4) | inferred |
| 61 | 0x5bf560 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 62 | 0x5bf568 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 63 | 0x5bf568 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x89, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x89, 4) | inferred |
| 64 | 0x5bf568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 65 | 0x5bf56c | (ram, 0x325aa0, 8)((register, 0x40b0, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x5bf56c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8b, 4) | inferred |
| 67 | 0x5bf574 | *((unique, 0xbe00, 8)) = (register, 0x40a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | exact |
| 68 | 0x5bf574 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8f, 4) | inferred |
| 69 | 0x5bf574 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc64, 8) | inferred |
| 70 | 0x5bf578 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 71 | 0x5bf578 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x92, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x92, 4) | inferred |
| 72 | 0x5bf578 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc68, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc68, 8) | inferred |
| 73 | 0x5bf57c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 74 | 0x5bf57c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x96, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x96, 4) | inferred |
| 75 | 0x5bf57c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 76 | 0x5bf580 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 77 | 0x5bf580 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x99, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x99, 4) | inferred |
| 78 | 0x5bf580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 79 | 0x5bf598 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 80 | 0x5bf598 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x5bf598 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb0, 4) | inferred |
| 82 | 0x5bf598 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf474\n0x5bf49c"]
    BB1["Block 1\n0x5bf4a0\n0x5bf4a8"]
    BB2["Block 2\n0x5bf4ac\n0x5bf4b0"]
    BB3["Block 3\n0x5bf4b4\n0x5bf4c4"]
    BB4["Block 4\n0x5bf4c8\n0x5bf4cc"]
    BB5["Block 5\n0x5bf4f4\n0x5bf500"]
    BB6["Block 6\n0x5bf518\n0x5bf538"]
    BB7["Block 7\n0x5bf504\n0x5bf514"]
    BB8["Block 8\n0x5bf4d0\n0x5bf4d4"]
    BB9["Block 9\n0x5bf4d8\n0x5bf4e8"]
    BB10["Block 10\n0x5bf53c\n0x5bf544"]
    BB11["Block 11\n0x5bf544\n0x5bf544"]
    BB12["Block 12\n0x5bf4ec\n0x5bf4f0"]
    BB13["Block 13\n0x5bf548\n0x5bf554"]
    BB14["Block 14\n0x5bf558\n0x5bf55c"]
    BB15["Block 15\n0x5bf560\n0x5bf598"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf474 | 0x5bf49c | 0 | 2 |
| 1 | 0x5bf4a0 | 0x5bf4a8 | 1 | 2 |
| 2 | 0x5bf4ac | 0x5bf4b0 | 1 | 2 |
| 3 | 0x5bf4b4 | 0x5bf4c4 | 1 | 0 |
| 4 | 0x5bf4c8 | 0x5bf4cc | 3 | 2 |
| 5 | 0x5bf4f4 | 0x5bf500 | 1 | 2 |
| 6 | 0x5bf518 | 0x5bf538 | 1 | 1 |
| 7 | 0x5bf504 | 0x5bf514 | 1 | 1 |
| 8 | 0x5bf4d0 | 0x5bf4d4 | 1 | 2 |
| 9 | 0x5bf4d8 | 0x5bf4e8 | 1 | 2 |
| 10 | 0x5bf53c | 0x5bf544 | 1 | 2 |
| 11 | 0x5bf544 | 0x5bf544 | 1 | 1 |
| 12 | 0x5bf4ec | 0x5bf4f0 | 1 | 1 |
| 13 | 0x5bf548 | 0x5bf554 | 6 | 2 |
| 14 | 0x5bf558 | 0x5bf55c | 1 | 1 |
| 15 | 0x5bf560 | 0x5bf598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf474\n0x5bf49f"]
    BB1["Block 1\n0x5bf4a0\n0x5bf4ab"]
    BB2["Block 2\n0x5bf4ac\n0x5bf4b3"]
    BB3["Block 3\n0x5bf4b4\n0x5bf4c7"]
    BB4["Block 4\n0x5bf4c8\n0x5bf4cf"]
    BB5["Block 5\n0x5bf4d0\n0x5bf4d7"]
    BB6["Block 6\n0x5bf4d8\n0x5bf4eb"]
    BB7["Block 7\n0x5bf4ec\n0x5bf4f3"]
    BB8["Block 8\n0x5bf4f4\n0x5bf503"]
    BB9["Block 9\n0x5bf504\n0x5bf517"]
    BB10["Block 10\n0x5bf518\n0x5bf53b"]
    BB11["Block 11\n0x5bf53c\n0x5bf547"]
    BB12["Block 12\n0x5bf548\n0x5bf557"]
    BB13["Block 13\n0x5bf558\n0x5bf55f"]
    BB14["Block 14\n0x5bf560\n0x5bf59b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf474 | 0x5bf49f | 11 |
| 1 | 0x5bf4a0 | 0x5bf4ab | 3 |
| 2 | 0x5bf4ac | 0x5bf4b3 | 2 |
| 3 | 0x5bf4b4 | 0x5bf4c7 | 5 |
| 4 | 0x5bf4c8 | 0x5bf4cf | 2 |
| 5 | 0x5bf4d0 | 0x5bf4d7 | 2 |
| 6 | 0x5bf4d8 | 0x5bf4eb | 5 |
| 7 | 0x5bf4ec | 0x5bf4f3 | 2 |
| 8 | 0x5bf4f4 | 0x5bf503 | 4 |
| 9 | 0x5bf504 | 0x5bf517 | 5 |
| 10 | 0x5bf518 | 0x5bf53b | 9 |
| 11 | 0x5bf53c | 0x5bf547 | 3 |
| 12 | 0x5bf548 | 0x5bf557 | 4 |
| 13 | 0x5bf558 | 0x5bf55f | 2 |
| 14 | 0x5bf560 | 0x5bf59b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 4 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewTarget | CEntity * |
| parameter | CamSwitchStyle | typedef Int16 sword |
| parameter | CamMode | typedef Int16 sword |
| parameter | this | CCamera * |
| parameter | WhoIsTakingControl | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeControl["TakeControl"]
    ProcessObbeCinemaCameraHeli_caller["ProcessObbeCinemaCameraHeli"]
    ProcessObbeCinemaCameraHeli_caller --> TakeControl
    TakeControl_caller["TakeControl"]
    TakeControl_caller --> TakeControl
    ProcessObbeCinemaCameraBoat_caller["ProcessObbeCinemaCameraBoat"]
    ProcessObbeCinemaCameraBoat_caller --> TakeControl
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> TakeControl
    ProcessObbeCinemaCameraPlane_caller["ProcessObbeCinemaCameraPlane"]
    ProcessObbeCinemaCameraPlane_caller --> TakeControl
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TakeControl -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TakeControl -->|"call"| FindPlayerVehicle_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    TakeControl -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    TakeControl -->|"call"| RegisterReference_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TakeControl -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessObbeCinemaCameraHeli` | `CCamera` | `0x5b84c0` |
| `TakeControl` | `CCamera` | `0x31b080` |
| `ProcessObbeCinemaCameraBoat` | `CCamera` | `0x5b8720` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `ProcessObbeCinemaCameraPlane` | `CCamera` | `0x5b8274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bf4fc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bf50c` | No | Yes | FindPlayerVehicle |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5bf55c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5bf56c` | No | Yes | RegisterReference |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bf598` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8f0` | — | — | DATA | No | Yes |
| `0x31b08c` | CCamera::TakeControl | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e50` | — | — | INDIRECTION | No | Yes |
| `0x8cda30` | — | — | DATA | No | Yes |
| `0x5b8430` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8690` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b88d8` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be654` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef9c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef28` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc10` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdfb8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bec40` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be5f4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCamera::TakeControl | CCamera | WRITE | Yes | Yes |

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

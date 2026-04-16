# Function: `ApplyDamage`

> **Qualified Name:** `CDamageManager::ApplyDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790c50` |
| **Signature** | `bool ApplyDamage(CDamageManager * this, CAutomobile * pAutomobile, tComponent Component, float fImpact, float fDamageMultiplier)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x790c50` .. `0x790eab` |

## Function Metadata

**Comment:**

DamageMgr.cpp:438
DWARF DIE: 1127d8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplyDamage(CDamageManager * this, CAutomobile * pAutomobile, tComponent Component, float fImpact, float fDamageMultiplier)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790c50
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool ApplyDamage(CDamageManager * this, CAutomobile * pAutomobile, tComponent Component, float fImpact, float fDamageMultiplier)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Open @ 0x32e460 | CDoor
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetPanelDamage @ 0x3288f0 | CAutomobile
 * CALLEE: SetBumperDamage @ 0x323990 | CAutomobile
 * CALLEE: SetDoorDamage @ 0x320550 | CAutomobile
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: eDoors | eDoors
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: tComponent | tComponent
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CDamageManager * | CDamageManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DamageMgr.cpp:438
   DWARF DIE: 1127d8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplyDamage(CDamageManager * this, CAutomobile * pAutomobile,
   tComponent Component, float fImpact, float fDamageMultiplier) */

bool __thiscall
CDamageManager::ApplyDamage
          (CDamageManager *this,CAutomobile *pAutomobile,tComponent Component,float fImpact,
          float fDamageMultiplier)

{
  eDoors eVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint8 uVar5;
  eDoors eVar6;
  uint unaff_w23;
  float fVar7;
  
                    /* Unresolved local var: tComponentGroup ComponentGroup@[???]
                       Unresolved local var: float fDamageValue@[???]
                       Unresolved local var: uint8 ComponentNumber@[???] */
  if (((byte)pAutomobile->m_nAutomobileFlags >> 4 & 1) == 0) {
    return false;
  }
                    /* Begin: inline bool GetComponentGroup(CDamageManager * this, tComponent
                       Component, tComponentGroup * pComponentGroup, uint8 * pComponentNumber) */
  if ((int)Component < 0xb) {
    if ((int)Component < 5) {
      if ((int)Component < 1) {
        if ((int)Component < 0) {
          eVar6 = 0xfe;
        }
        else {
          eVar6 = BONNET;
          unaff_w23 = 6;
        }
      }
      else {
        eVar6 = Component + 0xff;
        unaff_w23 = 1;
      }
    }
    else {
      uVar4 = 4;
      if (Component != CT_DOOR_BOOT) {
        uVar4 = 2;
      }
      unaff_w23 = 3;
      if (Component != CT_DOOR_BONNET) {
        unaff_w23 = uVar4;
      }
      eVar6 = Component + 0xfb;
    }
  }
  else {
    unaff_w23 = 0;
    if ((int)Component < 0x10) {
      unaff_w23 = 5;
    }
    eVar6 = Component + 0xf5;
  }
  fVar7 = G_aComponentDamage[unaff_w23] * fImpact * 0.6;
  if (Component != CT_PANEL_WINDSCREEN) {
    fVar7 = G_aComponentDamage[unaff_w23] * fImpact;
  }
  if (fVar7 <= 150.0) {
    return false;
  }
  switch(unaff_w23) {
  case 0:
                    /* Begin: inline bool ProgressPanelDamage(CDamageManager * this, uint8
                       ComponentNumber) */
    goto LAB_00790de4;
  case 1:
                    /* Begin: inline bool ProgressWheelDamage(CDamageManager * this, uint8
                       ComponentNumber)
                       Begin: inline uint32 GetWheelStatus(CDamageManager * this, int32 WheelID) */
    uVar5 = this->m_Wheel[eVar6 & 0xff];
    if (uVar5 != '\x02') {
                    /* Begin: inline void SetWheelStatus(CDamageManager * this, int32 WheelID,
                       uint32 Status) */
      this->m_Wheel[eVar6 & 0xff] = uVar5 + '\x01';
    }
    break;
  case 2:
  case 3:
  case 4:
                    /* Begin: inline bool ProgressDoorDamage(CDamageManager * this, uint8
                       ComponentNumber, CAutomobile * pCar)
                       Unresolved local var: uint32 Status@[???]
                       Begin: inline uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID) */
    eVar1 = eVar6 & 0xff;
    if (eVar1 < MAX_DOORS) {
      uVar5 = this->m_Door[eVar1];
      switch(uVar5) {
      case '\0':
      case '\x01':
        CDoor::Open(pAutomobile->Door + eVar1,0.0);
        uVar5 = '\x02';
        break;
      case '\x02':
        uVar5 = '\x03';
        break;
      case '\x03':
        uVar4 = rand();
        if ((uVar4 & 7) != 0) goto switchD_00790d38_default;
        uVar5 = '\x04';
        break;
      case '\x04':
        goto switchD_00790d6c_caseD_4;
      }
      this->m_Door[eVar1] = uVar5;
      CAutomobile::SetDoorDamage(pAutomobile,eVar6 & 0xff,false);
    }
    break;
  case 5:
                    /* Begin: inline void SetLightStatus(CDamageManager * this, eLights LightID,
                       uint32 Status)
                       Unresolved local var: uint32 lStatus@[???] */
    uVar4 = (eVar6 & 0x7f) << 1;
    this->m_Lights =
         this->m_Lights & (3 << (ulong)(uVar4 & 0x1f) ^ 0xffffffffU) | 1 << (ulong)(uVar4 & 0x1f);
LAB_00790de4:
                    /* Begin: inline uint32 GetPanelStatus(CDamageManager * this, int32 PanelID) */
    uVar2 = (eVar6 & 0x3f) << 2;
    uVar4 = this->m_Panels >> (ulong)(uVar2 & 0x1f) & 0xf;
    if (uVar4 != 3) {
      if (uVar4 == 2) {
        uVar3 = rand();
        if ((eVar6 & 0xff) == REAR_LEFT_DOOR) {
          uVar3 = uVar3 & 1;
        }
        else {
          uVar3 = uVar3 & 7;
        }
        if (uVar3 != 0) break;
      }
                    /* Begin: inline void SetPanelStatus(CDamageManager * this, int32 PanelID,
                       uint32 Status)
                       Unresolved local var: uint32 lStatus@[???] */
      this->m_Panels =
           this->m_Panels & (0xf << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU) |
           uVar4 + 1 << (ulong)(uVar2 & 0x1f);
      if (unaff_w23 == 0) {
        CAutomobile::SetBumperDamage(pAutomobile,eVar6 & 0xff,false);
      }
      else {
        CAutomobile::SetPanelDamage(pAutomobile,eVar6 & 0xff,false);
      }
    }
  }
switchD_00790d38_default:
switchD_00790d6c_caseD_4:
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790c6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x790c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x790c74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x790c74` | **CBRANCH** | `` | `(ram, 0x790d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x790c74` | **INT_RIGHT** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000167, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x790c74` | **INT_AND** | `(unique, 0x1000007d, 1)` | `(unique, 0x1000007c, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x790c74` | **CAST** | `(unique, 0x10000167, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x790c7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000168, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 8 | `0x790c7c` | **CBRANCH** | `` | `(ram, 0x790c94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x790c7c` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 10 | `0x790c88` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000178, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 11 | `0x790c88` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x790c88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x790c88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x790c88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 15 | `0x790c88` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 16 | `0x790c8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0xf5, 4)` | Integer addition |
| 17 | `0x790c90` | **BRANCH** | `` | `(ram, 0x790ce8, 1)` | Unconditional jump to target address |
| 18 | `0x790c98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000016c, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 19 | `0x790c98` | **CBRANCH** | `` | `(ram, 0x790cc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x790c98` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 21 | `0x790c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 22 | `0x790ca8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 23 | `0x790cac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x790cac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x790cac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 26 | `0x790cac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 27 | `0x790cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 28 | `0x790cb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x790cb4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x790cb4` | **COPY** | `(unique, 0x10000157, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 31 | `0x790cb4` | **COPY** | `(unique, 0x1000015b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 32 | `0x790cb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0xfb, 4)` | Integer addition |
| 33 | `0x790cbc` | **BRANCH** | `` | `(ram, 0x790ce8, 1)` | Unconditional jump to target address |
| 34 | `0x790cc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000170, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 35 | `0x790cc4` | **CBRANCH** | `` | `(ram, 0x790cd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x790cc4` | **CAST** | `(unique, 0x10000170, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 37 | `0x790cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0xff, 4)` | Integer addition |
| 38 | `0x790ccc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x790cd0` | **BRANCH** | `` | `(ram, 0x790ce8, 1)` | Unconditional jump to target address |
| 40 | `0x790cd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000174, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x790cd4` | **CBRANCH** | `` | `(ram, 0x790ce4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x790cd4` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 43 | `0x790cd8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x790cdc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 45 | `0x790ce0` | **BRANCH** | `` | `(ram, 0x790ce8, 1)` | Unconditional jump to target address |
| 46 | `0x790ce4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| 47 | `0x790ce8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x790ce8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40b8, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x790cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 50 | `0x790cfc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x790cfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 52 | `0x790cfc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x98cf88, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x790cfc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000a8, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x790d08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 55 | `0x790d0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 56 | `0x790d10` | **CBRANCH** | `` | `(ram, 0x790d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x790d10` | **COPY** | `(unique, 0x1000015f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 58 | `0x790d10` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 59 | `0x790d14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x790d18` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than-or-equal |
| 61 | `0x790d18` | **CBRANCH** | `` | `(ram, 0x790d8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x790d38` | **BRANCHIND** | `` | `(register, 0x40b8, 4)` | Indirect (computed) branch; target from register/memory |
| 63 | `0x790d3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 64 | `0x790d3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x790d3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x790d44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 67 | `0x790d44` | **CBRANCH** | `` | `(ram, 0x790e90, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x790d4c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 69 | `0x790d4c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x790d4c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x790d6c` | **BRANCHIND** | `` | `(unique, 0x49f00, 1)` | Indirect (computed) branch; target from register/memory |
| 72 | `0x790d78` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x790d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x790d80` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 75 | `0x790d84` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 76 | `0x790d88` | **BRANCH** | `` | `(ram, 0x790e7c, 1)` | Unconditional jump to target address |
| 77 | `0x790d98` | **BRANCH** | `` | `(ram, 0x790de4, 1)` | Unconditional jump to target address |
| 78 | `0x790d9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 79 | `0x790d9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x790da4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 81 | `0x790da4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x790da4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x790da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 84 | `0x790dac` | **CBRANCH** | `` | `(ram, 0x790e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x790db0` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer addition |
| 86 | `0x790db4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 87 | `0x790db8` | **BRANCH** | `` | `(ram, 0x790e90, 1)` | Unconditional jump to target address |
| 88 | `0x790dbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x790dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x790dc8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000088, 4), (const, 0x1, 4)` | Left bit shift |
| 91 | `0x790dc8` | **INT_AND** | `(unique, 0x10000088, 4)` | `(register, 0x40b0, 4), (const, 0x7f, 4)` | Bitwise AND |
| 92 | `0x790dd0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 93 | `0x790dd0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x790dd0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x3, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 95 | `0x790dd4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 96 | `0x790dd4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 97 | `0x790dd8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 98 | `0x790dd8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x790dd8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 100 | `0x790ddc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2b900, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 101 | `0x790de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 102 | `0x790de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x790de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x790de4` | **INT_AND** | `(register, 0x40a8, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 105 | `0x790de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x790de8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000090, 4), (const, 0x2, 4)` | Left bit shift |
| 107 | `0x790de8` | **INT_AND** | `(unique, 0x10000090, 4)` | `(register, 0x40b0, 4), (const, 0x3f, 4)` | Bitwise AND |
| 108 | `0x790dec` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 109 | `0x790dec` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x790dec` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 111 | `0x790df0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Bitwise AND |
| 112 | `0x790df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 113 | `0x790df8` | **CBRANCH** | `` | `(ram, 0x790e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x790dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 115 | `0x790e00` | **CBRANCH** | `` | `(ram, 0x790e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x790e04` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 117 | `0x790e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 118 | `0x790e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 119 | `0x790e10` | **CBRANCH** | `` | `(ram, 0x790e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x790e14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 121 | `0x790e1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 122 | `0x790e20` | **INT_NOTEQUAL** | `(unique, 0x10000148, 1)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x790e20` | **CBRANCH** | `` | `(ram, 0x790e90, 1), (unique, 0x10000148, 1)` | Conditional branch based on boolean condition |
| 124 | `0x790e20` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(unique, 0x24300, 4), (unique, 0x30a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x790e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x790e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x790e2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x790e30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 129 | `0x790e30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x790e30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0xf, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 131 | `0x790e34` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 132 | `0x790e34` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 133 | `0x790e38` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 134 | `0x790e38` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x790e38` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 136 | `0x790e3c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2b900, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 137 | `0x790e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 138 | `0x790e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x790e50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x790e50` | **CBRANCH** | `` | `(ram, 0x790e5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x790e54` | **CALL** | `` | `(ram, 0x3288f0, 8), (register, 0x4008, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 142 | `0x790e58` | **BRANCH** | `` | `(ram, 0x790e90, 1)` | Unconditional jump to target address |
| 143 | `0x790e5c` | **CALL** | `` | `(ram, 0x323990, 8), (register, 0x4008, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 144 | `0x790e60` | **BRANCH** | `` | `(ram, 0x790e90, 1)` | Unconditional jump to target address |
| 145 | `0x790e64` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 146 | `0x790e68` | **BRANCH** | `` | `(ram, 0x790e7c, 1)` | Unconditional jump to target address |
| 147 | `0x790e6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 148 | `0x790e70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 149 | `0x790e74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x790e74` | **CBRANCH** | `` | `(ram, 0x790e90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x790e78` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 152 | `0x790e7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 153 | `0x790e7c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x49f00, 1), (register, 0x4048, 1), (register, 0x4048, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x790e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4048, 1)` | Store value to memory address |
| 155 | `0x790e8c` | **CALL** | `` | `(ram, 0x320550, 8), (register, 0x4008, 8), (unique, 0x24300, 4), (con...` | Direct function call |
| 156 | `0x790ea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 157 | `0x790ea8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x790ea8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x790ea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 160 | `0x790ea8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 161 | `0x790ea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| unaff_w23 | (unique, 0x3b200, 4) | ? | — | 734 | 1541 | 807 |
| unaff_w23 | (unique, 0x3b200, 4) | ? | — | 71 | 734 | 663 |
| unaff_w23 | (unique, 0x3b200, 4) | ? | — | 731 | 1541 | 810 |
| unaff_w23 | (unique, 0x10000157, 4) | ? | — | 731 | 1592 | 861 |
| unaff_w23 | (unique, 0x1000015b, 4) | ? | — | 731 | 1593 | 862 |
| unaff_w23 | (register, 0x4040, 4) | ? | — | 734 | 999 | 265 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 103 | 1541 | 1438 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 1541 | 1543 | 2 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 1541 | 1542 | 1 |
| unaff_w23 | (register, 0x40b8, 4) | ? | — | 1541 | 1541 | 0 |
| fVar7 | (unique, 0x1000015f, 4) | ? | — | 1149 | 1594 | 445 |
| fVar7 | (unique, 0x10000163, 4) | ? | — | 1149 | 1595 | 446 |
| fVar7 | (register, 0x5000, 4) | ? | — | 153 | 1149 | 996 |
| eVar1 | (unique, 0x24300, 4) | ? | — | 453 | 1591 | 1138 |
| uVar2 | (unique, 0x7f400, 4) | ? | — | 354 | 429 | 75 |
| uVar5 | (unique, 0x49f00, 1) | ? | — | 476 | 1448 | 972 |
| uVar5 | (unique, 0x49f00, 1) | ? | — | 535 | 551 | 16 |
| uVar5 | (register, 0x4048, 1) | ? | — | 522 | 1448 | 926 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1445 | 1448 | 3 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1446 | 1448 | 2 |
| uVar5 | (register, 0x4048, 1) | ? | — | 1447 | 1448 | 1 |
| eVar6 | (unique, 0x22f00, 4) | ? | — | 78 | 1368 | 1290 |
| eVar6 | (unique, 0x22f00, 4) | ? | — | 273 | 1368 | 1095 |
| eVar6 | (unique, 0x22f00, 4) | ? | — | 293 | 1368 | 1075 |
| eVar6 | (register, 0x40b0, 4) | ? | — | 386 | 1443 | 1057 |
| eVar6 | (register, 0x40b0, 4) | ? | — | 1368 | 1370 | 2 |
| eVar6 | (register, 0x40b0, 4) | ? | — | 1368 | 1369 | 1 |
| Component | (register, 0x4010, 4) | ? | — | 78 | 1601 | 1523 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 449 | 1581 | 1132 |
| uVar3 | (unique, 0x30a00, 4) | ? | — | 403 | 1581 | 1178 |
| uVar3 | (unique, 0x10000149, 4) | ? | — | 451 | 1581 | 1130 |
| uVar3 | (register, 0x4000, 4) | ? | — | 389 | 449 | 60 |
| pAutomobile | (register, 0x4008, 8) | ? | — | 444 | 1569 | 1125 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 361 | 417 | 56 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 733 | 1593 | 860 |
| uVar4 | (unique, 0x7f400, 4) | ? | — | 326 | 338 | 12 |
| uVar4 | (register, 0x4000, 4) | ? | — | 563 | 564 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 733 | 1000 | 267 |
| uVar4 | (register, 0x4048, 4) | ? | — | 733 | 1029 | 296 |
| fDamageMultiplier | (register, 0x5020, 4) | ? | — | — | — | — |
| fImpact | (register, 0x5000, 4) | ? | — | 118 | 118 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1565 | 1579 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Component | tComponent | 1 |
| pAutomobile | CAutomobile * | 1 |
| fDamageMultiplier | float | 1 |
| fImpact | float | 1 |
| this | CDamageManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| unaff_w23 | (unique, 0x3b200, 4) | 0x790c88 | MULTIEQUAL@0x790ce8 |
| unaff_w23 | (unique, 0x3b200, 4) | 0x790cb4 | MULTIEQUAL@0x790ce8 |
| unaff_w23 | (register, 0x40b8, 4) | 0x790ce8 | INT_ZEXT@0x790cfc, BRANCHIND@0x790d38, INT_EQUAL@0x790e50 |
| fVar7 | (register, 0x5000, 4) | 0x790d14 | FLOAT_LESSEQUAL@0x790d18 |
| uVar5 | (register, 0x4048, 1) | 0x790e7c | STORE@0x790e88 |
| eVar6 | (register, 0x40b0, 4) | 0x790ce8 | INT_AND@0x790dc8, INT_AND@0x790d3c, INT_AND@0x790e7c, INT_AND@0x790d9c, INT_AND@0x790de... |
| uVar3 | (unique, 0x10000149, 4) | 0x790e20 | INT_NOTEQUAL@0x790e20 |
| uVar4 | (unique, 0x3b200, 4) | 0x790cac | COPY@0x790cb4 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 115

## Decompiler AST

Nodes: 369 | Edges: 368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790c50 | — |
| block_1 | BlockNode | B1 | 0x790d8c | — |
| block_2 | BlockNode | B2 | 0x790c78 | — |
| block_3 | BlockNode | B3 | 0x790c94 | — |
| block_4 | BlockNode | B4 | 0x790cc0 | — |
| block_5 | BlockNode | B5 | 0x790cd4 | — |
| block_6 | BlockNode | B6 | 0x790ce4 | — |
| block_7 | BlockNode | B7 | 0x790cd8 | — |
| block_8 | BlockNode | B8 | 0x790cc8 | — |
| block_9 | BlockNode | B9 | 0x790c9c | — |
| block_10 | BlockNode | B10 | 0x790cac | — |
| block_11 | BlockNode | B11 | 0x790cac | — |
| block_12 | BlockNode | B12 | 0x790cb4 | — |
| block_13 | BlockNode | B13 | 0x790cb4 | — |
| block_14 | BlockNode | B14 | 0x790c80 | — |
| block_15 | BlockNode | B15 | 0x790c88 | — |
| block_16 | BlockNode | B16 | 0x790c88 | — |
| block_17 | BlockNode | B17 | 0x790ce8 | — |
| block_18 | BlockNode | B18 | 0x790d10 | — |
| block_19 | BlockNode | B19 | 0x790d14 | — |
| block_20 | BlockNode | B20 | 0x790d8c | — |
| block_21 | BlockNode | B21 | 0x790d1c | — |
| block_22 | BlockNode | B22 | 0x790dbc | — |
| block_23 | BlockNode | B23 | 0x790d3c | — |
| block_24 | BlockNode | B24 | 0x790d48 | — |
| block_25 | BlockNode | B25 | 0x790e6c | — |
| block_26 | BlockNode | B26 | 0x790e78 | — |
| block_27 | BlockNode | B27 | 0x790e64 | — |
| block_28 | BlockNode | B28 | 0x790d70 | — |
| block_29 | BlockNode | B29 | 0x790e7c | — |
| block_30 | BlockNode | B30 | 0x790d9c | — |
| block_31 | BlockNode | B31 | 0x790db0 | — |
| block_32 | BlockNode | B32 | 0x790d94 | — |
| block_33 | BlockNode | B33 | 0x790de4 | — |
| block_34 | BlockNode | B34 | 0x790dfc | — |
| block_35 | BlockNode | B35 | 0x790e04 | — |
| block_36 | BlockNode | B36 | 0x790e1c | — |
| block_37 | BlockNode | B37 | 0x790e14 | — |
| block_38 | BlockNode | B38 | 0x790e20 | — |
| block_39 | BlockNode | B39 | 0x790e24 | — |
| block_40 | BlockNode | B40 | 0x790e5c | — |
| block_41 | BlockNode | B41 | 0x790e54 | — |
| block_42 | BlockNode | B42 | 0x790e90 | — |
| block_43 | BlockNode | B43 | 0x790e94 | — |
| stmt_0 | StmtNode | load | 0x790c6c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x790c6c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xa84, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790c74 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007d, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x790c74 | 3 |
| expr_7 | ExprNode | None (ram, 0x790d8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x790c74 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x10000167, 1), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790c74 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x1000007c, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x790c74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000167, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x790c7c | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000168, 4), (const, 0xb, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x790c7c | 8 |
| expr_17 | ExprNode | None (ram, 0x790c94, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x790c7c | 9 |
| expr_19 | ExprNode | (unique, 0x10000168, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x790c88 | 10 |
| expr_21 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000178, 4), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x790c88 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x790c88 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x790c88 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x790c88 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x790c88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000178, 4) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x790c8c | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0xf5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x790c90 | 17 |
| expr_35 | ExprNode | None (ram, 0x790ce8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x790c98 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000016c, 4), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x790c98 | 19 |
| expr_39 | ExprNode | None (ram, 0x790cc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x790c98 | 20 |
| expr_41 | ExprNode | (unique, 0x1000016c, 4) (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x790c9c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x790ca8 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x790cac | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x790cac | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x790cac | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x790cac | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x790cb0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x790cb4 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x790cb4 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000157, 4), (unique, 0x1000015b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x790cb4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000157, 4) (register, 0x4050, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x790cb4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x790cb8 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0xfb, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x790cbc | 33 |
| expr_67 | ExprNode | None (ram, 0x790ce8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x790cc4 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000170, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x790cc4 | 35 |
| expr_71 | ExprNode | None (ram, 0x790cd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x790cc4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000170, 4) (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x790cc8 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0xff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x790ccc | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x790cd0 | 39 |
| expr_79 | ExprNode | None (ram, 0x790ce8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x790cd4 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000174, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x790cd4 | 41 |
| expr_83 | ExprNode | None (ram, 0x790ce4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x790cd4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000174, 4) (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x790cd8 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x790cdc | 44 |
| expr_89 | ExprNode | (register, 0x40b8, 4) (const, 0x6, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x790ce0 | 45 |
| expr_91 | ExprNode | None (ram, 0x790ce8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x790ce4 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 4) (const, 0xfe, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x790ce8 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x790ce8 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x790cf8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x790cfc | 50 |
| expr_101 | ExprNode | (unique, 0x1a3700, 8) (register, 0x40b8, 4) | — | — |
| stmt_102 | StmtNode | load | 0x790cfc | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x790cfc | 52 |
| expr_105 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x98cf88, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x790cfc | 53 |
| expr_107 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000a8, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x790d08 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x790d0c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x790d10 | 56 |
| expr_113 | ExprNode | None (ram, 0x790d14, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x790d10 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015f, 4) (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x790d10 | 58 |
| expr_117 | ExprNode | (unique, 0x10000163, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x790d14 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x1000015f, 4), (unique, 0x10000163, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x790d18 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x790d18 | 61 |
| expr_123 | ExprNode | None (ram, 0x790d8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x790d38 | 62 |
| expr_125 | ExprNode | None (register, 0x40b8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x790d3c | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x790d3c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x790d3c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x790d44 | 66 |
| expr_133 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x790d44 | 67 |
| expr_135 | ExprNode | None (ram, 0x790e90, 1), (unique, 0x1d00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x790d4c | 68 |
| expr_137 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x790d4c | 69 |
| expr_139 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x790d4c | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d0, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_142 | StmtNode | branch | 0x790d6c | 71 |
| expr_143 | ExprNode | None (unique, 0x49f00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x790d78 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x770, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x790d78 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f0, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_148 | StmtNode | call | 0x790d80 | 74 |
| expr_149 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x790d84 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x790d88 | 76 |
| expr_153 | ExprNode | None (ram, 0x790e7c, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x790d98 | 77 |
| expr_155 | ExprNode | None (ram, 0x790de4, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x790d9c | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x790d9c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_160 | StmtNode | load | 0x790da4 | 80 |
| expr_161 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x790da4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x790da4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x10000110, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x790da8 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x2, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x790dac | 84 |
| expr_169 | ExprNode | None (ram, 0x790e90, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x790db0 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | store | 0x790db4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x790db8 | 87 |
| expr_175 | ExprNode | None (ram, 0x790e90, 1) | — | — |
| stmt_176 | StmtNode | load | 0x790dbc | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x790dbc | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x790dc8 | 90 |
| expr_181 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000088, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x790dc8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000088, 4) (register, 0x40b0, 4), (const, 0x7f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x790dd0 | 92 |
| expr_185 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x790dd0 | 93 |
| expr_187 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x790dd0 | 94 |
| expr_189 | ExprNode | (unique, 0x4f200, 4) (const, 0x3, 4), (unique, 0x4f000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x790dd4 | 95 |
| expr_191 | ExprNode | (unique, 0x2b700, 4) (unique, 0x4f200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x790dd4 | 96 |
| expr_193 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x790dd8 | 97 |
| expr_195 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x790dd8 | 98 |
| expr_197 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x790dd8 | 99 |
| expr_199 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x790ddc | 100 |
| expr_201 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2b900, 4), (unique, 0x4f200, 4) | — | — |
| stmt_202 | StmtNode | store | 0x790de0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x790de0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | load | 0x790de4 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x790de4 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 4) (register, 0x40b0, 4), (const, 0xff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x790de4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x790de8 | 106 |
| expr_213 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000090, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x790de8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000090, 4) (register, 0x40b0, 4), (const, 0x3f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x790dec | 108 |
| expr_217 | ExprNode | (unique, 0x50000, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x790dec | 109 |
| expr_219 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x790dec | 110 |
| expr_221 | ExprNode | (unique, 0x50400, 4) (unique, 0x48f00, 4), (unique, 0x50200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x790df0 | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0xf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x790df4 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x790df8 | 113 |
| expr_227 | ExprNode | None (ram, 0x790e90, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x790dfc | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x790e00 | 115 |
| expr_231 | ExprNode | None (ram, 0x790e24, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x790e04 | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xff, 4) | — | — |
| stmt_234 | StmtNode | call | 0x790e08 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x790e0c | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x790e10 | 119 |
| expr_239 | ExprNode | None (ram, 0x790e1c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x790e14 | 120 |
| expr_241 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x790e1c | 121 |
| expr_243 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x790e20 | 122 |
| expr_245 | ExprNode | (unique, 0x10000148, 1) (unique, 0x10000149, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x790e20 | 123 |
| expr_247 | ExprNode | None (ram, 0x790e90, 1), (unique, 0x10000148, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x790e20 | 124 |
| expr_249 | ExprNode | (unique, 0x10000149, 4) (unique, 0x24300, 4), (unique, 0x30a00, 4) | — | — |
| stmt_250 | StmtNode | load | 0x790e24 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x790e24 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x790e2c | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x790e30 | 128 |
| expr_257 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x790e30 | 129 |
| expr_259 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x790e30 | 130 |
| expr_261 | ExprNode | (unique, 0x4f200, 4) (const, 0xf, 4), (unique, 0x4f000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x790e34 | 131 |
| expr_263 | ExprNode | (unique, 0x2b700, 4) (unique, 0x4f200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x790e34 | 132 |
| expr_265 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x790e38 | 133 |
| expr_267 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x790e38 | 134 |
| expr_269 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x790e38 | 135 |
| expr_271 | ExprNode | (unique, 0x4f200, 4) (unique, 0x22f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x790e3c | 136 |
| expr_273 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2b900, 4), (unique, 0x4f200, 4) | — | — |
| stmt_274 | StmtNode | store | 0x790e4c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x790e4c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x790e50 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x790e50 | 140 |
| expr_281 | ExprNode | None (ram, 0x790e5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | call | 0x790e54 | 141 |
| expr_283 | ExprNode | None (ram, 0x3288f0, 8), (register, 0x4008, 8), (register, 0x40a8, 4), (const... | — | — |
| stmt_284 | StmtNode | branch | 0x790e58 | 142 |
| expr_285 | ExprNode | None (ram, 0x790e90, 1) | — | — |
| stmt_286 | StmtNode | call | 0x790e5c | 143 |
| expr_287 | ExprNode | None (ram, 0x323990, 8), (register, 0x4008, 8), (register, 0x40a8, 4), (const... | — | — |
| stmt_288 | StmtNode | branch | 0x790e60 | 144 |
| expr_289 | ExprNode | None (ram, 0x790e90, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x790e64 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 1) (const, 0x3, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x790e68 | 146 |
| expr_293 | ExprNode | None (ram, 0x790e7c, 1) | — | — |
| stmt_294 | StmtNode | call | 0x790e6c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x790e70 | 148 |
| expr_297 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x790e74 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x790e74 | 150 |
| expr_301 | ExprNode | None (ram, 0x790e90, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x790e78 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x790e7c | 152 |
| expr_305 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x790e7c | 153 |
| expr_307 | ExprNode | (register, 0x4048, 1) (unique, 0x49f00, 1), (register, 0x4048, 1), (register,... | — | — |
| stmt_308 | StmtNode | store | 0x790e88 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4048, 1) | — | — |
| stmt_310 | StmtNode | call | 0x790e8c | 155 |
| expr_311 | ExprNode | None (ram, 0x320550, 8), (register, 0x4008, 8), (unique, 0x24300, 4), (const,... | — | — |
| stmt_312 | StmtNode | return | 0x790ea8 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x790ea8 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x790ea8 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | return | 0x790ea8 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x790ea8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | return | 0x790ea8 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790c6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x790c6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xa84, 8) | inferred |
| 2 | 0x790c74 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007d, 1), (const, 0x0, 1) | inferred |
| 3 | 0x790c74 | if ((unique, 0x30c00, 1)) goto (ram, 0x790d8c, 1) |  | (ram, 0x790d8c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x790c74 | (unique, 0x1000007c, 1) = int_right((unique, 0x10000167, 1), (const, 0x4, 4)) | (unique, 0x1000007c, 1) | (unique, 0x10000167, 1), (const, 0x4, 4) | inferred |
| 5 | 0x790c74 | (unique, 0x1000007d, 1) = int_and((unique, 0x1000007c, 1), (const, 0x1, 1)) | (unique, 0x1000007d, 1) | (unique, 0x1000007c, 1), (const, 0x1, 1) | inferred |
| 6 | 0x790c74 | (unique, 0x10000167, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000167, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x790c7c | (unique, 0x2400, 1) = int_sless((unique, 0x10000168, 4), (const, 0xb, 4)) | (unique, 0x2400, 1) | (unique, 0x10000168, 4), (const, 0xb, 4) | inferred |
| 8 | 0x790c7c | if ((unique, 0x2400, 1)) goto (ram, 0x790c94, 1) |  | (ram, 0x790c94, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x790c7c | (unique, 0x10000168, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000168, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x790c88 | (unique, 0x4100, 1) = int_sless((unique, 0x10000178, 4), (const, 0x10, 4)) | (unique, 0x4100, 1) | (unique, 0x10000178, 4), (const, 0x10, 4) | inferred |
| 11 | 0x790c88 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x790c88 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 13 | 0x790c88 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x790c88 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 15 | 0x790c88 | (unique, 0x10000178, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000178, 4) | (register, 0x4010, 4) | inferred |
| 16 | 0x790c8c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0xf5, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0xf5, 4) | exact |
| 17 | 0x790c90 | branch((ram, 0x790ce8, 1)) |  | (ram, 0x790ce8, 1) | inferred |
| 18 | 0x790c98 | (unique, 0x2400, 1) = int_sless((unique, 0x1000016c, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x1000016c, 4), (const, 0x5, 4) | inferred |
| 19 | 0x790c98 | if ((unique, 0x2400, 1)) goto (ram, 0x790cc0, 1) |  | (ram, 0x790cc0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x790c98 | (unique, 0x1000016c, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000016c, 4) | (register, 0x4010, 4) | inferred |
| 21 | 0x790c9c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 22 | 0x790ca8 | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 23 | 0x790cac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x790cac | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 25 | 0x790cac | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 26 | 0x790cac | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 27 | 0x790cb0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 28 | 0x790cb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x790cb4 | (unique, 0x3b200, 4) = phi((unique, 0x10000157, 4), (unique, 0x1000015b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000157, 4), (unique, 0x1000015b, 4) | inferred |
| 30 | 0x790cb4 | (unique, 0x10000157, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000157, 4) | (register, 0x4050, 4) | inferred |
| 31 | 0x790cb4 | (unique, 0x1000015b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000015b, 4) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x790cb8 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0xfb, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0xfb, 4) | exact |
| 33 | 0x790cbc | branch((ram, 0x790ce8, 1)) |  | (ram, 0x790ce8, 1) | inferred |
| 34 | 0x790cc4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000170, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000170, 4), (const, 0x1, 4) | inferred |
| 35 | 0x790cc4 | if ((unique, 0x2400, 1)) goto (ram, 0x790cd4, 1) |  | (ram, 0x790cd4, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x790cc4 | (unique, 0x10000170, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000170, 4) | (register, 0x4010, 4) | inferred |
| 37 | 0x790cc8 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0xff, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0xff, 4) | exact |
| 38 | 0x790ccc | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 39 | 0x790cd0 | branch((ram, 0x790ce8, 1)) |  | (ram, 0x790ce8, 1) | inferred |
| 40 | 0x790cd4 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000174, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000174, 4), (const, 0x0, 4) | inferred |
| 41 | 0x790cd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x790ce4, 1) |  | (ram, 0x790ce4, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x790cd4 | (unique, 0x10000174, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000174, 4) | (register, 0x4010, 4) | inferred |
| 43 | 0x790cd8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x790cdc | (register, 0x40b8, 4) = copy((const, 0x6, 4)) | (register, 0x40b8, 4) | (const, 0x6, 4) | inferred |
| 45 | 0x790ce0 | branch((ram, 0x790ce8, 1)) |  | (ram, 0x790ce8, 1) | inferred |
| 46 | 0x790ce4 | (register, 0x40b0, 4) = copy((const, 0xfe, 4)) | (register, 0x40b0, 4) | (const, 0xfe, 4) | inferred |
| 47 | 0x790ce8 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (... | inferred |
| 48 | 0x790ce8 | (register, 0x40b8, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4), (register, 0x40b8, 4), ... | inferred |
| 49 | 0x790cf8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 50 | 0x790cfc | (unique, 0x1a3700, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0x1a3700, 8) | (register, 0x40b8, 4) | inferred |
| 51 | 0x790cfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 52 | 0x790cfc | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x98cf88, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x98cf88, 8) | inferred |
| 53 | 0x790cfc | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000a8, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 54 | 0x790d08 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x790d0c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 56 | 0x790d10 | if ((register, 0x108, 1)) goto (ram, 0x790d14, 1) |  | (ram, 0x790d14, 1), (register, 0x108, 1) | inferred |
| 57 | 0x790d10 | (unique, 0x1000015f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000015f, 4) | (register, 0x5020, 4) | inferred |
| 58 | 0x790d10 | (unique, 0x10000163, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000163, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x790d14 | (register, 0x5000, 4) = phi((unique, 0x1000015f, 4), (unique, 0x10000163, 4)) | (register, 0x5000, 4) | (unique, 0x1000015f, 4), (unique, 0x10000163, 4) | inferred |
| 60 | 0x790d18 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43160000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 61 | 0x790d18 | if ((unique, 0x2b00, 1)) goto (ram, 0x790d8c, 1) |  | (ram, 0x790d8c, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x790d38 | goto *((register, 0x40b8, 4)) |  | (register, 0x40b8, 4) | inferred |
| 63 | 0x790d3c | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 64 | 0x790d3c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 65 | 0x790d3c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 66 | 0x790d44 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 67 | 0x790d44 | if ((unique, 0x1d00, 1)) goto (ram, 0x790e90, 1) |  | (ram, 0x790e90, 1), (unique, 0x1d00, 1) | inferred |
| 68 | 0x790d4c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 69 | 0x790d4c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 70 | 0x790d4c | (register, 0x40a0, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 71 | 0x790d6c | goto *((unique, 0x49f00, 1)) |  | (unique, 0x49f00, 1) | inferred |
| 72 | 0x790d78 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x770, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x770, 8) | inferred |
| 73 | 0x790d78 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f0, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 74 | 0x790d80 | (ram, 0x32e460, 8)((unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 75 | 0x790d84 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 76 | 0x790d88 | branch((ram, 0x790e7c, 1)) |  | (ram, 0x790e7c, 1) | inferred |
| 77 | 0x790d98 | branch((ram, 0x790de4, 1)) |  | (ram, 0x790de4, 1) | inferred |
| 78 | 0x790d9c | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 79 | 0x790d9c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 80 | 0x790da4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 81 | 0x790da4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 82 | 0x790da4 | (register, 0x4040, 8) = ptradd((unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000110, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 83 | 0x790da8 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2, 1) | inferred |
| 84 | 0x790dac | if ((register, 0x108, 1)) goto (ram, 0x790e90, 1) |  | (ram, 0x790e90, 1), (register, 0x108, 1) | inferred |
| 85 | 0x790db0 | (unique, 0x74700, 1) = (unique, 0x49f00, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | exact |
| 86 | 0x790db4 | *((register, 0x4040, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | exact |
| 87 | 0x790db8 | branch((ram, 0x790e90, 1)) |  | (ram, 0x790e90, 1) | inferred |
| 88 | 0x790dbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x790dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 90 | 0x790dc8 | (unique, 0x7f400, 4) = int_left((unique, 0x10000088, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000088, 4), (const, 0x1, 4) | inferred |
| 91 | 0x790dc8 | (unique, 0x10000088, 4) = int_and((register, 0x40b0, 4), (const, 0x7f, 4)) | (unique, 0x10000088, 4) | (register, 0x40b0, 4), (const, 0x7f, 4) | inferred |
| 92 | 0x790dd0 | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 93 | 0x790dd0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 94 | 0x790dd0 | (unique, 0x4f200, 4) = int_left((const, 0x3, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x3, 4), (unique, 0x4f000, 8) | inferred |
| 95 | 0x790dd4 | (unique, 0x2b700, 4) = int_xor((unique, 0x4f200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x4f200, 4), (const, 0xffffffff, 4) | inferred |
| 96 | 0x790dd4 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 97 | 0x790dd8 | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 98 | 0x790dd8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 99 | 0x790dd8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 100 | 0x790ddc | (unique, 0x5a100, 4) = int_or((unique, 0x2b900, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x2b900, 4), (unique, 0x4f200, 4) | inferred |
| 101 | 0x790de0 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 102 | 0x790de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 103 | 0x790de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x790de4 | (register, 0x40a8, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (register, 0x40a8, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 105 | 0x790de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 106 | 0x790de8 | (unique, 0x7f400, 4) = int_left((unique, 0x10000090, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000090, 4), (const, 0x2, 4) | inferred |
| 107 | 0x790de8 | (unique, 0x10000090, 4) = int_and((register, 0x40b0, 4), (const, 0x3f, 4)) | (unique, 0x10000090, 4) | (register, 0x40b0, 4), (const, 0x3f, 4) | inferred |
| 108 | 0x790dec | (unique, 0x50000, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 109 | 0x790dec | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 110 | 0x790dec | (unique, 0x50400, 4) = int_right((unique, 0x48f00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48f00, 4), (unique, 0x50200, 8) | inferred |
| 111 | 0x790df0 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0xf, 4) | inferred |
| 112 | 0x790df4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 113 | 0x790df8 | if ((register, 0x108, 1)) goto (ram, 0x790e90, 1) |  | (ram, 0x790e90, 1), (register, 0x108, 1) | inferred |
| 114 | 0x790dfc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 115 | 0x790e00 | if ((register, 0x108, 1)) goto (ram, 0x790e24, 1) |  | (ram, 0x790e24, 1), (register, 0x108, 1) | inferred |
| 116 | 0x790e04 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 117 | 0x790e08 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 118 | 0x790e0c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 119 | 0x790e10 | if ((register, 0x108, 1)) goto (ram, 0x790e1c, 1) |  | (ram, 0x790e1c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x790e14 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 121 | 0x790e1c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 122 | 0x790e20 | (unique, 0x10000148, 1) = int_notequal((unique, 0x10000149, 4), (const, 0x0, 4)) | (unique, 0x10000148, 1) | (unique, 0x10000149, 4), (const, 0x0, 4) | inferred |
| 123 | 0x790e20 | if ((unique, 0x10000148, 1)) goto (ram, 0x790e90, 1) |  | (ram, 0x790e90, 1), (unique, 0x10000148, 1) | inferred |
| 124 | 0x790e20 | (unique, 0x10000149, 4) = phi((unique, 0x24300, 4), (unique, 0x30a00, 4)) | (unique, 0x10000149, 4) | (unique, 0x24300, 4), (unique, 0x30a00, 4) | inferred |
| 125 | 0x790e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x790e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 127 | 0x790e2c | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 128 | 0x790e30 | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 129 | 0x790e30 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 130 | 0x790e30 | (unique, 0x4f200, 4) = int_left((const, 0xf, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0xf, 4), (unique, 0x4f000, 8) | inferred |
| 131 | 0x790e34 | (unique, 0x2b700, 4) = int_xor((unique, 0x4f200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x4f200, 4), (const, 0xffffffff, 4) | inferred |
| 132 | 0x790e34 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 133 | 0x790e38 | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 134 | 0x790e38 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 135 | 0x790e38 | (unique, 0x4f200, 4) = int_left((unique, 0x22f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x22f00, 4), (unique, 0x4f000, 8) | inferred |
| 136 | 0x790e3c | (unique, 0x5a100, 4) = int_or((unique, 0x2b900, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x2b900, 4), (unique, 0x4f200, 4) | inferred |
| 137 | 0x790e4c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 138 | 0x790e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 139 | 0x790e50 | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 140 | 0x790e50 | if ((unique, 0x31500, 1)) goto (ram, 0x790e5c, 1) |  | (ram, 0x790e5c, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x790e54 | (ram, 0x3288f0, 8)((register, 0x4008, 8), (register, 0x40a8, 4), (const, 0x0, 1)) |  | (ram, 0x3288f0, 8), (register, 0x4008, 8), (register, 0x40a8, 4), (... | inferred |
| 142 | 0x790e58 | branch((ram, 0x790e90, 1)) |  | (ram, 0x790e90, 1) | inferred |
| 143 | 0x790e5c | (ram, 0x323990, 8)((register, 0x4008, 8), (register, 0x40a8, 4), (const, 0x0, 1)) |  | (ram, 0x323990, 8), (register, 0x4008, 8), (register, 0x40a8, 4), (... | inferred |
| 144 | 0x790e60 | branch((ram, 0x790e90, 1)) |  | (ram, 0x790e90, 1) | inferred |
| 145 | 0x790e64 | (register, 0x4048, 1) = copy((const, 0x3, 1)) | (register, 0x4048, 1) | (const, 0x3, 1) | inferred |
| 146 | 0x790e68 | branch((ram, 0x790e7c, 1)) |  | (ram, 0x790e7c, 1) | inferred |
| 147 | 0x790e6c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 148 | 0x790e70 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 149 | 0x790e74 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 150 | 0x790e74 | if ((unique, 0x31300, 1)) goto (ram, 0x790e90, 1) |  | (ram, 0x790e90, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x790e78 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 152 | 0x790e7c | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 153 | 0x790e7c | (register, 0x4048, 1) = phi((unique, 0x49f00, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x49f00, 1), (register, 0x4048, 1), (register, 0x4048, 1),... | inferred |
| 154 | 0x790e88 | *((register, 0x40a0, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4048, 1) | exact |
| 155 | 0x790e8c | (ram, 0x320550, 8)((register, 0x4008, 8), (unique, 0x24300, 4), (const, 0x0, 1)) |  | (ram, 0x320550, 8), (register, 0x4008, 8), (unique, 0x24300, 4), (c... | inferred |
| 156 | 0x790ea8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 157 | 0x790ea8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x790ea8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x790ea8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 160 | 0x790ea8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 161 | 0x790ea8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x790c50\n0x790c74"]
    BB1["Block 1\n0x790d8c\n0x790ea8"]
    BB2["Block 2\n0x790c78\n0x790c7c"]
    BB3["Block 3\n0x790c94\n0x790c98"]
    BB4["Block 4\n0x790cc0\n0x790cc4"]
    BB5["Block 5\n0x790cd4\n0x790cd4"]
    BB6["Block 6\n0x790ce4\n0x790ce4"]
    BB7["Block 7\n0x790cd8\n0x790ce0"]
    BB8["Block 8\n0x790cc8\n0x790cd0"]
    BB9["Block 9\n0x790c9c\n0x790cac"]
    BB10["Block 10\n0x790cac\n0x790cac"]
    BB11["Block 11\n0x790cac\n0x790cb4"]
    BB12["Block 12\n0x790cb4\n0x790cb4"]
    BB13["Block 13\n0x790cb4\n0x790cbc"]
    BB14["Block 14\n0x790c80\n0x790c88"]
    BB15["Block 15\n0x790c88\n0x790c88"]
    BB16["Block 16\n0x790c88\n0x790c90"]
    BB17["Block 17\n0x790ce8\n0x790d10"]
    BB18["Block 18\n0x790d10\n0x790d10"]
    BB19["Block 19\n0x790d14\n0x790d18"]
    BB20["Block 20\n0x790d8c\n0x790ea8"]
    BB21["Block 21\n0x790d1c\n0x790d38"]
    BB22["Block 22\n0x790dbc\n0x790de0"]
    BB23["Block 23\n0x790d3c\n0x790d44"]
    BB24["Block 24\n0x790d48\n0x790d6c"]
    BB25["Block 25\n0x790e6c\n0x790e74"]
    BB26["Block 26\n0x790e78\n0x790e78"]
    BB27["Block 27\n0x790e64\n0x790e68"]
    BB28["Block 28\n0x790d70\n0x790d88"]
    BB29["Block 29\n0x790e7c\n0x790e8c"]
    BB30["Block 30\n0x790d9c\n0x790dac"]
    BB31["Block 31\n0x790db0\n0x790db8"]
    BB32["Block 32\n0x790d94\n0x790d98"]
    BB33["Block 33\n0x790de4\n0x790df8"]
    BB34["Block 34\n0x790dfc\n0x790e00"]
    BB35["Block 35\n0x790e04\n0x790e10"]
    BB36["Block 36\n0x790e1c\n0x790e20"]
    BB37["Block 37\n0x790e14\n0x790e14"]
    BB38["Block 38\n0x790e20\n0x790e20"]
    BB39["Block 39\n0x790e24\n0x790e50"]
    BB40["Block 40\n0x790e5c\n0x790e60"]
    BB41["Block 41\n0x790e54\n0x790e58"]
    BB42["Block 42\n0x790e90\n0x790e90"]
    BB43["Block 43\n0x790e94\n0x790ea8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"switch case"| BB32
    BB21 -->|"switch case"| BB30
    BB21 -->|"switch case"| BB23
    BB21 -->|"switch case"| BB22
    BB21 -->|"switch case"| BB42
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"switch case"| BB28
    BB24 -->|"switch case"| BB27
    BB24 -->|"switch case"| BB25
    BB24 -->|"switch case"| BB43
    BB24 -->|"switch case"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB42
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB42
    BB30 -->|"branch false"| BB42
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790c50 | 0x790c74 | 0 | 2 |
| 1 | 0x790d8c | 0x790ea8 | 1 | 0 |
| 2 | 0x790c78 | 0x790c7c | 1 | 2 |
| 3 | 0x790c94 | 0x790c98 | 1 | 2 |
| 4 | 0x790cc0 | 0x790cc4 | 1 | 2 |
| 5 | 0x790cd4 | 0x790cd4 | 1 | 2 |
| 6 | 0x790ce4 | 0x790ce4 | 1 | 1 |
| 7 | 0x790cd8 | 0x790ce0 | 1 | 1 |
| 8 | 0x790cc8 | 0x790cd0 | 1 | 1 |
| 9 | 0x790c9c | 0x790cac | 1 | 2 |
| 10 | 0x790cac | 0x790cac | 1 | 1 |
| 11 | 0x790cac | 0x790cb4 | 2 | 2 |
| 12 | 0x790cb4 | 0x790cb4 | 1 | 1 |
| 13 | 0x790cb4 | 0x790cbc | 2 | 1 |
| 14 | 0x790c80 | 0x790c88 | 1 | 2 |
| 15 | 0x790c88 | 0x790c88 | 1 | 1 |
| 16 | 0x790c88 | 0x790c90 | 2 | 1 |
| 17 | 0x790ce8 | 0x790d10 | 5 | 2 |
| 18 | 0x790d10 | 0x790d10 | 1 | 1 |
| 19 | 0x790d14 | 0x790d18 | 2 | 2 |
| 20 | 0x790d8c | 0x790ea8 | 1 | 0 |
| 21 | 0x790d1c | 0x790d38 | 1 | 5 |
| 22 | 0x790dbc | 0x790de0 | 1 | 1 |
| 23 | 0x790d3c | 0x790d44 | 1 | 2 |
| 24 | 0x790d48 | 0x790d6c | 1 | 5 |
| 25 | 0x790e6c | 0x790e74 | 1 | 2 |
| 26 | 0x790e78 | 0x790e78 | 1 | 1 |
| 27 | 0x790e64 | 0x790e68 | 1 | 1 |
| 28 | 0x790d70 | 0x790d88 | 1 | 1 |
| 29 | 0x790e7c | 0x790e8c | 4 | 1 |
| 30 | 0x790d9c | 0x790dac | 1 | 2 |
| 31 | 0x790db0 | 0x790db8 | 1 | 1 |
| 32 | 0x790d94 | 0x790d98 | 1 | 1 |
| 33 | 0x790de4 | 0x790df8 | 2 | 2 |
| 34 | 0x790dfc | 0x790e00 | 1 | 2 |
| 35 | 0x790e04 | 0x790e10 | 1 | 2 |
| 36 | 0x790e1c | 0x790e20 | 1 | 1 |
| 37 | 0x790e14 | 0x790e14 | 1 | 1 |
| 38 | 0x790e20 | 0x790e20 | 2 | 2 |
| 39 | 0x790e24 | 0x790e50 | 2 | 2 |
| 40 | 0x790e5c | 0x790e60 | 1 | 1 |
| 41 | 0x790e54 | 0x790e58 | 1 | 1 |
| 42 | 0x790e90 | 0x790e90 | 10 | 1 |
| 43 | 0x790e94 | 0x790ea8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x790c50\n0x790c77"]
    BB1["Block 1\n0x790c78\n0x790c7f"]
    BB2["Block 2\n0x790c80\n0x790c93"]
    BB3["Block 3\n0x790c94\n0x790c9b"]
    BB4["Block 4\n0x790c9c\n0x790cbf"]
    BB5["Block 5\n0x790cc0\n0x790cc7"]
    BB6["Block 6\n0x790cc8\n0x790cd3"]
    BB7["Block 7\n0x790cd4\n0x790cd7"]
    BB8["Block 8\n0x790cd8\n0x790ce3"]
    BB9["Block 9\n0x790ce4\n0x790ce7"]
    BB10["Block 10\n0x790ce8\n0x790d1b"]
    BB11["Block 11\n0x790d1c\n0x790d23"]
    BB12["Block 12\n0x790d24\n0x790d37"]
    BB13["Block 13\n0x790d38\n0x790d3b"]
    BB14["Block 14\n0x790d3c\n0x790d47"]
    BB15["Block 15\n0x790d48\n0x790d57"]
    BB16["Block 16\n0x790d58\n0x790d6b"]
    BB17["Block 17\n0x790d6c\n0x790d6f"]
    BB18["Block 18\n0x790d70\n0x790d8b"]
    BB19["Block 19\n0x790d8c\n0x790d93"]
    BB20["Block 20\n0x790d94\n0x790d9b"]
    BB21["Block 21\n0x790d9c\n0x790daf"]
    BB22["Block 22\n0x790db0\n0x790dbb"]
    BB23["Block 23\n0x790dbc\n0x790de3"]
    BB24["Block 24\n0x790de4\n0x790dfb"]
    BB25["Block 25\n0x790dfc\n0x790e03"]
    BB26["Block 26\n0x790e04\n0x790e13"]
    BB27["Block 27\n0x790e14\n0x790e17"]
    BB28["Block 28\n0x790e18\n0x790e1b"]
    BB29["Block 29\n0x790e1c\n0x790e23"]
    BB30["Block 30\n0x790e24\n0x790e53"]
    BB31["Block 31\n0x790e54\n0x790e5b"]
    BB32["Block 32\n0x790e5c\n0x790e63"]
    BB33["Block 33\n0x790e64\n0x790e6b"]
    BB34["Block 34\n0x790e6c\n0x790e77"]
    BB35["Block 35\n0x790e78\n0x790e7b"]
    BB36["Block 36\n0x790e7c\n0x790e8f"]
    BB37["Block 37\n0x790e90\n0x790e93"]
    BB38["Block 38\n0x790e94\n0x790eab"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB37
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB20
    BB13 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB23
    BB14 -->|"CONDITIONAL JUMP"| BB37
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB36
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"COMPUTED JUMP"| BB18
    BB17 -->|"COMPUTED JUMP"| BB33
    BB17 -->|"COMPUTED JUMP"| BB34
    BB17 -->|"COMPUTED JUMP"| BB38
    BB18 -->|"UNCONDITIONAL JUMP"| BB36
    BB19 -->|"UNCONDITIONAL JUMP"| BB38
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB37
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB37
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790c50 | 0x790c77 | 10 |
| 1 | 0x790c78 | 0x790c7f | 2 |
| 2 | 0x790c80 | 0x790c93 | 5 |
| 3 | 0x790c94 | 0x790c9b | 2 |
| 4 | 0x790c9c | 0x790cbf | 9 |
| 5 | 0x790cc0 | 0x790cc7 | 2 |
| 6 | 0x790cc8 | 0x790cd3 | 3 |
| 7 | 0x790cd4 | 0x790cd7 | 1 |
| 8 | 0x790cd8 | 0x790ce3 | 3 |
| 9 | 0x790ce4 | 0x790ce7 | 1 |
| 10 | 0x790ce8 | 0x790d1b | 13 |
| 11 | 0x790d1c | 0x790d23 | 2 |
| 12 | 0x790d24 | 0x790d37 | 5 |
| 13 | 0x790d38 | 0x790d3b | 1 |
| 14 | 0x790d3c | 0x790d47 | 3 |
| 15 | 0x790d48 | 0x790d57 | 4 |
| 16 | 0x790d58 | 0x790d6b | 5 |
| 17 | 0x790d6c | 0x790d6f | 1 |
| 18 | 0x790d70 | 0x790d8b | 7 |
| 19 | 0x790d8c | 0x790d93 | 2 |
| 20 | 0x790d94 | 0x790d9b | 2 |
| 21 | 0x790d9c | 0x790daf | 5 |
| 22 | 0x790db0 | 0x790dbb | 3 |
| 23 | 0x790dbc | 0x790de3 | 10 |
| 24 | 0x790de4 | 0x790dfb | 6 |
| 25 | 0x790dfc | 0x790e03 | 2 |
| 26 | 0x790e04 | 0x790e13 | 4 |
| 27 | 0x790e14 | 0x790e17 | 1 |
| 28 | 0x790e18 | 0x790e1b | 1 |
| 29 | 0x790e1c | 0x790e23 | 2 |
| 30 | 0x790e24 | 0x790e53 | 12 |
| 31 | 0x790e54 | 0x790e5b | 2 |
| 32 | 0x790e5c | 0x790e63 | 2 |
| 33 | 0x790e64 | 0x790e6b | 2 |
| 34 | 0x790e6c | 0x790e77 | 3 |
| 35 | 0x790e78 | 0x790e7b | 1 |
| 36 | 0x790e7c | 0x790e8f | 5 |
| 37 | 0x790e90 | 0x790e93 | 1 |
| 38 | 0x790e94 | 0x790eab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 3 | 9 |
| 2 | 14 |
| 17 | 18 |
| 17 | 19 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 24 | 28 |
| 24 | 29 |
| 21 | 30 |
| 30 | 31 |
| 21 | 32 |
| 21 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 34 | 39 |
| 39 | 40 |
| 39 | 41 |
| 21 | 42 |
| 21 | 43 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 21 | — | 5 | 0..4 | 32, 30, 23, 22, 42 | out_edges=5 |
| cfg_multiway | 24 | — | 5 | 0..4 | 28, 27, 25, 43, 29 | out_edges=5 |
| jump_table_candidate | 21 | 0x790d38 | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 24 | 0x790d6c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Component | tComponent |
| parameter | pAutomobile | CAutomobile * |
| parameter | fDamageMultiplier | float |
| parameter | fImpact | float |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e460, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3288f0, 8) |
| call_arg | callee: (ram, 0x323990, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x320550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplyDamage["ApplyDamage"]
    ApplyDamage_caller["ApplyDamage"]
    ApplyDamage_caller --> ApplyDamage
    Open_callee["Open"]
    ApplyDamage -->|"call"| Open_callee
    rand_callee["rand"]
    ApplyDamage -->|"call"| rand_callee
    SetPanelDamage_callee["SetPanelDamage"]
    ApplyDamage -->|"call"| SetPanelDamage_callee
    SetBumperDamage_callee["SetBumperDamage"]
    ApplyDamage -->|"call"| SetBumperDamage_callee
    rand_callee["rand"]
    ApplyDamage -->|"call"| rand_callee
    SetDoorDamage_callee["SetDoorDamage"]
    ApplyDamage -->|"call"| SetDoorDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyDamage` | `CDamageManager` | `0x331720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Open` | `CDoor` | `0x32e460` | `0x790d80` | No | Yes | Open |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790e08` | No | Yes | rand |
| `SetPanelDamage` | `CAutomobile` | `0x3288f0` | `0x790e54` | No | Yes | SetPanelDamage |
| `SetBumperDamage` | `CAutomobile` | `0x323990` | `0x790e5c` | No | Yes | SetBumperDamage |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790e6c` | No | Yes | rand |
| `SetDoorDamage` | `CAutomobile` | `0x320550` | `0x790e8c` | No | Yes | SetDoorDamage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c40` | — | — | DATA | No | Yes |
| `0x33172c` | CDamageManager::ApplyDamage | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885158` | — | — | INDIRECTION | No | Yes |
| `0x904bd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CDamageManager::ApplyDamage | CDamageManager | WRITE | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```


# Function: `DrawVehicleName`

> **Qualified Name:** `CHud::DrawVehicleName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61db48` |
| **Signature** | `void DrawVehicleName(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 273 |
| **Body Range** | `0x61db48` .. `0x61df8b` |

## Function Metadata

**Comment:**

hud.cpp:1503
DWARF DIE: b09972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61db48
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawVehicleName(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: GetRGB @ 0x32e7c0 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: SetSlant @ 0x324450 | CFont
 * TYPE: float | float
 */

/* hud.cpp:1503
   DWARF DIE: b09972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::DrawVehicleName(void)

{
  float fVar1;
  float fVar2;
  float unaff_s8;
  float x;
  CRGBA aCStack_48 [2];
  undefined1[8] auStack_38 [8];
  
                    /* Unresolved local var: float VehicleNameTextAlpha@[???] */
  if (m_pVehicleName == (GxtChar *)0x0) {
    m_pLastVehicleName = (GxtChar *)0x0;
    m_VehicleNameTimer = 0;
    m_VehicleFadeTimer = 0;
    m_VehicleState = 0;
    return;
  }
  if (m_pVehicleName != m_pLastVehicleName) {
    m_pLastVehicleName = m_pVehicleName;
    if (m_VehicleState - 1U < 4) {
      m_VehicleState = 4;
      m_VehicleNameTimer = 0;
    }
    else if (m_VehicleState == 0) {
      m_VehicleState = 2;
      m_VehicleNameTimer = 0;
      m_VehicleFadeTimer = 0;
      m_pVehicleNameToPrint = m_pVehicleName;
      if (m_ZoneState - 1U < 2) {
        m_ZoneState = 3;
      }
    }
  }
  if ((uint)m_VehicleState < 5) {
    switch((long)&switchD_0061dc78::switchdataD_00854440 +
           (long)(int)(&switchD_0061dc78::switchdataD_00854440)[(uint)m_VehicleState]) {
    case 0x61dc7c:
      unaff_s8 = 255.0;
      if (3000 < m_VehicleNameTimer) {
        m_VehicleState = 3;
        m_VehicleFadeTimer = 1000;
      }
      goto LAB_0061de04;
    case 0x61dcbc:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      m_VehicleFadeTimer = m_VehicleFadeTimer + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      if (1000 < m_VehicleFadeTimer) {
        m_VehicleFadeTimer = 1000;
        m_VehicleState = 1;
      }
      break;
    case 0x61dd1c:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      m_VehicleFadeTimer = m_VehicleFadeTimer - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      if (m_VehicleFadeTimer < 0) {
        m_VehicleFadeTimer = 0;
        m_VehicleState = 0;
      }
      break;
    case 0x61dd80:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      m_VehicleFadeTimer = m_VehicleFadeTimer - (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      if (m_VehicleFadeTimer < 0) {
        m_VehicleFadeTimer = 0;
        m_VehicleNameTimer = 0;
        m_VehicleState = 2;
        m_pVehicleNameToPrint = m_pLastVehicleName;
      }
      break;
    case 0x61df74:
      goto switchD_0061dc78_caseD_61df74;
    }
    unaff_s8 = ((float)m_VehicleFadeTimer / 1000.0) * 255.0;
  }
LAB_0061de04:
  if (m_Message[0] == 0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_VehicleNameTimer = m_VehicleNameTimer + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    CFont::SetProportional('\x01');
    CFont::SetBackground('\0','\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 0.9)));
    CFont::SetOrientation('\x02');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetFontStyle('\x02');
    CFont::SetEdge('\x01');
    CHudColours::GetRGB(&HudColour,'\x01',(uint8)(int)unaff_s8);
    CFont::SetColor((RwRGBA)SUB84(auStack_38,0));
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',(uint8)(int)unaff_s8);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_48,0));
    if (CTheScripts::bDisplayHud != '\0') {
      fVar1 = (float)RsGlobal.screenWidth;
      fVar2 = (float)RsGlobal.screenHeight;
      x = (float)NEON_fminnm(fVar1 + (fVar1 / -640.0) * 10.0,fVar1 - fVar1 * 0.0);
      fVar1 = CFont::GetHeight(false);
      fVar1 = (float)NEON_fminnm(fVar2 + (fVar2 / -448.0) * 20.0,(fVar2 - fVar2 * 0.0) - fVar1);
      CFont::PrintString(x,fVar1,m_pVehicleNameToPrint);
    }
    CFont::SetSlant((float)(float16)ZEXT816(0));
  }
switchD_0061dc78_caseD_61df74:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61db6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd20d90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x61db6c` | **CBRANCH** | `` | `(ram, 0x61dbb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61db7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd20d90, 8), (ram, 0xd20d98, 8)` | Integer inequality comparison (!=) |
| 3 | `0x61db80` | **CBRANCH** | `` | `(ram, 0x61dbe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61db90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd20da8, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x61db94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 6 | `0x61db98` | **CBRANCH** | `` | `(ram, 0x61dc04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x61db98` | **COPY** | `(unique, 0x100001af, 8)` | `(ram, 0xd20d90, 8)` | Direct copy/assignment of a value |
| 8 | `0x61dba8` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 9 | `0x61dbac` | **COPY** | `(ram, 0xd20da0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x61dbb0` | **BRANCH** | `` | `(ram, 0x61dc58, 1)` | Unconditional jump to target address |
| 11 | `0x61dbfc` | **INT_LESS** | `(unique, 0x1000014d, 1)` | `(unique, 0x100001b7, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 12 | `0x61dbfc` | **CBRANCH** | `` | `(ram, 0x61dc64, 1), (unique, 0x1000014d, 1)` | Conditional branch based on boolean condition |
| 13 | `0x61dbfc` | **MULTIEQUAL** | `(unique, 0x1000014e, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x61dbfc` | **MULTIEQUAL** | `(unique, 0x10000156, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61dbfc` | **MULTIEQUAL** | `(unique, 0x1000015a, 8)` | `(ram, 0xd20d98, 8), (unique, 0x100001af, 8), (unique, 0x100001af, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x61dbfc` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x61dbfc` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x61dbfc` | **MULTIEQUAL** | `(unique, 0x10000172, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x61dbfc` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| 20 | `0x61dc04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20da8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x61dc04` | **CBRANCH** | `` | `(ram, 0x61dc58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x61dc1c` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 23 | `0x61dc20` | **COPY** | `(ram, 0xd20da0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x61dc30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd20d88, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x61dc34` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x61dc48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 27 | `0x61dc48` | **CBRANCH** | `` | `(ram, 0x61dc58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x61dc48` | **COPY** | `(unique, 0x1000017f, 8)` | `(ram, 0xd20d90, 8)` | Direct copy/assignment of a value |
| 29 | `0x61dc50` | **COPY** | `(ram, 0xd20d88, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 30 | `0x61dc68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001bb, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x61dc68` | **CAST** | `(unique, 0x100001bb, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| 32 | `0x61dc70` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x61dc70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001bf, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x61dc70` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x854440, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x61dc70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x61dc70` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 37 | `0x61dc74` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c3, 8), (register, 0x4048, 8)` | Integer addition |
| 38 | `0x61dc74` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0x854440, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x61dc74` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 40 | `0x61dc78` | **BRANCHIND** | `` | `(unique, 0x24100, 8)` | Indirect (computed) branch; target from register/memory |
| 41 | `0x61dc88` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 42 | `0x61dc94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xbb8, 4), (unique, 0x10000172, 4)` | Signed integer less-than (<) |
| 43 | `0x61dc94` | **CBRANCH** | `` | `(ram, 0x61de04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x61dcb0` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 45 | `0x61dcb4` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 46 | `0x61dcb8` | **BRANCH** | `` | `(ram, 0x61de04, 1)` | Unconditional jump to target address |
| 47 | `0x61dce0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 48 | `0x61dce8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 49 | `0x61dcec` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 50 | `0x61dcf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000016e, 4), (register, 0x4050, 4)` | Integer addition |
| 51 | `0x61dcfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3e8, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 52 | `0x61dcfc` | **CBRANCH** | `` | `(ram, 0x61dd70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x61dd10` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 54 | `0x61dd14` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x61dd18` | **BRANCH** | `` | `(ram, 0x61dd70, 1)` | Unconditional jump to target address |
| 56 | `0x61dd40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 57 | `0x61dd48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 58 | `0x61dd4c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 59 | `0x61dd50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000016e, 4), (register, 0x4050, 4)` | Integer subtraction |
| 60 | `0x61dd58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 61 | `0x61dd58` | **CBRANCH** | `` | `(ram, 0x61dd70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x61dd5c` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x61dd6c` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x61dda4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 65 | `0x61ddac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 66 | `0x61ddb0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 67 | `0x61ddb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000016e, 4), (register, 0x4058, 4)` | Integer subtraction |
| 68 | `0x61ddbc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 69 | `0x61ddbc` | **CBRANCH** | `` | `(ram, 0x61ddf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x61ddc0` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x61dde4` | **COPY** | `(ram, 0xd20da0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x61dde8` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 73 | `0x61ddec` | **COPY** | `(unique, 0x10000177, 8)` | `(unique, 0x1000015a, 8)` | Direct copy/assignment of a value |
| 74 | `0x61ddf8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd20da4, 4)` | P-code operation |
| 75 | `0x61ddfc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 76 | `0x61ddfc` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(unique, 0x10000172, 4), (ram, 0xd20da0, 4), (unique, 0x10000172, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x61ddfc` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(unique, 0x79a00, 4), (ram, 0xd20da4, 4), (unique, 0x79a00, 4), (ram,...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x61ddfc` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (unique, 0x1000016a, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x61ddfc` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(unique, 0x1000014e, 8), (unique, 0x10000177, 8), (unique, 0x1000014e...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x61de00` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 81 | `0x61de04` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x61de04` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (unique, 0x10000172, 4), (unique, 0x10000172, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x61de04` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (unique, 0x1000016e, 4), (ram, 0xd20da4, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x61de04` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x61de04` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (unique, 0x1000014e, 8), (unique, 0x1000014e, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x61de10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd1fa60, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 87 | `0x61de10` | **CBRANCH** | `` | `(ram, 0x61df74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x61de3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 89 | `0x61de40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 90 | `0x61de44` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 91 | `0x61de4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd20da0, 4), (register, 0x4050, 4)` | Integer addition |
| 92 | `0x61de54` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 93 | `0x61de54` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61de54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61de54` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61de54` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(unique, 0x10000156, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61de54` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61de54` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(unique, 0x1000015a, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61de54` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(unique, 0x23d00, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61de54` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61de54` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61de54` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61de54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61de54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61de60` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 106 | `0x61de60` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61de60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61de60` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61de60` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61de60` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61de60` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x61de60` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61de60` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x61de60` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61de60` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61de60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61de60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61de80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 119 | `0x61de84` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 120 | `0x61de88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 121 | `0x61de88` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100001cb, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x61de88` | **CAST** | `(unique, 0x100001cb, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 123 | `0x61de8c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 124 | `0x61de8c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001cf, 16)` | P-code operation |
| 125 | `0x61de8c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x61de8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61de8c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61de8c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61de8c` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x61de8c` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61de8c` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61de8c` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61de8c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x61de8c` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x61de8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61de8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x61de8c` | **CAST** | `(unique, 0x100001cf, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 138 | `0x61de94` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 139 | `0x61de94` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x61de94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61de94` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61de94` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x61de94` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x61de94` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x61de94` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61de94` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61de94` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x61de94` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x61de94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x61de94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x61de98` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 152 | `0x61dea0` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 153 | `0x61dea0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001df, 16)` | P-code operation |
| 154 | `0x61dea0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x61dea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x61dea0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x61dea0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x61dea0` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x61dea0` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x61dea0` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61dea0` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61dea0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61dea0` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x61dea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x61dea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x61dea0` | **CAST** | `(unique, 0x100001df, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 167 | `0x61dea8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 168 | `0x61dea8` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61dea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x61dea8` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x61dea8` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61dea8` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61dea8` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61dea8` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x61dea8` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x61dea8` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x61dea8` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x61dea8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61dea8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61deb0` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 181 | `0x61deb0` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x61deb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61deb0` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61deb0` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61deb0` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61deb0` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61deb0` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61deb0` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61deb0` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61deb0` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x61deb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61deb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x61debc` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 194 | `0x61decc` | **CALL** | `` | `(ram, 0x32e7c0, 8), (unique, 0x10000124, 8), (const, 0x1, 1), (regist...` | Direct function call |
| 195 | `0x61decc` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x61decc` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x61decc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x61decc` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x61decc` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x61decc` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x61decc` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x61decc` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x61decc` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x61decc` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x61decc` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x61decc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x61decc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x61decc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x61ded0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x61ded4` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 211 | `0x61ded4` | **SUBPIECE** | `(unique, 0x100001ef, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x61ded4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61ded4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61ded4` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x61ded4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x61ded4` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x61ded4` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x61ded4` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x61ded4` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x61ded4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x61ded4` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x61ded4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x61ded4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x61ded4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| 225 | `0x61ded8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x61deec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 227 | `0x61deec` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x61deec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61deec` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61deec` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61deec` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61deec` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61deec` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61deec` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61deec` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61deec` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x61deec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x61deec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x61def0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x61def4` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 241 | `0x61def4` | **SUBPIECE** | `(unique, 0x100001f3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x61def4` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x61def4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x61def4` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x61def4` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x61def4` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61def4` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x61def4` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x61def4` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x61def4` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x61def4` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x61def4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x61def4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x61def4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| 255 | `0x61df04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 256 | `0x61df04` | **CBRANCH** | `` | `(ram, 0x61df6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 257 | `0x61df1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 258 | `0x61df24` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 259 | `0x61df28` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 260 | `0x61df2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 261 | `0x61df2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 262 | `0x61df34` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 263 | `0x61df38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 264 | `0x61df38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 265 | `0x61df40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 266 | `0x61df40` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x61df44` | **CALLOTHER** | `(unique, 0x100001f7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x61df44` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| 269 | `0x61df48` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 270 | `0x61df48` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 271 | `0x61df4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 272 | `0x61df4c` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x61df4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x61df4c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x61df4c` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x61df4c` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61df4c` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x61df4c` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x61df4c` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x61df4c` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x61df4c` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x61df4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61df4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x61df58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 285 | `0x61df5c` | **CALLOTHER** | `(unique, 0x100001fb, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x61df5c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 287 | `0x61df68` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (ra...` | Direct function call |
| 288 | `0x61df68` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x61df68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x61df68` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61df68` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61df68` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61df68` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61df68` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61df68` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61df68` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x61df68` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x61df68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x61df68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x61df6c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 301 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (ram, 0xd20d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x61df6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x61df70` | **CALL** | `` | `(ram, 0x324450, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 314 | `0x61df70` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100001ff, 16)` | P-code operation |
| 315 | `0x61df70` | **INDIRECT** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x61df70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x61df70` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x61df70` | **INDIRECT** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x61df70` | **INDIRECT** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x61df70` | **INDIRECT** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x61df70` | **INDIRECT** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x61df70` | **INDIRECT** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x61df70` | **INDIRECT** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x61df70` | **INDIRECT** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x61df70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x61df70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x61df70` | **CAST** | `(unique, 0x100001ff, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 328 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd20d88, 4)` | `(unique, 0x10000156, 4), (unique, 0x10000156, 4), (ram, 0xd20d88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd20d98, 8)` | `(unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (ram, 0xd20d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd20da0, 4)` | `(unique, 0x10000172, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd20da4, 4)` | `(unique, 0x1000016e, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd20da8, 4)` | `(unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd20db0, 8)` | `(unique, 0x1000014e, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x61df74` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x61df88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 341 | `0x61df88` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 342 | `0x61df88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 343 | `0x61df88` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 344 | `0x61df88` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 345 | `0x61df88` | **COPY** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8)` | Direct copy/assignment of a value |
| 346 | `0x61df88` | **COPY** | `(ram, 0xd20d98, 8)` | `(ram, 0xd20d98, 8)` | Direct copy/assignment of a value |
| 347 | `0x61df88` | **COPY** | `(ram, 0xd20da0, 4)` | `(ram, 0xd20da0, 4)` | Direct copy/assignment of a value |
| 348 | `0x61df88` | **COPY** | `(ram, 0xd20da4, 4)` | `(ram, 0xd20da4, 4)` | Direct copy/assignment of a value |
| 349 | `0x61df88` | **COPY** | `(ram, 0xd20da8, 4)` | `(ram, 0xd20da8, 4)` | Direct copy/assignment of a value |
| 350 | `0x61df88` | **COPY** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8)` | Direct copy/assignment of a value |
| 351 | `0x61df88` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 352 | `0x61df88` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 353 | `0x61df88` | **COPY** | `(ram, 0xaff3a8, 1)` | `(ram, 0xaff3a8, 1)` | Direct copy/assignment of a value |
| 354 | `0x61df88` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 355 | `0x61df88` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |
| 356 | `0x61df88` | **COPY** | `(ram, 0xd20d88, 4)` | `(ram, 0xd20d88, 4)` | Direct copy/assignment of a value |
| 357 | `0x61df88` | **COPY** | `(ram, 0xd20d90, 8)` | `(ram, 0xd20d90, 8)` | Direct copy/assignment of a value |
| 358 | `0x61df88` | **COPY** | `(ram, 0xd20d98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x61df88` | **COPY** | `(ram, 0xd20da0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x61df88` | **COPY** | `(ram, 0xd20da4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x61df88` | **COPY** | `(ram, 0xd20da8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 362 | `0x61df88` | **COPY** | `(ram, 0xd20db0, 8)` | `(ram, 0xd20db0, 8)` | Direct copy/assignment of a value |
| 363 | `0x61df88` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 364 | `0x61df88` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 365 | `0x61df88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 373 | 377 | 4 |
| fVar1 | (register, 0x5020, 4) | ? | — | 331 | 364 | 33 |
| fVar1 | (register, 0x5020, 4) | ? | — | 389 | 2764 | 2375 |
| fVar2 | (register, 0x5040, 4) | ? | — | 346 | 371 | 25 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 250 | 2459 | 2209 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 617 | 2459 | 1842 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 2458 | 2459 | 1 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 2459 | 2459 | 0 |
| x | (register, 0x5100, 4) | ? | — | 389 | 2763 | 2374 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| unaff_s8 | (register, 0x5100, 4) | 0x61de04 | TRUNC@0x61debc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 757 | Edges: 756

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61db48 | — |
| block_1 | BlockNode | B1 | 0x61dbb4 | — |
| block_2 | BlockNode | B2 | 0x61db70 | — |
| block_3 | BlockNode | B3 | 0x61db84 | — |
| block_4 | BlockNode | B4 | 0x61dc04 | — |
| block_5 | BlockNode | B5 | 0x61dc08 | — |
| block_6 | BlockNode | B6 | 0x61dc4c | — |
| block_7 | BlockNode | B7 | 0x61db9c | — |
| block_8 | BlockNode | B8 | 0x61dbfc | — |
| block_9 | BlockNode | B9 | 0x61dc64 | — |
| block_10 | BlockNode | B10 | 0x61dd80 | — |
| block_11 | BlockNode | B11 | 0x61ddc0 | — |
| block_12 | BlockNode | B12 | 0x61dd1c | — |
| block_13 | BlockNode | B13 | 0x61dd5c | — |
| block_14 | BlockNode | B14 | 0x61dcbc | — |
| block_15 | BlockNode | B15 | 0x61dd00 | — |
| block_16 | BlockNode | B16 | 0x61ddfc | — |
| block_17 | BlockNode | B17 | 0x61dc7c | — |
| block_18 | BlockNode | B18 | 0x61dc98 | — |
| block_19 | BlockNode | B19 | 0x61de04 | — |
| block_20 | BlockNode | B20 | 0x61de14 | — |
| block_21 | BlockNode | B21 | 0x61df08 | — |
| block_22 | BlockNode | B22 | 0x61df6c | — |
| block_23 | BlockNode | B23 | 0x61df74 | — |
| stmt_0 | StmtNode | assignment | 0x61db6c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd20d90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x61db6c | 1 |
| expr_3 | ExprNode | None (ram, 0x61dbb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61db7c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xd20d90, 8), (ram, 0xd20d98, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x61db80 | 3 |
| expr_7 | ExprNode | None (ram, 0x61dbe8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61db90 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd20da8, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61db94 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x61db98 | 6 |
| expr_13 | ExprNode | None (ram, 0x61dc04, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x61db98 | 7 |
| expr_15 | ExprNode | (unique, 0x100001af, 8) (ram, 0xd20d90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61dba8 | 8 |
| expr_17 | ExprNode | (ram, 0xd20da8, 4) (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61dbac | 9 |
| expr_19 | ExprNode | (ram, 0xd20da0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x61dbb0 | 10 |
| expr_21 | ExprNode | None (ram, 0x61dc58, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61dbfc | 11 |
| expr_23 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x100001b7, 4), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x61dbfc | 12 |
| expr_25 | ExprNode | None (ram, 0x61dc64, 1), (unique, 0x1000014d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61dbfc | 13 |
| expr_27 | ExprNode | (unique, 0x1000014e, 8) (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db... | — | — |
| stmt_28 | StmtNode | assignment | 0x61dbfc | 14 |
| expr_29 | ExprNode | (unique, 0x10000156, 4) (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d8... | — | — |
| stmt_30 | StmtNode | assignment | 0x61dbfc | 15 |
| expr_31 | ExprNode | (unique, 0x1000015a, 8) (ram, 0xd20d98, 8), (unique, 0x100001af, 8), (unique,... | — | — |
| stmt_32 | StmtNode | assignment | 0x61dbfc | 16 |
| expr_33 | ExprNode | (unique, 0x1000016a, 4) (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da... | — | — |
| stmt_34 | StmtNode | assignment | 0x61dbfc | 17 |
| expr_35 | ExprNode | (unique, 0x1000016e, 4) (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da... | — | — |
| stmt_36 | StmtNode | assignment | 0x61dbfc | 18 |
| expr_37 | ExprNode | (unique, 0x10000172, 4) (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da... | — | — |
| stmt_38 | StmtNode | assignment | 0x61dbfc | 19 |
| expr_39 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x1000016a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61dc04 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20da8, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x61dc04 | 21 |
| expr_43 | ExprNode | None (ram, 0x61dc58, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x61dc1c | 22 |
| expr_45 | ExprNode | (ram, 0xd20da8, 4) (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61dc20 | 23 |
| expr_47 | ExprNode | (ram, 0xd20da0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x61dc30 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd20d88, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61dc34 | 25 |
| expr_51 | ExprNode | (ram, 0xd20da4, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61dc48 | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x61dc48 | 27 |
| expr_55 | ExprNode | None (ram, 0x61dc58, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x61dc48 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017f, 8) (ram, 0xd20d90, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61dc50 | 29 |
| expr_59 | ExprNode | (ram, 0xd20d88, 4) (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61dc68 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x100001bb, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61dc68 | 31 |
| expr_63 | ExprNode | (unique, 0x100001bb, 4) (unique, 0x1000016a, 4) | — | — |
| stmt_64 | StmtNode | load | 0x61dc70 | 32 |
| expr_65 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x61dc70 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x100001bf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61dc70 | 34 |
| expr_69 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x854440, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61dc70 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x61dc70 | 36 |
| expr_73 | ExprNode | (unique, 0x100001bf, 4) (unique, 0x4d100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61dc74 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c3, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x61dc74 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0x854440, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x61dc74 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x61dc78 | 40 |
| expr_81 | ExprNode | None (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x61dc88 | 41 |
| expr_83 | ExprNode | (register, 0x5100, 4) (const, 0x437f0000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61dc94 | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0xbb8, 4), (unique, 0x10000172, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x61dc94 | 43 |
| expr_87 | ExprNode | None (ram, 0x61de04, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x61dcb0 | 44 |
| expr_89 | ExprNode | (ram, 0xd20da8, 4) (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61dcb4 | 45 |
| expr_91 | ExprNode | (ram, 0xd20da4, 4) (const, 0x3e8, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x61dcb8 | 46 |
| expr_93 | ExprNode | None (ram, 0x61de04, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x61dce0 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61dce8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61dcec | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61dcf0 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000016e, 4), (register, 0x4050, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61dcfc | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x3e8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x61dcfc | 52 |
| expr_105 | ExprNode | None (ram, 0x61dd70, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x61dd10 | 53 |
| expr_107 | ExprNode | (ram, 0xd20da4, 4) (const, 0x3e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61dd14 | 54 |
| expr_109 | ExprNode | (ram, 0xd20da8, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x61dd18 | 55 |
| expr_111 | ExprNode | None (ram, 0x61dd70, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x61dd40 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61dd48 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61dd4c | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61dd50 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000016e, 4), (register, 0x4050, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61dd58 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x61dd58 | 61 |
| expr_123 | ExprNode | None (ram, 0x61dd70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x61dd5c | 62 |
| expr_125 | ExprNode | (ram, 0xd20da4, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61dd6c | 63 |
| expr_127 | ExprNode | (ram, 0xd20da8, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61dda4 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61ddac | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x61ddb0 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61ddb4 | 67 |
| expr_135 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000016e, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x61ddbc | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x61ddbc | 69 |
| expr_139 | ExprNode | None (ram, 0x61ddf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x61ddc0 | 70 |
| expr_141 | ExprNode | (ram, 0xd20da4, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61dde4 | 71 |
| expr_143 | ExprNode | (ram, 0xd20da0, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61dde8 | 72 |
| expr_145 | ExprNode | (ram, 0xd20da8, 4) (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x61ddec | 73 |
| expr_147 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x61ddf8 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (ram, 0xd20da4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61ddfc | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61ddfc | 76 |
| expr_153 | ExprNode | (ram, 0xd20da0, 4) (unique, 0x10000172, 4), (ram, 0xd20da0, 4), (unique, 0x10... | — | — |
| stmt_154 | StmtNode | assignment | 0x61ddfc | 77 |
| expr_155 | ExprNode | (ram, 0xd20da4, 4) (unique, 0x79a00, 4), (ram, 0xd20da4, 4), (unique, 0x79a00... | — | — |
| stmt_156 | StmtNode | assignment | 0x61ddfc | 78 |
| expr_157 | ExprNode | (ram, 0xd20da8, 4) (unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (unique, 0x10... | — | — |
| stmt_158 | StmtNode | assignment | 0x61ddfc | 79 |
| expr_159 | ExprNode | (ram, 0xd20db0, 8) (unique, 0x1000014e, 8), (unique, 0x10000177, 8), (unique,... | — | — |
| stmt_160 | StmtNode | assignment | 0x61de00 | 80 |
| expr_161 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61de04 | 81 |
| expr_163 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x61de04 | 82 |
| expr_165 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (unique, 0x10000172, 4), (unique, 0x10... | — | — |
| stmt_166 | StmtNode | assignment | 0x61de04 | 83 |
| expr_167 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (unique, 0x1000016e, 4), (ram, 0xd20da... | — | — |
| stmt_168 | StmtNode | assignment | 0x61de04 | 84 |
| expr_169 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (unique, 0x1000016a, 4), (ram, 0xd20da... | — | — |
| stmt_170 | StmtNode | assignment | 0x61de04 | 85 |
| expr_171 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (unique, 0x1000014e, 8), (unique, 0x10... | — | — |
| stmt_172 | StmtNode | assignment | 0x61de10 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (ram, 0xd1fa60, 2), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x61de10 | 87 |
| expr_175 | ExprNode | None (ram, 0x61df74, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x61de3c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61de40 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61de44 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61de4c | 91 |
| expr_183 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd20da0, 4), (register, 0x4050, 4) | — | — |
| stmt_184 | StmtNode | call | 0x61de54 | 92 |
| expr_185 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x61de54 | 93 |
| expr_187 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xb1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61de54 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61de54 | 95 |
| expr_191 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xb1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61de54 | 96 |
| expr_193 | ExprNode | (ram, 0xd20d88, 4) (unique, 0x10000156, 4), (const, 0xb1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61de54 | 97 |
| expr_195 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xb1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61de54 | 98 |
| expr_197 | ExprNode | (ram, 0xd20d98, 8) (unique, 0x1000015a, 8), (const, 0xb1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61de54 | 99 |
| expr_199 | ExprNode | (ram, 0xd20da0, 4) (unique, 0x23d00, 4), (const, 0xb1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61de54 | 100 |
| expr_201 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xb1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61de54 | 101 |
| expr_203 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xb1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61de54 | 102 |
| expr_205 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xb1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61de54 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61de54 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb1, 4) | — | — |
| stmt_210 | StmtNode | call | 0x61de60 | 105 |
| expr_211 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x61de60 | 106 |
| expr_213 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xb7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61de60 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61de60 | 108 |
| expr_217 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xb7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61de60 | 109 |
| expr_219 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xb7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61de60 | 110 |
| expr_221 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xb7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61de60 | 111 |
| expr_223 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0xb7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61de60 | 112 |
| expr_225 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xb7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61de60 | 113 |
| expr_227 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xb7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x61de60 | 114 |
| expr_229 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xb7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61de60 | 115 |
| expr_231 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61de60 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61de60 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61de80 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61de84 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61de88 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61de88 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 16) (unique, 0x100001cb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61de88 | 122 |
| expr_245 | ExprNode | (unique, 0x100001cb, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | call | 0x61de8c | 123 |
| expr_247 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61de8c | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001cf, 16) | — | — |
| stmt_250 | StmtNode | assignment | 0x61de8c | 125 |
| expr_251 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xdf, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x61de8c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61de8c | 127 |
| expr_255 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xdf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61de8c | 128 |
| expr_257 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xdf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x61de8c | 129 |
| expr_259 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xdf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61de8c | 130 |
| expr_261 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0xdf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61de8c | 131 |
| expr_263 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xdf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61de8c | 132 |
| expr_265 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xdf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61de8c | 133 |
| expr_267 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xdf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61de8c | 134 |
| expr_269 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xdf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x61de8c | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61de8c | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xdf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61de8c | 137 |
| expr_275 | ExprNode | (unique, 0x100001cf, 16) (register, 0x5000, 16) | — | — |
| stmt_276 | StmtNode | call | 0x61de94 | 138 |
| expr_277 | ExprNode | None (ram, 0x32f160, 8), (const, 0x2, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x61de94 | 139 |
| expr_279 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xe2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61de94 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61de94 | 141 |
| expr_283 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xe2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61de94 | 142 |
| expr_285 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xe2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x61de94 | 143 |
| expr_287 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xe2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x61de94 | 144 |
| expr_289 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0xe2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x61de94 | 145 |
| expr_291 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xe2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61de94 | 146 |
| expr_293 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xe2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61de94 | 147 |
| expr_295 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xe2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61de94 | 148 |
| expr_297 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xe2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x61de94 | 149 |
| expr_299 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x61de94 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61de98 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | call | 0x61dea0 | 152 |
| expr_305 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61dea0 | 153 |
| expr_307 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100001df, 16) | — | — |
| stmt_308 | StmtNode | assignment | 0x61dea0 | 154 |
| expr_309 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xf0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x61dea0 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x61dea0 | 156 |
| expr_313 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xf0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61dea0 | 157 |
| expr_315 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xf0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61dea0 | 158 |
| expr_317 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xf0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x61dea0 | 159 |
| expr_319 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0xf0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61dea0 | 160 |
| expr_321 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xf0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61dea0 | 161 |
| expr_323 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xf0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61dea0 | 162 |
| expr_325 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xf0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61dea0 | 163 |
| expr_327 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xf0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x61dea0 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61dea0 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61dea0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001df, 16) (register, 0x5000, 16) | — | — |
| stmt_334 | StmtNode | call | 0x61dea8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x61dea8 | 168 |
| expr_337 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xf3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61dea8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x61dea8 | 170 |
| expr_341 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xf3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x61dea8 | 171 |
| expr_343 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xf3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61dea8 | 172 |
| expr_345 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xf3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61dea8 | 173 |
| expr_347 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0xf3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61dea8 | 174 |
| expr_349 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xf3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x61dea8 | 175 |
| expr_351 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xf3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61dea8 | 176 |
| expr_353 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xf3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x61dea8 | 177 |
| expr_355 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xf3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x61dea8 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61dea8 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf3, 4) | — | — |
| stmt_360 | StmtNode | call | 0x61deb0 | 180 |
| expr_361 | ExprNode | None (ram, 0x319c70, 8), (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x61deb0 | 181 |
| expr_363 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0xf6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x61deb0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61deb0 | 183 |
| expr_367 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0xf6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61deb0 | 184 |
| expr_369 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0xf6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x61deb0 | 185 |
| expr_371 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0xf6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61deb0 | 186 |
| expr_373 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0xf6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61deb0 | 187 |
| expr_375 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0xf6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61deb0 | 188 |
| expr_377 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0xf6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61deb0 | 189 |
| expr_379 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0xf6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61deb0 | 190 |
| expr_381 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0xf6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61deb0 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61deb0 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x61debc | 193 |
| expr_387 | ExprNode | (register, 0x4098, 4) (register, 0x5100, 4) | — | — |
| stmt_388 | StmtNode | call | 0x61decc | 194 |
| expr_389 | ExprNode | None (ram, 0x32e7c0, 8), (unique, 0x10000124, 8), (const, 0x1, 1), (register,... | — | — |
| stmt_390 | StmtNode | assignment | 0x61decc | 195 |
| expr_391 | ExprNode | (register, 0x4010, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61decc | 196 |
| expr_393 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x106, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61decc | 197 |
| expr_395 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x106, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61decc | 198 |
| expr_397 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x106, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x61decc | 199 |
| expr_399 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x106, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61decc | 200 |
| expr_401 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x106, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x61decc | 201 |
| expr_403 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0x106, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x61decc | 202 |
| expr_405 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x106, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x61decc | 203 |
| expr_407 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x106, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61decc | 204 |
| expr_409 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x106, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61decc | 205 |
| expr_411 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x106, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61decc | 206 |
| expr_413 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x106, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61decc | 207 |
| expr_415 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x106, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x61decc | 208 |
| expr_417 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xd20e91, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x61ded0 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_420 | StmtNode | call | 0x61ded4 | 210 |
| expr_421 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x61ded4 | 211 |
| expr_423 | ExprNode | (unique, 0x100001ef, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x61ded4 | 212 |
| expr_425 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x10f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61ded4 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61ded4 | 214 |
| expr_429 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x10f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61ded4 | 215 |
| expr_431 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x10f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61ded4 | 216 |
| expr_433 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x10f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x61ded4 | 217 |
| expr_435 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0x10f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x61ded4 | 218 |
| expr_437 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x10f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x61ded4 | 219 |
| expr_439 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x10f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61ded4 | 220 |
| expr_441 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x10f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61ded4 | 221 |
| expr_443 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x10f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x61ded4 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x61ded4 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x61ded4 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 4) (unique, 0x100001ef, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x61ded8 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_452 | StmtNode | call | 0x61deec | 226 |
| expr_453 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_454 | StmtNode | assignment | 0x61deec | 227 |
| expr_455 | ExprNode | (ram, 0xaff3a8, 1) (ram, 0xaff3a8, 1), (const, 0x11f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x61deec | 228 |
| expr_457 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x61deec | 229 |
| expr_459 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x11f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61deec | 230 |
| expr_461 | ExprNode | (ram, 0xd20d88, 4) (ram, 0xd20d88, 4), (const, 0x11f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61deec | 231 |
| expr_463 | ExprNode | (ram, 0xd20d90, 8) (ram, 0xd20d90, 8), (const, 0x11f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x61deec | 232 |
| expr_465 | ExprNode | (ram, 0xd20d98, 8) (ram, 0xd20d98, 8), (const, 0x11f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x61deec | 233 |
| expr_467 | ExprNode | (ram, 0xd20da0, 4) (ram, 0xd20da0, 4), (const, 0x11f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x61deec | 234 |
| expr_469 | ExprNode | (ram, 0xd20da4, 4) (ram, 0xd20da4, 4), (const, 0x11f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x61deec | 235 |
| expr_471 | ExprNode | (ram, 0xd20da8, 4) (ram, 0xd20da8, 4), (const, 0x11f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x61deec | 236 |
| expr_473 | ExprNode | (ram, 0xd20db0, 8) (ram, 0xd20db0, 8), (const, 0x11f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x61deec | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61db6c | (unique, 0x31600, 1) = int_equal((ram, 0xd20d90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd20d90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x61db6c | if ((unique, 0x31600, 1)) goto (ram, 0x61dbb4, 1) |  | (ram, 0x61dbb4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x61db7c | (register, 0x108, 1) = int_notequal((ram, 0xd20d90, 8), (ram, 0xd20d98, 8)) | (register, 0x108, 1) | (ram, 0xd20d90, 8), (ram, 0xd20d98, 8) | inferred |
| 3 | 0x61db80 | if ((register, 0x108, 1)) goto (ram, 0x61dbe8, 1) |  | (ram, 0x61dbe8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x61db90 | (unique, 0x78c00, 4) = (ram, 0xd20da8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xd20da8, 4), (const, 0x1, 4) | exact |
| 5 | 0x61db94 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 6 | 0x61db98 | if ((register, 0x105, 1)) goto (ram, 0x61dc04, 1) |  | (ram, 0x61dc04, 1), (register, 0x105, 1) | inferred |
| 7 | 0x61db98 | (unique, 0x100001af, 8) = copy((ram, 0xd20d90, 8)) | (unique, 0x100001af, 8) | (ram, 0xd20d90, 8) | inferred |
| 8 | 0x61dba8 | (ram, 0xd20da8, 4) = copy((const, 0x4, 4)) | (ram, 0xd20da8, 4) | (const, 0x4, 4) | inferred |
| 9 | 0x61dbac | (ram, 0xd20da0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x61dbb0 | branch((ram, 0x61dc58, 1)) |  | (ram, 0x61dc58, 1) | inferred |
| 11 | 0x61dbfc | (unique, 0x1000014d, 1) = int_less((unique, 0x100001b7, 4), (const, 0x5, 4)) | (unique, 0x1000014d, 1) | (unique, 0x100001b7, 4), (const, 0x5, 4) | inferred |
| 12 | 0x61dbfc | if ((unique, 0x1000014d, 1)) goto (ram, 0x61dc64, 1) |  | (ram, 0x61dc64, 1), (unique, 0x1000014d, 1) | inferred |
| 13 | 0x61dbfc | (unique, 0x1000014e, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (unique, 0x1000017f, 8), (unique, 0x1000017f, 8)) | (unique, 0x1000014e, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8), (unique... | inferred |
| 14 | 0x61dbfc | (unique, 0x10000156, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (unique, 0x10000156, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0xd20d88, 4), (ram, 0... | inferred |
| 15 | 0x61dbfc | (unique, 0x1000015a, 8) = phi((ram, 0xd20d98, 8), (unique, 0x100001af, 8), (unique, 0x100001af, 8), (unique, 0x100001af, 8), (unique, 0x100001af, 8)) | (unique, 0x1000015a, 8) | (ram, 0xd20d98, 8), (unique, 0x100001af, 8), (unique, 0x100001af, 8... | inferred |
| 16 | 0x61dbfc | (unique, 0x1000016a, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (unique, 0x1000016a, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4), (ram, 0... | inferred |
| 17 | 0x61dbfc | (unique, 0x1000016e, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (unique, 0x1000016e, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4), (ram, 0... | inferred |
| 18 | 0x61dbfc | (unique, 0x10000172, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (unique, 0x10000172, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4), (ram, 0... | inferred |
| 19 | 0x61dbfc | (unique, 0x100001b7, 4) = cast((unique, 0x1000016a, 4)) | (unique, 0x100001b7, 4) | (unique, 0x1000016a, 4) | inferred |
| 20 | 0x61dc04 | (unique, 0x31300, 1) = int_equal((ram, 0xd20da8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xd20da8, 4), (const, 0x0, 4) | inferred |
| 21 | 0x61dc04 | if ((unique, 0x31300, 1)) goto (ram, 0x61dc58, 1) |  | (ram, 0x61dc58, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x61dc1c | (ram, 0xd20da8, 4) = copy((const, 0x2, 4)) | (ram, 0xd20da8, 4) | (const, 0x2, 4) | inferred |
| 23 | 0x61dc20 | (ram, 0xd20da0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x61dc30 | (unique, 0x78c00, 4) = (ram, 0xd20d88, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xd20d88, 4), (const, 0x1, 4) | exact |
| 25 | 0x61dc34 | (ram, 0xd20da4, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da4, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x61dc48 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 27 | 0x61dc48 | if ((unique, 0x1d00, 1)) goto (ram, 0x61dc58, 1) |  | (ram, 0x61dc58, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x61dc48 | (unique, 0x1000017f, 8) = copy((ram, 0xd20d90, 8)) | (unique, 0x1000017f, 8) | (ram, 0xd20d90, 8) | inferred |
| 29 | 0x61dc50 | (ram, 0xd20d88, 4) = copy((const, 0x3, 4)) | (ram, 0xd20d88, 4) | (const, 0x3, 4) | inferred |
| 30 | 0x61dc68 | (register, 0x4048, 8) = int_zext((unique, 0x100001bb, 4)) | (register, 0x4048, 8) | (unique, 0x100001bb, 4) | inferred |
| 31 | 0x61dc68 | (unique, 0x100001bb, 4) = cast((unique, 0x1000016a, 4)) | (unique, 0x100001bb, 4) | (unique, 0x1000016a, 4) | inferred |
| 32 | 0x61dc70 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x61dc70 | (register, 0x4048, 8) = int_sext((unique, 0x100001bf, 4)) | (register, 0x4048, 8) | (unique, 0x100001bf, 4) | inferred |
| 34 | 0x61dc70 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x854440, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x854440, 8) | inferred |
| 35 | 0x61dc70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 36 | 0x61dc70 | (unique, 0x100001bf, 4) = cast((unique, 0x4d100, 4)) | (unique, 0x100001bf, 4) | (unique, 0x4d100, 4) | inferred |
| 37 | 0x61dc74 | (unique, 0x24100, 8) = (unique, 0x100001c3, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x100001c3, 8), (register, 0x4048, 8) | exact |
| 38 | 0x61dc74 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0x854440, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0x854440, 8) | inferred |
| 39 | 0x61dc74 | (unique, 0x100001c3, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000011c, 8) | inferred |
| 40 | 0x61dc78 | goto *((unique, 0x24100, 8)) |  | (unique, 0x24100, 8) | inferred |
| 41 | 0x61dc88 | (register, 0x5100, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5100, 4) | (const, 0x437f0000, 4) | inferred |
| 42 | 0x61dc94 | (unique, 0x2400, 1) = int_sless((const, 0xbb8, 4), (unique, 0x10000172, 4)) | (unique, 0x2400, 1) | (const, 0xbb8, 4), (unique, 0x10000172, 4) | inferred |
| 43 | 0x61dc94 | if ((unique, 0x2400, 1)) goto (ram, 0x61de04, 1) |  | (ram, 0x61de04, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x61dcb0 | (ram, 0xd20da8, 4) = copy((const, 0x3, 4)) | (ram, 0xd20da8, 4) | (const, 0x3, 4) | inferred |
| 45 | 0x61dcb4 | (ram, 0xd20da4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xd20da4, 4) | (const, 0x3e8, 4) | inferred |
| 46 | 0x61dcb8 | branch((ram, 0x61de04, 1)) |  | (ram, 0x61de04, 1) | inferred |
| 47 | 0x61dce0 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 48 | 0x61dce8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 49 | 0x61dcec | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 50 | 0x61dcf0 | (unique, 0x23d00, 4) = (unique, 0x1000016e, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x1000016e, 4), (register, 0x4050, 4) | exact |
| 51 | 0x61dcfc | (unique, 0x2400, 1) = int_sless((const, 0x3e8, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x3e8, 4), (unique, 0x23d00, 4) | inferred |
| 52 | 0x61dcfc | if ((unique, 0x2400, 1)) goto (ram, 0x61dd70, 1) |  | (ram, 0x61dd70, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x61dd10 | (ram, 0xd20da4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xd20da4, 4) | (const, 0x3e8, 4) | inferred |
| 54 | 0x61dd14 | (ram, 0xd20da8, 4) = copy((const, 0x1, 4)) | (ram, 0xd20da8, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x61dd18 | branch((ram, 0x61dd70, 1)) |  | (ram, 0x61dd70, 1) | inferred |
| 56 | 0x61dd40 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 57 | 0x61dd48 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 58 | 0x61dd4c | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 59 | 0x61dd50 | (unique, 0x79a00, 4) = (unique, 0x1000016e, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x1000016e, 4), (register, 0x4050, 4) | exact |
| 60 | 0x61dd58 | (unique, 0x30c00, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x61dd58 | if ((unique, 0x30c00, 1)) goto (ram, 0x61dd70, 1) |  | (ram, 0x61dd70, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x61dd5c | (ram, 0xd20da4, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da4, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x61dd6c | (ram, 0xd20da8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da8, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x61dda4 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 65 | 0x61ddac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 66 | 0x61ddb0 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 67 | 0x61ddb4 | (unique, 0x79a00, 4) = (unique, 0x1000016e, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x1000016e, 4), (register, 0x4058, 4) | exact |
| 68 | 0x61ddbc | (unique, 0x30c00, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x61ddbc | if ((unique, 0x30c00, 1)) goto (ram, 0x61ddf0, 1) |  | (ram, 0x61ddf0, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x61ddc0 | (ram, 0xd20da4, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da4, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x61dde4 | (ram, 0xd20da0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da0, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x61dde8 | (ram, 0xd20da8, 4) = copy((const, 0x2, 4)) | (ram, 0xd20da8, 4) | (const, 0x2, 4) | inferred |
| 73 | 0x61ddec | (unique, 0x10000177, 8) = copy((unique, 0x1000015a, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000015a, 8) | inferred |
| 74 | 0x61ddf8 | (register, 0x5040, 4) = int2float((ram, 0xd20da4, 4)) | (register, 0x5040, 4) | (ram, 0xd20da4, 4) | inferred |
| 75 | 0x61ddfc | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 76 | 0x61ddfc | (ram, 0xd20da0, 4) = phi((unique, 0x10000172, 4), (ram, 0xd20da0, 4), (unique, 0x10000172, 4), (unique, 0x10000172, 4), (unique, 0x10000172, 4), (unique, 0x10000172, 4)) | (ram, 0xd20da0, 4) | (unique, 0x10000172, 4), (ram, 0xd20da0, 4), (unique, 0x10000172, 4... | inferred |
| 77 | 0x61ddfc | (ram, 0xd20da4, 4) = phi((unique, 0x79a00, 4), (ram, 0xd20da4, 4), (unique, 0x79a00, 4), (ram, 0xd20da4, 4), (unique, 0x23d00, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (unique, 0x79a00, 4), (ram, 0xd20da4, 4), (unique, 0x79a00, 4), (ra... | inferred |
| 78 | 0x61ddfc | (ram, 0xd20da8, 4) = phi((unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (unique, 0x1000016a, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (unique, 0x1000016a, 4... | inferred |
| 79 | 0x61ddfc | (ram, 0xd20db0, 8) = phi((unique, 0x1000014e, 8), (unique, 0x10000177, 8), (unique, 0x1000014e, 8), (unique, 0x1000014e, 8), (unique, 0x1000014e, 8), (unique, 0x1000014e, 8)) | (ram, 0xd20db0, 8) | (unique, 0x1000014e, 8), (unique, 0x10000177, 8), (unique, 0x100001... | inferred |
| 80 | 0x61de00 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 81 | 0x61de04 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 82 | 0x61de04 | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (unique, 0x10000172, 4), (unique, 0x10000172, 4), (unique, 0x10000172, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (unique, 0x10000172, 4), (unique, 0x10000172, 4... | inferred |
| 83 | 0x61de04 | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (unique, 0x1000016e, 4), (ram, 0xd20da4, 4), (unique, 0x1000016e, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (unique, 0x1000016e, 4), (ram, 0xd20da4, 4), (u... | inferred |
| 84 | 0x61de04 | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (unique, 0x1000016a, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (u... | inferred |
| 85 | 0x61de04 | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (unique, 0x1000014e, 8), (unique, 0x1000014e, 8), (unique, 0x1000014e, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (unique, 0x1000014e, 8), (unique, 0x1000014e, 8... | inferred |
| 86 | 0x61de10 | (unique, 0x31300, 1) = int_equal((ram, 0xd1fa60, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xd1fa60, 2), (const, 0x0, 2) | inferred |
| 87 | 0x61de10 | if ((unique, 0x31300, 1)) goto (ram, 0x61df74, 1) |  | (ram, 0x61df74, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x61de3c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 89 | 0x61de40 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 90 | 0x61de44 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 91 | 0x61de4c | (unique, 0x23d00, 4) = (ram, 0xd20da0, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xd20da0, 4), (register, 0x4050, 4) | exact |
| 92 | 0x61de54 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 93 | 0x61de54 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xb1, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xb1, 4) | inferred |
| 94 | 0x61de54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb1, 4) | inferred |
| 95 | 0x61de54 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xb1, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xb1, 4) | inferred |
| 96 | 0x61de54 | (ram, 0xd20d88, 4) = indirect((unique, 0x10000156, 4), (const, 0xb1, 4)) | (ram, 0xd20d88, 4) | (unique, 0x10000156, 4), (const, 0xb1, 4) | inferred |
| 97 | 0x61de54 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xb1, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xb1, 4) | inferred |
| 98 | 0x61de54 | (ram, 0xd20d98, 8) = indirect((unique, 0x1000015a, 8), (const, 0xb1, 4)) | (ram, 0xd20d98, 8) | (unique, 0x1000015a, 8), (const, 0xb1, 4) | inferred |
| 99 | 0x61de54 | (ram, 0xd20da0, 4) = indirect((unique, 0x23d00, 4), (const, 0xb1, 4)) | (ram, 0xd20da0, 4) | (unique, 0x23d00, 4), (const, 0xb1, 4) | inferred |
| 100 | 0x61de54 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xb1, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xb1, 4) | inferred |
| 101 | 0x61de54 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xb1, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xb1, 4) | inferred |
| 102 | 0x61de54 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xb1, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xb1, 4) | inferred |
| 103 | 0x61de54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb1, 4) | inferred |
| 104 | 0x61de54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb1, 4) | inferred |
| 105 | 0x61de60 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 106 | 0x61de60 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xb7, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xb7, 4) | inferred |
| 107 | 0x61de60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb7, 4) | inferred |
| 108 | 0x61de60 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xb7, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xb7, 4) | inferred |
| 109 | 0x61de60 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xb7, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xb7, 4) | inferred |
| 110 | 0x61de60 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xb7, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xb7, 4) | inferred |
| 111 | 0x61de60 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0xb7, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0xb7, 4) | inferred |
| 112 | 0x61de60 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xb7, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xb7, 4) | inferred |
| 113 | 0x61de60 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xb7, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xb7, 4) | inferred |
| 114 | 0x61de60 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xb7, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xb7, 4) | inferred |
| 115 | 0x61de60 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xb7, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xb7, 4) | inferred |
| 116 | 0x61de60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 117 | 0x61de60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb7, 4) | inferred |
| 118 | 0x61de80 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 119 | 0x61de84 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 120 | 0x61de88 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 121 | 0x61de88 | (register, 0x5000, 16) = int_zext((unique, 0x100001cb, 4)) | (register, 0x5000, 16) | (unique, 0x100001cb, 4) | inferred |
| 122 | 0x61de88 | (unique, 0x100001cb, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001cb, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x61de8c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 124 | 0x61de8c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001cf, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001cf, 16) | inferred |
| 125 | 0x61de8c | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xdf, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xdf, 4) | inferred |
| 126 | 0x61de8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdf, 4) | inferred |
| 127 | 0x61de8c | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xdf, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xdf, 4) | inferred |
| 128 | 0x61de8c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xdf, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xdf, 4) | inferred |
| 129 | 0x61de8c | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xdf, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xdf, 4) | inferred |
| 130 | 0x61de8c | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0xdf, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0xdf, 4) | inferred |
| 131 | 0x61de8c | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xdf, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xdf, 4) | inferred |
| 132 | 0x61de8c | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xdf, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xdf, 4) | inferred |
| 133 | 0x61de8c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xdf, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xdf, 4) | inferred |
| 134 | 0x61de8c | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xdf, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xdf, 4) | inferred |
| 135 | 0x61de8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 136 | 0x61de8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdf, 4) | inferred |
| 137 | 0x61de8c | (unique, 0x100001cf, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001cf, 16) | (register, 0x5000, 16) | inferred |
| 138 | 0x61de94 | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 139 | 0x61de94 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xe2, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xe2, 4) | inferred |
| 140 | 0x61de94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe2, 4) | inferred |
| 141 | 0x61de94 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xe2, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xe2, 4) | inferred |
| 142 | 0x61de94 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xe2, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xe2, 4) | inferred |
| 143 | 0x61de94 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xe2, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xe2, 4) | inferred |
| 144 | 0x61de94 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0xe2, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0xe2, 4) | inferred |
| 145 | 0x61de94 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xe2, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xe2, 4) | inferred |
| 146 | 0x61de94 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xe2, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xe2, 4) | inferred |
| 147 | 0x61de94 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xe2, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xe2, 4) | inferred |
| 148 | 0x61de94 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xe2, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xe2, 4) | inferred |
| 149 | 0x61de94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe2, 4) | inferred |
| 150 | 0x61de94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe2, 4) | inferred |
| 151 | 0x61de98 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 152 | 0x61dea0 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 153 | 0x61dea0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001df, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001df, 16) | inferred |
| 154 | 0x61dea0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xf0, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xf0, 4) | inferred |
| 155 | 0x61dea0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 156 | 0x61dea0 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xf0, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xf0, 4) | inferred |
| 157 | 0x61dea0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xf0, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xf0, 4) | inferred |
| 158 | 0x61dea0 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xf0, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xf0, 4) | inferred |
| 159 | 0x61dea0 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0xf0, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0xf0, 4) | inferred |
| 160 | 0x61dea0 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xf0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xf0, 4) | inferred |
| 161 | 0x61dea0 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xf0, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xf0, 4) | inferred |
| 162 | 0x61dea0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xf0, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xf0, 4) | inferred |
| 163 | 0x61dea0 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xf0, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xf0, 4) | inferred |
| 164 | 0x61dea0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf0, 4) | inferred |
| 165 | 0x61dea0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf0, 4) | inferred |
| 166 | 0x61dea0 | (unique, 0x100001df, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001df, 16) | (register, 0x5000, 16) | inferred |
| 167 | 0x61dea8 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 168 | 0x61dea8 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xf3, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xf3, 4) | inferred |
| 169 | 0x61dea8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf3, 4) | inferred |
| 170 | 0x61dea8 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xf3, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xf3, 4) | inferred |
| 171 | 0x61dea8 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xf3, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xf3, 4) | inferred |
| 172 | 0x61dea8 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xf3, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xf3, 4) | inferred |
| 173 | 0x61dea8 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0xf3, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0xf3, 4) | inferred |
| 174 | 0x61dea8 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xf3, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xf3, 4) | inferred |
| 175 | 0x61dea8 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xf3, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xf3, 4) | inferred |
| 176 | 0x61dea8 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xf3, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xf3, 4) | inferred |
| 177 | 0x61dea8 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xf3, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xf3, 4) | inferred |
| 178 | 0x61dea8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf3, 4) | inferred |
| 179 | 0x61dea8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf3, 4) | inferred |
| 180 | 0x61deb0 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 181 | 0x61deb0 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0xf6, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0xf6, 4) | inferred |
| 182 | 0x61deb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf6, 4) | inferred |
| 183 | 0x61deb0 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0xf6, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0xf6, 4) | inferred |
| 184 | 0x61deb0 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0xf6, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0xf6, 4) | inferred |
| 185 | 0x61deb0 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0xf6, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0xf6, 4) | inferred |
| 186 | 0x61deb0 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0xf6, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0xf6, 4) | inferred |
| 187 | 0x61deb0 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0xf6, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0xf6, 4) | inferred |
| 188 | 0x61deb0 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0xf6, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0xf6, 4) | inferred |
| 189 | 0x61deb0 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0xf6, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0xf6, 4) | inferred |
| 190 | 0x61deb0 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0xf6, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0xf6, 4) | inferred |
| 191 | 0x61deb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf6, 4) | inferred |
| 192 | 0x61deb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf6, 4) | inferred |
| 193 | 0x61debc | (register, 0x4098, 4) = trunc((register, 0x5100, 4)) | (register, 0x4098, 4) | (register, 0x5100, 4) | inferred |
| 194 | 0x61decc | (ram, 0x32e7c0, 8)((unique, 0x10000124, 8), (const, 0x1, 1), (register, 0x4010, 1)) |  | (ram, 0x32e7c0, 8), (unique, 0x10000124, 8), (const, 0x1, 1), (regi... | inferred |
| 195 | 0x61decc | (register, 0x4010, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 196 | 0x61decc | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x106, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x106, 4) | inferred |
| 197 | 0x61decc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 198 | 0x61decc | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x106, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x106, 4) | inferred |
| 199 | 0x61decc | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x106, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x106, 4) | inferred |
| 200 | 0x61decc | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x106, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x106, 4) | inferred |
| 201 | 0x61decc | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x106, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x106, 4) | inferred |
| 202 | 0x61decc | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x106, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x106, 4) | inferred |
| 203 | 0x61decc | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x106, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x106, 4) | inferred |
| 204 | 0x61decc | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x106, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x106, 4) | inferred |
| 205 | 0x61decc | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x106, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x106, 4) | inferred |
| 206 | 0x61decc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x106, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x106, 4) | inferred |
| 207 | 0x61decc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x106, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x106, 4) | inferred |
| 208 | 0x61decc | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 209 | 0x61ded0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 210 | 0x61ded4 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 211 | 0x61ded4 | (unique, 0x100001ef, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ef, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 212 | 0x61ded4 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x10f, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x10f, 4) | inferred |
| 213 | 0x61ded4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10f, 4) | inferred |
| 214 | 0x61ded4 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x10f, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x10f, 4) | inferred |
| 215 | 0x61ded4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x10f, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x10f, 4) | inferred |
| 216 | 0x61ded4 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x10f, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x10f, 4) | inferred |
| 217 | 0x61ded4 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x10f, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x10f, 4) | inferred |
| 218 | 0x61ded4 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x10f, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x10f, 4) | inferred |
| 219 | 0x61ded4 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x10f, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x10f, 4) | inferred |
| 220 | 0x61ded4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x10f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x10f, 4) | inferred |
| 221 | 0x61ded4 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x10f, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x10f, 4) | inferred |
| 222 | 0x61ded4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 223 | 0x61ded4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10f, 4) | inferred |
| 224 | 0x61ded4 | (register, 0x4000, 4) = cast((unique, 0x100001ef, 4)) | (register, 0x4000, 4) | (unique, 0x100001ef, 4) | inferred |
| 225 | 0x61ded8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 226 | 0x61deec | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4010, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 227 | 0x61deec | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x11f, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x11f, 4) | inferred |
| 228 | 0x61deec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11f, 4) | inferred |
| 229 | 0x61deec | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x11f, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x11f, 4) | inferred |
| 230 | 0x61deec | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x11f, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x11f, 4) | inferred |
| 231 | 0x61deec | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x11f, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x11f, 4) | inferred |
| 232 | 0x61deec | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x11f, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x11f, 4) | inferred |
| 233 | 0x61deec | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x11f, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x11f, 4) | inferred |
| 234 | 0x61deec | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x11f, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x11f, 4) | inferred |
| 235 | 0x61deec | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x11f, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x11f, 4) | inferred |
| 236 | 0x61deec | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x11f, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x11f, 4) | inferred |
| 237 | 0x61deec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11f, 4) | inferred |
| 238 | 0x61deec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11f, 4) | inferred |
| 239 | 0x61def0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 240 | 0x61def4 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 241 | 0x61def4 | (unique, 0x100001f3, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001f3, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 242 | 0x61def4 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x128, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x128, 4) | inferred |
| 243 | 0x61def4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 244 | 0x61def4 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x128, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x128, 4) | inferred |
| 245 | 0x61def4 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x128, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x128, 4) | inferred |
| 246 | 0x61def4 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x128, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x128, 4) | inferred |
| 247 | 0x61def4 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x128, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x128, 4) | inferred |
| 248 | 0x61def4 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x128, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x128, 4) | inferred |
| 249 | 0x61def4 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x128, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x128, 4) | inferred |
| 250 | 0x61def4 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x128, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x128, 4) | inferred |
| 251 | 0x61def4 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x128, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x128, 4) | inferred |
| 252 | 0x61def4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x128, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x128, 4) | inferred |
| 253 | 0x61def4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x128, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x128, 4) | inferred |
| 254 | 0x61def4 | (register, 0x4000, 4) = cast((unique, 0x100001f3, 4)) | (register, 0x4000, 4) | (unique, 0x100001f3, 4) | inferred |
| 255 | 0x61df04 | (unique, 0x31500, 1) = int_notequal((ram, 0xaff3a8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xaff3a8, 1), (const, 0x0, 1) | inferred |
| 256 | 0x61df04 | if ((unique, 0x31500, 1)) goto (ram, 0x61df6c, 1) |  | (ram, 0x61df6c, 1), (unique, 0x31500, 1) | inferred |
| 257 | 0x61df1c | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 258 | 0x61df24 | (register, 0x5060, 4) = float_div((register, 0x5020, 4), (const, 0xc4200000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0xc4200000, 4) | inferred |
| 259 | 0x61df28 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 260 | 0x61df2c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x41200000, 4) | inferred |
| 261 | 0x61df2c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 262 | 0x61df34 | (register, 0x5080, 4) = float_div((register, 0x5040, 4), (const, 0xc3e00000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0xc3e00000, 4) | inferred |
| 263 | 0x61df38 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 264 | 0x61df38 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 265 | 0x61df40 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x41a00000, 4) | inferred |
| 266 | 0x61df40 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x61df44 | (unique, 0x100001f7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001f7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x61df44 | (register, 0x5100, 4) = cast((unique, 0x100001f7, 4)) | (register, 0x5100, 4) | (unique, 0x100001f7, 4) | inferred |
| 269 | 0x61df48 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 270 | 0x61df48 | (register, 0x5120, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 271 | 0x61df4c | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 272 | 0x61df4c | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x175, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x175, 4) | inferred |
| 273 | 0x61df4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x175, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x175, 4) | inferred |
| 274 | 0x61df4c | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x175, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x175, 4) | inferred |
| 275 | 0x61df4c | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x175, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x175, 4) | inferred |
| 276 | 0x61df4c | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x175, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x175, 4) | inferred |
| 277 | 0x61df4c | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x175, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x175, 4) | inferred |
| 278 | 0x61df4c | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x175, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x175, 4) | inferred |
| 279 | 0x61df4c | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x175, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x175, 4) | inferred |
| 280 | 0x61df4c | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x175, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x175, 4) | inferred |
| 281 | 0x61df4c | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x175, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x175, 4) | inferred |
| 282 | 0x61df4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x175, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x175, 4) | inferred |
| 283 | 0x61df4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x175, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x175, 4) | inferred |
| 284 | 0x61df58 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 285 | 0x61df5c | (unique, 0x100001fb, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x100001fb, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x61df5c | (register, 0x5020, 4) = cast((unique, 0x100001fb, 4)) | (register, 0x5020, 4) | (unique, 0x100001fb, 4) | inferred |
| 287 | 0x61df68 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (ram, 0xd20db0, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 288 | 0x61df68 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x185, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x185, 4) | inferred |
| 289 | 0x61df68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x185, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x185, 4) | inferred |
| 290 | 0x61df68 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x185, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x185, 4) | inferred |
| 291 | 0x61df68 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x185, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x185, 4) | inferred |
| 292 | 0x61df68 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x185, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x185, 4) | inferred |
| 293 | 0x61df68 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x185, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x185, 4) | inferred |
| 294 | 0x61df68 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x185, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x185, 4) | inferred |
| 295 | 0x61df68 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x185, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x185, 4) | inferred |
| 296 | 0x61df68 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x185, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x185, 4) | inferred |
| 297 | 0x61df68 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x185, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x185, 4) | inferred |
| 298 | 0x61df68 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 299 | 0x61df68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 300 | 0x61df6c | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 301 | 0x61df6c | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 302 | 0x61df6c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 303 | 0x61df6c | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 304 | 0x61df6c | (ram, 0xd20d88, 4) = phi((ram, 0xd20d88, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (ram, 0xd20d88, 4) | inferred |
| 305 | 0x61df6c | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 306 | 0x61df6c | (ram, 0xd20d98, 8) = phi((ram, 0xd20d98, 8), (ram, 0xd20d98, 8)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (ram, 0xd20d98, 8) | inferred |
| 307 | 0x61df6c | (ram, 0xd20da0, 4) = phi((ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 308 | 0x61df6c | (ram, 0xd20da4, 4) = phi((ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 309 | 0x61df6c | (ram, 0xd20da8, 4) = phi((ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 310 | 0x61df6c | (ram, 0xd20db0, 8) = phi((ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 311 | 0x61df6c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 312 | 0x61df6c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 313 | 0x61df70 | (ram, 0x324450, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x324450, 8), (VARIABLE, 0x0, 4) | inferred |
| 314 | 0x61df70 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100001ff, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100001ff, 16) | inferred |
| 315 | 0x61df70 | (ram, 0xaff3a8, 1) = indirect((ram, 0xaff3a8, 1), (const, 0x18d, 4)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (const, 0x18d, 4) | inferred |
| 316 | 0x61df70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 317 | 0x61df70 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x18d, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x18d, 4) | inferred |
| 318 | 0x61df70 | (ram, 0xd20d88, 4) = indirect((ram, 0xd20d88, 4), (const, 0x18d, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4), (const, 0x18d, 4) | inferred |
| 319 | 0x61df70 | (ram, 0xd20d90, 8) = indirect((ram, 0xd20d90, 8), (const, 0x18d, 4)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (const, 0x18d, 4) | inferred |
| 320 | 0x61df70 | (ram, 0xd20d98, 8) = indirect((ram, 0xd20d98, 8), (const, 0x18d, 4)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8), (const, 0x18d, 4) | inferred |
| 321 | 0x61df70 | (ram, 0xd20da0, 4) = indirect((ram, 0xd20da0, 4), (const, 0x18d, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4), (const, 0x18d, 4) | inferred |
| 322 | 0x61df70 | (ram, 0xd20da4, 4) = indirect((ram, 0xd20da4, 4), (const, 0x18d, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4), (const, 0x18d, 4) | inferred |
| 323 | 0x61df70 | (ram, 0xd20da8, 4) = indirect((ram, 0xd20da8, 4), (const, 0x18d, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4), (const, 0x18d, 4) | inferred |
| 324 | 0x61df70 | (ram, 0xd20db0, 8) = indirect((ram, 0xd20db0, 8), (const, 0x18d, 4)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8), (const, 0x18d, 4) | inferred |
| 325 | 0x61df70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18d, 4) | inferred |
| 326 | 0x61df70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18d, 4) | inferred |
| 327 | 0x61df70 | (unique, 0x100001ff, 16) = cast((register, 0x5000, 16)) | (unique, 0x100001ff, 16) | (register, 0x5000, 16) | inferred |
| 328 | 0x61df74 | (ram, 0xaff3a8, 1) = phi((ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1), (ram, 0xaff3a8, 1) | inferred |
| 329 | 0x61df74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 330 | 0x61df74 | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 331 | 0x61df74 | (ram, 0xd20d88, 4) = phi((unique, 0x10000156, 4), (unique, 0x10000156, 4), (ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (unique, 0x10000156, 4), (unique, 0x10000156, 4), (ram, 0xd20d88, 4) | inferred |
| 332 | 0x61df74 | (ram, 0xd20d90, 8) = phi((ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8), (ram, 0xd20d90, 8), (ram, 0xd20d90, 8) | inferred |
| 333 | 0x61df74 | (ram, 0xd20d98, 8) = phi((unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (ram, 0xd20d98, 8)) | (ram, 0xd20d98, 8) | (unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (ram, 0xd20d98, 8) | inferred |
| 334 | 0x61df74 | (ram, 0xd20da0, 4) = phi((unique, 0x10000172, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (unique, 0x10000172, 4), (ram, 0xd20da0, 4), (ram, 0xd20da0, 4) | inferred |
| 335 | 0x61df74 | (ram, 0xd20da4, 4) = phi((unique, 0x1000016e, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (unique, 0x1000016e, 4), (ram, 0xd20da4, 4), (ram, 0xd20da4, 4) | inferred |
| 336 | 0x61df74 | (ram, 0xd20da8, 4) = phi((unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (unique, 0x1000016a, 4), (ram, 0xd20da8, 4), (ram, 0xd20da8, 4) | inferred |
| 337 | 0x61df74 | (ram, 0xd20db0, 8) = phi((unique, 0x1000014e, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (unique, 0x1000014e, 8), (ram, 0xd20db0, 8), (ram, 0xd20db0, 8) | inferred |
| 338 | 0x61df74 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 339 | 0x61df74 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 340 | 0x61df88 | return  |  | (const, 0x0, 8) | inferred |
| 341 | 0x61df88 | (ram, 0xaff3a8, 1) = copy((ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1) | inferred |
| 342 | 0x61df88 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 343 | 0x61df88 | (ram, 0xd1fa60, 2) = copy((ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2) | inferred |
| 344 | 0x61df88 | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 345 | 0x61df88 | (ram, 0xd20d90, 8) = copy((ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8) | inferred |
| 346 | 0x61df88 | (ram, 0xd20d98, 8) = copy((ram, 0xd20d98, 8)) | (ram, 0xd20d98, 8) | (ram, 0xd20d98, 8) | inferred |
| 347 | 0x61df88 | (ram, 0xd20da0, 4) = copy((ram, 0xd20da0, 4)) | (ram, 0xd20da0, 4) | (ram, 0xd20da0, 4) | inferred |
| 348 | 0x61df88 | (ram, 0xd20da4, 4) = copy((ram, 0xd20da4, 4)) | (ram, 0xd20da4, 4) | (ram, 0xd20da4, 4) | inferred |
| 349 | 0x61df88 | (ram, 0xd20da8, 4) = copy((ram, 0xd20da8, 4)) | (ram, 0xd20da8, 4) | (ram, 0xd20da8, 4) | inferred |
| 350 | 0x61df88 | (ram, 0xd20db0, 8) = copy((ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8) | inferred |
| 351 | 0x61df88 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 352 | 0x61df88 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 353 | 0x61df88 | (ram, 0xaff3a8, 1) = copy((ram, 0xaff3a8, 1)) | (ram, 0xaff3a8, 1) | (ram, 0xaff3a8, 1) | inferred |
| 354 | 0x61df88 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 355 | 0x61df88 | (ram, 0xd1fa60, 2) = copy((ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2) | inferred |
| 356 | 0x61df88 | (ram, 0xd20d88, 4) = copy((ram, 0xd20d88, 4)) | (ram, 0xd20d88, 4) | (ram, 0xd20d88, 4) | inferred |
| 357 | 0x61df88 | (ram, 0xd20d90, 8) = copy((ram, 0xd20d90, 8)) | (ram, 0xd20d90, 8) | (ram, 0xd20d90, 8) | inferred |
| 358 | 0x61df88 | (ram, 0xd20d98, 8) = copy((const, 0x0, 8)) | (ram, 0xd20d98, 8) | (const, 0x0, 8) | inferred |
| 359 | 0x61df88 | (ram, 0xd20da0, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da0, 4) | (const, 0x0, 4) | inferred |
| 360 | 0x61df88 | (ram, 0xd20da4, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da4, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x61df88 | (ram, 0xd20da8, 4) = copy((const, 0x0, 4)) | (ram, 0xd20da8, 4) | (const, 0x0, 4) | inferred |
| 362 | 0x61df88 | (ram, 0xd20db0, 8) = copy((ram, 0xd20db0, 8)) | (ram, 0xd20db0, 8) | (ram, 0xd20db0, 8) | inferred |
| 363 | 0x61df88 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 364 | 0x61df88 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 365 | 0x61df88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x61db48\n0x61db6c"]
    BB1["Block 1\n0x61dbb4\n0x61df88"]
    BB2["Block 2\n0x61db70\n0x61db80"]
    BB3["Block 3\n0x61db84\n0x61db98"]
    BB4["Block 4\n0x61dc04\n0x61dc04"]
    BB5["Block 5\n0x61dc08\n0x61dc48"]
    BB6["Block 6\n0x61dc4c\n0x61dc54"]
    BB7["Block 7\n0x61db9c\n0x61dbb0"]
    BB8["Block 8\n0x61dbfc\n0x61dbfc"]
    BB9["Block 9\n0x61dc64\n0x61dc78"]
    BB10["Block 10\n0x61dd80\n0x61ddbc"]
    BB11["Block 11\n0x61ddc0\n0x61ddec"]
    BB12["Block 12\n0x61dd1c\n0x61dd58"]
    BB13["Block 13\n0x61dd5c\n0x61dd6c"]
    BB14["Block 14\n0x61dcbc\n0x61dcfc"]
    BB15["Block 15\n0x61dd00\n0x61dd18"]
    BB16["Block 16\n0x61ddfc\n0x61de00"]
    BB17["Block 17\n0x61dc7c\n0x61dc94"]
    BB18["Block 18\n0x61dc98\n0x61dcb8"]
    BB19["Block 19\n0x61de04\n0x61de10"]
    BB20["Block 20\n0x61de14\n0x61df04"]
    BB21["Block 21\n0x61df08\n0x61df68"]
    BB22["Block 22\n0x61df6c\n0x61df70"]
    BB23["Block 23\n0x61df74\n0x61df88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"switch case"| BB23
    BB9 -->|"switch case"| BB17
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61db48 | 0x61db6c | 0 | 2 |
| 1 | 0x61dbb4 | 0x61df88 | 1 | 0 |
| 2 | 0x61db70 | 0x61db80 | 1 | 2 |
| 3 | 0x61db84 | 0x61db98 | 1 | 2 |
| 4 | 0x61dc04 | 0x61dc04 | 1 | 2 |
| 5 | 0x61dc08 | 0x61dc48 | 1 | 2 |
| 6 | 0x61dc4c | 0x61dc54 | 1 | 1 |
| 7 | 0x61db9c | 0x61dbb0 | 1 | 1 |
| 8 | 0x61dbfc | 0x61dbfc | 5 | 2 |
| 9 | 0x61dc64 | 0x61dc78 | 1 | 5 |
| 10 | 0x61dd80 | 0x61ddbc | 1 | 2 |
| 11 | 0x61ddc0 | 0x61ddec | 1 | 1 |
| 12 | 0x61dd1c | 0x61dd58 | 1 | 2 |
| 13 | 0x61dd5c | 0x61dd6c | 1 | 1 |
| 14 | 0x61dcbc | 0x61dcfc | 1 | 2 |
| 15 | 0x61dd00 | 0x61dd18 | 1 | 1 |
| 16 | 0x61ddfc | 0x61de00 | 6 | 1 |
| 17 | 0x61dc7c | 0x61dc94 | 1 | 2 |
| 18 | 0x61dc98 | 0x61dcb8 | 1 | 1 |
| 19 | 0x61de04 | 0x61de10 | 4 | 2 |
| 20 | 0x61de14 | 0x61df04 | 1 | 2 |
| 21 | 0x61df08 | 0x61df68 | 1 | 1 |
| 22 | 0x61df6c | 0x61df70 | 2 | 1 |
| 23 | 0x61df74 | 0x61df88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x61db48\n0x61db6f"]
    BB1["Block 1\n0x61db70\n0x61db83"]
    BB2["Block 2\n0x61db84\n0x61db9b"]
    BB3["Block 3\n0x61db9c\n0x61dbb3"]
    BB4["Block 4\n0x61dbb4\n0x61dbe7"]
    BB5["Block 5\n0x61dbe8\n0x61dbff"]
    BB6["Block 6\n0x61dc00\n0x61dc03"]
    BB7["Block 7\n0x61dc04\n0x61dc07"]
    BB8["Block 8\n0x61dc08\n0x61dc4b"]
    BB9["Block 9\n0x61dc4c\n0x61dc57"]
    BB10["Block 10\n0x61dc58\n0x61dc63"]
    BB11["Block 11\n0x61dc64\n0x61dc77"]
    BB12["Block 12\n0x61dc78\n0x61dc7b"]
    BB13["Block 13\n0x61dc7c\n0x61dc97"]
    BB14["Block 14\n0x61dc98\n0x61dcbb"]
    BB15["Block 15\n0x61dcbc\n0x61dcff"]
    BB16["Block 16\n0x61dd00\n0x61dd1b"]
    BB17["Block 17\n0x61dd1c\n0x61dd5b"]
    BB18["Block 18\n0x61dd5c\n0x61dd6f"]
    BB19["Block 19\n0x61dd70\n0x61dd7f"]
    BB20["Block 20\n0x61dd80\n0x61ddbf"]
    BB21["Block 21\n0x61ddc0\n0x61ddef"]
    BB22["Block 22\n0x61ddf0\n0x61ddfb"]
    BB23["Block 23\n0x61ddfc\n0x61de03"]
    BB24["Block 24\n0x61de04\n0x61de13"]
    BB25["Block 25\n0x61de14\n0x61df07"]
    BB26["Block 26\n0x61df08\n0x61df6b"]
    BB27["Block 27\n0x61df6c\n0x61df73"]
    BB28["Block 28\n0x61df74\n0x61df8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB28
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB24
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB28
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"COMPUTED JUMP"| BB17
    BB12 -->|"COMPUTED JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61db48 | 0x61db6f | 10 |
| 1 | 0x61db70 | 0x61db83 | 5 |
| 2 | 0x61db84 | 0x61db9b | 6 |
| 3 | 0x61db9c | 0x61dbb3 | 6 |
| 4 | 0x61dbb4 | 0x61dbe7 | 13 |
| 5 | 0x61dbe8 | 0x61dbff | 6 |
| 6 | 0x61dc00 | 0x61dc03 | 1 |
| 7 | 0x61dc04 | 0x61dc07 | 1 |
| 8 | 0x61dc08 | 0x61dc4b | 17 |
| 9 | 0x61dc4c | 0x61dc57 | 3 |
| 10 | 0x61dc58 | 0x61dc63 | 3 |
| 11 | 0x61dc64 | 0x61dc77 | 5 |
| 12 | 0x61dc78 | 0x61dc7b | 1 |
| 13 | 0x61dc7c | 0x61dc97 | 7 |
| 14 | 0x61dc98 | 0x61dcbb | 9 |
| 15 | 0x61dcbc | 0x61dcff | 17 |
| 16 | 0x61dd00 | 0x61dd1b | 7 |
| 17 | 0x61dd1c | 0x61dd5b | 16 |
| 18 | 0x61dd5c | 0x61dd6f | 5 |
| 19 | 0x61dd70 | 0x61dd7f | 4 |
| 20 | 0x61dd80 | 0x61ddbf | 16 |
| 21 | 0x61ddc0 | 0x61ddef | 12 |
| 22 | 0x61ddf0 | 0x61ddfb | 3 |
| 23 | 0x61ddfc | 0x61de03 | 2 |
| 24 | 0x61de04 | 0x61de13 | 4 |
| 25 | 0x61de14 | 0x61df07 | 61 |
| 26 | 0x61df08 | 0x61df6b | 25 |
| 27 | 0x61df6c | 0x61df73 | 2 |
| 28 | 0x61df74 | 0x61df8b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 9 | 16 |
| 9 | 17 |
| 17 | 18 |
| 8 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 8 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 5 | 0..4 | 23, 17, 14, 12, 10 | out_edges=5 |
| jump_table_candidate | 1 | 0x61dc78 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32e7c0, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x324450, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawVehicleName["DrawVehicleName"]
    Draw_caller["Draw"]
    Draw_caller --> DrawVehicleName
    SetProportional_callee["SetProportional"]
    DrawVehicleName -->|"call"| SetProportional_callee
    SetBackground_callee["SetBackground"]
    DrawVehicleName -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    DrawVehicleName -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawVehicleName -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DrawVehicleName -->|"call"| SetRightJustifyWrap_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawVehicleName -->|"call"| SetFontStyle_callee
    SetEdge_callee["SetEdge"]
    DrawVehicleName -->|"call"| SetEdge_callee
    GetRGB_callee["GetRGB"]
    DrawVehicleName -->|"call"| GetRGB_callee
    SetColor_callee["SetColor"]
    DrawVehicleName -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    DrawVehicleName -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawVehicleName -->|"call"| SetDropColor_callee
    None_callee[""]
    DrawVehicleName -->|"call"| None_callee
    GetHeight_callee["GetHeight"]
    DrawVehicleName -->|"call"| GetHeight_callee
    None_callee[""]
    DrawVehicleName -->|"call"| None_callee
    PrintString_callee["PrintString"]
    DrawVehicleName -->|"call"| PrintString_callee
    SetSlant_callee["SetSlant"]
    DrawVehicleName -->|"call"| SetSlant_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHud` | `0x61f6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetProportional` | `CFont` | `0x3248c0` | `0x61de54` | No | Yes | SetProportional |
| `SetBackground` | `CFont` | `0x31f520` | `0x61de60` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x61de8c` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x61de94` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x61dea0` | No | Yes | SetRightJustifyWrap |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x61dea8` | No | Yes | SetFontStyle |
| `SetEdge` | `CFont` | `0x319c70` | `0x61deb0` | No | Yes | SetEdge |
| `GetRGB` | `CHudColours` | `0x32e7c0` | `0x61decc` | No | Yes | GetRGB |
| `SetColor` | `CFont` | `0x32b000` | `0x61ded4` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61deec` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x61def4` | No | Yes | SetDropColor |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61df44` | No | No |  |
| `GetHeight` | `CFont` | `0x32deb0` | `0x61df4c` | No | Yes | GetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61df5c` | No | No |  |
| `PrintString` | `CFont` | `0x329bc0` | `0x61df68` | No | Yes | PrintString |
| `SetSlant` | `CFont` | `0x324450` | `0x61df70` | No | Yes | SetSlant |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a160` | — | — | INDIRECTION | No | Yes |
| `0x8d6c00` | — | — | DATA | No | Yes |
| `0x61f7f8` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```


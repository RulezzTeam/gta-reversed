# Function: `Menu_SwitchOffToGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4682f0` |
| **Signature** | `void Menu_SwitchOffToGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x4682f0` .. `0x4683e3` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:409
DWARF DIE: 2dfa51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4682f0
 * Signature: void Menu_SwitchOffToGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateAll @ 0x329250 | CTouchInterface
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: Clear @ 0x329680 | CPad
 * CALLEE: ClearKeyBoardHistory @ 0x31b030 | CPad
 * CALLEE: ClearMouseHistory @ 0x324100 | CPad
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: SaveTelemetry @ 0x32ab00 | (global)
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPad * | CPad
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:409
   DWARF DIE: 2dfa51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_SwitchOffToGame(void)

{
  UInt16 UVar1;
  CPad *pCVar2;
  
                    /* Unresolved local var: bool bInitWidgets@[???]
                       Begin: inline void SetDeadFrames(uint nDeadFrames) */
  if (CHID::m_pInstance[0] != (CHID *)0x0) {
    CHID::m_nDeadFrames = 1;
  }
  if ((Menu_SwitchOffToGame()::bInitWidgets & 1) == 0) {
    CTouchInterface::CreateAll();
    Menu_SwitchOffToGame()::bInitWidgets = 1;
  }
  pCVar2 = CPad::GetPad(0);
  CPad::Clear(pCVar2,false,true);
  CPad::GetPad(0);
  CPad::ClearKeyBoardHistory();
  pCVar2 = CPad::GetPad(0);
  CPad::ClearMouseHistory(pCVar2);
  CTimer::EndUserPause();
  CTimer::Update();
  SaveTelemetry();
  pCVar2 = CPad::GetPad(0);
  pCVar2->JustOutOfFrontEnd = '\x01';
  pCVar2 = CPad::GetPad(0);
  pCVar2->LastTimeTouched = 0;
  pCVar2 = CPad::GetPad(1);
  pCVar2->LastTimeTouched = 0;
  UVar1 = oldDisablePlayerControls;
                    /* Begin: inline void RestorePlayerControls(void) */
  pCVar2 = CPad::GetPad(0);
  pCVar2->DisablePlayerControls = UVar1;
                    /* Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline void SetLodDistanceScale(float scale) */
  CRenderer::ms_lodDistScale = (float)MobileSettings::settings[2].value * 0.875 * 0.01 + 0.875;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4682fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be6f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4682fc` | **CBRANCH** | `` | `(ram, 0x468310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46830c` | **COPY** | `(ram, 0x9be710, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x468310` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x468324` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x468324` | **CBRANCH** | `` | `(ram, 0x468334, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x468324` | **INT_AND** | `(unique, 0x10000086, 1)` | `(ram, 0x9beaf6, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x468328` | **CALL** | `` | `(ram, 0x329250, 8)` | Direct function call |
| 8 | `0x468328` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x468328` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x468328` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x468328` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x468328` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x468328` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x468330` | **COPY** | `(ram, 0x9beaf6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x468334` | **MULTIEQUAL** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (ram, 0x9beaf4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x468334` | **MULTIEQUAL** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (ram, 0x9beaf6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x468334` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x468334` | **MULTIEQUAL** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x468334` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x468334` | **MULTIEQUAL** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (ram, 0x9beb98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x468338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x468338` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x468338` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x468338` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x468338` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x468338` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x468338` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x468348` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 29 | `0x468348` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x468348` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x468348` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x468348` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x468348` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x468348` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x468350` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 36 | `0x468350` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x468350` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x468350` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x468350` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x468350` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x468350` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x468354` | **CALL** | `` | `(ram, 0x31b030, 8)` | Direct function call |
| 43 | `0x468354` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x468354` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x468354` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x468354` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x468354` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x468354` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x46835c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 50 | `0x46835c` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x46835c` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46835c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x46835c` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46835c` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x46835c` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x468360` | **CALL** | `` | `(ram, 0x324100, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x468360` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x468360` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x468360` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x468360` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x468360` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x468360` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x468364` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 64 | `0x468364` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x468364` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x468364` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x468364` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x468364` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x468364` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x468368` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 71 | `0x468368` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x468368` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x468368` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x468368` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x468368` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x468368` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x46836c` | **CALL** | `` | `(ram, 0x32ab00, 8)` | Direct function call |
| 78 | `0x46836c` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46836c` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x46836c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46836c` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x46836c` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46836c` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x468374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 85 | `0x468374` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x468374` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x468374` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x468374` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x468374` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x468374` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x468378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 92 | `0x468378` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x468378` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x468378` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x468378` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x468378` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x468378` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x468378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x113, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x468380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 100 | `0x468380` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x468380` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x468380` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x468380` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x468380` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x468380` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x468384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x468384` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x468384` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x468384` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x468384` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x468384` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x468384` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x468384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x46838c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 115 | `0x46838c` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x46838c` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x46838c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x46838c` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x46838c` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x46838c` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x468390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x468390` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x468390` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x468390` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x468390` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x468390` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x468390` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x468390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x468390` | **COPY** | `(unique, 0x100000a9, 2)` | `(ram, 0x9beaf4, 2)` | Direct copy/assignment of a value |
| 130 | `0x4683a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 131 | `0x4683a0` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4683a0` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4683a0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4683a0` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4683a0` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4683a0` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4683a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000a9, 2)` | Store value to memory address |
| 138 | `0x4683a4` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4683a4` | **INDIRECT** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4683a4` | **INDIRECT** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4683a4` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4683a4` | **INDIRECT** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4683a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4683c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9beb98, 4)` | P-code operation |
| 145 | `0x4683d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 146 | `0x4683d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 147 | `0x4683d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f600000, 4)` | Floating-point addition |
| 148 | `0x4683d8` | **COPY** | `(ram, 0x986364, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 149 | `0x4683e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x4683e0` | **COPY** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2)` | Direct copy/assignment of a value |
| 151 | `0x4683e0` | **COPY** | `(ram, 0x9beaf6, 1)` | `(ram, 0x9beaf6, 1)` | Direct copy/assignment of a value |
| 152 | `0x4683e0` | **COPY** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4)` | Direct copy/assignment of a value |
| 153 | `0x4683e0` | **COPY** | `(ram, 0x9be6f0, 8)` | `(ram, 0x9be6f0, 8)` | Direct copy/assignment of a value |
| 154 | `0x4683e0` | **COPY** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4)` | Direct copy/assignment of a value |
| 155 | `0x4683e0` | **COPY** | `(ram, 0x9beb98, 4)` | `(ram, 0x9beb98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x100000a9, 2) | ? | — | 102 | 768 | 666 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 47 | 53 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 63 | 65 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 75 | 764 | 689 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 82 | 765 | 683 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 88 | 766 | 678 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 99 | 767 | 668 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4682f0 | — |
| block_1 | BlockNode | B1 | 0x468300 | — |
| block_2 | BlockNode | B2 | 0x468310 | — |
| block_3 | BlockNode | B3 | 0x468328 | — |
| block_4 | BlockNode | B4 | 0x468334 | — |
| stmt_0 | StmtNode | assignment | 0x4682fc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be6f0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4682fc | 1 |
| expr_3 | ExprNode | None (ram, 0x468310, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x46830c | 2 |
| expr_5 | ExprNode | (ram, 0x9be710, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x468310 | 3 |
| expr_7 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (ram, 0x9be710, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x468324 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x468324 | 5 |
| expr_11 | ExprNode | None (ram, 0x468334, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x468324 | 6 |
| expr_13 | ExprNode | (unique, 0x10000086, 1) (ram, 0x9beaf6, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x468328 | 7 |
| expr_15 | ExprNode | None (ram, 0x329250, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x468328 | 8 |
| expr_17 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x468328 | 9 |
| expr_19 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x468328 | 10 |
| expr_21 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x468328 | 11 |
| expr_23 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x468328 | 12 |
| expr_25 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x468328 | 13 |
| expr_27 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x468330 | 14 |
| expr_29 | ExprNode | (ram, 0x9beaf6, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x468334 | 15 |
| expr_31 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (ram, 0x9beaf4, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x468334 | 16 |
| expr_33 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (ram, 0x9beaf6, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x468334 | 17 |
| expr_35 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (ram, 0x986364, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x468334 | 18 |
| expr_37 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x468334 | 19 |
| expr_39 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (ram, 0x9be710, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x468334 | 20 |
| expr_41 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (ram, 0x9beb98, 4) | — | — |
| stmt_42 | StmtNode | call | 0x468338 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x468338 | 22 |
| expr_45 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x468338 | 23 |
| expr_47 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x468338 | 24 |
| expr_49 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x468338 | 25 |
| expr_51 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x468338 | 26 |
| expr_53 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x468338 | 27 |
| expr_55 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x2f, 4) | — | — |
| stmt_56 | StmtNode | call | 0x468348 | 28 |
| expr_57 | ExprNode | None (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x468348 | 29 |
| expr_59 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x468348 | 30 |
| expr_61 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x35, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x468348 | 31 |
| expr_63 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x35, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x468348 | 32 |
| expr_65 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x35, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x468348 | 33 |
| expr_67 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x35, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x468348 | 34 |
| expr_69 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x35, 4) | — | — |
| stmt_70 | StmtNode | call | 0x468350 | 35 |
| expr_71 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x468350 | 36 |
| expr_73 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x468350 | 37 |
| expr_75 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x468350 | 38 |
| expr_77 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x39, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x468350 | 39 |
| expr_79 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x39, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x468350 | 40 |
| expr_81 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x39, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x468350 | 41 |
| expr_83 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x39, 4) | — | — |
| stmt_84 | StmtNode | call | 0x468354 | 42 |
| expr_85 | ExprNode | None (ram, 0x31b030, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x468354 | 43 |
| expr_87 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x3b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x468354 | 44 |
| expr_89 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x3b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x468354 | 45 |
| expr_91 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x3b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x468354 | 46 |
| expr_93 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x3b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x468354 | 47 |
| expr_95 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x3b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x468354 | 48 |
| expr_97 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x3b, 4) | — | — |
| stmt_98 | StmtNode | call | 0x46835c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46835c | 50 |
| expr_101 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x3f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46835c | 51 |
| expr_103 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x3f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46835c | 52 |
| expr_105 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x3f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46835c | 53 |
| expr_107 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x3f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46835c | 54 |
| expr_109 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x3f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46835c | 55 |
| expr_111 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x3f, 4) | — | — |
| stmt_112 | StmtNode | call | 0x468360 | 56 |
| expr_113 | ExprNode | None (ram, 0x324100, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x468360 | 57 |
| expr_115 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x41, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x468360 | 58 |
| expr_117 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x41, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x468360 | 59 |
| expr_119 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x41, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x468360 | 60 |
| expr_121 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x41, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x468360 | 61 |
| expr_123 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x41, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x468360 | 62 |
| expr_125 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x41, 4) | — | — |
| stmt_126 | StmtNode | call | 0x468364 | 63 |
| expr_127 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x468364 | 64 |
| expr_129 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x43, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x468364 | 65 |
| expr_131 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x43, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x468364 | 66 |
| expr_133 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x43, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x468364 | 67 |
| expr_135 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x43, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x468364 | 68 |
| expr_137 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x43, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x468364 | 69 |
| expr_139 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x43, 4) | — | — |
| stmt_140 | StmtNode | call | 0x468368 | 70 |
| expr_141 | ExprNode | None (ram, 0x321fd0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x468368 | 71 |
| expr_143 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x45, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x468368 | 72 |
| expr_145 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x45, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x468368 | 73 |
| expr_147 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x45, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x468368 | 74 |
| expr_149 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x45, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x468368 | 75 |
| expr_151 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x45, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x468368 | 76 |
| expr_153 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x45, 4) | — | — |
| stmt_154 | StmtNode | call | 0x46836c | 77 |
| expr_155 | ExprNode | None (ram, 0x32ab00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x46836c | 78 |
| expr_157 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x47, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46836c | 79 |
| expr_159 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x47, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46836c | 80 |
| expr_161 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x47, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46836c | 81 |
| expr_163 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x47, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46836c | 82 |
| expr_165 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x47, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46836c | 83 |
| expr_167 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x47, 4) | — | — |
| stmt_168 | StmtNode | call | 0x468374 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x468374 | 85 |
| expr_171 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x4b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x468374 | 86 |
| expr_173 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x4b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x468374 | 87 |
| expr_175 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x4b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x468374 | 88 |
| expr_177 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x4b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x468374 | 89 |
| expr_179 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x4b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x468374 | 90 |
| expr_181 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x4b, 4) | — | — |
| stmt_182 | StmtNode | store | 0x468378 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x468378 | 92 |
| expr_185 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x4e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x468378 | 93 |
| expr_187 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x4e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x468378 | 94 |
| expr_189 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x4e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x468378 | 95 |
| expr_191 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x4e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x468378 | 96 |
| expr_193 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x4e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x468378 | 97 |
| expr_195 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x4e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x468378 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x113, 8) | — | — |
| stmt_198 | StmtNode | call | 0x468380 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x468380 | 100 |
| expr_201 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x52, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x468380 | 101 |
| expr_203 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x52, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x468380 | 102 |
| expr_205 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x52, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x468380 | 103 |
| expr_207 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x52, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x468380 | 104 |
| expr_209 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x52, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x468380 | 105 |
| expr_211 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x52, 4) | — | — |
| stmt_212 | StmtNode | store | 0x468384 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x468384 | 107 |
| expr_215 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x55, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x468384 | 108 |
| expr_217 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x55, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x468384 | 109 |
| expr_219 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x55, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x468384 | 110 |
| expr_221 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x55, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x468384 | 111 |
| expr_223 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x55, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x468384 | 112 |
| expr_225 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x55, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x468384 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_228 | StmtNode | call | 0x46838c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46838c | 115 |
| expr_231 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x58, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46838c | 116 |
| expr_233 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x58, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46838c | 117 |
| expr_235 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x58, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x46838c | 118 |
| expr_237 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x58, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46838c | 119 |
| expr_239 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x58, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x46838c | 120 |
| expr_241 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x58, 4) | — | — |
| stmt_242 | StmtNode | store | 0x468390 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x468390 | 122 |
| expr_245 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x5b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x468390 | 123 |
| expr_247 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x5b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x468390 | 124 |
| expr_249 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x5b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x468390 | 125 |
| expr_251 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x5b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x468390 | 126 |
| expr_253 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x5b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x468390 | 127 |
| expr_255 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x5b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x468390 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x468390 | 129 |
| expr_259 | ExprNode | (unique, 0x100000a9, 2) (ram, 0x9beaf4, 2) | — | — |
| stmt_260 | StmtNode | call | 0x4683a0 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4683a0 | 131 |
| expr_263 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x63, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4683a0 | 132 |
| expr_265 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x63, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4683a0 | 133 |
| expr_267 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4), (const, 0x63, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4683a0 | 134 |
| expr_269 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x63, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4683a0 | 135 |
| expr_271 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x63, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4683a0 | 136 |
| expr_273 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x63, 4) | — | — |
| stmt_274 | StmtNode | store | 0x4683a4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000a9, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x4683a4 | 138 |
| expr_277 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x66, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4683a4 | 139 |
| expr_279 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1), (const, 0x66, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4683a4 | 140 |
| expr_281 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8), (const, 0x66, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4683a4 | 141 |
| expr_283 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4), (const, 0x66, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4683a4 | 142 |
| expr_285 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4), (const, 0x66, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4683a4 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4683c8 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (ram, 0x9beb98, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4683d0 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f600000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4683d4 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4683d4 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f600000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4683d8 | 148 |
| expr_297 | ExprNode | (ram, 0x986364, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | return | 0x4683e0 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4683e0 | 150 |
| expr_301 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x4683e0 | 151 |
| expr_303 | ExprNode | (ram, 0x9beaf6, 1) (ram, 0x9beaf6, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4683e0 | 152 |
| expr_305 | ExprNode | (ram, 0x986364, 4) (ram, 0x986364, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4683e0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be6f0, 8) (ram, 0x9be6f0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4683e0 | 154 |
| expr_309 | ExprNode | (ram, 0x9be710, 4) (ram, 0x9be710, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4683e0 | 155 |
| expr_311 | ExprNode | (ram, 0x9beb98, 4) (ram, 0x9beb98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4682fc | (unique, 0x31600, 1) = int_notequal((ram, 0x9be6f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be6f0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4682fc | if ((unique, 0x31600, 1)) goto (ram, 0x468310, 1) |  | (ram, 0x468310, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x46830c | (ram, 0x9be710, 4) = copy((const, 0x1, 4)) | (ram, 0x9be710, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x468310 | (ram, 0x9be710, 4) = phi((ram, 0x9be710, 4), (ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (ram, 0x9be710, 4) | inferred |
| 4 | 0x468324 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000086, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 1), (const, 0x0, 1) | inferred |
| 5 | 0x468324 | if ((unique, 0x30c00, 1)) goto (ram, 0x468334, 1) |  | (ram, 0x468334, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x468324 | (unique, 0x10000086, 1) = int_and((ram, 0x9beaf6, 1), (const, 0x1, 1)) | (unique, 0x10000086, 1) | (ram, 0x9beaf6, 1), (const, 0x1, 1) | inferred |
| 7 | 0x468328 | (ram, 0x329250, 8)() |  | (ram, 0x329250, 8) | inferred |
| 8 | 0x468328 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x27, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x27, 4) | inferred |
| 9 | 0x468328 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x27, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x27, 4) | inferred |
| 10 | 0x468328 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x27, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x27, 4) | inferred |
| 11 | 0x468328 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x27, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x27, 4) | inferred |
| 12 | 0x468328 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x27, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x27, 4) | inferred |
| 13 | 0x468328 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x27, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x27, 4) | inferred |
| 14 | 0x468330 | (ram, 0x9beaf6, 1) = copy((const, 0x1, 1)) | (ram, 0x9beaf6, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x468334 | (ram, 0x9beaf4, 2) = phi((ram, 0x9beaf4, 2), (ram, 0x9beaf4, 2)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (ram, 0x9beaf4, 2) | inferred |
| 16 | 0x468334 | (ram, 0x9beaf6, 1) = phi((ram, 0x9beaf6, 1), (ram, 0x9beaf6, 1)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (ram, 0x9beaf6, 1) | inferred |
| 17 | 0x468334 | (ram, 0x986364, 4) = phi((ram, 0x986364, 4), (ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (ram, 0x986364, 4) | inferred |
| 18 | 0x468334 | (ram, 0x9be6f0, 8) = phi((ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (ram, 0x9be6f0, 8) | inferred |
| 19 | 0x468334 | (ram, 0x9be710, 4) = phi((ram, 0x9be710, 4), (ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (ram, 0x9be710, 4) | inferred |
| 20 | 0x468334 | (ram, 0x9beb98, 4) = phi((ram, 0x9beb98, 4), (ram, 0x9beb98, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (ram, 0x9beb98, 4) | inferred |
| 21 | 0x468338 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 22 | 0x468338 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x2f, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x2f, 4) | inferred |
| 23 | 0x468338 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x2f, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x2f, 4) | inferred |
| 24 | 0x468338 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x2f, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x2f, 4) | inferred |
| 25 | 0x468338 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x2f, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x468338 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x2f, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x2f, 4) | inferred |
| 27 | 0x468338 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x2f, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x2f, 4) | inferred |
| 28 | 0x468348 | (ram, 0x329680, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 29 | 0x468348 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x35, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x35, 4) | inferred |
| 30 | 0x468348 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x35, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x35, 4) | inferred |
| 31 | 0x468348 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x35, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x35, 4) | inferred |
| 32 | 0x468348 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x35, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x35, 4) | inferred |
| 33 | 0x468348 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x35, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x35, 4) | inferred |
| 34 | 0x468348 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x35, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x35, 4) | inferred |
| 35 | 0x468350 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 36 | 0x468350 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x39, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x39, 4) | inferred |
| 37 | 0x468350 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x39, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x39, 4) | inferred |
| 38 | 0x468350 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x39, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x39, 4) | inferred |
| 39 | 0x468350 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x39, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x39, 4) | inferred |
| 40 | 0x468350 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x39, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x39, 4) | inferred |
| 41 | 0x468350 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x39, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x39, 4) | inferred |
| 42 | 0x468354 | (ram, 0x31b030, 8)() |  | (ram, 0x31b030, 8) | inferred |
| 43 | 0x468354 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x3b, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x3b, 4) | inferred |
| 44 | 0x468354 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x3b, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x3b, 4) | inferred |
| 45 | 0x468354 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x3b, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x3b, 4) | inferred |
| 46 | 0x468354 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x3b, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x3b, 4) | inferred |
| 47 | 0x468354 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x3b, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x3b, 4) | inferred |
| 48 | 0x468354 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x3b, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x3b, 4) | inferred |
| 49 | 0x46835c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 50 | 0x46835c | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x3f, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x3f, 4) | inferred |
| 51 | 0x46835c | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x3f, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x3f, 4) | inferred |
| 52 | 0x46835c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x3f, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x3f, 4) | inferred |
| 53 | 0x46835c | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x3f, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x3f, 4) | inferred |
| 54 | 0x46835c | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x3f, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x3f, 4) | inferred |
| 55 | 0x46835c | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x3f, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x3f, 4) | inferred |
| 56 | 0x468360 | (ram, 0x324100, 8)((register, 0x4000, 8)) |  | (ram, 0x324100, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x468360 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x41, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x41, 4) | inferred |
| 58 | 0x468360 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x41, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x41, 4) | inferred |
| 59 | 0x468360 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x41, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x41, 4) | inferred |
| 60 | 0x468360 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x41, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x41, 4) | inferred |
| 61 | 0x468360 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x41, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x41, 4) | inferred |
| 62 | 0x468360 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x41, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x41, 4) | inferred |
| 63 | 0x468364 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 64 | 0x468364 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x43, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x43, 4) | inferred |
| 65 | 0x468364 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x43, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x43, 4) | inferred |
| 66 | 0x468364 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x43, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x43, 4) | inferred |
| 67 | 0x468364 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x43, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x43, 4) | inferred |
| 68 | 0x468364 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x43, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x43, 4) | inferred |
| 69 | 0x468364 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x43, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x43, 4) | inferred |
| 70 | 0x468368 | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 71 | 0x468368 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x45, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x45, 4) | inferred |
| 72 | 0x468368 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x45, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x45, 4) | inferred |
| 73 | 0x468368 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x45, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x45, 4) | inferred |
| 74 | 0x468368 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x45, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x45, 4) | inferred |
| 75 | 0x468368 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x45, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x45, 4) | inferred |
| 76 | 0x468368 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x45, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x45, 4) | inferred |
| 77 | 0x46836c | (ram, 0x32ab00, 8)() |  | (ram, 0x32ab00, 8) | inferred |
| 78 | 0x46836c | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x47, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x47, 4) | inferred |
| 79 | 0x46836c | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x47, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x47, 4) | inferred |
| 80 | 0x46836c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x47, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x47, 4) | inferred |
| 81 | 0x46836c | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x47, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x47, 4) | inferred |
| 82 | 0x46836c | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x47, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x47, 4) | inferred |
| 83 | 0x46836c | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x47, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x47, 4) | inferred |
| 84 | 0x468374 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 85 | 0x468374 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x4b, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x4b, 4) | inferred |
| 86 | 0x468374 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x4b, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x4b, 4) | inferred |
| 87 | 0x468374 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x4b, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x4b, 4) | inferred |
| 88 | 0x468374 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x4b, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x4b, 4) | inferred |
| 89 | 0x468374 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x4b, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x4b, 4) | inferred |
| 90 | 0x468374 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x4b, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x4b, 4) | inferred |
| 91 | 0x468378 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 92 | 0x468378 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x4e, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x4e, 4) | inferred |
| 93 | 0x468378 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x4e, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x4e, 4) | inferred |
| 94 | 0x468378 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x4e, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x4e, 4) | inferred |
| 95 | 0x468378 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x4e, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x4e, 4) | inferred |
| 96 | 0x468378 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x4e, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x4e, 4) | inferred |
| 97 | 0x468378 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x4e, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x4e, 4) | inferred |
| 98 | 0x468378 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x113, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x113, 8) | inferred |
| 99 | 0x468380 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 100 | 0x468380 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x52, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x52, 4) | inferred |
| 101 | 0x468380 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x52, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x52, 4) | inferred |
| 102 | 0x468380 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x52, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x52, 4) | inferred |
| 103 | 0x468380 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x52, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x52, 4) | inferred |
| 104 | 0x468380 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x52, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x52, 4) | inferred |
| 105 | 0x468380 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x52, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x52, 4) | inferred |
| 106 | 0x468384 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 107 | 0x468384 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x55, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x55, 4) | inferred |
| 108 | 0x468384 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x55, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x55, 4) | inferred |
| 109 | 0x468384 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x55, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x55, 4) | inferred |
| 110 | 0x468384 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x55, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x55, 4) | inferred |
| 111 | 0x468384 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x55, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x55, 4) | inferred |
| 112 | 0x468384 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x55, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x55, 4) | inferred |
| 113 | 0x468384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 114 | 0x46838c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 115 | 0x46838c | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x58, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x58, 4) | inferred |
| 116 | 0x46838c | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x58, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x58, 4) | inferred |
| 117 | 0x46838c | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x58, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x58, 4) | inferred |
| 118 | 0x46838c | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x58, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x58, 4) | inferred |
| 119 | 0x46838c | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x58, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x58, 4) | inferred |
| 120 | 0x46838c | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x58, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x58, 4) | inferred |
| 121 | 0x468390 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 122 | 0x468390 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x5b, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x5b, 4) | inferred |
| 123 | 0x468390 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x5b, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x5b, 4) | inferred |
| 124 | 0x468390 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x5b, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x5b, 4) | inferred |
| 125 | 0x468390 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x5b, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x5b, 4) | inferred |
| 126 | 0x468390 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x5b, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x5b, 4) | inferred |
| 127 | 0x468390 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x5b, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x5b, 4) | inferred |
| 128 | 0x468390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 129 | 0x468390 | (unique, 0x100000a9, 2) = copy((ram, 0x9beaf4, 2)) | (unique, 0x100000a9, 2) | (ram, 0x9beaf4, 2) | inferred |
| 130 | 0x4683a0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 131 | 0x4683a0 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x63, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x63, 4) | inferred |
| 132 | 0x4683a0 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x63, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x63, 4) | inferred |
| 133 | 0x4683a0 | (ram, 0x986364, 4) = indirect((ram, 0x986364, 4), (const, 0x63, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4), (const, 0x63, 4) | inferred |
| 134 | 0x4683a0 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x63, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x63, 4) | inferred |
| 135 | 0x4683a0 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x63, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x63, 4) | inferred |
| 136 | 0x4683a0 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x63, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x63, 4) | inferred |
| 137 | 0x4683a4 | *((unique, 0xbe00, 8)) = (unique, 0x100000a9, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000a9, 2) | exact |
| 138 | 0x4683a4 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x66, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x66, 4) | inferred |
| 139 | 0x4683a4 | (ram, 0x9beaf6, 1) = indirect((ram, 0x9beaf6, 1), (const, 0x66, 4)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1), (const, 0x66, 4) | inferred |
| 140 | 0x4683a4 | (ram, 0x9be6f0, 8) = indirect((ram, 0x9be6f0, 8), (const, 0x66, 4)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8), (const, 0x66, 4) | inferred |
| 141 | 0x4683a4 | (ram, 0x9be710, 4) = indirect((ram, 0x9be710, 4), (const, 0x66, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4), (const, 0x66, 4) | inferred |
| 142 | 0x4683a4 | (ram, 0x9beb98, 4) = indirect((ram, 0x9beb98, 4), (const, 0x66, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4), (const, 0x66, 4) | inferred |
| 143 | 0x4683a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 144 | 0x4683c8 | (register, 0x5000, 4) = int2float((ram, 0x9beb98, 4)) | (register, 0x5000, 4) | (ram, 0x9beb98, 4) | inferred |
| 145 | 0x4683d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f600000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f600000, 4) | inferred |
| 146 | 0x4683d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 147 | 0x4683d4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f600000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f600000, 4) | inferred |
| 148 | 0x4683d8 | (ram, 0x986364, 4) = copy((register, 0x5000, 4)) | (ram, 0x986364, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x4683e0 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x4683e0 | (ram, 0x9beaf4, 2) = copy((ram, 0x9beaf4, 2)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2) | inferred |
| 151 | 0x4683e0 | (ram, 0x9beaf6, 1) = copy((ram, 0x9beaf6, 1)) | (ram, 0x9beaf6, 1) | (ram, 0x9beaf6, 1) | inferred |
| 152 | 0x4683e0 | (ram, 0x986364, 4) = copy((ram, 0x986364, 4)) | (ram, 0x986364, 4) | (ram, 0x986364, 4) | inferred |
| 153 | 0x4683e0 | (ram, 0x9be6f0, 8) = copy((ram, 0x9be6f0, 8)) | (ram, 0x9be6f0, 8) | (ram, 0x9be6f0, 8) | inferred |
| 154 | 0x4683e0 | (ram, 0x9be710, 4) = copy((ram, 0x9be710, 4)) | (ram, 0x9be710, 4) | (ram, 0x9be710, 4) | inferred |
| 155 | 0x4683e0 | (ram, 0x9beb98, 4) = copy((ram, 0x9beb98, 4)) | (ram, 0x9beb98, 4) | (ram, 0x9beb98, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4682f0\n0x4682fc"]
    BB1["Block 1\n0x468300\n0x46830c"]
    BB2["Block 2\n0x468310\n0x468324"]
    BB3["Block 3\n0x468328\n0x468330"]
    BB4["Block 4\n0x468334\n0x4683e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4682f0 | 0x4682fc | 0 | 2 |
| 1 | 0x468300 | 0x46830c | 1 | 1 |
| 2 | 0x468310 | 0x468324 | 2 | 2 |
| 3 | 0x468328 | 0x468330 | 1 | 1 |
| 4 | 0x468334 | 0x4683e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4682f0\n0x4682ff"]
    BB1["Block 1\n0x468300\n0x46830f"]
    BB2["Block 2\n0x468310\n0x468327"]
    BB3["Block 3\n0x468328\n0x468333"]
    BB4["Block 4\n0x468334\n0x4683e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4682f0 | 0x4682ff | 4 |
| 1 | 0x468300 | 0x46830f | 4 |
| 2 | 0x468310 | 0x468327 | 6 |
| 3 | 0x468328 | 0x468333 | 3 |
| 4 | 0x468334 | 0x4683e3 | 44 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329250, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x329680, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31b030, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x324100, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x32ab00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_SwitchOffToGame["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller --> Menu_SwitchOffToGame
    CreateAll_callee["CreateAll"]
    Menu_SwitchOffToGame -->|"call"| CreateAll_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOffToGame -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    Menu_SwitchOffToGame -->|"call"| Clear_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOffToGame -->|"call"| GetPad_callee
    ClearKeyBoardHistory_callee["ClearKeyBoardHistory"]
    Menu_SwitchOffToGame -->|"call"| ClearKeyBoardHistory_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOffToGame -->|"call"| GetPad_callee
    ClearMouseHistory_callee["ClearMouseHistory"]
    Menu_SwitchOffToGame -->|"call"| ClearMouseHistory_callee
    EndUserPause_callee["EndUserPause"]
    Menu_SwitchOffToGame -->|"call"| EndUserPause_callee
    Update_callee["Update"]
    Menu_SwitchOffToGame -->|"call"| Update_callee
    SaveTelemetry_callee["SaveTelemetry"]
    Menu_SwitchOffToGame -->|"call"| SaveTelemetry_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOffToGame -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOffToGame -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOffToGame -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOffToGame -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x329250` | `0x468328` | No | Yes | CreateAll |
| `GetPad` | `CPad` | `0x32fa20` | `0x468338` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x468348` | No | Yes | Clear |
| `GetPad` | `CPad` | `0x32fa20` | `0x468350` | No | Yes | GetPad |
| `ClearKeyBoardHistory` | `CPad` | `0x31b030` | `0x468354` | No | Yes | ClearKeyBoardHistory |
| `GetPad` | `CPad` | `0x32fa20` | `0x46835c` | No | Yes | GetPad |
| `ClearMouseHistory` | `CPad` | `0x324100` | `0x468360` | No | Yes | ClearMouseHistory |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x468364` | No | Yes | EndUserPause |
| `Update` | `CTimer` | `0x321fd0` | `0x468368` | No | Yes | Update |
| `SaveTelemetry` | `—` | `0x32ab00` | `0x46836c` | No | Yes | SaveTelemetry |
| `GetPad` | `CPad` | `0x32fa20` | `0x468374` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x468380` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x46838c` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x4683a0` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e540` | — | — | DATA | No | Yes |
| `0x31a92c` | Menu_SwitchOffToGame | — | COMPUTED_CALL | Yes | Yes |
| `0x86efe8` | — | — | INDIRECTION | No | Yes |
| `0x8a9448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | Menu_SwitchOffToGame | — | DATA | Yes | Yes |
